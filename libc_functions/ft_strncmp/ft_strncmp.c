int	ft_strncmp(const char *s1, const char *s2, unsigned int n)
{
	unsigned int	i;

	i = 0;
	while (i < n)
	{
		if (s1[i] > s2[i])
			return ((int)(s1[i] - s2[i]));
		if (s1[i] < s2[i])
			return (-((int)(s2[i] - s1[i])));
		if (s1[i] == '\0' && s2[i] != '\0')
			return (i);
		if (s1[i] != '\0' && s2[i] == '\0')
			return (-i);
		if (s1[i] == '\0' && s2[i] == '\0')
			return (0);
		i++;
	}
	return (0);
}