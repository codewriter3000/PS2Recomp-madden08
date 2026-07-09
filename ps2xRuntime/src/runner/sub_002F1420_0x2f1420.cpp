#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include "ps2_recompiled_functions.h"
#include "ps2_recompiled_stubs.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_002F1420
// Address: 0x2f1420 - 0x2f1e70
void sub_002F1420_0x2f1420(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F1420_0x2f1420");
#endif

    switch (ctx->pc) {
        case 0x2f1420u: goto label_2f1420;
        case 0x2f1424u: goto label_2f1424;
        case 0x2f1428u: goto label_2f1428;
        case 0x2f142cu: goto label_2f142c;
        case 0x2f1430u: goto label_2f1430;
        case 0x2f1434u: goto label_2f1434;
        case 0x2f1438u: goto label_2f1438;
        case 0x2f143cu: goto label_2f143c;
        case 0x2f1440u: goto label_2f1440;
        case 0x2f1444u: goto label_2f1444;
        case 0x2f1448u: goto label_2f1448;
        case 0x2f144cu: goto label_2f144c;
        case 0x2f1450u: goto label_2f1450;
        case 0x2f1454u: goto label_2f1454;
        case 0x2f1458u: goto label_2f1458;
        case 0x2f145cu: goto label_2f145c;
        case 0x2f1460u: goto label_2f1460;
        case 0x2f1464u: goto label_2f1464;
        case 0x2f1468u: goto label_2f1468;
        case 0x2f146cu: goto label_2f146c;
        case 0x2f1470u: goto label_2f1470;
        case 0x2f1474u: goto label_2f1474;
        case 0x2f1478u: goto label_2f1478;
        case 0x2f147cu: goto label_2f147c;
        case 0x2f1480u: goto label_2f1480;
        case 0x2f1484u: goto label_2f1484;
        case 0x2f1488u: goto label_2f1488;
        case 0x2f148cu: goto label_2f148c;
        case 0x2f1490u: goto label_2f1490;
        case 0x2f1494u: goto label_2f1494;
        case 0x2f1498u: goto label_2f1498;
        case 0x2f149cu: goto label_2f149c;
        case 0x2f14a0u: goto label_2f14a0;
        case 0x2f14a4u: goto label_2f14a4;
        case 0x2f14a8u: goto label_2f14a8;
        case 0x2f14acu: goto label_2f14ac;
        case 0x2f14b0u: goto label_2f14b0;
        case 0x2f14b4u: goto label_2f14b4;
        case 0x2f14b8u: goto label_2f14b8;
        case 0x2f14bcu: goto label_2f14bc;
        case 0x2f14c0u: goto label_2f14c0;
        case 0x2f14c4u: goto label_2f14c4;
        case 0x2f14c8u: goto label_2f14c8;
        case 0x2f14ccu: goto label_2f14cc;
        case 0x2f14d0u: goto label_2f14d0;
        case 0x2f14d4u: goto label_2f14d4;
        case 0x2f14d8u: goto label_2f14d8;
        case 0x2f14dcu: goto label_2f14dc;
        case 0x2f14e0u: goto label_2f14e0;
        case 0x2f14e4u: goto label_2f14e4;
        case 0x2f14e8u: goto label_2f14e8;
        case 0x2f14ecu: goto label_2f14ec;
        case 0x2f14f0u: goto label_2f14f0;
        case 0x2f14f4u: goto label_2f14f4;
        case 0x2f14f8u: goto label_2f14f8;
        case 0x2f14fcu: goto label_2f14fc;
        case 0x2f1500u: goto label_2f1500;
        case 0x2f1504u: goto label_2f1504;
        case 0x2f1508u: goto label_2f1508;
        case 0x2f150cu: goto label_2f150c;
        case 0x2f1510u: goto label_2f1510;
        case 0x2f1514u: goto label_2f1514;
        case 0x2f1518u: goto label_2f1518;
        case 0x2f151cu: goto label_2f151c;
        case 0x2f1520u: goto label_2f1520;
        case 0x2f1524u: goto label_2f1524;
        case 0x2f1528u: goto label_2f1528;
        case 0x2f152cu: goto label_2f152c;
        case 0x2f1530u: goto label_2f1530;
        case 0x2f1534u: goto label_2f1534;
        case 0x2f1538u: goto label_2f1538;
        case 0x2f153cu: goto label_2f153c;
        case 0x2f1540u: goto label_2f1540;
        case 0x2f1544u: goto label_2f1544;
        case 0x2f1548u: goto label_2f1548;
        case 0x2f154cu: goto label_2f154c;
        case 0x2f1550u: goto label_2f1550;
        case 0x2f1554u: goto label_2f1554;
        case 0x2f1558u: goto label_2f1558;
        case 0x2f155cu: goto label_2f155c;
        case 0x2f1560u: goto label_2f1560;
        case 0x2f1564u: goto label_2f1564;
        case 0x2f1568u: goto label_2f1568;
        case 0x2f156cu: goto label_2f156c;
        case 0x2f1570u: goto label_2f1570;
        case 0x2f1574u: goto label_2f1574;
        case 0x2f1578u: goto label_2f1578;
        case 0x2f157cu: goto label_2f157c;
        case 0x2f1580u: goto label_2f1580;
        case 0x2f1584u: goto label_2f1584;
        case 0x2f1588u: goto label_2f1588;
        case 0x2f158cu: goto label_2f158c;
        case 0x2f1590u: goto label_2f1590;
        case 0x2f1594u: goto label_2f1594;
        case 0x2f1598u: goto label_2f1598;
        case 0x2f159cu: goto label_2f159c;
        case 0x2f15a0u: goto label_2f15a0;
        case 0x2f15a4u: goto label_2f15a4;
        case 0x2f15a8u: goto label_2f15a8;
        case 0x2f15acu: goto label_2f15ac;
        case 0x2f15b0u: goto label_2f15b0;
        case 0x2f15b4u: goto label_2f15b4;
        case 0x2f15b8u: goto label_2f15b8;
        case 0x2f15bcu: goto label_2f15bc;
        case 0x2f15c0u: goto label_2f15c0;
        case 0x2f15c4u: goto label_2f15c4;
        case 0x2f15c8u: goto label_2f15c8;
        case 0x2f15ccu: goto label_2f15cc;
        case 0x2f15d0u: goto label_2f15d0;
        case 0x2f15d4u: goto label_2f15d4;
        case 0x2f15d8u: goto label_2f15d8;
        case 0x2f15dcu: goto label_2f15dc;
        case 0x2f15e0u: goto label_2f15e0;
        case 0x2f15e4u: goto label_2f15e4;
        case 0x2f15e8u: goto label_2f15e8;
        case 0x2f15ecu: goto label_2f15ec;
        case 0x2f15f0u: goto label_2f15f0;
        case 0x2f15f4u: goto label_2f15f4;
        case 0x2f15f8u: goto label_2f15f8;
        case 0x2f15fcu: goto label_2f15fc;
        case 0x2f1600u: goto label_2f1600;
        case 0x2f1604u: goto label_2f1604;
        case 0x2f1608u: goto label_2f1608;
        case 0x2f160cu: goto label_2f160c;
        case 0x2f1610u: goto label_2f1610;
        case 0x2f1614u: goto label_2f1614;
        case 0x2f1618u: goto label_2f1618;
        case 0x2f161cu: goto label_2f161c;
        case 0x2f1620u: goto label_2f1620;
        case 0x2f1624u: goto label_2f1624;
        case 0x2f1628u: goto label_2f1628;
        case 0x2f162cu: goto label_2f162c;
        case 0x2f1630u: goto label_2f1630;
        case 0x2f1634u: goto label_2f1634;
        case 0x2f1638u: goto label_2f1638;
        case 0x2f163cu: goto label_2f163c;
        case 0x2f1640u: goto label_2f1640;
        case 0x2f1644u: goto label_2f1644;
        case 0x2f1648u: goto label_2f1648;
        case 0x2f164cu: goto label_2f164c;
        case 0x2f1650u: goto label_2f1650;
        case 0x2f1654u: goto label_2f1654;
        case 0x2f1658u: goto label_2f1658;
        case 0x2f165cu: goto label_2f165c;
        case 0x2f1660u: goto label_2f1660;
        case 0x2f1664u: goto label_2f1664;
        case 0x2f1668u: goto label_2f1668;
        case 0x2f166cu: goto label_2f166c;
        case 0x2f1670u: goto label_2f1670;
        case 0x2f1674u: goto label_2f1674;
        case 0x2f1678u: goto label_2f1678;
        case 0x2f167cu: goto label_2f167c;
        case 0x2f1680u: goto label_2f1680;
        case 0x2f1684u: goto label_2f1684;
        case 0x2f1688u: goto label_2f1688;
        case 0x2f168cu: goto label_2f168c;
        case 0x2f1690u: goto label_2f1690;
        case 0x2f1694u: goto label_2f1694;
        case 0x2f1698u: goto label_2f1698;
        case 0x2f169cu: goto label_2f169c;
        case 0x2f16a0u: goto label_2f16a0;
        case 0x2f16a4u: goto label_2f16a4;
        case 0x2f16a8u: goto label_2f16a8;
        case 0x2f16acu: goto label_2f16ac;
        case 0x2f16b0u: goto label_2f16b0;
        case 0x2f16b4u: goto label_2f16b4;
        case 0x2f16b8u: goto label_2f16b8;
        case 0x2f16bcu: goto label_2f16bc;
        case 0x2f16c0u: goto label_2f16c0;
        case 0x2f16c4u: goto label_2f16c4;
        case 0x2f16c8u: goto label_2f16c8;
        case 0x2f16ccu: goto label_2f16cc;
        case 0x2f16d0u: goto label_2f16d0;
        case 0x2f16d4u: goto label_2f16d4;
        case 0x2f16d8u: goto label_2f16d8;
        case 0x2f16dcu: goto label_2f16dc;
        case 0x2f16e0u: goto label_2f16e0;
        case 0x2f16e4u: goto label_2f16e4;
        case 0x2f16e8u: goto label_2f16e8;
        case 0x2f16ecu: goto label_2f16ec;
        case 0x2f16f0u: goto label_2f16f0;
        case 0x2f16f4u: goto label_2f16f4;
        case 0x2f16f8u: goto label_2f16f8;
        case 0x2f16fcu: goto label_2f16fc;
        case 0x2f1700u: goto label_2f1700;
        case 0x2f1704u: goto label_2f1704;
        case 0x2f1708u: goto label_2f1708;
        case 0x2f170cu: goto label_2f170c;
        case 0x2f1710u: goto label_2f1710;
        case 0x2f1714u: goto label_2f1714;
        case 0x2f1718u: goto label_2f1718;
        case 0x2f171cu: goto label_2f171c;
        case 0x2f1720u: goto label_2f1720;
        case 0x2f1724u: goto label_2f1724;
        case 0x2f1728u: goto label_2f1728;
        case 0x2f172cu: goto label_2f172c;
        case 0x2f1730u: goto label_2f1730;
        case 0x2f1734u: goto label_2f1734;
        case 0x2f1738u: goto label_2f1738;
        case 0x2f173cu: goto label_2f173c;
        case 0x2f1740u: goto label_2f1740;
        case 0x2f1744u: goto label_2f1744;
        case 0x2f1748u: goto label_2f1748;
        case 0x2f174cu: goto label_2f174c;
        case 0x2f1750u: goto label_2f1750;
        case 0x2f1754u: goto label_2f1754;
        case 0x2f1758u: goto label_2f1758;
        case 0x2f175cu: goto label_2f175c;
        case 0x2f1760u: goto label_2f1760;
        case 0x2f1764u: goto label_2f1764;
        case 0x2f1768u: goto label_2f1768;
        case 0x2f176cu: goto label_2f176c;
        case 0x2f1770u: goto label_2f1770;
        case 0x2f1774u: goto label_2f1774;
        case 0x2f1778u: goto label_2f1778;
        case 0x2f177cu: goto label_2f177c;
        case 0x2f1780u: goto label_2f1780;
        case 0x2f1784u: goto label_2f1784;
        case 0x2f1788u: goto label_2f1788;
        case 0x2f178cu: goto label_2f178c;
        case 0x2f1790u: goto label_2f1790;
        case 0x2f1794u: goto label_2f1794;
        case 0x2f1798u: goto label_2f1798;
        case 0x2f179cu: goto label_2f179c;
        case 0x2f17a0u: goto label_2f17a0;
        case 0x2f17a4u: goto label_2f17a4;
        case 0x2f17a8u: goto label_2f17a8;
        case 0x2f17acu: goto label_2f17ac;
        case 0x2f17b0u: goto label_2f17b0;
        case 0x2f17b4u: goto label_2f17b4;
        case 0x2f17b8u: goto label_2f17b8;
        case 0x2f17bcu: goto label_2f17bc;
        case 0x2f17c0u: goto label_2f17c0;
        case 0x2f17c4u: goto label_2f17c4;
        case 0x2f17c8u: goto label_2f17c8;
        case 0x2f17ccu: goto label_2f17cc;
        case 0x2f17d0u: goto label_2f17d0;
        case 0x2f17d4u: goto label_2f17d4;
        case 0x2f17d8u: goto label_2f17d8;
        case 0x2f17dcu: goto label_2f17dc;
        case 0x2f17e0u: goto label_2f17e0;
        case 0x2f17e4u: goto label_2f17e4;
        case 0x2f17e8u: goto label_2f17e8;
        case 0x2f17ecu: goto label_2f17ec;
        case 0x2f17f0u: goto label_2f17f0;
        case 0x2f17f4u: goto label_2f17f4;
        case 0x2f17f8u: goto label_2f17f8;
        case 0x2f17fcu: goto label_2f17fc;
        case 0x2f1800u: goto label_2f1800;
        case 0x2f1804u: goto label_2f1804;
        case 0x2f1808u: goto label_2f1808;
        case 0x2f180cu: goto label_2f180c;
        case 0x2f1810u: goto label_2f1810;
        case 0x2f1814u: goto label_2f1814;
        case 0x2f1818u: goto label_2f1818;
        case 0x2f181cu: goto label_2f181c;
        case 0x2f1820u: goto label_2f1820;
        case 0x2f1824u: goto label_2f1824;
        case 0x2f1828u: goto label_2f1828;
        case 0x2f182cu: goto label_2f182c;
        case 0x2f1830u: goto label_2f1830;
        case 0x2f1834u: goto label_2f1834;
        case 0x2f1838u: goto label_2f1838;
        case 0x2f183cu: goto label_2f183c;
        case 0x2f1840u: goto label_2f1840;
        case 0x2f1844u: goto label_2f1844;
        case 0x2f1848u: goto label_2f1848;
        case 0x2f184cu: goto label_2f184c;
        case 0x2f1850u: goto label_2f1850;
        case 0x2f1854u: goto label_2f1854;
        case 0x2f1858u: goto label_2f1858;
        case 0x2f185cu: goto label_2f185c;
        case 0x2f1860u: goto label_2f1860;
        case 0x2f1864u: goto label_2f1864;
        case 0x2f1868u: goto label_2f1868;
        case 0x2f186cu: goto label_2f186c;
        case 0x2f1870u: goto label_2f1870;
        case 0x2f1874u: goto label_2f1874;
        case 0x2f1878u: goto label_2f1878;
        case 0x2f187cu: goto label_2f187c;
        case 0x2f1880u: goto label_2f1880;
        case 0x2f1884u: goto label_2f1884;
        case 0x2f1888u: goto label_2f1888;
        case 0x2f188cu: goto label_2f188c;
        case 0x2f1890u: goto label_2f1890;
        case 0x2f1894u: goto label_2f1894;
        case 0x2f1898u: goto label_2f1898;
        case 0x2f189cu: goto label_2f189c;
        case 0x2f18a0u: goto label_2f18a0;
        case 0x2f18a4u: goto label_2f18a4;
        case 0x2f18a8u: goto label_2f18a8;
        case 0x2f18acu: goto label_2f18ac;
        case 0x2f18b0u: goto label_2f18b0;
        case 0x2f18b4u: goto label_2f18b4;
        case 0x2f18b8u: goto label_2f18b8;
        case 0x2f18bcu: goto label_2f18bc;
        case 0x2f18c0u: goto label_2f18c0;
        case 0x2f18c4u: goto label_2f18c4;
        case 0x2f18c8u: goto label_2f18c8;
        case 0x2f18ccu: goto label_2f18cc;
        case 0x2f18d0u: goto label_2f18d0;
        case 0x2f18d4u: goto label_2f18d4;
        case 0x2f18d8u: goto label_2f18d8;
        case 0x2f18dcu: goto label_2f18dc;
        case 0x2f18e0u: goto label_2f18e0;
        case 0x2f18e4u: goto label_2f18e4;
        case 0x2f18e8u: goto label_2f18e8;
        case 0x2f18ecu: goto label_2f18ec;
        case 0x2f18f0u: goto label_2f18f0;
        case 0x2f18f4u: goto label_2f18f4;
        case 0x2f18f8u: goto label_2f18f8;
        case 0x2f18fcu: goto label_2f18fc;
        case 0x2f1900u: goto label_2f1900;
        case 0x2f1904u: goto label_2f1904;
        case 0x2f1908u: goto label_2f1908;
        case 0x2f190cu: goto label_2f190c;
        case 0x2f1910u: goto label_2f1910;
        case 0x2f1914u: goto label_2f1914;
        case 0x2f1918u: goto label_2f1918;
        case 0x2f191cu: goto label_2f191c;
        case 0x2f1920u: goto label_2f1920;
        case 0x2f1924u: goto label_2f1924;
        case 0x2f1928u: goto label_2f1928;
        case 0x2f192cu: goto label_2f192c;
        case 0x2f1930u: goto label_2f1930;
        case 0x2f1934u: goto label_2f1934;
        case 0x2f1938u: goto label_2f1938;
        case 0x2f193cu: goto label_2f193c;
        case 0x2f1940u: goto label_2f1940;
        case 0x2f1944u: goto label_2f1944;
        case 0x2f1948u: goto label_2f1948;
        case 0x2f194cu: goto label_2f194c;
        case 0x2f1950u: goto label_2f1950;
        case 0x2f1954u: goto label_2f1954;
        case 0x2f1958u: goto label_2f1958;
        case 0x2f195cu: goto label_2f195c;
        case 0x2f1960u: goto label_2f1960;
        case 0x2f1964u: goto label_2f1964;
        case 0x2f1968u: goto label_2f1968;
        case 0x2f196cu: goto label_2f196c;
        case 0x2f1970u: goto label_2f1970;
        case 0x2f1974u: goto label_2f1974;
        case 0x2f1978u: goto label_2f1978;
        case 0x2f197cu: goto label_2f197c;
        case 0x2f1980u: goto label_2f1980;
        case 0x2f1984u: goto label_2f1984;
        case 0x2f1988u: goto label_2f1988;
        case 0x2f198cu: goto label_2f198c;
        case 0x2f1990u: goto label_2f1990;
        case 0x2f1994u: goto label_2f1994;
        case 0x2f1998u: goto label_2f1998;
        case 0x2f199cu: goto label_2f199c;
        case 0x2f19a0u: goto label_2f19a0;
        case 0x2f19a4u: goto label_2f19a4;
        case 0x2f19a8u: goto label_2f19a8;
        case 0x2f19acu: goto label_2f19ac;
        case 0x2f19b0u: goto label_2f19b0;
        case 0x2f19b4u: goto label_2f19b4;
        case 0x2f19b8u: goto label_2f19b8;
        case 0x2f19bcu: goto label_2f19bc;
        case 0x2f19c0u: goto label_2f19c0;
        case 0x2f19c4u: goto label_2f19c4;
        case 0x2f19c8u: goto label_2f19c8;
        case 0x2f19ccu: goto label_2f19cc;
        case 0x2f19d0u: goto label_2f19d0;
        case 0x2f19d4u: goto label_2f19d4;
        case 0x2f19d8u: goto label_2f19d8;
        case 0x2f19dcu: goto label_2f19dc;
        case 0x2f19e0u: goto label_2f19e0;
        case 0x2f19e4u: goto label_2f19e4;
        case 0x2f19e8u: goto label_2f19e8;
        case 0x2f19ecu: goto label_2f19ec;
        case 0x2f19f0u: goto label_2f19f0;
        case 0x2f19f4u: goto label_2f19f4;
        case 0x2f19f8u: goto label_2f19f8;
        case 0x2f19fcu: goto label_2f19fc;
        case 0x2f1a00u: goto label_2f1a00;
        case 0x2f1a04u: goto label_2f1a04;
        case 0x2f1a08u: goto label_2f1a08;
        case 0x2f1a0cu: goto label_2f1a0c;
        case 0x2f1a10u: goto label_2f1a10;
        case 0x2f1a14u: goto label_2f1a14;
        case 0x2f1a18u: goto label_2f1a18;
        case 0x2f1a1cu: goto label_2f1a1c;
        case 0x2f1a20u: goto label_2f1a20;
        case 0x2f1a24u: goto label_2f1a24;
        case 0x2f1a28u: goto label_2f1a28;
        case 0x2f1a2cu: goto label_2f1a2c;
        case 0x2f1a30u: goto label_2f1a30;
        case 0x2f1a34u: goto label_2f1a34;
        case 0x2f1a38u: goto label_2f1a38;
        case 0x2f1a3cu: goto label_2f1a3c;
        case 0x2f1a40u: goto label_2f1a40;
        case 0x2f1a44u: goto label_2f1a44;
        case 0x2f1a48u: goto label_2f1a48;
        case 0x2f1a4cu: goto label_2f1a4c;
        case 0x2f1a50u: goto label_2f1a50;
        case 0x2f1a54u: goto label_2f1a54;
        case 0x2f1a58u: goto label_2f1a58;
        case 0x2f1a5cu: goto label_2f1a5c;
        case 0x2f1a60u: goto label_2f1a60;
        case 0x2f1a64u: goto label_2f1a64;
        case 0x2f1a68u: goto label_2f1a68;
        case 0x2f1a6cu: goto label_2f1a6c;
        case 0x2f1a70u: goto label_2f1a70;
        case 0x2f1a74u: goto label_2f1a74;
        case 0x2f1a78u: goto label_2f1a78;
        case 0x2f1a7cu: goto label_2f1a7c;
        case 0x2f1a80u: goto label_2f1a80;
        case 0x2f1a84u: goto label_2f1a84;
        case 0x2f1a88u: goto label_2f1a88;
        case 0x2f1a8cu: goto label_2f1a8c;
        case 0x2f1a90u: goto label_2f1a90;
        case 0x2f1a94u: goto label_2f1a94;
        case 0x2f1a98u: goto label_2f1a98;
        case 0x2f1a9cu: goto label_2f1a9c;
        case 0x2f1aa0u: goto label_2f1aa0;
        case 0x2f1aa4u: goto label_2f1aa4;
        case 0x2f1aa8u: goto label_2f1aa8;
        case 0x2f1aacu: goto label_2f1aac;
        case 0x2f1ab0u: goto label_2f1ab0;
        case 0x2f1ab4u: goto label_2f1ab4;
        case 0x2f1ab8u: goto label_2f1ab8;
        case 0x2f1abcu: goto label_2f1abc;
        case 0x2f1ac0u: goto label_2f1ac0;
        case 0x2f1ac4u: goto label_2f1ac4;
        case 0x2f1ac8u: goto label_2f1ac8;
        case 0x2f1accu: goto label_2f1acc;
        case 0x2f1ad0u: goto label_2f1ad0;
        case 0x2f1ad4u: goto label_2f1ad4;
        case 0x2f1ad8u: goto label_2f1ad8;
        case 0x2f1adcu: goto label_2f1adc;
        case 0x2f1ae0u: goto label_2f1ae0;
        case 0x2f1ae4u: goto label_2f1ae4;
        case 0x2f1ae8u: goto label_2f1ae8;
        case 0x2f1aecu: goto label_2f1aec;
        case 0x2f1af0u: goto label_2f1af0;
        case 0x2f1af4u: goto label_2f1af4;
        case 0x2f1af8u: goto label_2f1af8;
        case 0x2f1afcu: goto label_2f1afc;
        case 0x2f1b00u: goto label_2f1b00;
        case 0x2f1b04u: goto label_2f1b04;
        case 0x2f1b08u: goto label_2f1b08;
        case 0x2f1b0cu: goto label_2f1b0c;
        case 0x2f1b10u: goto label_2f1b10;
        case 0x2f1b14u: goto label_2f1b14;
        case 0x2f1b18u: goto label_2f1b18;
        case 0x2f1b1cu: goto label_2f1b1c;
        case 0x2f1b20u: goto label_2f1b20;
        case 0x2f1b24u: goto label_2f1b24;
        case 0x2f1b28u: goto label_2f1b28;
        case 0x2f1b2cu: goto label_2f1b2c;
        case 0x2f1b30u: goto label_2f1b30;
        case 0x2f1b34u: goto label_2f1b34;
        case 0x2f1b38u: goto label_2f1b38;
        case 0x2f1b3cu: goto label_2f1b3c;
        case 0x2f1b40u: goto label_2f1b40;
        case 0x2f1b44u: goto label_2f1b44;
        case 0x2f1b48u: goto label_2f1b48;
        case 0x2f1b4cu: goto label_2f1b4c;
        case 0x2f1b50u: goto label_2f1b50;
        case 0x2f1b54u: goto label_2f1b54;
        case 0x2f1b58u: goto label_2f1b58;
        case 0x2f1b5cu: goto label_2f1b5c;
        case 0x2f1b60u: goto label_2f1b60;
        case 0x2f1b64u: goto label_2f1b64;
        case 0x2f1b68u: goto label_2f1b68;
        case 0x2f1b6cu: goto label_2f1b6c;
        case 0x2f1b70u: goto label_2f1b70;
        case 0x2f1b74u: goto label_2f1b74;
        case 0x2f1b78u: goto label_2f1b78;
        case 0x2f1b7cu: goto label_2f1b7c;
        case 0x2f1b80u: goto label_2f1b80;
        case 0x2f1b84u: goto label_2f1b84;
        case 0x2f1b88u: goto label_2f1b88;
        case 0x2f1b8cu: goto label_2f1b8c;
        case 0x2f1b90u: goto label_2f1b90;
        case 0x2f1b94u: goto label_2f1b94;
        case 0x2f1b98u: goto label_2f1b98;
        case 0x2f1b9cu: goto label_2f1b9c;
        case 0x2f1ba0u: goto label_2f1ba0;
        case 0x2f1ba4u: goto label_2f1ba4;
        case 0x2f1ba8u: goto label_2f1ba8;
        case 0x2f1bacu: goto label_2f1bac;
        case 0x2f1bb0u: goto label_2f1bb0;
        case 0x2f1bb4u: goto label_2f1bb4;
        case 0x2f1bb8u: goto label_2f1bb8;
        case 0x2f1bbcu: goto label_2f1bbc;
        case 0x2f1bc0u: goto label_2f1bc0;
        case 0x2f1bc4u: goto label_2f1bc4;
        case 0x2f1bc8u: goto label_2f1bc8;
        case 0x2f1bccu: goto label_2f1bcc;
        case 0x2f1bd0u: goto label_2f1bd0;
        case 0x2f1bd4u: goto label_2f1bd4;
        case 0x2f1bd8u: goto label_2f1bd8;
        case 0x2f1bdcu: goto label_2f1bdc;
        case 0x2f1be0u: goto label_2f1be0;
        case 0x2f1be4u: goto label_2f1be4;
        case 0x2f1be8u: goto label_2f1be8;
        case 0x2f1becu: goto label_2f1bec;
        case 0x2f1bf0u: goto label_2f1bf0;
        case 0x2f1bf4u: goto label_2f1bf4;
        case 0x2f1bf8u: goto label_2f1bf8;
        case 0x2f1bfcu: goto label_2f1bfc;
        case 0x2f1c00u: goto label_2f1c00;
        case 0x2f1c04u: goto label_2f1c04;
        case 0x2f1c08u: goto label_2f1c08;
        case 0x2f1c0cu: goto label_2f1c0c;
        case 0x2f1c10u: goto label_2f1c10;
        case 0x2f1c14u: goto label_2f1c14;
        case 0x2f1c18u: goto label_2f1c18;
        case 0x2f1c1cu: goto label_2f1c1c;
        case 0x2f1c20u: goto label_2f1c20;
        case 0x2f1c24u: goto label_2f1c24;
        case 0x2f1c28u: goto label_2f1c28;
        case 0x2f1c2cu: goto label_2f1c2c;
        case 0x2f1c30u: goto label_2f1c30;
        case 0x2f1c34u: goto label_2f1c34;
        case 0x2f1c38u: goto label_2f1c38;
        case 0x2f1c3cu: goto label_2f1c3c;
        case 0x2f1c40u: goto label_2f1c40;
        case 0x2f1c44u: goto label_2f1c44;
        case 0x2f1c48u: goto label_2f1c48;
        case 0x2f1c4cu: goto label_2f1c4c;
        case 0x2f1c50u: goto label_2f1c50;
        case 0x2f1c54u: goto label_2f1c54;
        case 0x2f1c58u: goto label_2f1c58;
        case 0x2f1c5cu: goto label_2f1c5c;
        case 0x2f1c60u: goto label_2f1c60;
        case 0x2f1c64u: goto label_2f1c64;
        case 0x2f1c68u: goto label_2f1c68;
        case 0x2f1c6cu: goto label_2f1c6c;
        case 0x2f1c70u: goto label_2f1c70;
        case 0x2f1c74u: goto label_2f1c74;
        case 0x2f1c78u: goto label_2f1c78;
        case 0x2f1c7cu: goto label_2f1c7c;
        case 0x2f1c80u: goto label_2f1c80;
        case 0x2f1c84u: goto label_2f1c84;
        case 0x2f1c88u: goto label_2f1c88;
        case 0x2f1c8cu: goto label_2f1c8c;
        case 0x2f1c90u: goto label_2f1c90;
        case 0x2f1c94u: goto label_2f1c94;
        case 0x2f1c98u: goto label_2f1c98;
        case 0x2f1c9cu: goto label_2f1c9c;
        case 0x2f1ca0u: goto label_2f1ca0;
        case 0x2f1ca4u: goto label_2f1ca4;
        case 0x2f1ca8u: goto label_2f1ca8;
        case 0x2f1cacu: goto label_2f1cac;
        case 0x2f1cb0u: goto label_2f1cb0;
        case 0x2f1cb4u: goto label_2f1cb4;
        case 0x2f1cb8u: goto label_2f1cb8;
        case 0x2f1cbcu: goto label_2f1cbc;
        case 0x2f1cc0u: goto label_2f1cc0;
        case 0x2f1cc4u: goto label_2f1cc4;
        case 0x2f1cc8u: goto label_2f1cc8;
        case 0x2f1cccu: goto label_2f1ccc;
        case 0x2f1cd0u: goto label_2f1cd0;
        case 0x2f1cd4u: goto label_2f1cd4;
        case 0x2f1cd8u: goto label_2f1cd8;
        case 0x2f1cdcu: goto label_2f1cdc;
        case 0x2f1ce0u: goto label_2f1ce0;
        case 0x2f1ce4u: goto label_2f1ce4;
        case 0x2f1ce8u: goto label_2f1ce8;
        case 0x2f1cecu: goto label_2f1cec;
        case 0x2f1cf0u: goto label_2f1cf0;
        case 0x2f1cf4u: goto label_2f1cf4;
        case 0x2f1cf8u: goto label_2f1cf8;
        case 0x2f1cfcu: goto label_2f1cfc;
        case 0x2f1d00u: goto label_2f1d00;
        case 0x2f1d04u: goto label_2f1d04;
        case 0x2f1d08u: goto label_2f1d08;
        case 0x2f1d0cu: goto label_2f1d0c;
        case 0x2f1d10u: goto label_2f1d10;
        case 0x2f1d14u: goto label_2f1d14;
        case 0x2f1d18u: goto label_2f1d18;
        case 0x2f1d1cu: goto label_2f1d1c;
        case 0x2f1d20u: goto label_2f1d20;
        case 0x2f1d24u: goto label_2f1d24;
        case 0x2f1d28u: goto label_2f1d28;
        case 0x2f1d2cu: goto label_2f1d2c;
        case 0x2f1d30u: goto label_2f1d30;
        case 0x2f1d34u: goto label_2f1d34;
        case 0x2f1d38u: goto label_2f1d38;
        case 0x2f1d3cu: goto label_2f1d3c;
        case 0x2f1d40u: goto label_2f1d40;
        case 0x2f1d44u: goto label_2f1d44;
        case 0x2f1d48u: goto label_2f1d48;
        case 0x2f1d4cu: goto label_2f1d4c;
        case 0x2f1d50u: goto label_2f1d50;
        case 0x2f1d54u: goto label_2f1d54;
        case 0x2f1d58u: goto label_2f1d58;
        case 0x2f1d5cu: goto label_2f1d5c;
        case 0x2f1d60u: goto label_2f1d60;
        case 0x2f1d64u: goto label_2f1d64;
        case 0x2f1d68u: goto label_2f1d68;
        case 0x2f1d6cu: goto label_2f1d6c;
        case 0x2f1d70u: goto label_2f1d70;
        case 0x2f1d74u: goto label_2f1d74;
        case 0x2f1d78u: goto label_2f1d78;
        case 0x2f1d7cu: goto label_2f1d7c;
        case 0x2f1d80u: goto label_2f1d80;
        case 0x2f1d84u: goto label_2f1d84;
        case 0x2f1d88u: goto label_2f1d88;
        case 0x2f1d8cu: goto label_2f1d8c;
        case 0x2f1d90u: goto label_2f1d90;
        case 0x2f1d94u: goto label_2f1d94;
        case 0x2f1d98u: goto label_2f1d98;
        case 0x2f1d9cu: goto label_2f1d9c;
        case 0x2f1da0u: goto label_2f1da0;
        case 0x2f1da4u: goto label_2f1da4;
        case 0x2f1da8u: goto label_2f1da8;
        case 0x2f1dacu: goto label_2f1dac;
        case 0x2f1db0u: goto label_2f1db0;
        case 0x2f1db4u: goto label_2f1db4;
        case 0x2f1db8u: goto label_2f1db8;
        case 0x2f1dbcu: goto label_2f1dbc;
        case 0x2f1dc0u: goto label_2f1dc0;
        case 0x2f1dc4u: goto label_2f1dc4;
        case 0x2f1dc8u: goto label_2f1dc8;
        case 0x2f1dccu: goto label_2f1dcc;
        case 0x2f1dd0u: goto label_2f1dd0;
        case 0x2f1dd4u: goto label_2f1dd4;
        case 0x2f1dd8u: goto label_2f1dd8;
        case 0x2f1ddcu: goto label_2f1ddc;
        case 0x2f1de0u: goto label_2f1de0;
        case 0x2f1de4u: goto label_2f1de4;
        case 0x2f1de8u: goto label_2f1de8;
        case 0x2f1decu: goto label_2f1dec;
        case 0x2f1df0u: goto label_2f1df0;
        case 0x2f1df4u: goto label_2f1df4;
        case 0x2f1df8u: goto label_2f1df8;
        case 0x2f1dfcu: goto label_2f1dfc;
        case 0x2f1e00u: goto label_2f1e00;
        case 0x2f1e04u: goto label_2f1e04;
        case 0x2f1e08u: goto label_2f1e08;
        case 0x2f1e0cu: goto label_2f1e0c;
        case 0x2f1e10u: goto label_2f1e10;
        case 0x2f1e14u: goto label_2f1e14;
        case 0x2f1e18u: goto label_2f1e18;
        case 0x2f1e1cu: goto label_2f1e1c;
        case 0x2f1e20u: goto label_2f1e20;
        case 0x2f1e24u: goto label_2f1e24;
        case 0x2f1e28u: goto label_2f1e28;
        case 0x2f1e2cu: goto label_2f1e2c;
        case 0x2f1e30u: goto label_2f1e30;
        case 0x2f1e34u: goto label_2f1e34;
        case 0x2f1e38u: goto label_2f1e38;
        case 0x2f1e3cu: goto label_2f1e3c;
        case 0x2f1e40u: goto label_2f1e40;
        case 0x2f1e44u: goto label_2f1e44;
        case 0x2f1e48u: goto label_2f1e48;
        case 0x2f1e4cu: goto label_2f1e4c;
        case 0x2f1e50u: goto label_2f1e50;
        case 0x2f1e54u: goto label_2f1e54;
        case 0x2f1e58u: goto label_2f1e58;
        case 0x2f1e5cu: goto label_2f1e5c;
        case 0x2f1e60u: goto label_2f1e60;
        case 0x2f1e64u: goto label_2f1e64;
        case 0x2f1e68u: goto label_2f1e68;
        case 0x2f1e6cu: goto label_2f1e6c;
        default: break;
    }

    ctx->pc = 0x2f1420u;

label_2f1420:
    // 0x2f1420: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x2f1420u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_2f1424:
    // 0x2f1424: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x2f1424u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
label_2f1428:
    // 0x2f1428: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x2f1428u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2f142c:
    // 0x2f142c: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x2f142cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
label_2f1430:
    // 0x2f1430: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2f1430u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_2f1434:
    // 0x2f1434: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2f1434u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2f1438:
    // 0x2f1438: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x2f1438u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_2f143c:
    // 0x2f143c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2f143cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2f1440:
    // 0x2f1440: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x2f1440u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
label_2f1444:
    // 0x2f1444: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x2f1444u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_2f1448:
    // 0x2f1448: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x2f1448u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
label_2f144c:
    // 0x2f144c: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x2f144cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
label_2f1450:
    // 0x2f1450: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x2f1450u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
label_2f1454:
    // 0x2f1454: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2f1454u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_2f1458:
    // 0x2f1458: 0xc0c81fc  jal         func_3207F0
label_2f145c:
    if (ctx->pc == 0x2F145Cu) {
        ctx->pc = 0x2F145Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1458u;
        // 0x2f145c: 0x24a58510  addiu       $a1, $a1, -0x7AF0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935824));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F1460u;
        goto label_2f1460;
    }
    ctx->pc = 0x2F1458u;
    SET_GPR_U32(ctx, 31, 0x2F1460u);
    ctx->pc = 0x2F145Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F1458u;
    // 0x2f145c: 0x24a58510  addiu       $a1, $a1, -0x7AF0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935824));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3207F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3207F0u, 0x2F1458u, 0x2F1460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F1460u;
label_2f1460:
    // 0x2f1460: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x2f1460u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2f1464:
    // 0x2f1464: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x2f1464u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_2f1468:
    // 0x2f1468: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2f1468u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_2f146c:
    // 0x2f146c: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x2f146cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
label_2f1470:
    // 0x2f1470: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x2f1470u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2f1474:
    // 0x2f1474: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2f1474u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2f1478:
    // 0x2f1478: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2f1478u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2f147c:
    // 0x2f147c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2f147cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2f1480:
    // 0x2f1480: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2f1484:
    if (ctx->pc == 0x2F1484u) {
        ctx->pc = 0x2F1484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1480u;
        // 0x2f1484: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F1488u;
        goto label_2f1488;
    }
    ctx->pc = 0x2F1480u;
    {
        const bool branch_taken_0x2f1480 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F1484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1480u;
        // 0x2f1484: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f1480) {
            ctx->pc = 0x2F149Cu;
            goto label_2f149c;
        }
    }
    ctx->pc = 0x2F1488u;
label_2f1488:
    // 0x2f1488: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2f1488u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2f148c:
    // 0x2f148c: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2f148cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2f1490:
    // 0x2f1490: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2f1490u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2f1494:
    // 0x2f1494: 0xa0f809  jalr        $a1
label_2f1498:
    if (ctx->pc == 0x2F1498u) {
        ctx->pc = 0x2F149Cu;
        goto label_2f149c;
    }
    ctx->pc = 0x2F1494u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2F149Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F1494u, 0x2F149Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F149Cu;
label_2f149c:
    // 0x2f149c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2f149cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2f14a0:
    // 0x2f14a0: 0xae440000  sw          $a0, 0x0($s2)
    ctx->pc = 0x2f14a0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 4));
label_2f14a4:
    // 0x2f14a4: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2f14a4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2f14a8:
    // 0x2f14a8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2f14a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2f14ac:
    // 0x2f14ac: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2f14acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2f14b0:
    // 0x2f14b0: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2f14b4:
    if (ctx->pc == 0x2F14B4u) {
        ctx->pc = 0x2F14B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F14B0u;
        // 0x2f14b4: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F14B8u;
        goto label_2f14b8;
    }
    ctx->pc = 0x2F14B0u;
    {
        const bool branch_taken_0x2f14b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F14B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F14B0u;
        // 0x2f14b4: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f14b0) {
            ctx->pc = 0x2F14CCu;
            goto label_2f14cc;
        }
    }
    ctx->pc = 0x2F14B8u;
label_2f14b8:
    // 0x2f14b8: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2f14b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2f14bc:
    // 0x2f14bc: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2f14bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2f14c0:
    // 0x2f14c0: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2f14c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2f14c4:
    // 0x2f14c4: 0xa0f809  jalr        $a1
label_2f14c8:
    if (ctx->pc == 0x2F14C8u) {
        ctx->pc = 0x2F14CCu;
        goto label_2f14cc;
    }
    ctx->pc = 0x2F14C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2F14CCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F14C4u, 0x2F14CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F14CCu;
label_2f14cc:
    // 0x2f14cc: 0x8e220024  lw          $v0, 0x24($s1)
    ctx->pc = 0x2f14ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_2f14d0:
    // 0x2f14d0: 0x18400028  blez        $v0, . + 4 + (0x28 << 2)
label_2f14d4:
    if (ctx->pc == 0x2F14D4u) {
        ctx->pc = 0x2F14D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F14D0u;
        // 0x2f14d4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F14D8u;
        goto label_2f14d8;
    }
    ctx->pc = 0x2F14D0u;
    {
        const bool branch_taken_0x2f14d0 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x2F14D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F14D0u;
        // 0x2f14d4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f14d0) {
            ctx->pc = 0x2F1574u;
            goto label_2f1574;
        }
    }
    ctx->pc = 0x2F14D8u;
label_2f14d8:
    // 0x2f14d8: 0x3c130089  lui         $s3, 0x89
    ctx->pc = 0x2f14d8u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)137 << 16));
label_2f14dc:
    // 0x2f14dc: 0x3c160089  lui         $s6, 0x89
    ctx->pc = 0x2f14dcu;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)137 << 16));
label_2f14e0:
    // 0x2f14e0: 0x26752cc8  addiu       $s5, $s3, 0x2CC8
    ctx->pc = 0x2f14e0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 19), 11464));
label_2f14e4:
    // 0x2f14e4: 0x8e23001c  lw          $v1, 0x1C($s1)
    ctx->pc = 0x2f14e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_2f14e8:
    // 0x2f14e8: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x2f14e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_2f14ec:
    // 0x2f14ec: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2f14ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2f14f0:
    // 0x2f14f0: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x2f14f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2f14f4:
    // 0x2f14f4: 0x10800013  beqz        $a0, . + 4 + (0x13 << 2)
label_2f14f8:
    if (ctx->pc == 0x2F14F8u) {
        ctx->pc = 0x2F14F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F14F4u;
        // 0x2f14f8: 0x96622cc8  lhu         $v0, 0x2CC8($s3) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 11464)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F14FCu;
        goto label_2f14fc;
    }
    ctx->pc = 0x2F14F4u;
    {
        const bool branch_taken_0x2f14f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F14F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F14F4u;
        // 0x2f14f8: 0x96622cc8  lhu         $v0, 0x2CC8($s3) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 11464)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f14f4) {
            ctx->pc = 0x2F1544u;
            goto label_2f1544;
        }
    }
    ctx->pc = 0x2F14FCu;
label_2f14fc:
    // 0x2f14fc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2f14fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2f1500:
    // 0x2f1500: 0xafb50000  sw          $s5, 0x0($sp)
    ctx->pc = 0x2f1500u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 21));
label_2f1504:
    // 0x2f1504: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2f1504u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_2f1508:
    // 0x2f1508: 0xc0c5c68  jal         func_3171A0
label_2f150c:
    if (ctx->pc == 0x2F150Cu) {
        ctx->pc = 0x2F150Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1508u;
        // 0x2f150c: 0xa6622cc8  sh          $v0, 0x2CC8($s3) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 19), 11464), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F1510u;
        goto label_2f1510;
    }
    ctx->pc = 0x2F1508u;
    SET_GPR_U32(ctx, 31, 0x2F1510u);
    ctx->pc = 0x2F150Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F1508u;
    // 0x2f150c: 0xa6622cc8  sh          $v0, 0x2CC8($s3) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 19), 11464), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3171A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3171A0u, 0x2F1508u, 0x2F1510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F1510u;
label_2f1510:
    // 0x2f1510: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2f1510u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2f1514:
    // 0x2f1514: 0xc0c7ba0  jal         func_31EE80
label_2f1518:
    if (ctx->pc == 0x2F1518u) {
        ctx->pc = 0x2F1518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1514u;
        // 0x2f1518: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F151Cu;
        goto label_2f151c;
    }
    ctx->pc = 0x2F1514u;
    SET_GPR_U32(ctx, 31, 0x2F151Cu);
    ctx->pc = 0x2F1518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F1514u;
    // 0x2f1518: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31EE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31EE80u, 0x2F1514u, 0x2F151Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F151Cu;
label_2f151c:
    // 0x2f151c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2f151cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2f1520:
    // 0x2f1520: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2f1520u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2f1524:
    // 0x2f1524: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2f1524u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2f1528:
    // 0x2f1528: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2f1528u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2f152c:
    // 0x2f152c: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
label_2f1530:
    if (ctx->pc == 0x2F1530u) {
        ctx->pc = 0x2F1530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F152Cu;
        // 0x2f1530: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F1534u;
        goto label_2f1534;
    }
    ctx->pc = 0x2F152Cu;
    {
        const bool branch_taken_0x2f152c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F1530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F152Cu;
        // 0x2f1530: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f152c) {
            ctx->pc = 0x2F1544u;
            goto label_2f1544;
        }
    }
    ctx->pc = 0x2F1534u;
label_2f1534:
    // 0x2f1534: 0x8ec32cd4  lw          $v1, 0x2CD4($s6)
    ctx->pc = 0x2f1534u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 11476)));
label_2f1538:
    // 0x2f1538: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x2f1538u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2f153c:
    // 0x2f153c: 0x40f809  jalr        $v0
label_2f1540:
    if (ctx->pc == 0x2F1540u) {
        ctx->pc = 0x2F1544u;
        goto label_2f1544;
    }
    ctx->pc = 0x2F153Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2F1544u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F153Cu, 0x2F1544u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F1544u;
label_2f1544:
    // 0x2f1544: 0x8e220024  lw          $v0, 0x24($s1)
    ctx->pc = 0x2f1544u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_2f1548:
    // 0x2f1548: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2f1548u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2f154c:
    // 0x2f154c: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x2f154cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2f1550:
    // 0x2f1550: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_2f1554:
    if (ctx->pc == 0x2F1554u) {
        ctx->pc = 0x2F1554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1550u;
        // 0x2f1554: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F1558u;
        goto label_2f1558;
    }
    ctx->pc = 0x2F1550u;
    {
        const bool branch_taken_0x2f1550 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F1554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1550u;
        // 0x2f1554: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f1550) {
            ctx->pc = 0x2F1560u;
            goto label_2f1560;
        }
    }
    ctx->pc = 0x2F1558u;
label_2f1558:
    // 0x2f1558: 0xc0c7bda  jal         func_31EF68
label_2f155c:
    if (ctx->pc == 0x2F155Cu) {
        ctx->pc = 0x2F155Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1558u;
        // 0x2f155c: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F1560u;
        goto label_2f1560;
    }
    ctx->pc = 0x2F1558u;
    SET_GPR_U32(ctx, 31, 0x2F1560u);
    ctx->pc = 0x2F155Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F1558u;
    // 0x2f155c: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31EF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31EF68u, 0x2F1558u, 0x2F1560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F1560u;
label_2f1560:
    // 0x2f1560: 0x8e220024  lw          $v0, 0x24($s1)
    ctx->pc = 0x2f1560u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_2f1564:
    // 0x2f1564: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2f1564u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_2f1568:
    // 0x2f1568: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x2f1568u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2f156c:
    // 0x2f156c: 0x5440ffde  bnel        $v0, $zero, . + 4 + (-0x22 << 2)
label_2f1570:
    if (ctx->pc == 0x2F1570u) {
        ctx->pc = 0x2F1570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F156Cu;
        // 0x2f1570: 0x8e23001c  lw          $v1, 0x1C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F1574u;
        goto label_2f1574;
    }
    ctx->pc = 0x2F156Cu;
    {
        const bool branch_taken_0x2f156c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f156c) {
            ctx->pc = 0x2F1570u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F156Cu;
            // 0x2f1570: 0x8e23001c  lw          $v1, 0x1C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F14E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2f14e8;
        }
    }
    ctx->pc = 0x2F1574u;
label_2f1574:
    // 0x2f1574: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x2f1574u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_2f1578:
    // 0x2f1578: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x2f1578u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_2f157c:
    // 0x2f157c: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x2f157cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_2f1580:
    // 0x2f1580: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x2f1580u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2f1584:
    // 0x2f1584: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2f1584u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2f1588:
    // 0x2f1588: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x2f1588u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2f158c:
    // 0x2f158c: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x2f158cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2f1590:
    // 0x2f1590: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2f1590u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2f1594:
    // 0x2f1594: 0x3e00008  jr          $ra
label_2f1598:
    if (ctx->pc == 0x2F1598u) {
        ctx->pc = 0x2F1598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1594u;
        // 0x2f1598: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F159Cu;
        goto label_2f159c;
    }
    ctx->pc = 0x2F1594u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F1598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1594u;
        // 0x2f1598: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F1594u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F159Cu;
label_2f159c:
    // 0x2f159c: 0x0  nop
    ctx->pc = 0x2f159cu;
    // NOP
label_2f15a0:
    // 0x2f15a0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2f15a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_2f15a4:
    // 0x2f15a4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2f15a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_2f15a8:
    // 0x2f15a8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2f15a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_2f15ac:
    // 0x2f15ac: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x2f15acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_2f15b0:
    // 0x2f15b0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2f15b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_2f15b4:
    // 0x2f15b4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2f15b4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2f15b8:
    // 0x2f15b8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2f15b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_2f15bc:
    // 0x2f15bc: 0x12200007  beqz        $s1, . + 4 + (0x7 << 2)
label_2f15c0:
    if (ctx->pc == 0x2F15C0u) {
        ctx->pc = 0x2F15C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F15BCu;
        // 0x2f15c0: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F15C4u;
        goto label_2f15c4;
    }
    ctx->pc = 0x2F15BCu;
    {
        const bool branch_taken_0x2f15bc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F15C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F15BCu;
        // 0x2f15c0: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f15bc) {
            ctx->pc = 0x2F15DCu;
            goto label_2f15dc;
        }
    }
    ctx->pc = 0x2F15C4u;
label_2f15c4:
    // 0x2f15c4: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2f15c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2f15c8:
    // 0x2f15c8: 0x94850002  lhu         $a1, 0x2($a0)
    ctx->pc = 0x2f15c8u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
label_2f15cc:
    // 0x2f15cc: 0xc0bc314  jal         func_2F0C50
label_2f15d0:
    if (ctx->pc == 0x2F15D0u) {
        ctx->pc = 0x2F15D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F15CCu;
        // 0x2f15d0: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F15D4u;
        goto label_2f15d4;
    }
    ctx->pc = 0x2F15CCu;
    SET_GPR_U32(ctx, 31, 0x2F15D4u);
    ctx->pc = 0x2F15D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F15CCu;
    // 0x2f15d0: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F0C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F0C50u, 0x2F15CCu, 0x2F15D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F15D4u;
label_2f15d4:
    // 0x2f15d4: 0x10000002  b           . + 4 + (0x2 << 2)
label_2f15d8:
    if (ctx->pc == 0x2F15D8u) {
        ctx->pc = 0x2F15DCu;
        goto label_2f15dc;
    }
    ctx->pc = 0x2F15D4u;
    {
        const bool branch_taken_0x2f15d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f15d4) {
            ctx->pc = 0x2F15E0u;
            goto label_2f15e0;
        }
    }
    ctx->pc = 0x2F15DCu;
label_2f15dc:
    // 0x2f15dc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2f15dcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2f15e0:
    // 0x2f15e0: 0x50400207  beql        $v0, $zero, . + 4 + (0x207 << 2)
label_2f15e4:
    if (ctx->pc == 0x2F15E4u) {
        ctx->pc = 0x2F15E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F15E0u;
        // 0x2f15e4: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F15E8u;
        goto label_2f15e8;
    }
    ctx->pc = 0x2F15E0u;
    {
        const bool branch_taken_0x2f15e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f15e0) {
            ctx->pc = 0x2F15E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F15E0u;
            // 0x2f15e4: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F1E00u;
            goto label_2f1e00;
        }
    }
    ctx->pc = 0x2F15E8u;
label_2f15e8:
    // 0x2f15e8: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x2f15e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_2f15ec:
    // 0x2f15ec: 0x2444ffff  addiu       $a0, $v0, -0x1
    ctx->pc = 0x2f15ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2f15f0:
    // 0x2f15f0: 0x2c83000d  sltiu       $v1, $a0, 0xD
    ctx->pc = 0x2f15f0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
label_2f15f4:
    // 0x2f15f4: 0x10600201  beqz        $v1, . + 4 + (0x201 << 2)
label_2f15f8:
    if (ctx->pc == 0x2F15F8u) {
        ctx->pc = 0x2F15F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F15F4u;
        // 0x2f15f8: 0x3c020018  lui         $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F15FCu;
        goto label_2f15fc;
    }
    ctx->pc = 0x2F15F4u;
    {
        const bool branch_taken_0x2f15f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F15F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F15F4u;
        // 0x2f15f8: 0x3c020018  lui         $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f15f4) {
            ctx->pc = 0x2F1DFCu;
            goto label_2f1dfc;
        }
    }
    ctx->pc = 0x2F15FCu;
label_2f15fc:
    // 0x2f15fc: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2f15fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2f1600:
    // 0x2f1600: 0x244286e0  addiu       $v0, $v0, -0x7920
    ctx->pc = 0x2f1600u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936288));
label_2f1604:
    // 0x2f1604: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2f1604u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2f1608:
    // 0x2f1608: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2f1608u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2f160c:
    // 0x2f160c: 0x800008  jr          $a0
label_2f1610:
    if (ctx->pc == 0x2F1610u) {
        ctx->pc = 0x2F1614u;
        goto label_2f1614;
    }
    ctx->pc = 0x2F160Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2F1614u: goto label_2f1614;
            case 0x2F16C4u: goto label_2f16c4;
            case 0x2F176Cu: goto label_2f176c;
            case 0x2F1814u: goto label_2f1814;
            case 0x2F18BCu: goto label_2f18bc;
            case 0x2F1964u: goto label_2f1964;
            case 0x2F1A0Cu: goto label_2f1a0c;
            case 0x2F1AB4u: goto label_2f1ab4;
            case 0x2F1B5Cu: goto label_2f1b5c;
            case 0x2F1C04u: goto label_2f1c04;
            case 0x2F1CACu: goto label_2f1cac;
            case 0x2F1D54u: goto label_2f1d54;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F160Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2F1614u;
label_2f1614:
    // 0x2f1614: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x2f1614u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_2f1618:
    // 0x2f1618: 0x8cf02cc4  lw          $s0, 0x2CC4($a3)
    ctx->pc = 0x2f1618u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11460)));
label_2f161c:
    // 0x2f161c: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
label_2f1620:
    if (ctx->pc == 0x2F1620u) {
        ctx->pc = 0x2F1620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F161Cu;
        // 0x2f1620: 0x8e510024  lw          $s1, 0x24($s2) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F1624u;
        goto label_2f1624;
    }
    ctx->pc = 0x2F161Cu;
    {
        const bool branch_taken_0x2f161c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F1620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F161Cu;
        // 0x2f1620: 0x8e510024  lw          $s1, 0x24($s2) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f161c) {
            ctx->pc = 0x2F168Cu;
            goto label_2f168c;
        }
    }
    ctx->pc = 0x2F1624u;
label_2f1624:
    // 0x2f1624: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2f1624u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2f1628:
    // 0x2f1628: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2f1628u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2f162c:
    // 0x2f162c: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x2f162cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2f1630:
    // 0x2f1630: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2f1630u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2f1634:
    // 0x2f1634: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2f1634u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2f1638:
    // 0x2f1638: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2f1638u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2f163c:
    // 0x2f163c: 0xace52cc4  sw          $a1, 0x2CC4($a3)
    ctx->pc = 0x2f163cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11460), GPR_U32(ctx, 5));
label_2f1640:
    // 0x2f1640: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2f1640u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2f1644:
    // 0x2f1644: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x2f1644u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2f1648:
    // 0x2f1648: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2f1648u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2f164c:
    // 0x2f164c: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2f164cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2f1650:
    // 0x2f1650: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2f1654:
    if (ctx->pc == 0x2F1654u) {
        ctx->pc = 0x2F1654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1650u;
        // 0x2f1654: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F1658u;
        goto label_2f1658;
    }
    ctx->pc = 0x2F1650u;
    {
        const bool branch_taken_0x2f1650 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f1650) {
            ctx->pc = 0x2F1654u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F1650u;
            // 0x2f1654: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F166Cu;
            goto label_2f166c;
        }
    }
    ctx->pc = 0x2F1658u;
label_2f1658:
    // 0x2f1658: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2f1658u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2f165c:
    // 0x2f165c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2f165cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2f1660:
    // 0x2f1660: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2f1660u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2f1664:
    // 0x2f1664: 0x10000006  b           . + 4 + (0x6 << 2)
label_2f1668:
    if (ctx->pc == 0x2F1668u) {
        ctx->pc = 0x2F1668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1664u;
        // 0x2f1668: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F166Cu;
        goto label_2f166c;
    }
    ctx->pc = 0x2F1664u;
    {
        const bool branch_taken_0x2f1664 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F1668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1664u;
        // 0x2f1668: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f1664) {
            ctx->pc = 0x2F1680u;
            goto label_2f1680;
        }
    }
    ctx->pc = 0x2F166Cu;
label_2f166c:
    // 0x2f166c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2f166cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2f1670:
    // 0x2f1670: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2f1670u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2f1674:
    // 0x2f1674: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2f1674u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2f1678:
    // 0x2f1678: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x2f1678u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_2f167c:
    // 0x2f167c: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x2f167cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_2f1680:
    // 0x2f1680: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x2f1680u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_2f1684:
    // 0x2f1684: 0x100001f4  b           . + 4 + (0x1F4 << 2)
label_2f1688:
    if (ctx->pc == 0x2F1688u) {
        ctx->pc = 0x2F1688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1684u;
        // 0x2f1688: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F168Cu;
        goto label_2f168c;
    }
    ctx->pc = 0x2F1684u;
    {
        const bool branch_taken_0x2f1684 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F1688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1684u;
        // 0x2f1688: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f1684) {
            ctx->pc = 0x2F1E58u;
            goto label_2f1e58;
        }
    }
    ctx->pc = 0x2F168Cu;
label_2f168c:
    // 0x2f168c: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2f168cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2f1690:
    // 0x2f1690: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2f1690u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2f1694:
    // 0x2f1694: 0x40f809  jalr        $v0
label_2f1698:
    if (ctx->pc == 0x2F1698u) {
        ctx->pc = 0x2F1698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1694u;
        // 0x2f1698: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F169Cu;
        goto label_2f169c;
    }
    ctx->pc = 0x2F1694u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2F169Cu);
        ctx->pc = 0x2F1698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1694u;
        // 0x2f1698: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F1694u, 0x2F169Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F169Cu;
label_2f169c:
    // 0x2f169c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2f169cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2f16a0:
    // 0x2f16a0: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x2f16a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2f16a4:
    // 0x2f16a4: 0xc0ca318  jal         func_328C60
label_2f16a8:
    if (ctx->pc == 0x2F16A8u) {
        ctx->pc = 0x2F16A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F16A4u;
        // 0x2f16a8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F16ACu;
        goto label_2f16ac;
    }
    ctx->pc = 0x2F16A4u;
    SET_GPR_U32(ctx, 31, 0x2F16ACu);
    ctx->pc = 0x2F16A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F16A4u;
    // 0x2f16a8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2F16A4u, 0x2F16ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F16ACu;
label_2f16ac:
    // 0x2f16ac: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2f16acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2f16b0:
    // 0x2f16b0: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x2f16b0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_2f16b4:
    // 0x2f16b4: 0x24637e98  addiu       $v1, $v1, 0x7E98
    ctx->pc = 0x2f16b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32408));
label_2f16b8:
    // 0x2f16b8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2f16b8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2f16bc:
    // 0x2f16bc: 0x100001e6  b           . + 4 + (0x1E6 << 2)
label_2f16c0:
    if (ctx->pc == 0x2F16C0u) {
        ctx->pc = 0x2F16C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F16BCu;
        // 0x2f16c0: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F16C4u;
        goto label_2f16c4;
    }
    ctx->pc = 0x2F16BCu;
    {
        const bool branch_taken_0x2f16bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F16C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F16BCu;
        // 0x2f16c0: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f16bc) {
            ctx->pc = 0x2F1E58u;
            goto label_2f1e58;
        }
    }
    ctx->pc = 0x2F16C4u;
label_2f16c4:
    // 0x2f16c4: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x2f16c4u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
label_2f16c8:
    // 0x2f16c8: 0x8e421a80  lw          $v0, 0x1A80($s2)
    ctx->pc = 0x2f16c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 6784)));
label_2f16cc:
    // 0x2f16cc: 0x144001e3  bnez        $v0, . + 4 + (0x1E3 << 2)
label_2f16d0:
    if (ctx->pc == 0x2F16D0u) {
        ctx->pc = 0x2F16D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F16CCu;
        // 0x2f16d0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F16D4u;
        goto label_2f16d4;
    }
    ctx->pc = 0x2F16CCu;
    {
        const bool branch_taken_0x2f16cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F16D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F16CCu;
        // 0x2f16d0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f16cc) {
            ctx->pc = 0x2F1E5Cu;
            goto label_2f1e5c;
        }
    }
    ctx->pc = 0x2F16D4u;
label_2f16d4:
    // 0x2f16d4: 0xc0b614a  jal         func_2D8528
label_2f16d8:
    if (ctx->pc == 0x2F16D8u) {
        ctx->pc = 0x2F16D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F16D4u;
        // 0x2f16d8: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F16DCu;
        goto label_2f16dc;
    }
    ctx->pc = 0x2F16D4u;
    SET_GPR_U32(ctx, 31, 0x2F16DCu);
    ctx->pc = 0x2F16D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F16D4u;
    // 0x2f16d8: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x2F16D4u, 0x2F16DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F16DCu;
label_2f16dc:
    // 0x2f16dc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2f16dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2f16e0:
    // 0x2f16e0: 0x3c11002f  lui         $s1, 0x2F
    ctx->pc = 0x2f16e0u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)47 << 16));
label_2f16e4:
    // 0x2f16e4: 0x26311f20  addiu       $s1, $s1, 0x1F20
    ctx->pc = 0x2f16e4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 7968));
label_2f16e8:
    // 0x2f16e8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2f16e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2f16ec:
    // 0x2f16ec: 0xc0ca318  jal         func_328C60
label_2f16f0:
    if (ctx->pc == 0x2F16F0u) {
        ctx->pc = 0x2F16F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F16ECu;
        // 0x2f16f0: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F16F4u;
        goto label_2f16f4;
    }
    ctx->pc = 0x2F16ECu;
    SET_GPR_U32(ctx, 31, 0x2F16F4u);
    ctx->pc = 0x2F16F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F16ECu;
    // 0x2f16f0: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2F16ECu, 0x2F16F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F16F4u;
label_2f16f4:
    // 0x2f16f4: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2f16f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2f16f8:
    // 0x2f16f8: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x2f16f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_2f16fc:
    // 0x2f16fc: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x2f16fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_2f1700:
    // 0x2f1700: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x2f1700u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_2f1704:
    // 0x2f1704: 0xc0c447a  jal         func_3111E8
label_2f1708:
    if (ctx->pc == 0x2F1708u) {
        ctx->pc = 0x2F1708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1704u;
        // 0x2f1708: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F170Cu;
        goto label_2f170c;
    }
    ctx->pc = 0x2F1704u;
    SET_GPR_U32(ctx, 31, 0x2F170Cu);
    ctx->pc = 0x2F1708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F1704u;
    // 0x2f1708: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x2F1704u, 0x2F170Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F170Cu;
label_2f170c:
    // 0x2f170c: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x2f170cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_2f1710:
    // 0x2f1710: 0x2406feff  addiu       $a2, $zero, -0x101
    ctx->pc = 0x2f1710u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_2f1714:
    // 0x2f1714: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2f1714u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2f1718:
    // 0x2f1718: 0x2407fdff  addiu       $a3, $zero, -0x201
    ctx->pc = 0x2f1718u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_2f171c:
    // 0x2f171c: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x2f171cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_2f1720:
    // 0x2f1720: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x2f1720u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_2f1724:
    // 0x2f1724: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2f1724u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_2f1728:
    // 0x2f1728: 0x24a56cb0  addiu       $a1, $a1, 0x6CB0
    ctx->pc = 0x2f1728u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27824));
label_2f172c:
    // 0x2f172c: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x2f172cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_2f1730:
    // 0x2f1730: 0x3442c03f  ori         $v0, $v0, 0xC03F
    ctx->pc = 0x2f1730u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49215);
label_2f1734:
    // 0x2f1734: 0x671824  and         $v1, $v1, $a3
    ctx->pc = 0x2f1734u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
label_2f1738:
    // 0x2f1738: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x2f1738u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_2f173c:
    // 0x2f173c: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x2f173cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_2f1740:
    // 0x2f1740: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x2f1740u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_2f1744:
    // 0x2f1744: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x2f1744u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_2f1748:
    // 0x2f1748: 0x34840040  ori         $a0, $a0, 0x40
    ctx->pc = 0x2f1748u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64);
label_2f174c:
    // 0x2f174c: 0xae501a80  sw          $s0, 0x1A80($s2)
    ctx->pc = 0x2f174cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 6784), GPR_U32(ctx, 16));
label_2f1750:
    // 0x2f1750: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x2f1750u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_2f1754:
    // 0x2f1754: 0x84a40008  lh          $a0, 0x8($a1)
    ctx->pc = 0x2f1754u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_2f1758:
    // 0x2f1758: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x2f1758u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_2f175c:
    // 0x2f175c: 0x40f809  jalr        $v0
label_2f1760:
    if (ctx->pc == 0x2F1760u) {
        ctx->pc = 0x2F1760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F175Cu;
        // 0x2f1760: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F1764u;
        goto label_2f1764;
    }
    ctx->pc = 0x2F175Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2F1764u);
        ctx->pc = 0x2F1760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F175Cu;
        // 0x2f1760: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F175Cu, 0x2F1764u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F1764u;
label_2f1764:
    // 0x2f1764: 0x100001bc  b           . + 4 + (0x1BC << 2)
label_2f1768:
    if (ctx->pc == 0x2F1768u) {
        ctx->pc = 0x2F1768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1764u;
        // 0x2f1768: 0x8e421a80  lw          $v0, 0x1A80($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 6784)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F176Cu;
        goto label_2f176c;
    }
    ctx->pc = 0x2F1764u;
    {
        const bool branch_taken_0x2f1764 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F1768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1764u;
        // 0x2f1768: 0x8e421a80  lw          $v0, 0x1A80($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 6784)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f1764) {
            ctx->pc = 0x2F1E58u;
            goto label_2f1e58;
        }
    }
    ctx->pc = 0x2F176Cu;
label_2f176c:
    // 0x2f176c: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x2f176cu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
label_2f1770:
    // 0x2f1770: 0x8e421a84  lw          $v0, 0x1A84($s2)
    ctx->pc = 0x2f1770u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 6788)));
label_2f1774:
    // 0x2f1774: 0x144001b9  bnez        $v0, . + 4 + (0x1B9 << 2)
label_2f1778:
    if (ctx->pc == 0x2F1778u) {
        ctx->pc = 0x2F1778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1774u;
        // 0x2f1778: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F177Cu;
        goto label_2f177c;
    }
    ctx->pc = 0x2F1774u;
    {
        const bool branch_taken_0x2f1774 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F1778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1774u;
        // 0x2f1778: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f1774) {
            ctx->pc = 0x2F1E5Cu;
            goto label_2f1e5c;
        }
    }
    ctx->pc = 0x2F177Cu;
label_2f177c:
    // 0x2f177c: 0xc0b614a  jal         func_2D8528
label_2f1780:
    if (ctx->pc == 0x2F1780u) {
        ctx->pc = 0x2F1780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F177Cu;
        // 0x2f1780: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F1784u;
        goto label_2f1784;
    }
    ctx->pc = 0x2F177Cu;
    SET_GPR_U32(ctx, 31, 0x2F1784u);
    ctx->pc = 0x2F1780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F177Cu;
    // 0x2f1780: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x2F177Cu, 0x2F1784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F1784u;
label_2f1784:
    // 0x2f1784: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2f1784u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2f1788:
    // 0x2f1788: 0x3c11002f  lui         $s1, 0x2F
    ctx->pc = 0x2f1788u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)47 << 16));
label_2f178c:
    // 0x2f178c: 0x263120c8  addiu       $s1, $s1, 0x20C8
    ctx->pc = 0x2f178cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 8392));
label_2f1790:
    // 0x2f1790: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2f1790u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2f1794:
    // 0x2f1794: 0xc0ca318  jal         func_328C60
label_2f1798:
    if (ctx->pc == 0x2F1798u) {
        ctx->pc = 0x2F1798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1794u;
        // 0x2f1798: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F179Cu;
        goto label_2f179c;
    }
    ctx->pc = 0x2F1794u;
    SET_GPR_U32(ctx, 31, 0x2F179Cu);
    ctx->pc = 0x2F1798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F1794u;
    // 0x2f1798: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2F1794u, 0x2F179Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F179Cu;
label_2f179c:
    // 0x2f179c: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2f179cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2f17a0:
    // 0x2f17a0: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x2f17a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_2f17a4:
    // 0x2f17a4: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x2f17a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_2f17a8:
    // 0x2f17a8: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x2f17a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_2f17ac:
    // 0x2f17ac: 0xc0c447a  jal         func_3111E8
label_2f17b0:
    if (ctx->pc == 0x2F17B0u) {
        ctx->pc = 0x2F17B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F17ACu;
        // 0x2f17b0: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F17B4u;
        goto label_2f17b4;
    }
    ctx->pc = 0x2F17ACu;
    SET_GPR_U32(ctx, 31, 0x2F17B4u);
    ctx->pc = 0x2F17B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F17ACu;
    // 0x2f17b0: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x2F17ACu, 0x2F17B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F17B4u;
label_2f17b4:
    // 0x2f17b4: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x2f17b4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_2f17b8:
    // 0x2f17b8: 0x2406feff  addiu       $a2, $zero, -0x101
    ctx->pc = 0x2f17b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_2f17bc:
    // 0x2f17bc: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2f17bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2f17c0:
    // 0x2f17c0: 0x2407fdff  addiu       $a3, $zero, -0x201
    ctx->pc = 0x2f17c0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_2f17c4:
    // 0x2f17c4: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x2f17c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_2f17c8:
    // 0x2f17c8: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x2f17c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_2f17cc:
    // 0x2f17cc: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2f17ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_2f17d0:
    // 0x2f17d0: 0x24a56cb0  addiu       $a1, $a1, 0x6CB0
    ctx->pc = 0x2f17d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27824));
label_2f17d4:
    // 0x2f17d4: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x2f17d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_2f17d8:
    // 0x2f17d8: 0x3442c03f  ori         $v0, $v0, 0xC03F
    ctx->pc = 0x2f17d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49215);
label_2f17dc:
    // 0x2f17dc: 0x671824  and         $v1, $v1, $a3
    ctx->pc = 0x2f17dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
label_2f17e0:
    // 0x2f17e0: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x2f17e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_2f17e4:
    // 0x2f17e4: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x2f17e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_2f17e8:
    // 0x2f17e8: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x2f17e8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_2f17ec:
    // 0x2f17ec: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x2f17ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_2f17f0:
    // 0x2f17f0: 0x34840040  ori         $a0, $a0, 0x40
    ctx->pc = 0x2f17f0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64);
label_2f17f4:
    // 0x2f17f4: 0xae501a84  sw          $s0, 0x1A84($s2)
    ctx->pc = 0x2f17f4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 6788), GPR_U32(ctx, 16));
label_2f17f8:
    // 0x2f17f8: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x2f17f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_2f17fc:
    // 0x2f17fc: 0x84a40008  lh          $a0, 0x8($a1)
    ctx->pc = 0x2f17fcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_2f1800:
    // 0x2f1800: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x2f1800u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_2f1804:
    // 0x2f1804: 0x40f809  jalr        $v0
label_2f1808:
    if (ctx->pc == 0x2F1808u) {
        ctx->pc = 0x2F1808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1804u;
        // 0x2f1808: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F180Cu;
        goto label_2f180c;
    }
    ctx->pc = 0x2F1804u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2F180Cu);
        ctx->pc = 0x2F1808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1804u;
        // 0x2f1808: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F1804u, 0x2F180Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F180Cu;
label_2f180c:
    // 0x2f180c: 0x10000192  b           . + 4 + (0x192 << 2)
label_2f1810:
    if (ctx->pc == 0x2F1810u) {
        ctx->pc = 0x2F1810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F180Cu;
        // 0x2f1810: 0x8e421a84  lw          $v0, 0x1A84($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 6788)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F1814u;
        goto label_2f1814;
    }
    ctx->pc = 0x2F180Cu;
    {
        const bool branch_taken_0x2f180c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F1810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F180Cu;
        // 0x2f1810: 0x8e421a84  lw          $v0, 0x1A84($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 6788)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f180c) {
            ctx->pc = 0x2F1E58u;
            goto label_2f1e58;
        }
    }
    ctx->pc = 0x2F1814u;
label_2f1814:
    // 0x2f1814: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x2f1814u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
label_2f1818:
    // 0x2f1818: 0x8e421a88  lw          $v0, 0x1A88($s2)
    ctx->pc = 0x2f1818u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 6792)));
label_2f181c:
    // 0x2f181c: 0x1440018f  bnez        $v0, . + 4 + (0x18F << 2)
label_2f1820:
    if (ctx->pc == 0x2F1820u) {
        ctx->pc = 0x2F1820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F181Cu;
        // 0x2f1820: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F1824u;
        goto label_2f1824;
    }
    ctx->pc = 0x2F181Cu;
    {
        const bool branch_taken_0x2f181c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F1820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F181Cu;
        // 0x2f1820: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f181c) {
            ctx->pc = 0x2F1E5Cu;
            goto label_2f1e5c;
        }
    }
    ctx->pc = 0x2F1824u;
label_2f1824:
    // 0x2f1824: 0xc0b614a  jal         func_2D8528
label_2f1828:
    if (ctx->pc == 0x2F1828u) {
        ctx->pc = 0x2F1828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1824u;
        // 0x2f1828: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F182Cu;
        goto label_2f182c;
    }
    ctx->pc = 0x2F1824u;
    SET_GPR_U32(ctx, 31, 0x2F182Cu);
    ctx->pc = 0x2F1828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F1824u;
    // 0x2f1828: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x2F1824u, 0x2F182Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F182Cu;
label_2f182c:
    // 0x2f182c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2f182cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2f1830:
    // 0x2f1830: 0x3c11002f  lui         $s1, 0x2F
    ctx->pc = 0x2f1830u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)47 << 16));
label_2f1834:
    // 0x2f1834: 0x263122e0  addiu       $s1, $s1, 0x22E0
    ctx->pc = 0x2f1834u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 8928));
label_2f1838:
    // 0x2f1838: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2f1838u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2f183c:
    // 0x2f183c: 0xc0ca318  jal         func_328C60
label_2f1840:
    if (ctx->pc == 0x2F1840u) {
        ctx->pc = 0x2F1840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F183Cu;
        // 0x2f1840: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F1844u;
        goto label_2f1844;
    }
    ctx->pc = 0x2F183Cu;
    SET_GPR_U32(ctx, 31, 0x2F1844u);
    ctx->pc = 0x2F1840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F183Cu;
    // 0x2f1840: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2F183Cu, 0x2F1844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F1844u;
label_2f1844:
    // 0x2f1844: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2f1844u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2f1848:
    // 0x2f1848: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x2f1848u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_2f184c:
    // 0x2f184c: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x2f184cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_2f1850:
    // 0x2f1850: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x2f1850u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_2f1854:
    // 0x2f1854: 0xc0c447a  jal         func_3111E8
label_2f1858:
    if (ctx->pc == 0x2F1858u) {
        ctx->pc = 0x2F1858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1854u;
        // 0x2f1858: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F185Cu;
        goto label_2f185c;
    }
    ctx->pc = 0x2F1854u;
    SET_GPR_U32(ctx, 31, 0x2F185Cu);
    ctx->pc = 0x2F1858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F1854u;
    // 0x2f1858: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x2F1854u, 0x2F185Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F185Cu;
label_2f185c:
    // 0x2f185c: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x2f185cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_2f1860:
    // 0x2f1860: 0x2406feff  addiu       $a2, $zero, -0x101
    ctx->pc = 0x2f1860u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_2f1864:
    // 0x2f1864: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2f1864u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2f1868:
    // 0x2f1868: 0x2407fdff  addiu       $a3, $zero, -0x201
    ctx->pc = 0x2f1868u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_2f186c:
    // 0x2f186c: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x2f186cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_2f1870:
    // 0x2f1870: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x2f1870u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_2f1874:
    // 0x2f1874: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2f1874u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_2f1878:
    // 0x2f1878: 0x24a56cb0  addiu       $a1, $a1, 0x6CB0
    ctx->pc = 0x2f1878u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27824));
label_2f187c:
    // 0x2f187c: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x2f187cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_2f1880:
    // 0x2f1880: 0x3442c03f  ori         $v0, $v0, 0xC03F
    ctx->pc = 0x2f1880u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49215);
label_2f1884:
    // 0x2f1884: 0x671824  and         $v1, $v1, $a3
    ctx->pc = 0x2f1884u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
label_2f1888:
    // 0x2f1888: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x2f1888u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_2f188c:
    // 0x2f188c: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x2f188cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_2f1890:
    // 0x2f1890: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x2f1890u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_2f1894:
    // 0x2f1894: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x2f1894u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_2f1898:
    // 0x2f1898: 0x34840040  ori         $a0, $a0, 0x40
    ctx->pc = 0x2f1898u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64);
label_2f189c:
    // 0x2f189c: 0xae501a88  sw          $s0, 0x1A88($s2)
    ctx->pc = 0x2f189cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 6792), GPR_U32(ctx, 16));
label_2f18a0:
    // 0x2f18a0: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x2f18a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_2f18a4:
    // 0x2f18a4: 0x84a40008  lh          $a0, 0x8($a1)
    ctx->pc = 0x2f18a4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_2f18a8:
    // 0x2f18a8: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x2f18a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_2f18ac:
    // 0x2f18ac: 0x40f809  jalr        $v0
label_2f18b0:
    if (ctx->pc == 0x2F18B0u) {
        ctx->pc = 0x2F18B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F18ACu;
        // 0x2f18b0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F18B4u;
        goto label_2f18b4;
    }
    ctx->pc = 0x2F18ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2F18B4u);
        ctx->pc = 0x2F18B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F18ACu;
        // 0x2f18b0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F18ACu, 0x2F18B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F18B4u;
label_2f18b4:
    // 0x2f18b4: 0x10000168  b           . + 4 + (0x168 << 2)
label_2f18b8:
    if (ctx->pc == 0x2F18B8u) {
        ctx->pc = 0x2F18B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F18B4u;
        // 0x2f18b8: 0x8e421a88  lw          $v0, 0x1A88($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 6792)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F18BCu;
        goto label_2f18bc;
    }
    ctx->pc = 0x2F18B4u;
    {
        const bool branch_taken_0x2f18b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F18B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F18B4u;
        // 0x2f18b8: 0x8e421a88  lw          $v0, 0x1A88($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 6792)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f18b4) {
            ctx->pc = 0x2F1E58u;
            goto label_2f1e58;
        }
    }
    ctx->pc = 0x2F18BCu;
label_2f18bc:
    // 0x2f18bc: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x2f18bcu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
label_2f18c0:
    // 0x2f18c0: 0x8e421a8c  lw          $v0, 0x1A8C($s2)
    ctx->pc = 0x2f18c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 6796)));
label_2f18c4:
    // 0x2f18c4: 0x14400165  bnez        $v0, . + 4 + (0x165 << 2)
label_2f18c8:
    if (ctx->pc == 0x2F18C8u) {
        ctx->pc = 0x2F18C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F18C4u;
        // 0x2f18c8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F18CCu;
        goto label_2f18cc;
    }
    ctx->pc = 0x2F18C4u;
    {
        const bool branch_taken_0x2f18c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F18C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F18C4u;
        // 0x2f18c8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f18c4) {
            ctx->pc = 0x2F1E5Cu;
            goto label_2f1e5c;
        }
    }
    ctx->pc = 0x2F18CCu;
label_2f18cc:
    // 0x2f18cc: 0xc0b614a  jal         func_2D8528
label_2f18d0:
    if (ctx->pc == 0x2F18D0u) {
        ctx->pc = 0x2F18D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F18CCu;
        // 0x2f18d0: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F18D4u;
        goto label_2f18d4;
    }
    ctx->pc = 0x2F18CCu;
    SET_GPR_U32(ctx, 31, 0x2F18D4u);
    ctx->pc = 0x2F18D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F18CCu;
    // 0x2f18d0: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x2F18CCu, 0x2F18D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F18D4u;
label_2f18d4:
    // 0x2f18d4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2f18d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2f18d8:
    // 0x2f18d8: 0x3c11002f  lui         $s1, 0x2F
    ctx->pc = 0x2f18d8u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)47 << 16));
label_2f18dc:
    // 0x2f18dc: 0x26312368  addiu       $s1, $s1, 0x2368
    ctx->pc = 0x2f18dcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 9064));
label_2f18e0:
    // 0x2f18e0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2f18e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2f18e4:
    // 0x2f18e4: 0xc0ca318  jal         func_328C60
label_2f18e8:
    if (ctx->pc == 0x2F18E8u) {
        ctx->pc = 0x2F18E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F18E4u;
        // 0x2f18e8: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F18ECu;
        goto label_2f18ec;
    }
    ctx->pc = 0x2F18E4u;
    SET_GPR_U32(ctx, 31, 0x2F18ECu);
    ctx->pc = 0x2F18E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F18E4u;
    // 0x2f18e8: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2F18E4u, 0x2F18ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F18ECu;
label_2f18ec:
    // 0x2f18ec: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2f18ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2f18f0:
    // 0x2f18f0: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x2f18f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_2f18f4:
    // 0x2f18f4: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x2f18f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_2f18f8:
    // 0x2f18f8: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x2f18f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_2f18fc:
    // 0x2f18fc: 0xc0c447a  jal         func_3111E8
label_2f1900:
    if (ctx->pc == 0x2F1900u) {
        ctx->pc = 0x2F1900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F18FCu;
        // 0x2f1900: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F1904u;
        goto label_2f1904;
    }
    ctx->pc = 0x2F18FCu;
    SET_GPR_U32(ctx, 31, 0x2F1904u);
    ctx->pc = 0x2F1900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F18FCu;
    // 0x2f1900: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x2F18FCu, 0x2F1904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F1904u;
label_2f1904:
    // 0x2f1904: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x2f1904u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_2f1908:
    // 0x2f1908: 0x2406feff  addiu       $a2, $zero, -0x101
    ctx->pc = 0x2f1908u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_2f190c:
    // 0x2f190c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2f190cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2f1910:
    // 0x2f1910: 0x2407fdff  addiu       $a3, $zero, -0x201
    ctx->pc = 0x2f1910u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_2f1914:
    // 0x2f1914: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x2f1914u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_2f1918:
    // 0x2f1918: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x2f1918u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_2f191c:
    // 0x2f191c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2f191cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_2f1920:
    // 0x2f1920: 0x24a56cb0  addiu       $a1, $a1, 0x6CB0
    ctx->pc = 0x2f1920u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27824));
label_2f1924:
    // 0x2f1924: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x2f1924u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_2f1928:
    // 0x2f1928: 0x3442c03f  ori         $v0, $v0, 0xC03F
    ctx->pc = 0x2f1928u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49215);
label_2f192c:
    // 0x2f192c: 0x671824  and         $v1, $v1, $a3
    ctx->pc = 0x2f192cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
label_2f1930:
    // 0x2f1930: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x2f1930u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_2f1934:
    // 0x2f1934: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x2f1934u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_2f1938:
    // 0x2f1938: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x2f1938u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_2f193c:
    // 0x2f193c: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x2f193cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_2f1940:
    // 0x2f1940: 0x34840040  ori         $a0, $a0, 0x40
    ctx->pc = 0x2f1940u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64);
label_2f1944:
    // 0x2f1944: 0xae501a8c  sw          $s0, 0x1A8C($s2)
    ctx->pc = 0x2f1944u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 6796), GPR_U32(ctx, 16));
label_2f1948:
    // 0x2f1948: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x2f1948u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_2f194c:
    // 0x2f194c: 0x84a40008  lh          $a0, 0x8($a1)
    ctx->pc = 0x2f194cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_2f1950:
    // 0x2f1950: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x2f1950u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_2f1954:
    // 0x2f1954: 0x40f809  jalr        $v0
label_2f1958:
    if (ctx->pc == 0x2F1958u) {
        ctx->pc = 0x2F1958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1954u;
        // 0x2f1958: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F195Cu;
        goto label_2f195c;
    }
    ctx->pc = 0x2F1954u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2F195Cu);
        ctx->pc = 0x2F1958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1954u;
        // 0x2f1958: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F1954u, 0x2F195Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F195Cu;
label_2f195c:
    // 0x2f195c: 0x1000013e  b           . + 4 + (0x13E << 2)
label_2f1960:
    if (ctx->pc == 0x2F1960u) {
        ctx->pc = 0x2F1960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F195Cu;
        // 0x2f1960: 0x8e421a8c  lw          $v0, 0x1A8C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 6796)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F1964u;
        goto label_2f1964;
    }
    ctx->pc = 0x2F195Cu;
    {
        const bool branch_taken_0x2f195c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F1960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F195Cu;
        // 0x2f1960: 0x8e421a8c  lw          $v0, 0x1A8C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 6796)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f195c) {
            ctx->pc = 0x2F1E58u;
            goto label_2f1e58;
        }
    }
    ctx->pc = 0x2F1964u;
label_2f1964:
    // 0x2f1964: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x2f1964u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
label_2f1968:
    // 0x2f1968: 0x8e421a90  lw          $v0, 0x1A90($s2)
    ctx->pc = 0x2f1968u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 6800)));
label_2f196c:
    // 0x2f196c: 0x1440013b  bnez        $v0, . + 4 + (0x13B << 2)
label_2f1970:
    if (ctx->pc == 0x2F1970u) {
        ctx->pc = 0x2F1970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F196Cu;
        // 0x2f1970: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F1974u;
        goto label_2f1974;
    }
    ctx->pc = 0x2F196Cu;
    {
        const bool branch_taken_0x2f196c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F1970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F196Cu;
        // 0x2f1970: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f196c) {
            ctx->pc = 0x2F1E5Cu;
            goto label_2f1e5c;
        }
    }
    ctx->pc = 0x2F1974u;
label_2f1974:
    // 0x2f1974: 0xc0b614a  jal         func_2D8528
label_2f1978:
    if (ctx->pc == 0x2F1978u) {
        ctx->pc = 0x2F1978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1974u;
        // 0x2f1978: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F197Cu;
        goto label_2f197c;
    }
    ctx->pc = 0x2F1974u;
    SET_GPR_U32(ctx, 31, 0x2F197Cu);
    ctx->pc = 0x2F1978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F1974u;
    // 0x2f1978: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x2F1974u, 0x2F197Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F197Cu;
label_2f197c:
    // 0x2f197c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2f197cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2f1980:
    // 0x2f1980: 0x3c11002f  lui         $s1, 0x2F
    ctx->pc = 0x2f1980u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)47 << 16));
label_2f1984:
    // 0x2f1984: 0x263124d0  addiu       $s1, $s1, 0x24D0
    ctx->pc = 0x2f1984u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 9424));
label_2f1988:
    // 0x2f1988: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2f1988u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2f198c:
    // 0x2f198c: 0xc0ca318  jal         func_328C60
label_2f1990:
    if (ctx->pc == 0x2F1990u) {
        ctx->pc = 0x2F1990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F198Cu;
        // 0x2f1990: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F1994u;
        goto label_2f1994;
    }
    ctx->pc = 0x2F198Cu;
    SET_GPR_U32(ctx, 31, 0x2F1994u);
    ctx->pc = 0x2F1990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F198Cu;
    // 0x2f1990: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2F198Cu, 0x2F1994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F1994u;
label_2f1994:
    // 0x2f1994: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2f1994u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2f1998:
    // 0x2f1998: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x2f1998u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_2f199c:
    // 0x2f199c: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x2f199cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_2f19a0:
    // 0x2f19a0: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x2f19a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_2f19a4:
    // 0x2f19a4: 0xc0c447a  jal         func_3111E8
label_2f19a8:
    if (ctx->pc == 0x2F19A8u) {
        ctx->pc = 0x2F19A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F19A4u;
        // 0x2f19a8: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F19ACu;
        goto label_2f19ac;
    }
    ctx->pc = 0x2F19A4u;
    SET_GPR_U32(ctx, 31, 0x2F19ACu);
    ctx->pc = 0x2F19A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F19A4u;
    // 0x2f19a8: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x2F19A4u, 0x2F19ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F19ACu;
label_2f19ac:
    // 0x2f19ac: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x2f19acu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_2f19b0:
    // 0x2f19b0: 0x2406feff  addiu       $a2, $zero, -0x101
    ctx->pc = 0x2f19b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_2f19b4:
    // 0x2f19b4: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2f19b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2f19b8:
    // 0x2f19b8: 0x2407fdff  addiu       $a3, $zero, -0x201
    ctx->pc = 0x2f19b8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_2f19bc:
    // 0x2f19bc: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x2f19bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_2f19c0:
    // 0x2f19c0: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x2f19c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_2f19c4:
    // 0x2f19c4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2f19c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_2f19c8:
    // 0x2f19c8: 0x24a56cb0  addiu       $a1, $a1, 0x6CB0
    ctx->pc = 0x2f19c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27824));
label_2f19cc:
    // 0x2f19cc: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x2f19ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_2f19d0:
    // 0x2f19d0: 0x3442c03f  ori         $v0, $v0, 0xC03F
    ctx->pc = 0x2f19d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49215);
label_2f19d4:
    // 0x2f19d4: 0x671824  and         $v1, $v1, $a3
    ctx->pc = 0x2f19d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
label_2f19d8:
    // 0x2f19d8: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x2f19d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_2f19dc:
    // 0x2f19dc: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x2f19dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_2f19e0:
    // 0x2f19e0: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x2f19e0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_2f19e4:
    // 0x2f19e4: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x2f19e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_2f19e8:
    // 0x2f19e8: 0x34840040  ori         $a0, $a0, 0x40
    ctx->pc = 0x2f19e8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64);
label_2f19ec:
    // 0x2f19ec: 0xae501a90  sw          $s0, 0x1A90($s2)
    ctx->pc = 0x2f19ecu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 6800), GPR_U32(ctx, 16));
label_2f19f0:
    // 0x2f19f0: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x2f19f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_2f19f4:
    // 0x2f19f4: 0x84a40008  lh          $a0, 0x8($a1)
    ctx->pc = 0x2f19f4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_2f19f8:
    // 0x2f19f8: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x2f19f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_2f19fc:
    // 0x2f19fc: 0x40f809  jalr        $v0
label_2f1a00:
    if (ctx->pc == 0x2F1A00u) {
        ctx->pc = 0x2F1A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F19FCu;
        // 0x2f1a00: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F1A04u;
        goto label_2f1a04;
    }
    ctx->pc = 0x2F19FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2F1A04u);
        ctx->pc = 0x2F1A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F19FCu;
        // 0x2f1a00: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F19FCu, 0x2F1A04u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F1A04u;
label_2f1a04:
    // 0x2f1a04: 0x10000114  b           . + 4 + (0x114 << 2)
label_2f1a08:
    if (ctx->pc == 0x2F1A08u) {
        ctx->pc = 0x2F1A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1A04u;
        // 0x2f1a08: 0x8e421a90  lw          $v0, 0x1A90($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 6800)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F1A0Cu;
        goto label_2f1a0c;
    }
    ctx->pc = 0x2F1A04u;
    {
        const bool branch_taken_0x2f1a04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F1A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1A04u;
        // 0x2f1a08: 0x8e421a90  lw          $v0, 0x1A90($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 6800)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f1a04) {
            ctx->pc = 0x2F1E58u;
            goto label_2f1e58;
        }
    }
    ctx->pc = 0x2F1A0Cu;
label_2f1a0c:
    // 0x2f1a0c: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x2f1a0cu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
label_2f1a10:
    // 0x2f1a10: 0x8e421a94  lw          $v0, 0x1A94($s2)
    ctx->pc = 0x2f1a10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 6804)));
label_2f1a14:
    // 0x2f1a14: 0x14400111  bnez        $v0, . + 4 + (0x111 << 2)
label_2f1a18:
    if (ctx->pc == 0x2F1A18u) {
        ctx->pc = 0x2F1A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1A14u;
        // 0x2f1a18: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F1A1Cu;
        goto label_2f1a1c;
    }
    ctx->pc = 0x2F1A14u;
    {
        const bool branch_taken_0x2f1a14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F1A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1A14u;
        // 0x2f1a18: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f1a14) {
            ctx->pc = 0x2F1E5Cu;
            goto label_2f1e5c;
        }
    }
    ctx->pc = 0x2F1A1Cu;
label_2f1a1c:
    // 0x2f1a1c: 0xc0b614a  jal         func_2D8528
label_2f1a20:
    if (ctx->pc == 0x2F1A20u) {
        ctx->pc = 0x2F1A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1A1Cu;
        // 0x2f1a20: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F1A24u;
        goto label_2f1a24;
    }
    ctx->pc = 0x2F1A1Cu;
    SET_GPR_U32(ctx, 31, 0x2F1A24u);
    ctx->pc = 0x2F1A20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F1A1Cu;
    // 0x2f1a20: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x2F1A1Cu, 0x2F1A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F1A24u;
label_2f1a24:
    // 0x2f1a24: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2f1a24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2f1a28:
    // 0x2f1a28: 0x3c11002f  lui         $s1, 0x2F
    ctx->pc = 0x2f1a28u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)47 << 16));
label_2f1a2c:
    // 0x2f1a2c: 0x26312578  addiu       $s1, $s1, 0x2578
    ctx->pc = 0x2f1a2cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 9592));
label_2f1a30:
    // 0x2f1a30: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2f1a30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2f1a34:
    // 0x2f1a34: 0xc0ca318  jal         func_328C60
label_2f1a38:
    if (ctx->pc == 0x2F1A38u) {
        ctx->pc = 0x2F1A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1A34u;
        // 0x2f1a38: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F1A3Cu;
        goto label_2f1a3c;
    }
    ctx->pc = 0x2F1A34u;
    SET_GPR_U32(ctx, 31, 0x2F1A3Cu);
    ctx->pc = 0x2F1A38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F1A34u;
    // 0x2f1a38: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2F1A34u, 0x2F1A3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F1A3Cu;
label_2f1a3c:
    // 0x2f1a3c: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2f1a3cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2f1a40:
    // 0x2f1a40: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x2f1a40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_2f1a44:
    // 0x2f1a44: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x2f1a44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_2f1a48:
    // 0x2f1a48: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x2f1a48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_2f1a4c:
    // 0x2f1a4c: 0xc0c447a  jal         func_3111E8
label_2f1a50:
    if (ctx->pc == 0x2F1A50u) {
        ctx->pc = 0x2F1A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1A4Cu;
        // 0x2f1a50: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F1A54u;
        goto label_2f1a54;
    }
    ctx->pc = 0x2F1A4Cu;
    SET_GPR_U32(ctx, 31, 0x2F1A54u);
    ctx->pc = 0x2F1A50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F1A4Cu;
    // 0x2f1a50: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x2F1A4Cu, 0x2F1A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F1A54u;
label_2f1a54:
    // 0x2f1a54: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x2f1a54u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_2f1a58:
    // 0x2f1a58: 0x2406feff  addiu       $a2, $zero, -0x101
    ctx->pc = 0x2f1a58u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_2f1a5c:
    // 0x2f1a5c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2f1a5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2f1a60:
    // 0x2f1a60: 0x2407fdff  addiu       $a3, $zero, -0x201
    ctx->pc = 0x2f1a60u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_2f1a64:
    // 0x2f1a64: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x2f1a64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_2f1a68:
    // 0x2f1a68: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x2f1a68u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_2f1a6c:
    // 0x2f1a6c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2f1a6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_2f1a70:
    // 0x2f1a70: 0x24a56cb0  addiu       $a1, $a1, 0x6CB0
    ctx->pc = 0x2f1a70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27824));
label_2f1a74:
    // 0x2f1a74: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x2f1a74u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_2f1a78:
    // 0x2f1a78: 0x3442c03f  ori         $v0, $v0, 0xC03F
    ctx->pc = 0x2f1a78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49215);
label_2f1a7c:
    // 0x2f1a7c: 0x671824  and         $v1, $v1, $a3
    ctx->pc = 0x2f1a7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
label_2f1a80:
    // 0x2f1a80: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x2f1a80u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_2f1a84:
    // 0x2f1a84: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x2f1a84u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_2f1a88:
    // 0x2f1a88: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x2f1a88u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_2f1a8c:
    // 0x2f1a8c: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x2f1a8cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_2f1a90:
    // 0x2f1a90: 0x34840040  ori         $a0, $a0, 0x40
    ctx->pc = 0x2f1a90u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64);
label_2f1a94:
    // 0x2f1a94: 0xae501a94  sw          $s0, 0x1A94($s2)
    ctx->pc = 0x2f1a94u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 6804), GPR_U32(ctx, 16));
label_2f1a98:
    // 0x2f1a98: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x2f1a98u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_2f1a9c:
    // 0x2f1a9c: 0x84a40008  lh          $a0, 0x8($a1)
    ctx->pc = 0x2f1a9cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_2f1aa0:
    // 0x2f1aa0: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x2f1aa0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_2f1aa4:
    // 0x2f1aa4: 0x40f809  jalr        $v0
label_2f1aa8:
    if (ctx->pc == 0x2F1AA8u) {
        ctx->pc = 0x2F1AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1AA4u;
        // 0x2f1aa8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F1AACu;
        goto label_2f1aac;
    }
    ctx->pc = 0x2F1AA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2F1AACu);
        ctx->pc = 0x2F1AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1AA4u;
        // 0x2f1aa8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F1AA4u, 0x2F1AACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F1AACu;
label_2f1aac:
    // 0x2f1aac: 0x100000ea  b           . + 4 + (0xEA << 2)
label_2f1ab0:
    if (ctx->pc == 0x2F1AB0u) {
        ctx->pc = 0x2F1AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1AACu;
        // 0x2f1ab0: 0x8e421a94  lw          $v0, 0x1A94($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 6804)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F1AB4u;
        goto label_2f1ab4;
    }
    ctx->pc = 0x2F1AACu;
    {
        const bool branch_taken_0x2f1aac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F1AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1AACu;
        // 0x2f1ab0: 0x8e421a94  lw          $v0, 0x1A94($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 6804)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f1aac) {
            ctx->pc = 0x2F1E58u;
            goto label_2f1e58;
        }
    }
    ctx->pc = 0x2F1AB4u;
label_2f1ab4:
    // 0x2f1ab4: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x2f1ab4u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
label_2f1ab8:
    // 0x2f1ab8: 0x8e421aa8  lw          $v0, 0x1AA8($s2)
    ctx->pc = 0x2f1ab8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 6824)));
label_2f1abc:
    // 0x2f1abc: 0x144000e7  bnez        $v0, . + 4 + (0xE7 << 2)
label_2f1ac0:
    if (ctx->pc == 0x2F1AC0u) {
        ctx->pc = 0x2F1AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1ABCu;
        // 0x2f1ac0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F1AC4u;
        goto label_2f1ac4;
    }
    ctx->pc = 0x2F1ABCu;
    {
        const bool branch_taken_0x2f1abc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F1AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1ABCu;
        // 0x2f1ac0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f1abc) {
            ctx->pc = 0x2F1E5Cu;
            goto label_2f1e5c;
        }
    }
    ctx->pc = 0x2F1AC4u;
label_2f1ac4:
    // 0x2f1ac4: 0xc0b614a  jal         func_2D8528
label_2f1ac8:
    if (ctx->pc == 0x2F1AC8u) {
        ctx->pc = 0x2F1AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1AC4u;
        // 0x2f1ac8: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F1ACCu;
        goto label_2f1acc;
    }
    ctx->pc = 0x2F1AC4u;
    SET_GPR_U32(ctx, 31, 0x2F1ACCu);
    ctx->pc = 0x2F1AC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F1AC4u;
    // 0x2f1ac8: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x2F1AC4u, 0x2F1ACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F1ACCu;
label_2f1acc:
    // 0x2f1acc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2f1accu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2f1ad0:
    // 0x2f1ad0: 0x3c11002f  lui         $s1, 0x2F
    ctx->pc = 0x2f1ad0u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)47 << 16));
label_2f1ad4:
    // 0x2f1ad4: 0x26312c38  addiu       $s1, $s1, 0x2C38
    ctx->pc = 0x2f1ad4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 11320));
label_2f1ad8:
    // 0x2f1ad8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2f1ad8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2f1adc:
    // 0x2f1adc: 0xc0ca318  jal         func_328C60
label_2f1ae0:
    if (ctx->pc == 0x2F1AE0u) {
        ctx->pc = 0x2F1AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1ADCu;
        // 0x2f1ae0: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F1AE4u;
        goto label_2f1ae4;
    }
    ctx->pc = 0x2F1ADCu;
    SET_GPR_U32(ctx, 31, 0x2F1AE4u);
    ctx->pc = 0x2F1AE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F1ADCu;
    // 0x2f1ae0: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2F1ADCu, 0x2F1AE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F1AE4u;
label_2f1ae4:
    // 0x2f1ae4: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2f1ae4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2f1ae8:
    // 0x2f1ae8: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x2f1ae8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_2f1aec:
    // 0x2f1aec: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x2f1aecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_2f1af0:
    // 0x2f1af0: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x2f1af0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_2f1af4:
    // 0x2f1af4: 0xc0c447a  jal         func_3111E8
label_2f1af8:
    if (ctx->pc == 0x2F1AF8u) {
        ctx->pc = 0x2F1AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1AF4u;
        // 0x2f1af8: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F1AFCu;
        goto label_2f1afc;
    }
    ctx->pc = 0x2F1AF4u;
    SET_GPR_U32(ctx, 31, 0x2F1AFCu);
    ctx->pc = 0x2F1AF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F1AF4u;
    // 0x2f1af8: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x2F1AF4u, 0x2F1AFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F1AFCu;
label_2f1afc:
    // 0x2f1afc: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x2f1afcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_2f1b00:
    // 0x2f1b00: 0x2406feff  addiu       $a2, $zero, -0x101
    ctx->pc = 0x2f1b00u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_2f1b04:
    // 0x2f1b04: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2f1b04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2f1b08:
    // 0x2f1b08: 0x2407fdff  addiu       $a3, $zero, -0x201
    ctx->pc = 0x2f1b08u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_2f1b0c:
    // 0x2f1b0c: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x2f1b0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_2f1b10:
    // 0x2f1b10: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x2f1b10u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_2f1b14:
    // 0x2f1b14: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2f1b14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_2f1b18:
    // 0x2f1b18: 0x24a56cb0  addiu       $a1, $a1, 0x6CB0
    ctx->pc = 0x2f1b18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27824));
label_2f1b1c:
    // 0x2f1b1c: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x2f1b1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_2f1b20:
    // 0x2f1b20: 0x3442c03f  ori         $v0, $v0, 0xC03F
    ctx->pc = 0x2f1b20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49215);
label_2f1b24:
    // 0x2f1b24: 0x671824  and         $v1, $v1, $a3
    ctx->pc = 0x2f1b24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
label_2f1b28:
    // 0x2f1b28: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x2f1b28u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_2f1b2c:
    // 0x2f1b2c: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x2f1b2cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_2f1b30:
    // 0x2f1b30: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x2f1b30u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_2f1b34:
    // 0x2f1b34: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x2f1b34u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_2f1b38:
    // 0x2f1b38: 0x34840040  ori         $a0, $a0, 0x40
    ctx->pc = 0x2f1b38u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64);
label_2f1b3c:
    // 0x2f1b3c: 0xae501aa8  sw          $s0, 0x1AA8($s2)
    ctx->pc = 0x2f1b3cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 6824), GPR_U32(ctx, 16));
label_2f1b40:
    // 0x2f1b40: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x2f1b40u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_2f1b44:
    // 0x2f1b44: 0x84a40008  lh          $a0, 0x8($a1)
    ctx->pc = 0x2f1b44u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_2f1b48:
    // 0x2f1b48: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x2f1b48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_2f1b4c:
    // 0x2f1b4c: 0x40f809  jalr        $v0
label_2f1b50:
    if (ctx->pc == 0x2F1B50u) {
        ctx->pc = 0x2F1B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1B4Cu;
        // 0x2f1b50: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F1B54u;
        goto label_2f1b54;
    }
    ctx->pc = 0x2F1B4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2F1B54u);
        ctx->pc = 0x2F1B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1B4Cu;
        // 0x2f1b50: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F1B4Cu, 0x2F1B54u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F1B54u;
label_2f1b54:
    // 0x2f1b54: 0x100000c0  b           . + 4 + (0xC0 << 2)
label_2f1b58:
    if (ctx->pc == 0x2F1B58u) {
        ctx->pc = 0x2F1B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1B54u;
        // 0x2f1b58: 0x8e421aa8  lw          $v0, 0x1AA8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 6824)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F1B5Cu;
        goto label_2f1b5c;
    }
    ctx->pc = 0x2F1B54u;
    {
        const bool branch_taken_0x2f1b54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F1B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1B54u;
        // 0x2f1b58: 0x8e421aa8  lw          $v0, 0x1AA8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 6824)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f1b54) {
            ctx->pc = 0x2F1E58u;
            goto label_2f1e58;
        }
    }
    ctx->pc = 0x2F1B5Cu;
label_2f1b5c:
    // 0x2f1b5c: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x2f1b5cu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
label_2f1b60:
    // 0x2f1b60: 0x8e421aa0  lw          $v0, 0x1AA0($s2)
    ctx->pc = 0x2f1b60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 6816)));
label_2f1b64:
    // 0x2f1b64: 0x144000bd  bnez        $v0, . + 4 + (0xBD << 2)
label_2f1b68:
    if (ctx->pc == 0x2F1B68u) {
        ctx->pc = 0x2F1B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1B64u;
        // 0x2f1b68: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F1B6Cu;
        goto label_2f1b6c;
    }
    ctx->pc = 0x2F1B64u;
    {
        const bool branch_taken_0x2f1b64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F1B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1B64u;
        // 0x2f1b68: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f1b64) {
            ctx->pc = 0x2F1E5Cu;
            goto label_2f1e5c;
        }
    }
    ctx->pc = 0x2F1B6Cu;
label_2f1b6c:
    // 0x2f1b6c: 0xc0b614a  jal         func_2D8528
label_2f1b70:
    if (ctx->pc == 0x2F1B70u) {
        ctx->pc = 0x2F1B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1B6Cu;
        // 0x2f1b70: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F1B74u;
        goto label_2f1b74;
    }
    ctx->pc = 0x2F1B6Cu;
    SET_GPR_U32(ctx, 31, 0x2F1B74u);
    ctx->pc = 0x2F1B70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F1B6Cu;
    // 0x2f1b70: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x2F1B6Cu, 0x2F1B74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F1B74u;
label_2f1b74:
    // 0x2f1b74: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2f1b74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2f1b78:
    // 0x2f1b78: 0x3c11002f  lui         $s1, 0x2F
    ctx->pc = 0x2f1b78u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)47 << 16));
label_2f1b7c:
    // 0x2f1b7c: 0x26312948  addiu       $s1, $s1, 0x2948
    ctx->pc = 0x2f1b7cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 10568));
label_2f1b80:
    // 0x2f1b80: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2f1b80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2f1b84:
    // 0x2f1b84: 0xc0ca318  jal         func_328C60
label_2f1b88:
    if (ctx->pc == 0x2F1B88u) {
        ctx->pc = 0x2F1B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1B84u;
        // 0x2f1b88: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F1B8Cu;
        goto label_2f1b8c;
    }
    ctx->pc = 0x2F1B84u;
    SET_GPR_U32(ctx, 31, 0x2F1B8Cu);
    ctx->pc = 0x2F1B88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F1B84u;
    // 0x2f1b88: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2F1B84u, 0x2F1B8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F1B8Cu;
label_2f1b8c:
    // 0x2f1b8c: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2f1b8cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2f1b90:
    // 0x2f1b90: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x2f1b90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_2f1b94:
    // 0x2f1b94: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x2f1b94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_2f1b98:
    // 0x2f1b98: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x2f1b98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_2f1b9c:
    // 0x2f1b9c: 0xc0c447a  jal         func_3111E8
label_2f1ba0:
    if (ctx->pc == 0x2F1BA0u) {
        ctx->pc = 0x2F1BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1B9Cu;
        // 0x2f1ba0: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F1BA4u;
        goto label_2f1ba4;
    }
    ctx->pc = 0x2F1B9Cu;
    SET_GPR_U32(ctx, 31, 0x2F1BA4u);
    ctx->pc = 0x2F1BA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F1B9Cu;
    // 0x2f1ba0: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x2F1B9Cu, 0x2F1BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F1BA4u;
label_2f1ba4:
    // 0x2f1ba4: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x2f1ba4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_2f1ba8:
    // 0x2f1ba8: 0x2406feff  addiu       $a2, $zero, -0x101
    ctx->pc = 0x2f1ba8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_2f1bac:
    // 0x2f1bac: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2f1bacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2f1bb0:
    // 0x2f1bb0: 0x2407fdff  addiu       $a3, $zero, -0x201
    ctx->pc = 0x2f1bb0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_2f1bb4:
    // 0x2f1bb4: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x2f1bb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_2f1bb8:
    // 0x2f1bb8: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x2f1bb8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_2f1bbc:
    // 0x2f1bbc: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2f1bbcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_2f1bc0:
    // 0x2f1bc0: 0x24a56cb0  addiu       $a1, $a1, 0x6CB0
    ctx->pc = 0x2f1bc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27824));
label_2f1bc4:
    // 0x2f1bc4: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x2f1bc4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_2f1bc8:
    // 0x2f1bc8: 0x3442c03f  ori         $v0, $v0, 0xC03F
    ctx->pc = 0x2f1bc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49215);
label_2f1bcc:
    // 0x2f1bcc: 0x671824  and         $v1, $v1, $a3
    ctx->pc = 0x2f1bccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
label_2f1bd0:
    // 0x2f1bd0: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x2f1bd0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_2f1bd4:
    // 0x2f1bd4: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x2f1bd4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_2f1bd8:
    // 0x2f1bd8: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x2f1bd8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_2f1bdc:
    // 0x2f1bdc: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x2f1bdcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_2f1be0:
    // 0x2f1be0: 0x34840040  ori         $a0, $a0, 0x40
    ctx->pc = 0x2f1be0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64);
label_2f1be4:
    // 0x2f1be4: 0xae501aa0  sw          $s0, 0x1AA0($s2)
    ctx->pc = 0x2f1be4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 6816), GPR_U32(ctx, 16));
label_2f1be8:
    // 0x2f1be8: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x2f1be8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_2f1bec:
    // 0x2f1bec: 0x84a40008  lh          $a0, 0x8($a1)
    ctx->pc = 0x2f1becu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_2f1bf0:
    // 0x2f1bf0: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x2f1bf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_2f1bf4:
    // 0x2f1bf4: 0x40f809  jalr        $v0
label_2f1bf8:
    if (ctx->pc == 0x2F1BF8u) {
        ctx->pc = 0x2F1BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1BF4u;
        // 0x2f1bf8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F1BFCu;
        goto label_2f1bfc;
    }
    ctx->pc = 0x2F1BF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2F1BFCu);
        ctx->pc = 0x2F1BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1BF4u;
        // 0x2f1bf8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F1BF4u, 0x2F1BFCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F1BFCu;
label_2f1bfc:
    // 0x2f1bfc: 0x10000096  b           . + 4 + (0x96 << 2)
label_2f1c00:
    if (ctx->pc == 0x2F1C00u) {
        ctx->pc = 0x2F1C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1BFCu;
        // 0x2f1c00: 0x8e421aa0  lw          $v0, 0x1AA0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 6816)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F1C04u;
        goto label_2f1c04;
    }
    ctx->pc = 0x2F1BFCu;
    {
        const bool branch_taken_0x2f1bfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F1C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1BFCu;
        // 0x2f1c00: 0x8e421aa0  lw          $v0, 0x1AA0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 6816)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f1bfc) {
            ctx->pc = 0x2F1E58u;
            goto label_2f1e58;
        }
    }
    ctx->pc = 0x2F1C04u;
label_2f1c04:
    // 0x2f1c04: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x2f1c04u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
label_2f1c08:
    // 0x2f1c08: 0x8e421aac  lw          $v0, 0x1AAC($s2)
    ctx->pc = 0x2f1c08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 6828)));
label_2f1c0c:
    // 0x2f1c0c: 0x14400093  bnez        $v0, . + 4 + (0x93 << 2)
label_2f1c10:
    if (ctx->pc == 0x2F1C10u) {
        ctx->pc = 0x2F1C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1C0Cu;
        // 0x2f1c10: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F1C14u;
        goto label_2f1c14;
    }
    ctx->pc = 0x2F1C0Cu;
    {
        const bool branch_taken_0x2f1c0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F1C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1C0Cu;
        // 0x2f1c10: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f1c0c) {
            ctx->pc = 0x2F1E5Cu;
            goto label_2f1e5c;
        }
    }
    ctx->pc = 0x2F1C14u;
label_2f1c14:
    // 0x2f1c14: 0xc0b614a  jal         func_2D8528
label_2f1c18:
    if (ctx->pc == 0x2F1C18u) {
        ctx->pc = 0x2F1C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1C14u;
        // 0x2f1c18: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F1C1Cu;
        goto label_2f1c1c;
    }
    ctx->pc = 0x2F1C14u;
    SET_GPR_U32(ctx, 31, 0x2F1C1Cu);
    ctx->pc = 0x2F1C18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F1C14u;
    // 0x2f1c18: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x2F1C14u, 0x2F1C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F1C1Cu;
label_2f1c1c:
    // 0x2f1c1c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2f1c1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2f1c20:
    // 0x2f1c20: 0x3c11002f  lui         $s1, 0x2F
    ctx->pc = 0x2f1c20u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)47 << 16));
label_2f1c24:
    // 0x2f1c24: 0x26312cf0  addiu       $s1, $s1, 0x2CF0
    ctx->pc = 0x2f1c24u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 11504));
label_2f1c28:
    // 0x2f1c28: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2f1c28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2f1c2c:
    // 0x2f1c2c: 0xc0ca318  jal         func_328C60
label_2f1c30:
    if (ctx->pc == 0x2F1C30u) {
        ctx->pc = 0x2F1C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1C2Cu;
        // 0x2f1c30: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F1C34u;
        goto label_2f1c34;
    }
    ctx->pc = 0x2F1C2Cu;
    SET_GPR_U32(ctx, 31, 0x2F1C34u);
    ctx->pc = 0x2F1C30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F1C2Cu;
    // 0x2f1c30: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2F1C2Cu, 0x2F1C34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F1C34u;
label_2f1c34:
    // 0x2f1c34: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2f1c34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2f1c38:
    // 0x2f1c38: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x2f1c38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_2f1c3c:
    // 0x2f1c3c: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x2f1c3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_2f1c40:
    // 0x2f1c40: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x2f1c40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_2f1c44:
    // 0x2f1c44: 0xc0c447a  jal         func_3111E8
label_2f1c48:
    if (ctx->pc == 0x2F1C48u) {
        ctx->pc = 0x2F1C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1C44u;
        // 0x2f1c48: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F1C4Cu;
        goto label_2f1c4c;
    }
    ctx->pc = 0x2F1C44u;
    SET_GPR_U32(ctx, 31, 0x2F1C4Cu);
    ctx->pc = 0x2F1C48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F1C44u;
    // 0x2f1c48: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x2F1C44u, 0x2F1C4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F1C4Cu;
label_2f1c4c:
    // 0x2f1c4c: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x2f1c4cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_2f1c50:
    // 0x2f1c50: 0x2406feff  addiu       $a2, $zero, -0x101
    ctx->pc = 0x2f1c50u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_2f1c54:
    // 0x2f1c54: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2f1c54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2f1c58:
    // 0x2f1c58: 0x2407fdff  addiu       $a3, $zero, -0x201
    ctx->pc = 0x2f1c58u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_2f1c5c:
    // 0x2f1c5c: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x2f1c5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_2f1c60:
    // 0x2f1c60: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x2f1c60u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_2f1c64:
    // 0x2f1c64: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2f1c64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_2f1c68:
    // 0x2f1c68: 0x24a56cb0  addiu       $a1, $a1, 0x6CB0
    ctx->pc = 0x2f1c68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27824));
label_2f1c6c:
    // 0x2f1c6c: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x2f1c6cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_2f1c70:
    // 0x2f1c70: 0x3442c03f  ori         $v0, $v0, 0xC03F
    ctx->pc = 0x2f1c70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49215);
label_2f1c74:
    // 0x2f1c74: 0x671824  and         $v1, $v1, $a3
    ctx->pc = 0x2f1c74u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
label_2f1c78:
    // 0x2f1c78: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x2f1c78u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_2f1c7c:
    // 0x2f1c7c: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x2f1c7cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_2f1c80:
    // 0x2f1c80: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x2f1c80u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_2f1c84:
    // 0x2f1c84: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x2f1c84u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_2f1c88:
    // 0x2f1c88: 0x34840040  ori         $a0, $a0, 0x40
    ctx->pc = 0x2f1c88u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64);
label_2f1c8c:
    // 0x2f1c8c: 0xae501aac  sw          $s0, 0x1AAC($s2)
    ctx->pc = 0x2f1c8cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 6828), GPR_U32(ctx, 16));
label_2f1c90:
    // 0x2f1c90: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x2f1c90u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_2f1c94:
    // 0x2f1c94: 0x84a40008  lh          $a0, 0x8($a1)
    ctx->pc = 0x2f1c94u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_2f1c98:
    // 0x2f1c98: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x2f1c98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_2f1c9c:
    // 0x2f1c9c: 0x40f809  jalr        $v0
label_2f1ca0:
    if (ctx->pc == 0x2F1CA0u) {
        ctx->pc = 0x2F1CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1C9Cu;
        // 0x2f1ca0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F1CA4u;
        goto label_2f1ca4;
    }
    ctx->pc = 0x2F1C9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2F1CA4u);
        ctx->pc = 0x2F1CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1C9Cu;
        // 0x2f1ca0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F1C9Cu, 0x2F1CA4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F1CA4u;
label_2f1ca4:
    // 0x2f1ca4: 0x1000006c  b           . + 4 + (0x6C << 2)
label_2f1ca8:
    if (ctx->pc == 0x2F1CA8u) {
        ctx->pc = 0x2F1CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1CA4u;
        // 0x2f1ca8: 0x8e421aac  lw          $v0, 0x1AAC($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 6828)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F1CACu;
        goto label_2f1cac;
    }
    ctx->pc = 0x2F1CA4u;
    {
        const bool branch_taken_0x2f1ca4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F1CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1CA4u;
        // 0x2f1ca8: 0x8e421aac  lw          $v0, 0x1AAC($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 6828)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f1ca4) {
            ctx->pc = 0x2F1E58u;
            goto label_2f1e58;
        }
    }
    ctx->pc = 0x2F1CACu;
label_2f1cac:
    // 0x2f1cac: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x2f1cacu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
label_2f1cb0:
    // 0x2f1cb0: 0x8e421ab0  lw          $v0, 0x1AB0($s2)
    ctx->pc = 0x2f1cb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 6832)));
label_2f1cb4:
    // 0x2f1cb4: 0x14400069  bnez        $v0, . + 4 + (0x69 << 2)
label_2f1cb8:
    if (ctx->pc == 0x2F1CB8u) {
        ctx->pc = 0x2F1CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1CB4u;
        // 0x2f1cb8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F1CBCu;
        goto label_2f1cbc;
    }
    ctx->pc = 0x2F1CB4u;
    {
        const bool branch_taken_0x2f1cb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F1CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1CB4u;
        // 0x2f1cb8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f1cb4) {
            ctx->pc = 0x2F1E5Cu;
            goto label_2f1e5c;
        }
    }
    ctx->pc = 0x2F1CBCu;
label_2f1cbc:
    // 0x2f1cbc: 0xc0b614a  jal         func_2D8528
label_2f1cc0:
    if (ctx->pc == 0x2F1CC0u) {
        ctx->pc = 0x2F1CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1CBCu;
        // 0x2f1cc0: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F1CC4u;
        goto label_2f1cc4;
    }
    ctx->pc = 0x2F1CBCu;
    SET_GPR_U32(ctx, 31, 0x2F1CC4u);
    ctx->pc = 0x2F1CC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F1CBCu;
    // 0x2f1cc0: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x2F1CBCu, 0x2F1CC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F1CC4u;
label_2f1cc4:
    // 0x2f1cc4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2f1cc4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2f1cc8:
    // 0x2f1cc8: 0x3c11002f  lui         $s1, 0x2F
    ctx->pc = 0x2f1cc8u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)47 << 16));
label_2f1ccc:
    // 0x2f1ccc: 0x26312f50  addiu       $s1, $s1, 0x2F50
    ctx->pc = 0x2f1cccu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 12112));
label_2f1cd0:
    // 0x2f1cd0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2f1cd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2f1cd4:
    // 0x2f1cd4: 0xc0ca318  jal         func_328C60
label_2f1cd8:
    if (ctx->pc == 0x2F1CD8u) {
        ctx->pc = 0x2F1CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1CD4u;
        // 0x2f1cd8: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F1CDCu;
        goto label_2f1cdc;
    }
    ctx->pc = 0x2F1CD4u;
    SET_GPR_U32(ctx, 31, 0x2F1CDCu);
    ctx->pc = 0x2F1CD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F1CD4u;
    // 0x2f1cd8: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2F1CD4u, 0x2F1CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F1CDCu;
label_2f1cdc:
    // 0x2f1cdc: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2f1cdcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2f1ce0:
    // 0x2f1ce0: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x2f1ce0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_2f1ce4:
    // 0x2f1ce4: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x2f1ce4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_2f1ce8:
    // 0x2f1ce8: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x2f1ce8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_2f1cec:
    // 0x2f1cec: 0xc0c447a  jal         func_3111E8
label_2f1cf0:
    if (ctx->pc == 0x2F1CF0u) {
        ctx->pc = 0x2F1CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1CECu;
        // 0x2f1cf0: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F1CF4u;
        goto label_2f1cf4;
    }
    ctx->pc = 0x2F1CECu;
    SET_GPR_U32(ctx, 31, 0x2F1CF4u);
    ctx->pc = 0x2F1CF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F1CECu;
    // 0x2f1cf0: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x2F1CECu, 0x2F1CF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F1CF4u;
label_2f1cf4:
    // 0x2f1cf4: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x2f1cf4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_2f1cf8:
    // 0x2f1cf8: 0x2406feff  addiu       $a2, $zero, -0x101
    ctx->pc = 0x2f1cf8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_2f1cfc:
    // 0x2f1cfc: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2f1cfcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2f1d00:
    // 0x2f1d00: 0x2407fdff  addiu       $a3, $zero, -0x201
    ctx->pc = 0x2f1d00u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_2f1d04:
    // 0x2f1d04: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x2f1d04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_2f1d08:
    // 0x2f1d08: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x2f1d08u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_2f1d0c:
    // 0x2f1d0c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2f1d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_2f1d10:
    // 0x2f1d10: 0x24a56cb0  addiu       $a1, $a1, 0x6CB0
    ctx->pc = 0x2f1d10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27824));
label_2f1d14:
    // 0x2f1d14: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x2f1d14u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_2f1d18:
    // 0x2f1d18: 0x3442c03f  ori         $v0, $v0, 0xC03F
    ctx->pc = 0x2f1d18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49215);
label_2f1d1c:
    // 0x2f1d1c: 0x671824  and         $v1, $v1, $a3
    ctx->pc = 0x2f1d1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
label_2f1d20:
    // 0x2f1d20: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x2f1d20u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_2f1d24:
    // 0x2f1d24: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x2f1d24u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_2f1d28:
    // 0x2f1d28: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x2f1d28u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_2f1d2c:
    // 0x2f1d2c: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x2f1d2cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_2f1d30:
    // 0x2f1d30: 0x34840040  ori         $a0, $a0, 0x40
    ctx->pc = 0x2f1d30u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64);
label_2f1d34:
    // 0x2f1d34: 0xae501ab0  sw          $s0, 0x1AB0($s2)
    ctx->pc = 0x2f1d34u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 6832), GPR_U32(ctx, 16));
label_2f1d38:
    // 0x2f1d38: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x2f1d38u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_2f1d3c:
    // 0x2f1d3c: 0x84a40008  lh          $a0, 0x8($a1)
    ctx->pc = 0x2f1d3cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_2f1d40:
    // 0x2f1d40: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x2f1d40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_2f1d44:
    // 0x2f1d44: 0x40f809  jalr        $v0
label_2f1d48:
    if (ctx->pc == 0x2F1D48u) {
        ctx->pc = 0x2F1D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1D44u;
        // 0x2f1d48: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F1D4Cu;
        goto label_2f1d4c;
    }
    ctx->pc = 0x2F1D44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2F1D4Cu);
        ctx->pc = 0x2F1D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1D44u;
        // 0x2f1d48: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F1D44u, 0x2F1D4Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F1D4Cu;
label_2f1d4c:
    // 0x2f1d4c: 0x10000042  b           . + 4 + (0x42 << 2)
label_2f1d50:
    if (ctx->pc == 0x2F1D50u) {
        ctx->pc = 0x2F1D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1D4Cu;
        // 0x2f1d50: 0x8e421ab0  lw          $v0, 0x1AB0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 6832)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F1D54u;
        goto label_2f1d54;
    }
    ctx->pc = 0x2F1D4Cu;
    {
        const bool branch_taken_0x2f1d4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F1D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1D4Cu;
        // 0x2f1d50: 0x8e421ab0  lw          $v0, 0x1AB0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 6832)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f1d4c) {
            ctx->pc = 0x2F1E58u;
            goto label_2f1e58;
        }
    }
    ctx->pc = 0x2F1D54u;
label_2f1d54:
    // 0x2f1d54: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x2f1d54u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
label_2f1d58:
    // 0x2f1d58: 0x8e421aa4  lw          $v0, 0x1AA4($s2)
    ctx->pc = 0x2f1d58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 6820)));
label_2f1d5c:
    // 0x2f1d5c: 0x1440003f  bnez        $v0, . + 4 + (0x3F << 2)
label_2f1d60:
    if (ctx->pc == 0x2F1D60u) {
        ctx->pc = 0x2F1D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1D5Cu;
        // 0x2f1d60: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F1D64u;
        goto label_2f1d64;
    }
    ctx->pc = 0x2F1D5Cu;
    {
        const bool branch_taken_0x2f1d5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F1D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1D5Cu;
        // 0x2f1d60: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f1d5c) {
            ctx->pc = 0x2F1E5Cu;
            goto label_2f1e5c;
        }
    }
    ctx->pc = 0x2F1D64u;
label_2f1d64:
    // 0x2f1d64: 0xc0b614a  jal         func_2D8528
label_2f1d68:
    if (ctx->pc == 0x2F1D68u) {
        ctx->pc = 0x2F1D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1D64u;
        // 0x2f1d68: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F1D6Cu;
        goto label_2f1d6c;
    }
    ctx->pc = 0x2F1D64u;
    SET_GPR_U32(ctx, 31, 0x2F1D6Cu);
    ctx->pc = 0x2F1D68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F1D64u;
    // 0x2f1d68: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x2F1D64u, 0x2F1D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F1D6Cu;
label_2f1d6c:
    // 0x2f1d6c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2f1d6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2f1d70:
    // 0x2f1d70: 0x3c11002f  lui         $s1, 0x2F
    ctx->pc = 0x2f1d70u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)47 << 16));
label_2f1d74:
    // 0x2f1d74: 0x26312b58  addiu       $s1, $s1, 0x2B58
    ctx->pc = 0x2f1d74u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 11096));
label_2f1d78:
    // 0x2f1d78: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2f1d78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2f1d7c:
    // 0x2f1d7c: 0xc0ca318  jal         func_328C60
label_2f1d80:
    if (ctx->pc == 0x2F1D80u) {
        ctx->pc = 0x2F1D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1D7Cu;
        // 0x2f1d80: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F1D84u;
        goto label_2f1d84;
    }
    ctx->pc = 0x2F1D7Cu;
    SET_GPR_U32(ctx, 31, 0x2F1D84u);
    ctx->pc = 0x2F1D80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F1D7Cu;
    // 0x2f1d80: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2F1D7Cu, 0x2F1D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F1D84u;
label_2f1d84:
    // 0x2f1d84: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2f1d84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2f1d88:
    // 0x2f1d88: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x2f1d88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_2f1d8c:
    // 0x2f1d8c: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x2f1d8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_2f1d90:
    // 0x2f1d90: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x2f1d90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_2f1d94:
    // 0x2f1d94: 0xc0c447a  jal         func_3111E8
label_2f1d98:
    if (ctx->pc == 0x2F1D98u) {
        ctx->pc = 0x2F1D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1D94u;
        // 0x2f1d98: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F1D9Cu;
        goto label_2f1d9c;
    }
    ctx->pc = 0x2F1D94u;
    SET_GPR_U32(ctx, 31, 0x2F1D9Cu);
    ctx->pc = 0x2F1D98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F1D94u;
    // 0x2f1d98: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x2F1D94u, 0x2F1D9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F1D9Cu;
label_2f1d9c:
    // 0x2f1d9c: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x2f1d9cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_2f1da0:
    // 0x2f1da0: 0x2406feff  addiu       $a2, $zero, -0x101
    ctx->pc = 0x2f1da0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_2f1da4:
    // 0x2f1da4: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2f1da4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2f1da8:
    // 0x2f1da8: 0x2407fdff  addiu       $a3, $zero, -0x201
    ctx->pc = 0x2f1da8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_2f1dac:
    // 0x2f1dac: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x2f1dacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_2f1db0:
    // 0x2f1db0: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x2f1db0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_2f1db4:
    // 0x2f1db4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2f1db4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_2f1db8:
    // 0x2f1db8: 0x24a56cb0  addiu       $a1, $a1, 0x6CB0
    ctx->pc = 0x2f1db8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27824));
label_2f1dbc:
    // 0x2f1dbc: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x2f1dbcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_2f1dc0:
    // 0x2f1dc0: 0x3442c03f  ori         $v0, $v0, 0xC03F
    ctx->pc = 0x2f1dc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49215);
label_2f1dc4:
    // 0x2f1dc4: 0x671824  and         $v1, $v1, $a3
    ctx->pc = 0x2f1dc4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
label_2f1dc8:
    // 0x2f1dc8: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x2f1dc8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_2f1dcc:
    // 0x2f1dcc: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x2f1dccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_2f1dd0:
    // 0x2f1dd0: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x2f1dd0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_2f1dd4:
    // 0x2f1dd4: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x2f1dd4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_2f1dd8:
    // 0x2f1dd8: 0x34840040  ori         $a0, $a0, 0x40
    ctx->pc = 0x2f1dd8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64);
label_2f1ddc:
    // 0x2f1ddc: 0xae501aa4  sw          $s0, 0x1AA4($s2)
    ctx->pc = 0x2f1ddcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 6820), GPR_U32(ctx, 16));
label_2f1de0:
    // 0x2f1de0: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x2f1de0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_2f1de4:
    // 0x2f1de4: 0x84a40008  lh          $a0, 0x8($a1)
    ctx->pc = 0x2f1de4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_2f1de8:
    // 0x2f1de8: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x2f1de8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_2f1dec:
    // 0x2f1dec: 0x40f809  jalr        $v0
label_2f1df0:
    if (ctx->pc == 0x2F1DF0u) {
        ctx->pc = 0x2F1DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1DECu;
        // 0x2f1df0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F1DF4u;
        goto label_2f1df4;
    }
    ctx->pc = 0x2F1DECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2F1DF4u);
        ctx->pc = 0x2F1DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1DECu;
        // 0x2f1df0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F1DECu, 0x2F1DF4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F1DF4u;
label_2f1df4:
    // 0x2f1df4: 0x10000018  b           . + 4 + (0x18 << 2)
label_2f1df8:
    if (ctx->pc == 0x2F1DF8u) {
        ctx->pc = 0x2F1DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1DF4u;
        // 0x2f1df8: 0x8e421aa4  lw          $v0, 0x1AA4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 6820)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F1DFCu;
        goto label_2f1dfc;
    }
    ctx->pc = 0x2F1DF4u;
    {
        const bool branch_taken_0x2f1df4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F1DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1DF4u;
        // 0x2f1df8: 0x8e421aa4  lw          $v0, 0x1AA4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 6820)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f1df4) {
            ctx->pc = 0x2F1E58u;
            goto label_2f1e58;
        }
    }
    ctx->pc = 0x2F1DFCu;
label_2f1dfc:
    // 0x2f1dfc: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2f1dfcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2f1e00:
    // 0x2f1e00: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2f1e00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2f1e04:
    // 0x2f1e04: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x2f1e04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_2f1e08:
    // 0x2f1e08: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x2f1e08u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_2f1e0c:
    // 0x2f1e0c: 0xc0cae88  jal         func_32BA20
label_2f1e10:
    if (ctx->pc == 0x2F1E10u) {
        ctx->pc = 0x2F1E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1E0Cu;
        // 0x2f1e10: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F1E14u;
        goto label_2f1e14;
    }
    ctx->pc = 0x2F1E0Cu;
    SET_GPR_U32(ctx, 31, 0x2F1E14u);
    ctx->pc = 0x2F1E10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F1E0Cu;
    // 0x2f1e10: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32BA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32BA20u, 0x2F1E0Cu, 0x2F1E14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F1E14u;
label_2f1e14:
    // 0x2f1e14: 0x2283c  dsll32      $a1, $v0, 0
    ctx->pc = 0x2f1e14u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 0));
label_2f1e18:
    // 0x2f1e18: 0x5283f  dsra32      $a1, $a1, 0
    ctx->pc = 0x2f1e18u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 0));
label_2f1e1c:
    // 0x2f1e1c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2f1e1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2f1e20:
    // 0x2f1e20: 0x94440002  lhu         $a0, 0x2($v0)
    ctx->pc = 0x2f1e20u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
label_2f1e24:
    // 0x2f1e24: 0x18800009  blez        $a0, . + 4 + (0x9 << 2)
label_2f1e28:
    if (ctx->pc == 0x2F1E28u) {
        ctx->pc = 0x2F1E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1E24u;
        // 0x2f1e28: 0x24420008  addiu       $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F1E2Cu;
        goto label_2f1e2c;
    }
    ctx->pc = 0x2F1E24u;
    {
        const bool branch_taken_0x2f1e24 = (GPR_S32(ctx, 4) <= 0);
        ctx->pc = 0x2F1E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1E24u;
        // 0x2f1e28: 0x24420008  addiu       $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f1e24) {
            ctx->pc = 0x2F1E4Cu;
            goto label_2f1e4c;
        }
    }
    ctx->pc = 0x2F1E2Cu;
label_2f1e2c:
    // 0x2f1e2c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x2f1e2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2f1e30:
    // 0x2f1e30: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2f1e30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2f1e34:
    // 0x2f1e34: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
label_2f1e38:
    if (ctx->pc == 0x2F1E38u) {
        ctx->pc = 0x2F1E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1E34u;
        // 0x2f1e38: 0x26440008  addiu       $a0, $s2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F1E3Cu;
        goto label_2f1e3c;
    }
    ctx->pc = 0x2F1E34u;
    {
        const bool branch_taken_0x2f1e34 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2F1E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1E34u;
        // 0x2f1e38: 0x26440008  addiu       $a0, $s2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f1e34) {
            ctx->pc = 0x2F1E50u;
            goto label_2f1e50;
        }
    }
    ctx->pc = 0x2F1E3Cu;
label_2f1e3c:
    // 0x2f1e3c: 0xc0bc4f4  jal         func_2F13D0
label_2f1e40:
    if (ctx->pc == 0x2F1E40u) {
        ctx->pc = 0x2F1E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1E3Cu;
        // 0x2f1e40: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F1E44u;
        goto label_2f1e44;
    }
    ctx->pc = 0x2F1E3Cu;
    SET_GPR_U32(ctx, 31, 0x2F1E44u);
    ctx->pc = 0x2F1E40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F1E3Cu;
    // 0x2f1e40: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F13D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F13D0u, 0x2F1E3Cu, 0x2F1E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F1E44u;
label_2f1e44:
    // 0x2f1e44: 0x10000005  b           . + 4 + (0x5 << 2)
label_2f1e48:
    if (ctx->pc == 0x2F1E48u) {
        ctx->pc = 0x2F1E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1E44u;
        // 0x2f1e48: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F1E4Cu;
        goto label_2f1e4c;
    }
    ctx->pc = 0x2F1E44u;
    {
        const bool branch_taken_0x2f1e44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F1E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1E44u;
        // 0x2f1e48: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f1e44) {
            ctx->pc = 0x2F1E5Cu;
            goto label_2f1e5c;
        }
    }
    ctx->pc = 0x2F1E4Cu;
label_2f1e4c:
    // 0x2f1e4c: 0x26440008  addiu       $a0, $s2, 0x8
    ctx->pc = 0x2f1e4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
label_2f1e50:
    // 0x2f1e50: 0xc0c45ce  jal         func_311738
label_2f1e54:
    if (ctx->pc == 0x2F1E54u) {
        ctx->pc = 0x2F1E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1E50u;
        // 0x2f1e54: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F1E58u;
        goto label_2f1e58;
    }
    ctx->pc = 0x2F1E50u;
    SET_GPR_U32(ctx, 31, 0x2F1E58u);
    ctx->pc = 0x2F1E54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F1E50u;
    // 0x2f1e54: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311738u, 0x2F1E50u, 0x2F1E58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F1E58u;
label_2f1e58:
    // 0x2f1e58: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2f1e58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2f1e5c:
    // 0x2f1e5c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2f1e5cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2f1e60:
    // 0x2f1e60: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2f1e60u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2f1e64:
    // 0x2f1e64: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2f1e64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2f1e68:
    // 0x2f1e68: 0x3e00008  jr          $ra
label_2f1e6c:
    if (ctx->pc == 0x2F1E6Cu) {
        ctx->pc = 0x2F1E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1E68u;
        // 0x2f1e6c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F1E70u;
        goto label_fallthrough_0x2f1e68;
    }
    ctx->pc = 0x2F1E68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F1E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1E68u;
        // 0x2f1e6c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F1E68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2f1e68:
    ctx->pc = 0x2F1E70u;
}
