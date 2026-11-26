/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: njun-hao <njun-hao@student.42kl.edu.m      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/19 21:07:33 by njun-hao          #+#    #+#             */
/*   Updated: 2026/11/26 22:53:29 by njun-hao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "tests.h"
#include <stdlib.h>
#include <unistd.h>
#include <sys/wait.h>
#include <limits.h>

/*
	Flow

	for each func_to_test
		func_to_test > func(func_to_test) > output

	argv[x] == "ft_split"
		test_ft_split();

	test_ft_split()
	{
		test_cases;

		test_cases = [[input, expected output], ...]
		leaks?
		ft_split
		split
		...
	}
*/

void	test_is_alpha()
{
	int	c;

	c = 0;
	while (c <= 256)
	{
		if ((isalpha(c) > 0) != (ft_isalpha(c) > 0))
		{
			printf("%s mismatch int %d char %c\n", __func__, c, c);
			return ;
		}
		c++;
	}
	printf("%s ✅\n", __func__);
	return ;
}

void	test_is_digit()
{
	int	c;

	c = 0;
	while (c <= 256)
	{
		if ((isdigit(c) > 0) != (ft_isdigit(c) > 0))
		{
			printf("%s mismatch int %d char %c\n", __func__, c, c);
			return ;
		}
		c++;
	}
	printf("%s ✅\n", __func__);
	return ;
}

void	test_is_alnum()
{
	int	c;

	c = 0;
	while (c <= 256)
	{
		if ((isalnum(c) > 0) != (ft_isalnum(c) > 0))
		{
			printf("%s mismatch on int %d char %c\n", __func__, c, c);
			return ;
		}
		c++;
	}
	printf("%s ✅\n", __func__);
	return ;
}

void	test_is_ascii()
{
	
	int	c;

	c = 0;
	while (c <= 256)
	{
		if ((isascii(c) > 0) != (ft_isascii(c) > 0))
		{
			printf("%s mismatch on int %d char %c\n", __func__, c, c);
			return ;
		}
		c++;
	}
	printf("%s ✅\n", __func__);
	return ;
}

void	test_is_print()
{	
	int	c;

	c = 0;
	while (c <= 256)
	{
		if ((isprint(c) > 0) != (ft_isprint(c) > 0))
		{
			printf("%s mismatch on int %d char %c\n", __func__, c, c);
			return ;
		}
		c++;
	}
	printf("%s ✅\n", __func__);
	return ;
}

/*
	A function that

	creates a child
	runs a certain block of code in there.
	determines if it segfaults.
*/

#define	RUN_ISOLATED(status_var, ...)			\
	do {										\
		fflush(NULL);							\
		pid_t _pid = fork();					\
		if (_pid == 0) {						\
			__VA_ARGS__							\
			_exit(0);							\
		}										\
		waitpid(_pid, &(status_var), 0);		\
	} while (0)

void	test_strlen()
{
	char	*tests[] = {"", "hello", "\0", "", 0};
	int		n;

	n = 0;
	//	Controlled Tests
	while (tests[n])
	{
		if (strlen(tests[n]) != ft_strlen(tests[n]))
		{
			printf("%s mismatch on string %s", __func__, tests[n]);
			return ;
		}
		n++;
	}
	//	Undefined Behaviour Tests
	int		lib_status;
	int		ft_status;
	printf("----- %s -----\n", __func__);
	RUN_ISOLATED(lib_status, {
			char	*volatile np = 0;
			printf("%s NULL POINTER RETURNED %zu\n", __func__, ft_strlen(np));
	});
	RUN_ISOLATED(ft_status, {
			char	*volatile np = 0;
			printf("%s NULL POINTER RETURNED %zu\n", __func__, ft_strlen(np));
	});
	printf("%s normal tests ✅\n", __func__);
	printf("%s undefined behaviour %s\n", __func__, WTERMSIG(lib_status) == WTERMSIG(ft_status) ? "✅" : "❌");
	return ;
}

void	test_memset()
{
	int				test_int[] = {-1, 0, INT_MIN, INT_MAX, 21};
	unsigned int	test_uint[] = {-1, 0, UINT_MAX, 21, 42};
	char			test_char[] = {'c', 255, 123, '~', 0};
	unsigned char	test_uchar[] = {'z', 0, 21, 42, 255};
	void			*ft;
	void			*lib;

	printf("----- %s -----\n", __func__);
	ft = calloc(8, 1);
	lib = calloc(8, 1);
	if (!ft || !lib)
	{
		printf("FAILED TO MALLOC %d", __LINE__);
		_exit(1);
		return ;
	}
	for (int i = 0; i < 5; i++)
	{
		ft_memset(ft, test_int[i], 8);
		memset(lib, test_int[i], 8);
		if (memcmp(ft, lib, 8) != 0)
		{
			printf("%s mismatch %d input type int %d", __func__, __LINE__, test_int[i]);
			return ;
		}
	}
	for (int i = 0; i < 5; i++)
	{
		ft_memset(ft, test_uint[i], 8);
		memset(lib, test_uint[i], 8);
		if (memcmp(ft, lib, 8) != 0)
		{
			printf("%s mismatch %d input type unsigned int %u", __func__, __LINE__, test_uint[i]);
			return ;
		}
	}
	for (int i = 0; i < 5; i++)
	{
		ft_memset(ft, test_char[i], 8);
		memset(lib, test_char[i], 8);
		if (memcmp(ft, lib, 8) != 0)
		{
			printf("%s mismatch %d input type char %c", __func__, __LINE__, test_char[i]);
			return ;
		}
	}
	for (int i = 0; i < 5; i++)
	{
		ft_memset(ft, test_uchar[i], 8);
		memset(lib, test_uchar[i], 8);
		if (memcmp(ft, lib, 8) != 0)
		{
			printf("%s mismatch %d input type unsigned char %hhu", __func__, __LINE__, test_uchar[i]);
			return ;
		}
	}
	ft_memset(ft, 0, 8);
	memset(lib, 0, 8);
	if (memcmp(ft, lib, 8) != 0)
	{
		printf("%s mismatch %d input type NULL %d", __func__, __LINE__, 0);
		return ;
	}
	ft_memset(ft, 21, 8);
	ft_memset(ft, 0, 0);
	memset(lib, 21, 8);
	memset(lib, 21, (size_t)0);
	if (memcmp(ft, lib, 8) != 0)
	{
		printf("%s mismatch %d, input ft_memset(x, 21, 0)", __func__, __LINE__);
		return ;
	}
	free(ft);
	free(lib);
	printf("%s normal tests ✅\n", __func__);
}

void	test_bzero()
{
	void	*ft;
	void	*lib;
	
	printf("----- %s -----\n", __func__);
	ft = malloc(8);
	lib = malloc(8);
	if (!ft || !lib)
	{
		printf("FAILED TO MALLOC\n");
		_exit(1);
	}

	memset(ft, 21, 8);
	memset(lib, 21, 8);
	ft_bzero(ft, 8);
	bzero(lib, 8);
	if (memcmp(ft, lib, 8) != 0)
	{
		printf("%s mismatch %d\n", __func__, __LINE__);
		return ;
	}
	free(ft);
	free(lib);
	printf("%s normal tests ✅\n", __func__);
}

void	

int	main(void)
{
	test_is_alpha();
	test_is_digit();
	test_is_alnum();
	test_is_ascii();
	test_is_print();
	test_strlen();
	test_memset();
	test_bzero();



	return (EXIT_SUCCESS);
}
