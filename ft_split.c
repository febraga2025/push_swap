
#include "push_swap.h"

static int	word_count(const char *s, char c)
{
	int	count;
	int	i;
	int	is_word;

	count = 0;
	i = 0;
	is_word = 0;
	while (s[i])
	{
		if (s[i] == c)
			is_word = 0;
		else
		{
			if (is_word == 0)
			{
				count++;
				is_word = 1;
			}
		}
		i++;
	}
	return (count);
}

static char	*ft_word(const char *s, char c)
{
	char	*word;
	int		i;
	size_t	len;

	len = 0;
	while (s[len] && s[len] != c)
		len++;
	word = malloc(sizeof(char) * (len + 1));
	if (word == NULL)
		return (NULL);
	i = 0;
	while (s[i] && s[i] != c)
	{
		word[i] = s[i];
		i++;
	}
	word[i] = '\0';
	return (word);
}

// Coloquei "static" para uso interno deste arquivo
static char	**ft_free_split(char **result)
{
	int	i;

	if (result == NULL)
		return (NULL);
	i = 0;
	while (result[i])
	{
		free(result[i]);
		i++;
	}
	free(result);
	return (NULL);
}

static char	**ft_loop(const char *s, char c, char **result)
{
	int	i;
	int	j;

	i = 0;
	j = 0;
	while (s[i])
	{
		if (s[i] != c)
		{
			result[j] = ft_word((char *)&s[i], c);
			if (!result[j])
				return (ft_free_split(result));
			j++;
			while (s[i] && s[i] != c)
				i++;
		}
		else
			i++;
	}
	result[j] = NULL;
	return (result);
}

char	**ft_split(char *s, char c)
{
	char	**result;

	if (!s)
		return (NULL);
	result = malloc(sizeof(char *) * (word_count(s, c) + 1));
	if (result == NULL)
		return (NULL);
	return (ft_loop(s, c, result));
}