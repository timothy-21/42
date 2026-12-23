from . import light_spellbook


def validate_ingredients(ingredients: str) -> str:
    for i in light_spellbook.light_spell_allowed_ingredients():
        if i in ingredients:
            return "VALID"
    return "INVALID"
