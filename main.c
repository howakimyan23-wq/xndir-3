#include <stdio.h>

int main()
{
    int arajin = 373737;
    int erkrord = 348484;

    int skzbnakan = arajin;

    unsigned char *arajini_bayter = (unsigned char *)&arajin;
    unsigned char *erkrordi_bayter = (unsigned char *)&erkrord;

    int gumar = arajini_bayter[1] + erkrordi_bayter[2];

    arajini_bayter[3] = gumar % 256;

    printf("Skzbnakan tiv = %d\n", skzbnakan);
    printf("Popoxvac tiv = %d\n", arajin);

    return 0;
}
