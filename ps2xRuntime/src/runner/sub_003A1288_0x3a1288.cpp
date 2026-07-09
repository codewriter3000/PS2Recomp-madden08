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

// Function: sub_003A1288
// Address: 0x3a1288 - 0x3a1cc0
void sub_003A1288_0x3a1288(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003A1288_0x3a1288");
#endif

    switch (ctx->pc) {
        case 0x3a1288u: goto label_3a1288;
        case 0x3a128cu: goto label_3a128c;
        case 0x3a1290u: goto label_3a1290;
        case 0x3a1294u: goto label_3a1294;
        case 0x3a1298u: goto label_3a1298;
        case 0x3a129cu: goto label_3a129c;
        case 0x3a12a0u: goto label_3a12a0;
        case 0x3a12a4u: goto label_3a12a4;
        case 0x3a12a8u: goto label_3a12a8;
        case 0x3a12acu: goto label_3a12ac;
        case 0x3a12b0u: goto label_3a12b0;
        case 0x3a12b4u: goto label_3a12b4;
        case 0x3a12b8u: goto label_3a12b8;
        case 0x3a12bcu: goto label_3a12bc;
        case 0x3a12c0u: goto label_3a12c0;
        case 0x3a12c4u: goto label_3a12c4;
        case 0x3a12c8u: goto label_3a12c8;
        case 0x3a12ccu: goto label_3a12cc;
        case 0x3a12d0u: goto label_3a12d0;
        case 0x3a12d4u: goto label_3a12d4;
        case 0x3a12d8u: goto label_3a12d8;
        case 0x3a12dcu: goto label_3a12dc;
        case 0x3a12e0u: goto label_3a12e0;
        case 0x3a12e4u: goto label_3a12e4;
        case 0x3a12e8u: goto label_3a12e8;
        case 0x3a12ecu: goto label_3a12ec;
        case 0x3a12f0u: goto label_3a12f0;
        case 0x3a12f4u: goto label_3a12f4;
        case 0x3a12f8u: goto label_3a12f8;
        case 0x3a12fcu: goto label_3a12fc;
        case 0x3a1300u: goto label_3a1300;
        case 0x3a1304u: goto label_3a1304;
        case 0x3a1308u: goto label_3a1308;
        case 0x3a130cu: goto label_3a130c;
        case 0x3a1310u: goto label_3a1310;
        case 0x3a1314u: goto label_3a1314;
        case 0x3a1318u: goto label_3a1318;
        case 0x3a131cu: goto label_3a131c;
        case 0x3a1320u: goto label_3a1320;
        case 0x3a1324u: goto label_3a1324;
        case 0x3a1328u: goto label_3a1328;
        case 0x3a132cu: goto label_3a132c;
        case 0x3a1330u: goto label_3a1330;
        case 0x3a1334u: goto label_3a1334;
        case 0x3a1338u: goto label_3a1338;
        case 0x3a133cu: goto label_3a133c;
        case 0x3a1340u: goto label_3a1340;
        case 0x3a1344u: goto label_3a1344;
        case 0x3a1348u: goto label_3a1348;
        case 0x3a134cu: goto label_3a134c;
        case 0x3a1350u: goto label_3a1350;
        case 0x3a1354u: goto label_3a1354;
        case 0x3a1358u: goto label_3a1358;
        case 0x3a135cu: goto label_3a135c;
        case 0x3a1360u: goto label_3a1360;
        case 0x3a1364u: goto label_3a1364;
        case 0x3a1368u: goto label_3a1368;
        case 0x3a136cu: goto label_3a136c;
        case 0x3a1370u: goto label_3a1370;
        case 0x3a1374u: goto label_3a1374;
        case 0x3a1378u: goto label_3a1378;
        case 0x3a137cu: goto label_3a137c;
        case 0x3a1380u: goto label_3a1380;
        case 0x3a1384u: goto label_3a1384;
        case 0x3a1388u: goto label_3a1388;
        case 0x3a138cu: goto label_3a138c;
        case 0x3a1390u: goto label_3a1390;
        case 0x3a1394u: goto label_3a1394;
        case 0x3a1398u: goto label_3a1398;
        case 0x3a139cu: goto label_3a139c;
        case 0x3a13a0u: goto label_3a13a0;
        case 0x3a13a4u: goto label_3a13a4;
        case 0x3a13a8u: goto label_3a13a8;
        case 0x3a13acu: goto label_3a13ac;
        case 0x3a13b0u: goto label_3a13b0;
        case 0x3a13b4u: goto label_3a13b4;
        case 0x3a13b8u: goto label_3a13b8;
        case 0x3a13bcu: goto label_3a13bc;
        case 0x3a13c0u: goto label_3a13c0;
        case 0x3a13c4u: goto label_3a13c4;
        case 0x3a13c8u: goto label_3a13c8;
        case 0x3a13ccu: goto label_3a13cc;
        case 0x3a13d0u: goto label_3a13d0;
        case 0x3a13d4u: goto label_3a13d4;
        case 0x3a13d8u: goto label_3a13d8;
        case 0x3a13dcu: goto label_3a13dc;
        case 0x3a13e0u: goto label_3a13e0;
        case 0x3a13e4u: goto label_3a13e4;
        case 0x3a13e8u: goto label_3a13e8;
        case 0x3a13ecu: goto label_3a13ec;
        case 0x3a13f0u: goto label_3a13f0;
        case 0x3a13f4u: goto label_3a13f4;
        case 0x3a13f8u: goto label_3a13f8;
        case 0x3a13fcu: goto label_3a13fc;
        case 0x3a1400u: goto label_3a1400;
        case 0x3a1404u: goto label_3a1404;
        case 0x3a1408u: goto label_3a1408;
        case 0x3a140cu: goto label_3a140c;
        case 0x3a1410u: goto label_3a1410;
        case 0x3a1414u: goto label_3a1414;
        case 0x3a1418u: goto label_3a1418;
        case 0x3a141cu: goto label_3a141c;
        case 0x3a1420u: goto label_3a1420;
        case 0x3a1424u: goto label_3a1424;
        case 0x3a1428u: goto label_3a1428;
        case 0x3a142cu: goto label_3a142c;
        case 0x3a1430u: goto label_3a1430;
        case 0x3a1434u: goto label_3a1434;
        case 0x3a1438u: goto label_3a1438;
        case 0x3a143cu: goto label_3a143c;
        case 0x3a1440u: goto label_3a1440;
        case 0x3a1444u: goto label_3a1444;
        case 0x3a1448u: goto label_3a1448;
        case 0x3a144cu: goto label_3a144c;
        case 0x3a1450u: goto label_3a1450;
        case 0x3a1454u: goto label_3a1454;
        case 0x3a1458u: goto label_3a1458;
        case 0x3a145cu: goto label_3a145c;
        case 0x3a1460u: goto label_3a1460;
        case 0x3a1464u: goto label_3a1464;
        case 0x3a1468u: goto label_3a1468;
        case 0x3a146cu: goto label_3a146c;
        case 0x3a1470u: goto label_3a1470;
        case 0x3a1474u: goto label_3a1474;
        case 0x3a1478u: goto label_3a1478;
        case 0x3a147cu: goto label_3a147c;
        case 0x3a1480u: goto label_3a1480;
        case 0x3a1484u: goto label_3a1484;
        case 0x3a1488u: goto label_3a1488;
        case 0x3a148cu: goto label_3a148c;
        case 0x3a1490u: goto label_3a1490;
        case 0x3a1494u: goto label_3a1494;
        case 0x3a1498u: goto label_3a1498;
        case 0x3a149cu: goto label_3a149c;
        case 0x3a14a0u: goto label_3a14a0;
        case 0x3a14a4u: goto label_3a14a4;
        case 0x3a14a8u: goto label_3a14a8;
        case 0x3a14acu: goto label_3a14ac;
        case 0x3a14b0u: goto label_3a14b0;
        case 0x3a14b4u: goto label_3a14b4;
        case 0x3a14b8u: goto label_3a14b8;
        case 0x3a14bcu: goto label_3a14bc;
        case 0x3a14c0u: goto label_3a14c0;
        case 0x3a14c4u: goto label_3a14c4;
        case 0x3a14c8u: goto label_3a14c8;
        case 0x3a14ccu: goto label_3a14cc;
        case 0x3a14d0u: goto label_3a14d0;
        case 0x3a14d4u: goto label_3a14d4;
        case 0x3a14d8u: goto label_3a14d8;
        case 0x3a14dcu: goto label_3a14dc;
        case 0x3a14e0u: goto label_3a14e0;
        case 0x3a14e4u: goto label_3a14e4;
        case 0x3a14e8u: goto label_3a14e8;
        case 0x3a14ecu: goto label_3a14ec;
        case 0x3a14f0u: goto label_3a14f0;
        case 0x3a14f4u: goto label_3a14f4;
        case 0x3a14f8u: goto label_3a14f8;
        case 0x3a14fcu: goto label_3a14fc;
        case 0x3a1500u: goto label_3a1500;
        case 0x3a1504u: goto label_3a1504;
        case 0x3a1508u: goto label_3a1508;
        case 0x3a150cu: goto label_3a150c;
        case 0x3a1510u: goto label_3a1510;
        case 0x3a1514u: goto label_3a1514;
        case 0x3a1518u: goto label_3a1518;
        case 0x3a151cu: goto label_3a151c;
        case 0x3a1520u: goto label_3a1520;
        case 0x3a1524u: goto label_3a1524;
        case 0x3a1528u: goto label_3a1528;
        case 0x3a152cu: goto label_3a152c;
        case 0x3a1530u: goto label_3a1530;
        case 0x3a1534u: goto label_3a1534;
        case 0x3a1538u: goto label_3a1538;
        case 0x3a153cu: goto label_3a153c;
        case 0x3a1540u: goto label_3a1540;
        case 0x3a1544u: goto label_3a1544;
        case 0x3a1548u: goto label_3a1548;
        case 0x3a154cu: goto label_3a154c;
        case 0x3a1550u: goto label_3a1550;
        case 0x3a1554u: goto label_3a1554;
        case 0x3a1558u: goto label_3a1558;
        case 0x3a155cu: goto label_3a155c;
        case 0x3a1560u: goto label_3a1560;
        case 0x3a1564u: goto label_3a1564;
        case 0x3a1568u: goto label_3a1568;
        case 0x3a156cu: goto label_3a156c;
        case 0x3a1570u: goto label_3a1570;
        case 0x3a1574u: goto label_3a1574;
        case 0x3a1578u: goto label_3a1578;
        case 0x3a157cu: goto label_3a157c;
        case 0x3a1580u: goto label_3a1580;
        case 0x3a1584u: goto label_3a1584;
        case 0x3a1588u: goto label_3a1588;
        case 0x3a158cu: goto label_3a158c;
        case 0x3a1590u: goto label_3a1590;
        case 0x3a1594u: goto label_3a1594;
        case 0x3a1598u: goto label_3a1598;
        case 0x3a159cu: goto label_3a159c;
        case 0x3a15a0u: goto label_3a15a0;
        case 0x3a15a4u: goto label_3a15a4;
        case 0x3a15a8u: goto label_3a15a8;
        case 0x3a15acu: goto label_3a15ac;
        case 0x3a15b0u: goto label_3a15b0;
        case 0x3a15b4u: goto label_3a15b4;
        case 0x3a15b8u: goto label_3a15b8;
        case 0x3a15bcu: goto label_3a15bc;
        case 0x3a15c0u: goto label_3a15c0;
        case 0x3a15c4u: goto label_3a15c4;
        case 0x3a15c8u: goto label_3a15c8;
        case 0x3a15ccu: goto label_3a15cc;
        case 0x3a15d0u: goto label_3a15d0;
        case 0x3a15d4u: goto label_3a15d4;
        case 0x3a15d8u: goto label_3a15d8;
        case 0x3a15dcu: goto label_3a15dc;
        case 0x3a15e0u: goto label_3a15e0;
        case 0x3a15e4u: goto label_3a15e4;
        case 0x3a15e8u: goto label_3a15e8;
        case 0x3a15ecu: goto label_3a15ec;
        case 0x3a15f0u: goto label_3a15f0;
        case 0x3a15f4u: goto label_3a15f4;
        case 0x3a15f8u: goto label_3a15f8;
        case 0x3a15fcu: goto label_3a15fc;
        case 0x3a1600u: goto label_3a1600;
        case 0x3a1604u: goto label_3a1604;
        case 0x3a1608u: goto label_3a1608;
        case 0x3a160cu: goto label_3a160c;
        case 0x3a1610u: goto label_3a1610;
        case 0x3a1614u: goto label_3a1614;
        case 0x3a1618u: goto label_3a1618;
        case 0x3a161cu: goto label_3a161c;
        case 0x3a1620u: goto label_3a1620;
        case 0x3a1624u: goto label_3a1624;
        case 0x3a1628u: goto label_3a1628;
        case 0x3a162cu: goto label_3a162c;
        case 0x3a1630u: goto label_3a1630;
        case 0x3a1634u: goto label_3a1634;
        case 0x3a1638u: goto label_3a1638;
        case 0x3a163cu: goto label_3a163c;
        case 0x3a1640u: goto label_3a1640;
        case 0x3a1644u: goto label_3a1644;
        case 0x3a1648u: goto label_3a1648;
        case 0x3a164cu: goto label_3a164c;
        case 0x3a1650u: goto label_3a1650;
        case 0x3a1654u: goto label_3a1654;
        case 0x3a1658u: goto label_3a1658;
        case 0x3a165cu: goto label_3a165c;
        case 0x3a1660u: goto label_3a1660;
        case 0x3a1664u: goto label_3a1664;
        case 0x3a1668u: goto label_3a1668;
        case 0x3a166cu: goto label_3a166c;
        case 0x3a1670u: goto label_3a1670;
        case 0x3a1674u: goto label_3a1674;
        case 0x3a1678u: goto label_3a1678;
        case 0x3a167cu: goto label_3a167c;
        case 0x3a1680u: goto label_3a1680;
        case 0x3a1684u: goto label_3a1684;
        case 0x3a1688u: goto label_3a1688;
        case 0x3a168cu: goto label_3a168c;
        case 0x3a1690u: goto label_3a1690;
        case 0x3a1694u: goto label_3a1694;
        case 0x3a1698u: goto label_3a1698;
        case 0x3a169cu: goto label_3a169c;
        case 0x3a16a0u: goto label_3a16a0;
        case 0x3a16a4u: goto label_3a16a4;
        case 0x3a16a8u: goto label_3a16a8;
        case 0x3a16acu: goto label_3a16ac;
        case 0x3a16b0u: goto label_3a16b0;
        case 0x3a16b4u: goto label_3a16b4;
        case 0x3a16b8u: goto label_3a16b8;
        case 0x3a16bcu: goto label_3a16bc;
        case 0x3a16c0u: goto label_3a16c0;
        case 0x3a16c4u: goto label_3a16c4;
        case 0x3a16c8u: goto label_3a16c8;
        case 0x3a16ccu: goto label_3a16cc;
        case 0x3a16d0u: goto label_3a16d0;
        case 0x3a16d4u: goto label_3a16d4;
        case 0x3a16d8u: goto label_3a16d8;
        case 0x3a16dcu: goto label_3a16dc;
        case 0x3a16e0u: goto label_3a16e0;
        case 0x3a16e4u: goto label_3a16e4;
        case 0x3a16e8u: goto label_3a16e8;
        case 0x3a16ecu: goto label_3a16ec;
        case 0x3a16f0u: goto label_3a16f0;
        case 0x3a16f4u: goto label_3a16f4;
        case 0x3a16f8u: goto label_3a16f8;
        case 0x3a16fcu: goto label_3a16fc;
        case 0x3a1700u: goto label_3a1700;
        case 0x3a1704u: goto label_3a1704;
        case 0x3a1708u: goto label_3a1708;
        case 0x3a170cu: goto label_3a170c;
        case 0x3a1710u: goto label_3a1710;
        case 0x3a1714u: goto label_3a1714;
        case 0x3a1718u: goto label_3a1718;
        case 0x3a171cu: goto label_3a171c;
        case 0x3a1720u: goto label_3a1720;
        case 0x3a1724u: goto label_3a1724;
        case 0x3a1728u: goto label_3a1728;
        case 0x3a172cu: goto label_3a172c;
        case 0x3a1730u: goto label_3a1730;
        case 0x3a1734u: goto label_3a1734;
        case 0x3a1738u: goto label_3a1738;
        case 0x3a173cu: goto label_3a173c;
        case 0x3a1740u: goto label_3a1740;
        case 0x3a1744u: goto label_3a1744;
        case 0x3a1748u: goto label_3a1748;
        case 0x3a174cu: goto label_3a174c;
        case 0x3a1750u: goto label_3a1750;
        case 0x3a1754u: goto label_3a1754;
        case 0x3a1758u: goto label_3a1758;
        case 0x3a175cu: goto label_3a175c;
        case 0x3a1760u: goto label_3a1760;
        case 0x3a1764u: goto label_3a1764;
        case 0x3a1768u: goto label_3a1768;
        case 0x3a176cu: goto label_3a176c;
        case 0x3a1770u: goto label_3a1770;
        case 0x3a1774u: goto label_3a1774;
        case 0x3a1778u: goto label_3a1778;
        case 0x3a177cu: goto label_3a177c;
        case 0x3a1780u: goto label_3a1780;
        case 0x3a1784u: goto label_3a1784;
        case 0x3a1788u: goto label_3a1788;
        case 0x3a178cu: goto label_3a178c;
        case 0x3a1790u: goto label_3a1790;
        case 0x3a1794u: goto label_3a1794;
        case 0x3a1798u: goto label_3a1798;
        case 0x3a179cu: goto label_3a179c;
        case 0x3a17a0u: goto label_3a17a0;
        case 0x3a17a4u: goto label_3a17a4;
        case 0x3a17a8u: goto label_3a17a8;
        case 0x3a17acu: goto label_3a17ac;
        case 0x3a17b0u: goto label_3a17b0;
        case 0x3a17b4u: goto label_3a17b4;
        case 0x3a17b8u: goto label_3a17b8;
        case 0x3a17bcu: goto label_3a17bc;
        case 0x3a17c0u: goto label_3a17c0;
        case 0x3a17c4u: goto label_3a17c4;
        case 0x3a17c8u: goto label_3a17c8;
        case 0x3a17ccu: goto label_3a17cc;
        case 0x3a17d0u: goto label_3a17d0;
        case 0x3a17d4u: goto label_3a17d4;
        case 0x3a17d8u: goto label_3a17d8;
        case 0x3a17dcu: goto label_3a17dc;
        case 0x3a17e0u: goto label_3a17e0;
        case 0x3a17e4u: goto label_3a17e4;
        case 0x3a17e8u: goto label_3a17e8;
        case 0x3a17ecu: goto label_3a17ec;
        case 0x3a17f0u: goto label_3a17f0;
        case 0x3a17f4u: goto label_3a17f4;
        case 0x3a17f8u: goto label_3a17f8;
        case 0x3a17fcu: goto label_3a17fc;
        case 0x3a1800u: goto label_3a1800;
        case 0x3a1804u: goto label_3a1804;
        case 0x3a1808u: goto label_3a1808;
        case 0x3a180cu: goto label_3a180c;
        case 0x3a1810u: goto label_3a1810;
        case 0x3a1814u: goto label_3a1814;
        case 0x3a1818u: goto label_3a1818;
        case 0x3a181cu: goto label_3a181c;
        case 0x3a1820u: goto label_3a1820;
        case 0x3a1824u: goto label_3a1824;
        case 0x3a1828u: goto label_3a1828;
        case 0x3a182cu: goto label_3a182c;
        case 0x3a1830u: goto label_3a1830;
        case 0x3a1834u: goto label_3a1834;
        case 0x3a1838u: goto label_3a1838;
        case 0x3a183cu: goto label_3a183c;
        case 0x3a1840u: goto label_3a1840;
        case 0x3a1844u: goto label_3a1844;
        case 0x3a1848u: goto label_3a1848;
        case 0x3a184cu: goto label_3a184c;
        case 0x3a1850u: goto label_3a1850;
        case 0x3a1854u: goto label_3a1854;
        case 0x3a1858u: goto label_3a1858;
        case 0x3a185cu: goto label_3a185c;
        case 0x3a1860u: goto label_3a1860;
        case 0x3a1864u: goto label_3a1864;
        case 0x3a1868u: goto label_3a1868;
        case 0x3a186cu: goto label_3a186c;
        case 0x3a1870u: goto label_3a1870;
        case 0x3a1874u: goto label_3a1874;
        case 0x3a1878u: goto label_3a1878;
        case 0x3a187cu: goto label_3a187c;
        case 0x3a1880u: goto label_3a1880;
        case 0x3a1884u: goto label_3a1884;
        case 0x3a1888u: goto label_3a1888;
        case 0x3a188cu: goto label_3a188c;
        case 0x3a1890u: goto label_3a1890;
        case 0x3a1894u: goto label_3a1894;
        case 0x3a1898u: goto label_3a1898;
        case 0x3a189cu: goto label_3a189c;
        case 0x3a18a0u: goto label_3a18a0;
        case 0x3a18a4u: goto label_3a18a4;
        case 0x3a18a8u: goto label_3a18a8;
        case 0x3a18acu: goto label_3a18ac;
        case 0x3a18b0u: goto label_3a18b0;
        case 0x3a18b4u: goto label_3a18b4;
        case 0x3a18b8u: goto label_3a18b8;
        case 0x3a18bcu: goto label_3a18bc;
        case 0x3a18c0u: goto label_3a18c0;
        case 0x3a18c4u: goto label_3a18c4;
        case 0x3a18c8u: goto label_3a18c8;
        case 0x3a18ccu: goto label_3a18cc;
        case 0x3a18d0u: goto label_3a18d0;
        case 0x3a18d4u: goto label_3a18d4;
        case 0x3a18d8u: goto label_3a18d8;
        case 0x3a18dcu: goto label_3a18dc;
        case 0x3a18e0u: goto label_3a18e0;
        case 0x3a18e4u: goto label_3a18e4;
        case 0x3a18e8u: goto label_3a18e8;
        case 0x3a18ecu: goto label_3a18ec;
        case 0x3a18f0u: goto label_3a18f0;
        case 0x3a18f4u: goto label_3a18f4;
        case 0x3a18f8u: goto label_3a18f8;
        case 0x3a18fcu: goto label_3a18fc;
        case 0x3a1900u: goto label_3a1900;
        case 0x3a1904u: goto label_3a1904;
        case 0x3a1908u: goto label_3a1908;
        case 0x3a190cu: goto label_3a190c;
        case 0x3a1910u: goto label_3a1910;
        case 0x3a1914u: goto label_3a1914;
        case 0x3a1918u: goto label_3a1918;
        case 0x3a191cu: goto label_3a191c;
        case 0x3a1920u: goto label_3a1920;
        case 0x3a1924u: goto label_3a1924;
        case 0x3a1928u: goto label_3a1928;
        case 0x3a192cu: goto label_3a192c;
        case 0x3a1930u: goto label_3a1930;
        case 0x3a1934u: goto label_3a1934;
        case 0x3a1938u: goto label_3a1938;
        case 0x3a193cu: goto label_3a193c;
        case 0x3a1940u: goto label_3a1940;
        case 0x3a1944u: goto label_3a1944;
        case 0x3a1948u: goto label_3a1948;
        case 0x3a194cu: goto label_3a194c;
        case 0x3a1950u: goto label_3a1950;
        case 0x3a1954u: goto label_3a1954;
        case 0x3a1958u: goto label_3a1958;
        case 0x3a195cu: goto label_3a195c;
        case 0x3a1960u: goto label_3a1960;
        case 0x3a1964u: goto label_3a1964;
        case 0x3a1968u: goto label_3a1968;
        case 0x3a196cu: goto label_3a196c;
        case 0x3a1970u: goto label_3a1970;
        case 0x3a1974u: goto label_3a1974;
        case 0x3a1978u: goto label_3a1978;
        case 0x3a197cu: goto label_3a197c;
        case 0x3a1980u: goto label_3a1980;
        case 0x3a1984u: goto label_3a1984;
        case 0x3a1988u: goto label_3a1988;
        case 0x3a198cu: goto label_3a198c;
        case 0x3a1990u: goto label_3a1990;
        case 0x3a1994u: goto label_3a1994;
        case 0x3a1998u: goto label_3a1998;
        case 0x3a199cu: goto label_3a199c;
        case 0x3a19a0u: goto label_3a19a0;
        case 0x3a19a4u: goto label_3a19a4;
        case 0x3a19a8u: goto label_3a19a8;
        case 0x3a19acu: goto label_3a19ac;
        case 0x3a19b0u: goto label_3a19b0;
        case 0x3a19b4u: goto label_3a19b4;
        case 0x3a19b8u: goto label_3a19b8;
        case 0x3a19bcu: goto label_3a19bc;
        case 0x3a19c0u: goto label_3a19c0;
        case 0x3a19c4u: goto label_3a19c4;
        case 0x3a19c8u: goto label_3a19c8;
        case 0x3a19ccu: goto label_3a19cc;
        case 0x3a19d0u: goto label_3a19d0;
        case 0x3a19d4u: goto label_3a19d4;
        case 0x3a19d8u: goto label_3a19d8;
        case 0x3a19dcu: goto label_3a19dc;
        case 0x3a19e0u: goto label_3a19e0;
        case 0x3a19e4u: goto label_3a19e4;
        case 0x3a19e8u: goto label_3a19e8;
        case 0x3a19ecu: goto label_3a19ec;
        case 0x3a19f0u: goto label_3a19f0;
        case 0x3a19f4u: goto label_3a19f4;
        case 0x3a19f8u: goto label_3a19f8;
        case 0x3a19fcu: goto label_3a19fc;
        case 0x3a1a00u: goto label_3a1a00;
        case 0x3a1a04u: goto label_3a1a04;
        case 0x3a1a08u: goto label_3a1a08;
        case 0x3a1a0cu: goto label_3a1a0c;
        case 0x3a1a10u: goto label_3a1a10;
        case 0x3a1a14u: goto label_3a1a14;
        case 0x3a1a18u: goto label_3a1a18;
        case 0x3a1a1cu: goto label_3a1a1c;
        case 0x3a1a20u: goto label_3a1a20;
        case 0x3a1a24u: goto label_3a1a24;
        case 0x3a1a28u: goto label_3a1a28;
        case 0x3a1a2cu: goto label_3a1a2c;
        case 0x3a1a30u: goto label_3a1a30;
        case 0x3a1a34u: goto label_3a1a34;
        case 0x3a1a38u: goto label_3a1a38;
        case 0x3a1a3cu: goto label_3a1a3c;
        case 0x3a1a40u: goto label_3a1a40;
        case 0x3a1a44u: goto label_3a1a44;
        case 0x3a1a48u: goto label_3a1a48;
        case 0x3a1a4cu: goto label_3a1a4c;
        case 0x3a1a50u: goto label_3a1a50;
        case 0x3a1a54u: goto label_3a1a54;
        case 0x3a1a58u: goto label_3a1a58;
        case 0x3a1a5cu: goto label_3a1a5c;
        case 0x3a1a60u: goto label_3a1a60;
        case 0x3a1a64u: goto label_3a1a64;
        case 0x3a1a68u: goto label_3a1a68;
        case 0x3a1a6cu: goto label_3a1a6c;
        case 0x3a1a70u: goto label_3a1a70;
        case 0x3a1a74u: goto label_3a1a74;
        case 0x3a1a78u: goto label_3a1a78;
        case 0x3a1a7cu: goto label_3a1a7c;
        case 0x3a1a80u: goto label_3a1a80;
        case 0x3a1a84u: goto label_3a1a84;
        case 0x3a1a88u: goto label_3a1a88;
        case 0x3a1a8cu: goto label_3a1a8c;
        case 0x3a1a90u: goto label_3a1a90;
        case 0x3a1a94u: goto label_3a1a94;
        case 0x3a1a98u: goto label_3a1a98;
        case 0x3a1a9cu: goto label_3a1a9c;
        case 0x3a1aa0u: goto label_3a1aa0;
        case 0x3a1aa4u: goto label_3a1aa4;
        case 0x3a1aa8u: goto label_3a1aa8;
        case 0x3a1aacu: goto label_3a1aac;
        case 0x3a1ab0u: goto label_3a1ab0;
        case 0x3a1ab4u: goto label_3a1ab4;
        case 0x3a1ab8u: goto label_3a1ab8;
        case 0x3a1abcu: goto label_3a1abc;
        case 0x3a1ac0u: goto label_3a1ac0;
        case 0x3a1ac4u: goto label_3a1ac4;
        case 0x3a1ac8u: goto label_3a1ac8;
        case 0x3a1accu: goto label_3a1acc;
        case 0x3a1ad0u: goto label_3a1ad0;
        case 0x3a1ad4u: goto label_3a1ad4;
        case 0x3a1ad8u: goto label_3a1ad8;
        case 0x3a1adcu: goto label_3a1adc;
        case 0x3a1ae0u: goto label_3a1ae0;
        case 0x3a1ae4u: goto label_3a1ae4;
        case 0x3a1ae8u: goto label_3a1ae8;
        case 0x3a1aecu: goto label_3a1aec;
        case 0x3a1af0u: goto label_3a1af0;
        case 0x3a1af4u: goto label_3a1af4;
        case 0x3a1af8u: goto label_3a1af8;
        case 0x3a1afcu: goto label_3a1afc;
        case 0x3a1b00u: goto label_3a1b00;
        case 0x3a1b04u: goto label_3a1b04;
        case 0x3a1b08u: goto label_3a1b08;
        case 0x3a1b0cu: goto label_3a1b0c;
        case 0x3a1b10u: goto label_3a1b10;
        case 0x3a1b14u: goto label_3a1b14;
        case 0x3a1b18u: goto label_3a1b18;
        case 0x3a1b1cu: goto label_3a1b1c;
        case 0x3a1b20u: goto label_3a1b20;
        case 0x3a1b24u: goto label_3a1b24;
        case 0x3a1b28u: goto label_3a1b28;
        case 0x3a1b2cu: goto label_3a1b2c;
        case 0x3a1b30u: goto label_3a1b30;
        case 0x3a1b34u: goto label_3a1b34;
        case 0x3a1b38u: goto label_3a1b38;
        case 0x3a1b3cu: goto label_3a1b3c;
        case 0x3a1b40u: goto label_3a1b40;
        case 0x3a1b44u: goto label_3a1b44;
        case 0x3a1b48u: goto label_3a1b48;
        case 0x3a1b4cu: goto label_3a1b4c;
        case 0x3a1b50u: goto label_3a1b50;
        case 0x3a1b54u: goto label_3a1b54;
        case 0x3a1b58u: goto label_3a1b58;
        case 0x3a1b5cu: goto label_3a1b5c;
        case 0x3a1b60u: goto label_3a1b60;
        case 0x3a1b64u: goto label_3a1b64;
        case 0x3a1b68u: goto label_3a1b68;
        case 0x3a1b6cu: goto label_3a1b6c;
        case 0x3a1b70u: goto label_3a1b70;
        case 0x3a1b74u: goto label_3a1b74;
        case 0x3a1b78u: goto label_3a1b78;
        case 0x3a1b7cu: goto label_3a1b7c;
        case 0x3a1b80u: goto label_3a1b80;
        case 0x3a1b84u: goto label_3a1b84;
        case 0x3a1b88u: goto label_3a1b88;
        case 0x3a1b8cu: goto label_3a1b8c;
        case 0x3a1b90u: goto label_3a1b90;
        case 0x3a1b94u: goto label_3a1b94;
        case 0x3a1b98u: goto label_3a1b98;
        case 0x3a1b9cu: goto label_3a1b9c;
        case 0x3a1ba0u: goto label_3a1ba0;
        case 0x3a1ba4u: goto label_3a1ba4;
        case 0x3a1ba8u: goto label_3a1ba8;
        case 0x3a1bacu: goto label_3a1bac;
        case 0x3a1bb0u: goto label_3a1bb0;
        case 0x3a1bb4u: goto label_3a1bb4;
        case 0x3a1bb8u: goto label_3a1bb8;
        case 0x3a1bbcu: goto label_3a1bbc;
        case 0x3a1bc0u: goto label_3a1bc0;
        case 0x3a1bc4u: goto label_3a1bc4;
        case 0x3a1bc8u: goto label_3a1bc8;
        case 0x3a1bccu: goto label_3a1bcc;
        case 0x3a1bd0u: goto label_3a1bd0;
        case 0x3a1bd4u: goto label_3a1bd4;
        case 0x3a1bd8u: goto label_3a1bd8;
        case 0x3a1bdcu: goto label_3a1bdc;
        case 0x3a1be0u: goto label_3a1be0;
        case 0x3a1be4u: goto label_3a1be4;
        case 0x3a1be8u: goto label_3a1be8;
        case 0x3a1becu: goto label_3a1bec;
        case 0x3a1bf0u: goto label_3a1bf0;
        case 0x3a1bf4u: goto label_3a1bf4;
        case 0x3a1bf8u: goto label_3a1bf8;
        case 0x3a1bfcu: goto label_3a1bfc;
        case 0x3a1c00u: goto label_3a1c00;
        case 0x3a1c04u: goto label_3a1c04;
        case 0x3a1c08u: goto label_3a1c08;
        case 0x3a1c0cu: goto label_3a1c0c;
        case 0x3a1c10u: goto label_3a1c10;
        case 0x3a1c14u: goto label_3a1c14;
        case 0x3a1c18u: goto label_3a1c18;
        case 0x3a1c1cu: goto label_3a1c1c;
        case 0x3a1c20u: goto label_3a1c20;
        case 0x3a1c24u: goto label_3a1c24;
        case 0x3a1c28u: goto label_3a1c28;
        case 0x3a1c2cu: goto label_3a1c2c;
        case 0x3a1c30u: goto label_3a1c30;
        case 0x3a1c34u: goto label_3a1c34;
        case 0x3a1c38u: goto label_3a1c38;
        case 0x3a1c3cu: goto label_3a1c3c;
        case 0x3a1c40u: goto label_3a1c40;
        case 0x3a1c44u: goto label_3a1c44;
        case 0x3a1c48u: goto label_3a1c48;
        case 0x3a1c4cu: goto label_3a1c4c;
        case 0x3a1c50u: goto label_3a1c50;
        case 0x3a1c54u: goto label_3a1c54;
        case 0x3a1c58u: goto label_3a1c58;
        case 0x3a1c5cu: goto label_3a1c5c;
        case 0x3a1c60u: goto label_3a1c60;
        case 0x3a1c64u: goto label_3a1c64;
        case 0x3a1c68u: goto label_3a1c68;
        case 0x3a1c6cu: goto label_3a1c6c;
        case 0x3a1c70u: goto label_3a1c70;
        case 0x3a1c74u: goto label_3a1c74;
        case 0x3a1c78u: goto label_3a1c78;
        case 0x3a1c7cu: goto label_3a1c7c;
        case 0x3a1c80u: goto label_3a1c80;
        case 0x3a1c84u: goto label_3a1c84;
        case 0x3a1c88u: goto label_3a1c88;
        case 0x3a1c8cu: goto label_3a1c8c;
        case 0x3a1c90u: goto label_3a1c90;
        case 0x3a1c94u: goto label_3a1c94;
        case 0x3a1c98u: goto label_3a1c98;
        case 0x3a1c9cu: goto label_3a1c9c;
        case 0x3a1ca0u: goto label_3a1ca0;
        case 0x3a1ca4u: goto label_3a1ca4;
        case 0x3a1ca8u: goto label_3a1ca8;
        case 0x3a1cacu: goto label_3a1cac;
        case 0x3a1cb0u: goto label_3a1cb0;
        case 0x3a1cb4u: goto label_3a1cb4;
        case 0x3a1cb8u: goto label_3a1cb8;
        case 0x3a1cbcu: goto label_3a1cbc;
        default: break;
    }

    ctx->pc = 0x3a1288u;

label_3a1288:
    // 0x3a1288: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3a1288u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3a128c:
    // 0x3a128c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3a128cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3a1290:
    // 0x3a1290: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a1290u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3a1294:
    // 0x3a1294: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3a1294u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3a1298:
    // 0x3a1298: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x3a1298u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_3a129c:
    // 0x3a129c: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_3a12a0:
    if (ctx->pc == 0x3A12A0u) {
        ctx->pc = 0x3A12A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A129Cu;
        // 0x3a12a0: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A12A4u;
        goto label_3a12a4;
    }
    ctx->pc = 0x3A129Cu;
    {
        const bool branch_taken_0x3a129c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A12A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A129Cu;
        // 0x3a12a0: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a129c) {
            ctx->pc = 0x3A12B8u;
            goto label_3a12b8;
        }
    }
    ctx->pc = 0x3A12A4u;
label_3a12a4:
    // 0x3a12a4: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x3a12a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3a12a8:
    // 0x3a12a8: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3a12a8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3a12ac:
    // 0x3a12ac: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3a12acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3a12b0:
    // 0x3a12b0: 0x60f809  jalr        $v1
label_3a12b4:
    if (ctx->pc == 0x3A12B4u) {
        ctx->pc = 0x3A12B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A12B0u;
        // 0x3a12b4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A12B8u;
        goto label_3a12b8;
    }
    ctx->pc = 0x3A12B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3A12B8u);
        ctx->pc = 0x3A12B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A12B0u;
        // 0x3a12b4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A12B0u, 0x3A12B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A12B8u;
label_3a12b8:
    // 0x3a12b8: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x3a12b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_3a12bc:
    // 0x3a12bc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3a12bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3a12c0:
    // 0x3a12c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a12c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a12c4:
    // 0x3a12c4: 0x3e00008  jr          $ra
label_3a12c8:
    if (ctx->pc == 0x3A12C8u) {
        ctx->pc = 0x3A12C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A12C4u;
        // 0x3a12c8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A12CCu;
        goto label_3a12cc;
    }
    ctx->pc = 0x3A12C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A12C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A12C4u;
        // 0x3a12c8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A12C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A12CCu;
label_3a12cc:
    // 0x3a12cc: 0x0  nop
    ctx->pc = 0x3a12ccu;
    // NOP
label_3a12d0:
    // 0x3a12d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a12d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3a12d4:
    // 0x3a12d4: 0x2482000c  addiu       $v0, $a0, 0xC
    ctx->pc = 0x3a12d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
label_3a12d8:
    // 0x3a12d8: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3a12d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_3a12dc:
    // 0x3a12dc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a12dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3a12e0:
    // 0x3a12e0: 0xaf823dd8  sw          $v0, 0x3DD8($gp)
    ctx->pc = 0x3a12e0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 15832), GPR_U32(ctx, 2));
label_3a12e4:
    // 0x3a12e4: 0xc0e9538  jal         func_3A54E0
label_3a12e8:
    if (ctx->pc == 0x3A12E8u) {
        ctx->pc = 0x3A12E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A12E4u;
        // 0x3a12e8: 0x24a55670  addiu       $a1, $a1, 0x5670 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A12ECu;
        goto label_3a12ec;
    }
    ctx->pc = 0x3A12E4u;
    SET_GPR_U32(ctx, 31, 0x3A12ECu);
    ctx->pc = 0x3A12E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A12E4u;
    // 0x3a12e8: 0x24a55670  addiu       $a1, $a1, 0x5670 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A54E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A54E0u, 0x3A12E4u, 0x3A12ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A12ECu;
label_3a12ec:
    // 0x3a12ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a12ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a12f0:
    // 0x3a12f0: 0x3e00008  jr          $ra
label_3a12f4:
    if (ctx->pc == 0x3A12F4u) {
        ctx->pc = 0x3A12F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A12F0u;
        // 0x3a12f4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A12F8u;
        goto label_3a12f8;
    }
    ctx->pc = 0x3A12F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A12F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A12F0u;
        // 0x3a12f4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A12F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A12F8u;
label_3a12f8:
    // 0x3a12f8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3a12f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3a12fc:
    // 0x3a12fc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a12fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a1300:
    // 0x3a1300: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3a1300u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3a1304:
    // 0x3a1304: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
label_3a1308:
    if (ctx->pc == 0x3A1308u) {
        ctx->pc = 0x3A1308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1304u;
        // 0x3a1308: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A130Cu;
        goto label_3a130c;
    }
    ctx->pc = 0x3A1304u;
    {
        const bool branch_taken_0x3a1304 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A1308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1304u;
        // 0x3a1308: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a1304) {
            ctx->pc = 0x3A1338u;
            goto label_3a1338;
        }
    }
    ctx->pc = 0x3A130Cu;
label_3a130c:
    // 0x3a130c: 0xc117170  jal         func_45C5C0
label_3a1310:
    if (ctx->pc == 0x3A1310u) {
        ctx->pc = 0x3A1310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A130Cu;
        // 0x3a1310: 0x8f903dd8  lw          $s0, 0x3DD8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15832)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A1314u;
        goto label_3a1314;
    }
    ctx->pc = 0x3A130Cu;
    SET_GPR_U32(ctx, 31, 0x3A1314u);
    ctx->pc = 0x3A1310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A130Cu;
    // 0x3a1310: 0x8f903dd8  lw          $s0, 0x3DD8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15832)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3A130Cu, 0x3A1314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1314u;
label_3a1314:
    // 0x3a1314: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3a1314u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a1318:
    // 0x3a1318: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3a1318u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3a131c:
    // 0x3a131c: 0x24040098  addiu       $a0, $zero, 0x98
    ctx->pc = 0x3a131cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 152));
label_3a1320:
    // 0x3a1320: 0xc115ce6  jal         func_457398
label_3a1324:
    if (ctx->pc == 0x3A1324u) {
        ctx->pc = 0x3A1324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1320u;
        // 0x3a1324: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A1328u;
        goto label_3a1328;
    }
    ctx->pc = 0x3A1320u;
    SET_GPR_U32(ctx, 31, 0x3A1328u);
    ctx->pc = 0x3A1324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A1320u;
    // 0x3a1324: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3A1320u, 0x3A1328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1328u;
label_3a1328:
    // 0x3a1328: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3a1328u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a132c:
    // 0x3a132c: 0xc0e3b7c  jal         func_38EDF0
label_3a1330:
    if (ctx->pc == 0x3A1330u) {
        ctx->pc = 0x3A1330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A132Cu;
        // 0x3a1330: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A1334u;
        goto label_3a1334;
    }
    ctx->pc = 0x3A132Cu;
    SET_GPR_U32(ctx, 31, 0x3A1334u);
    ctx->pc = 0x3A1330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A132Cu;
    // 0x3a1330: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38EDF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38EDF0u, 0x3A132Cu, 0x3A1334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1334u;
label_3a1334:
    // 0x3a1334: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x3a1334u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_3a1338:
    // 0x3a1338: 0xc0e94f0  jal         func_3A53C0
label_3a133c:
    if (ctx->pc == 0x3A133Cu) {
        ctx->pc = 0x3A1340u;
        goto label_3a1340;
    }
    ctx->pc = 0x3A1338u;
    SET_GPR_U32(ctx, 31, 0x3A1340u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A1338u, 0x3A1340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1340u;
label_3a1340:
    // 0x3a1340: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3a1340u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3a1344:
    // 0x3a1344: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a1344u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a1348:
    // 0x3a1348: 0x3e00008  jr          $ra
label_3a134c:
    if (ctx->pc == 0x3A134Cu) {
        ctx->pc = 0x3A134Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1348u;
        // 0x3a134c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A1350u;
        goto label_3a1350;
    }
    ctx->pc = 0x3A1348u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A134Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1348u;
        // 0x3a134c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A1348u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A1350u;
label_3a1350:
    // 0x3a1350: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a1350u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3a1354:
    // 0x3a1354: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a1354u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a1358:
    // 0x3a1358: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_3a135c:
    if (ctx->pc == 0x3A135Cu) {
        ctx->pc = 0x3A135Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1358u;
        // 0x3a135c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A1360u;
        goto label_3a1360;
    }
    ctx->pc = 0x3A1358u;
    {
        const bool branch_taken_0x3a1358 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A135Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1358u;
        // 0x3a135c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a1358) {
            ctx->pc = 0x3A1368u;
            goto label_3a1368;
        }
    }
    ctx->pc = 0x3A1360u;
label_3a1360:
    // 0x3a1360: 0xc0e84a2  jal         func_3A1288
label_3a1364:
    if (ctx->pc == 0x3A1364u) {
        ctx->pc = 0x3A1364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1360u;
        // 0x3a1364: 0x8f843dd8  lw          $a0, 0x3DD8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15832)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A1368u;
        goto label_3a1368;
    }
    ctx->pc = 0x3A1360u;
    SET_GPR_U32(ctx, 31, 0x3A1368u);
    ctx->pc = 0x3A1364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A1360u;
    // 0x3a1364: 0x8f843dd8  lw          $a0, 0x3DD8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15832)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A1288u;
    goto label_3a1288;
    ctx->pc = 0x3A1368u;
label_3a1368:
    // 0x3a1368: 0xc0e94f0  jal         func_3A53C0
label_3a136c:
    if (ctx->pc == 0x3A136Cu) {
        ctx->pc = 0x3A1370u;
        goto label_3a1370;
    }
    ctx->pc = 0x3A1368u;
    SET_GPR_U32(ctx, 31, 0x3A1370u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A1368u, 0x3A1370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1370u;
label_3a1370:
    // 0x3a1370: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a1370u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a1374:
    // 0x3a1374: 0x3e00008  jr          $ra
label_3a1378:
    if (ctx->pc == 0x3A1378u) {
        ctx->pc = 0x3A1378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1374u;
        // 0x3a1378: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A137Cu;
        goto label_3a137c;
    }
    ctx->pc = 0x3A1374u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A1378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1374u;
        // 0x3a1378: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A1374u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A137Cu;
label_3a137c:
    // 0x3a137c: 0x0  nop
    ctx->pc = 0x3a137cu;
    // NOP
label_3a1380:
    // 0x3a1380: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a1380u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3a1384:
    // 0x3a1384: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a1384u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a1388:
    // 0x3a1388: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_3a138c:
    if (ctx->pc == 0x3A138Cu) {
        ctx->pc = 0x3A138Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1388u;
        // 0x3a138c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A1390u;
        goto label_3a1390;
    }
    ctx->pc = 0x3A1388u;
    {
        const bool branch_taken_0x3a1388 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A138Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1388u;
        // 0x3a138c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a1388) {
            ctx->pc = 0x3A13A8u;
            goto label_3a13a8;
        }
    }
    ctx->pc = 0x3A1390u;
label_3a1390:
    // 0x3a1390: 0xc0e94d2  jal         func_3A5348
label_3a1394:
    if (ctx->pc == 0x3A1394u) {
        ctx->pc = 0x3A1394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1390u;
        // 0x3a1394: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A1398u;
        goto label_3a1398;
    }
    ctx->pc = 0x3A1390u;
    SET_GPR_U32(ctx, 31, 0x3A1398u);
    ctx->pc = 0x3A1394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A1390u;
    // 0x3a1394: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x3A1390u, 0x3A1398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1398u;
label_3a1398:
    // 0x3a1398: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3a1398u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a139c:
    // 0x3a139c: 0x8f823dd8  lw          $v0, 0x3DD8($gp)
    ctx->pc = 0x3a139cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15832)));
label_3a13a0:
    // 0x3a13a0: 0xc0e3ba2  jal         func_38EE88
label_3a13a4:
    if (ctx->pc == 0x3A13A4u) {
        ctx->pc = 0x3A13A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A13A0u;
        // 0x3a13a4: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A13A8u;
        goto label_3a13a8;
    }
    ctx->pc = 0x3A13A0u;
    SET_GPR_U32(ctx, 31, 0x3A13A8u);
    ctx->pc = 0x3A13A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A13A0u;
    // 0x3a13a4: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38EE88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38EE88u, 0x3A13A0u, 0x3A13A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A13A8u;
label_3a13a8:
    // 0x3a13a8: 0xc0e94f0  jal         func_3A53C0
label_3a13ac:
    if (ctx->pc == 0x3A13ACu) {
        ctx->pc = 0x3A13B0u;
        goto label_3a13b0;
    }
    ctx->pc = 0x3A13A8u;
    SET_GPR_U32(ctx, 31, 0x3A13B0u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A13A8u, 0x3A13B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A13B0u;
label_3a13b0:
    // 0x3a13b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a13b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a13b4:
    // 0x3a13b4: 0x3e00008  jr          $ra
label_3a13b8:
    if (ctx->pc == 0x3A13B8u) {
        ctx->pc = 0x3A13B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A13B4u;
        // 0x3a13b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A13BCu;
        goto label_3a13bc;
    }
    ctx->pc = 0x3A13B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A13B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A13B4u;
        // 0x3a13b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A13B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A13BCu;
label_3a13bc:
    // 0x3a13bc: 0x0  nop
    ctx->pc = 0x3a13bcu;
    // NOP
label_3a13c0:
    // 0x3a13c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a13c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3a13c4:
    // 0x3a13c4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a13c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a13c8:
    // 0x3a13c8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_3a13cc:
    if (ctx->pc == 0x3A13CCu) {
        ctx->pc = 0x3A13CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A13C8u;
        // 0x3a13cc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A13D0u;
        goto label_3a13d0;
    }
    ctx->pc = 0x3A13C8u;
    {
        const bool branch_taken_0x3a13c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A13CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A13C8u;
        // 0x3a13cc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a13c8) {
            ctx->pc = 0x3A13F0u;
            goto label_3a13f0;
        }
    }
    ctx->pc = 0x3A13D0u;
label_3a13d0:
    // 0x3a13d0: 0x8f823dd8  lw          $v0, 0x3DD8($gp)
    ctx->pc = 0x3a13d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15832)));
label_3a13d4:
    // 0x3a13d4: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x3a13d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3a13d8:
    // 0x3a13d8: 0xc0e3baa  jal         func_38EEA8
label_3a13dc:
    if (ctx->pc == 0x3A13DCu) {
        ctx->pc = 0x3A13DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A13D8u;
        // 0x3a13dc: 0x24850018  addiu       $a1, $a0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A13E0u;
        goto label_3a13e0;
    }
    ctx->pc = 0x3A13D8u;
    SET_GPR_U32(ctx, 31, 0x3A13E0u);
    ctx->pc = 0x3A13DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A13D8u;
    // 0x3a13dc: 0x24850018  addiu       $a1, $a0, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38EEA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38EEA8u, 0x3A13D8u, 0x3A13E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A13E0u;
label_3a13e0:
    // 0x3a13e0: 0xc0e950e  jal         func_3A5438
label_3a13e4:
    if (ctx->pc == 0x3A13E4u) {
        ctx->pc = 0x3A13E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A13E0u;
        // 0x3a13e4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A13E8u;
        goto label_3a13e8;
    }
    ctx->pc = 0x3A13E0u;
    SET_GPR_U32(ctx, 31, 0x3A13E8u);
    ctx->pc = 0x3A13E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A13E0u;
    // 0x3a13e4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5438u, 0x3A13E0u, 0x3A13E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A13E8u;
label_3a13e8:
    // 0x3a13e8: 0x10000004  b           . + 4 + (0x4 << 2)
label_3a13ec:
    if (ctx->pc == 0x3A13ECu) {
        ctx->pc = 0x3A13ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A13E8u;
        // 0x3a13ec: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A13F0u;
        goto label_3a13f0;
    }
    ctx->pc = 0x3A13E8u;
    {
        const bool branch_taken_0x3a13e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A13ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A13E8u;
        // 0x3a13ec: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a13e8) {
            ctx->pc = 0x3A13FCu;
            goto label_3a13fc;
        }
    }
    ctx->pc = 0x3A13F0u;
label_3a13f0:
    // 0x3a13f0: 0xc0e94f0  jal         func_3A53C0
label_3a13f4:
    if (ctx->pc == 0x3A13F4u) {
        ctx->pc = 0x3A13F8u;
        goto label_3a13f8;
    }
    ctx->pc = 0x3A13F0u;
    SET_GPR_U32(ctx, 31, 0x3A13F8u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A13F0u, 0x3A13F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A13F8u;
label_3a13f8:
    // 0x3a13f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a13f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a13fc:
    // 0x3a13fc: 0x3e00008  jr          $ra
label_3a1400:
    if (ctx->pc == 0x3A1400u) {
        ctx->pc = 0x3A1400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A13FCu;
        // 0x3a1400: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A1404u;
        goto label_3a1404;
    }
    ctx->pc = 0x3A13FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A1400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A13FCu;
        // 0x3a1400: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A13FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A1404u;
label_3a1404:
    // 0x3a1404: 0x0  nop
    ctx->pc = 0x3a1404u;
    // NOP
label_3a1408:
    // 0x3a1408: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3a1408u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3a140c:
    // 0x3a140c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a140cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a1410:
    // 0x3a1410: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3a1410u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3a1414:
    // 0x3a1414: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3a1414u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_3a1418:
    // 0x3a1418: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_3a141c:
    if (ctx->pc == 0x3A141Cu) {
        ctx->pc = 0x3A141Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1418u;
        // 0x3a141c: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A1420u;
        goto label_3a1420;
    }
    ctx->pc = 0x3A1418u;
    {
        const bool branch_taken_0x3a1418 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3A141Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1418u;
        // 0x3a141c: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a1418) {
            ctx->pc = 0x3A1430u;
            goto label_3a1430;
        }
    }
    ctx->pc = 0x3A1420u;
label_3a1420:
    // 0x3a1420: 0xc0e94f0  jal         func_3A53C0
label_3a1424:
    if (ctx->pc == 0x3A1424u) {
        ctx->pc = 0x3A1428u;
        goto label_3a1428;
    }
    ctx->pc = 0x3A1420u;
    SET_GPR_U32(ctx, 31, 0x3A1428u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A1420u, 0x3A1428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1428u;
label_3a1428:
    // 0x3a1428: 0x1000001a  b           . + 4 + (0x1A << 2)
label_3a142c:
    if (ctx->pc == 0x3A142Cu) {
        ctx->pc = 0x3A142Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1428u;
        // 0x3a142c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A1430u;
        goto label_3a1430;
    }
    ctx->pc = 0x3A1428u;
    {
        const bool branch_taken_0x3a1428 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A142Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1428u;
        // 0x3a142c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a1428) {
            ctx->pc = 0x3A1494u;
            goto label_3a1494;
        }
    }
    ctx->pc = 0x3A1430u;
label_3a1430:
    // 0x3a1430: 0xc0e94b8  jal         func_3A52E0
label_3a1434:
    if (ctx->pc == 0x3A1434u) {
        ctx->pc = 0x3A1434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1430u;
        // 0x3a1434: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A1438u;
        goto label_3a1438;
    }
    ctx->pc = 0x3A1430u;
    SET_GPR_U32(ctx, 31, 0x3A1438u);
    ctx->pc = 0x3A1434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A1430u;
    // 0x3a1434: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3A1430u, 0x3A1438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1438u;
label_3a1438:
    // 0x3a1438: 0x8f913dd8  lw          $s1, 0x3DD8($gp)
    ctx->pc = 0x3a1438u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15832)));
label_3a143c:
    // 0x3a143c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3a143cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a1440:
    // 0x3a1440: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3a1440u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3a1444:
    // 0x3a1444: 0xc0e3be6  jal         func_38EF98
label_3a1448:
    if (ctx->pc == 0x3A1448u) {
        ctx->pc = 0x3A1448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1444u;
        // 0x3a1448: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A144Cu;
        goto label_3a144c;
    }
    ctx->pc = 0x3A1444u;
    SET_GPR_U32(ctx, 31, 0x3A144Cu);
    ctx->pc = 0x3A1448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A1444u;
    // 0x3a1448: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38EF98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38EF98u, 0x3A1444u, 0x3A144Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A144Cu;
label_3a144c:
    // 0x3a144c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x3a144cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3a1450:
    // 0x3a1450: 0x54430004  bnel        $v0, $v1, . + 4 + (0x4 << 2)
label_3a1454:
    if (ctx->pc == 0x3A1454u) {
        ctx->pc = 0x3A1454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1450u;
        // 0x3a1454: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A1458u;
        goto label_3a1458;
    }
    ctx->pc = 0x3A1450u;
    {
        const bool branch_taken_0x3a1450 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x3a1450) {
            ctx->pc = 0x3A1454u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3A1450u;
            // 0x3a1454: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3A1464u;
            goto label_3a1464;
        }
    }
    ctx->pc = 0x3A1458u;
label_3a1458:
    // 0x3a1458: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x3a1458u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_3a145c:
    // 0x3a145c: 0x1000000a  b           . + 4 + (0xA << 2)
label_3a1460:
    if (ctx->pc == 0x3A1460u) {
        ctx->pc = 0x3A1460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A145Cu;
        // 0x3a1460: 0x24441528  addiu       $a0, $v0, 0x1528 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 5416));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A1464u;
        goto label_3a1464;
    }
    ctx->pc = 0x3A145Cu;
    {
        const bool branch_taken_0x3a145c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A1460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A145Cu;
        // 0x3a1460: 0x24441528  addiu       $a0, $v0, 0x1528 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 5416));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a145c) {
            ctx->pc = 0x3A1488u;
            goto label_3a1488;
        }
    }
    ctx->pc = 0x3A1464u;
label_3a1464:
    // 0x3a1464: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3a1464u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3a1468:
    // 0x3a1468: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x3a1468u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3a146c:
    // 0x3a146c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x3a146cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3a1470:
    // 0x3a1470: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x3a1470u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_3a1474:
    // 0x3a1474: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x3a1474u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3a1478:
    // 0x3a1478: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x3a1478u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3a147c:
    // 0x3a147c: 0xc0e3bbe  jal         func_38EEF8
label_3a1480:
    if (ctx->pc == 0x3A1480u) {
        ctx->pc = 0x3A1480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A147Cu;
        // 0x3a1480: 0x24850018  addiu       $a1, $a0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A1484u;
        goto label_3a1484;
    }
    ctx->pc = 0x3A147Cu;
    SET_GPR_U32(ctx, 31, 0x3A1484u);
    ctx->pc = 0x3A1480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A147Cu;
    // 0x3a1480: 0x24850018  addiu       $a1, $a0, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38EEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38EEF8u, 0x3A147Cu, 0x3A1484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1484u;
label_3a1484:
    // 0x3a1484: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x3a1484u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_3a1488:
    // 0x3a1488: 0xc0e9520  jal         func_3A5480
label_3a148c:
    if (ctx->pc == 0x3A148Cu) {
        ctx->pc = 0x3A1490u;
        goto label_3a1490;
    }
    ctx->pc = 0x3A1488u;
    SET_GPR_U32(ctx, 31, 0x3A1490u);
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3A1488u, 0x3A1490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1490u;
label_3a1490:
    // 0x3a1490: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3a1490u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3a1494:
    // 0x3a1494: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3a1494u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3a1498:
    // 0x3a1498: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3a1498u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_3a149c:
    // 0x3a149c: 0x3e00008  jr          $ra
label_3a14a0:
    if (ctx->pc == 0x3A14A0u) {
        ctx->pc = 0x3A14A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A149Cu;
        // 0x3a14a0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A14A4u;
        goto label_3a14a4;
    }
    ctx->pc = 0x3A149Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A14A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A149Cu;
        // 0x3a14a0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A149Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A14A4u;
label_3a14a4:
    // 0x3a14a4: 0x0  nop
    ctx->pc = 0x3a14a4u;
    // NOP
label_3a14a8:
    // 0x3a14a8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3a14a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3a14ac:
    // 0x3a14ac: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a14acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a14b0:
    // 0x3a14b0: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
label_3a14b4:
    if (ctx->pc == 0x3A14B4u) {
        ctx->pc = 0x3A14B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A14B0u;
        // 0x3a14b4: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A14B8u;
        goto label_3a14b8;
    }
    ctx->pc = 0x3A14B0u;
    {
        const bool branch_taken_0x3a14b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A14B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A14B0u;
        // 0x3a14b4: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a14b0) {
            ctx->pc = 0x3A14F8u;
            goto label_3a14f8;
        }
    }
    ctx->pc = 0x3A14B8u;
label_3a14b8:
    // 0x3a14b8: 0xc0e94b8  jal         func_3A52E0
label_3a14bc:
    if (ctx->pc == 0x3A14BCu) {
        ctx->pc = 0x3A14BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A14B8u;
        // 0x3a14bc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A14C0u;
        goto label_3a14c0;
    }
    ctx->pc = 0x3A14B8u;
    SET_GPR_U32(ctx, 31, 0x3A14C0u);
    ctx->pc = 0x3A14BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A14B8u;
    // 0x3a14bc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3A14B8u, 0x3A14C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A14C0u;
label_3a14c0:
    // 0x3a14c0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3a14c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a14c4:
    // 0x3a14c4: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x3a14c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_3a14c8:
    // 0x3a14c8: 0x8f823dd8  lw          $v0, 0x3DD8($gp)
    ctx->pc = 0x3a14c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15832)));
label_3a14cc:
    // 0x3a14cc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3a14ccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3a14d0:
    // 0x3a14d0: 0x3a0402d  daddu       $t0, $sp, $zero
    ctx->pc = 0x3a14d0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3a14d4:
    // 0x3a14d4: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x3a14d4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3a14d8:
    // 0x3a14d8: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x3a14d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3a14dc:
    // 0x3a14dc: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x3a14dcu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3a14e0:
    // 0x3a14e0: 0xc0e3bbe  jal         func_38EEF8
label_3a14e4:
    if (ctx->pc == 0x3A14E4u) {
        ctx->pc = 0x3A14E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A14E0u;
        // 0x3a14e4: 0x24850018  addiu       $a1, $a0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A14E8u;
        goto label_3a14e8;
    }
    ctx->pc = 0x3A14E0u;
    SET_GPR_U32(ctx, 31, 0x3A14E8u);
    ctx->pc = 0x3A14E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A14E0u;
    // 0x3a14e4: 0x24850018  addiu       $a1, $a0, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38EEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38EEF8u, 0x3A14E0u, 0x3A14E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A14E8u;
label_3a14e8:
    // 0x3a14e8: 0xc0e9506  jal         func_3A5418
label_3a14ec:
    if (ctx->pc == 0x3A14ECu) {
        ctx->pc = 0x3A14ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A14E8u;
        // 0x3a14ec: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A14F0u;
        goto label_3a14f0;
    }
    ctx->pc = 0x3A14E8u;
    SET_GPR_U32(ctx, 31, 0x3A14F0u);
    ctx->pc = 0x3A14ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A14E8u;
    // 0x3a14ec: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x3A14E8u, 0x3A14F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A14F0u;
label_3a14f0:
    // 0x3a14f0: 0x10000004  b           . + 4 + (0x4 << 2)
label_3a14f4:
    if (ctx->pc == 0x3A14F4u) {
        ctx->pc = 0x3A14F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A14F0u;
        // 0x3a14f4: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A14F8u;
        goto label_3a14f8;
    }
    ctx->pc = 0x3A14F0u;
    {
        const bool branch_taken_0x3a14f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A14F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A14F0u;
        // 0x3a14f4: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a14f0) {
            ctx->pc = 0x3A1504u;
            goto label_3a1504;
        }
    }
    ctx->pc = 0x3A14F8u;
label_3a14f8:
    // 0x3a14f8: 0xc0e94f0  jal         func_3A53C0
label_3a14fc:
    if (ctx->pc == 0x3A14FCu) {
        ctx->pc = 0x3A1500u;
        goto label_3a1500;
    }
    ctx->pc = 0x3A14F8u;
    SET_GPR_U32(ctx, 31, 0x3A1500u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A14F8u, 0x3A1500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1500u;
label_3a1500:
    // 0x3a1500: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3a1500u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_3a1504:
    // 0x3a1504: 0x3e00008  jr          $ra
label_3a1508:
    if (ctx->pc == 0x3A1508u) {
        ctx->pc = 0x3A1508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1504u;
        // 0x3a1508: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A150Cu;
        goto label_3a150c;
    }
    ctx->pc = 0x3A1504u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A1508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1504u;
        // 0x3a1508: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A1504u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A150Cu;
label_3a150c:
    // 0x3a150c: 0x0  nop
    ctx->pc = 0x3a150cu;
    // NOP
label_3a1510:
    // 0x3a1510: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a1510u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3a1514:
    // 0x3a1514: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a1514u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a1518:
    // 0x3a1518: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_3a151c:
    if (ctx->pc == 0x3A151Cu) {
        ctx->pc = 0x3A151Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1518u;
        // 0x3a151c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A1520u;
        goto label_3a1520;
    }
    ctx->pc = 0x3A1518u;
    {
        const bool branch_taken_0x3a1518 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A151Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1518u;
        // 0x3a151c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a1518) {
            ctx->pc = 0x3A1544u;
            goto label_3a1544;
        }
    }
    ctx->pc = 0x3A1520u;
label_3a1520:
    // 0x3a1520: 0xc0e94b8  jal         func_3A52E0
label_3a1524:
    if (ctx->pc == 0x3A1524u) {
        ctx->pc = 0x3A1524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1520u;
        // 0x3a1524: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A1528u;
        goto label_3a1528;
    }
    ctx->pc = 0x3A1520u;
    SET_GPR_U32(ctx, 31, 0x3A1528u);
    ctx->pc = 0x3A1524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A1520u;
    // 0x3a1524: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3A1520u, 0x3A1528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1528u;
label_3a1528:
    // 0x3a1528: 0x8f843dd8  lw          $a0, 0x3DD8($gp)
    ctx->pc = 0x3a1528u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15832)));
label_3a152c:
    // 0x3a152c: 0xc0ea606  jal         func_3A9818
label_3a1530:
    if (ctx->pc == 0x3A1530u) {
        ctx->pc = 0x3A1530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A152Cu;
        // 0x3a1530: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A1534u;
        goto label_3a1534;
    }
    ctx->pc = 0x3A152Cu;
    SET_GPR_U32(ctx, 31, 0x3A1534u);
    ctx->pc = 0x3A1530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A152Cu;
    // 0x3a1530: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A9818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A9818u, 0x3A152Cu, 0x3A1534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1534u;
label_3a1534:
    // 0x3a1534: 0xc0e9520  jal         func_3A5480
label_3a1538:
    if (ctx->pc == 0x3A1538u) {
        ctx->pc = 0x3A1538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1534u;
        // 0x3a1538: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A153Cu;
        goto label_3a153c;
    }
    ctx->pc = 0x3A1534u;
    SET_GPR_U32(ctx, 31, 0x3A153Cu);
    ctx->pc = 0x3A1538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A1534u;
    // 0x3a1538: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3A1534u, 0x3A153Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A153Cu;
label_3a153c:
    // 0x3a153c: 0x10000004  b           . + 4 + (0x4 << 2)
label_3a1540:
    if (ctx->pc == 0x3A1540u) {
        ctx->pc = 0x3A1540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A153Cu;
        // 0x3a1540: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A1544u;
        goto label_3a1544;
    }
    ctx->pc = 0x3A153Cu;
    {
        const bool branch_taken_0x3a153c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A1540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A153Cu;
        // 0x3a1540: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a153c) {
            ctx->pc = 0x3A1550u;
            goto label_3a1550;
        }
    }
    ctx->pc = 0x3A1544u;
label_3a1544:
    // 0x3a1544: 0xc0e94f0  jal         func_3A53C0
label_3a1548:
    if (ctx->pc == 0x3A1548u) {
        ctx->pc = 0x3A154Cu;
        goto label_3a154c;
    }
    ctx->pc = 0x3A1544u;
    SET_GPR_U32(ctx, 31, 0x3A154Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A1544u, 0x3A154Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A154Cu;
label_3a154c:
    // 0x3a154c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a154cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a1550:
    // 0x3a1550: 0x3e00008  jr          $ra
label_3a1554:
    if (ctx->pc == 0x3A1554u) {
        ctx->pc = 0x3A1554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1550u;
        // 0x3a1554: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A1558u;
        goto label_3a1558;
    }
    ctx->pc = 0x3A1550u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A1554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1550u;
        // 0x3a1554: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A1550u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A1558u;
label_3a1558:
    // 0x3a1558: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3a1558u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3a155c:
    // 0x3a155c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a155cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a1560:
    // 0x3a1560: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
label_3a1564:
    if (ctx->pc == 0x3A1564u) {
        ctx->pc = 0x3A1564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1560u;
        // 0x3a1564: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A1568u;
        goto label_3a1568;
    }
    ctx->pc = 0x3A1560u;
    {
        const bool branch_taken_0x3a1560 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A1564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1560u;
        // 0x3a1564: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a1560) {
            ctx->pc = 0x3A15A8u;
            goto label_3a15a8;
        }
    }
    ctx->pc = 0x3A1568u;
label_3a1568:
    // 0x3a1568: 0xc0e94b8  jal         func_3A52E0
label_3a156c:
    if (ctx->pc == 0x3A156Cu) {
        ctx->pc = 0x3A156Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1568u;
        // 0x3a156c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A1570u;
        goto label_3a1570;
    }
    ctx->pc = 0x3A1568u;
    SET_GPR_U32(ctx, 31, 0x3A1570u);
    ctx->pc = 0x3A156Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A1568u;
    // 0x3a156c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3A1568u, 0x3A1570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1570u;
label_3a1570:
    // 0x3a1570: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3a1570u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a1574:
    // 0x3a1574: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x3a1574u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_3a1578:
    // 0x3a1578: 0x8f823dd8  lw          $v0, 0x3DD8($gp)
    ctx->pc = 0x3a1578u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15832)));
label_3a157c:
    // 0x3a157c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3a157cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3a1580:
    // 0x3a1580: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x3a1580u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3a1584:
    // 0x3a1584: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x3a1584u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3a1588:
    // 0x3a1588: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x3a1588u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3a158c:
    // 0x3a158c: 0x3a0502d  daddu       $t2, $sp, $zero
    ctx->pc = 0x3a158cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3a1590:
    // 0x3a1590: 0xc0e3bbe  jal         func_38EEF8
label_3a1594:
    if (ctx->pc == 0x3A1594u) {
        ctx->pc = 0x3A1594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1590u;
        // 0x3a1594: 0x24850018  addiu       $a1, $a0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A1598u;
        goto label_3a1598;
    }
    ctx->pc = 0x3A1590u;
    SET_GPR_U32(ctx, 31, 0x3A1598u);
    ctx->pc = 0x3A1594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A1590u;
    // 0x3a1594: 0x24850018  addiu       $a1, $a0, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38EEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38EEF8u, 0x3A1590u, 0x3A1598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1598u;
label_3a1598:
    // 0x3a1598: 0xc0e9520  jal         func_3A5480
label_3a159c:
    if (ctx->pc == 0x3A159Cu) {
        ctx->pc = 0x3A159Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1598u;
        // 0x3a159c: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A15A0u;
        goto label_3a15a0;
    }
    ctx->pc = 0x3A1598u;
    SET_GPR_U32(ctx, 31, 0x3A15A0u);
    ctx->pc = 0x3A159Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A1598u;
    // 0x3a159c: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3A1598u, 0x3A15A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A15A0u;
label_3a15a0:
    // 0x3a15a0: 0x10000004  b           . + 4 + (0x4 << 2)
label_3a15a4:
    if (ctx->pc == 0x3A15A4u) {
        ctx->pc = 0x3A15A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A15A0u;
        // 0x3a15a4: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A15A8u;
        goto label_3a15a8;
    }
    ctx->pc = 0x3A15A0u;
    {
        const bool branch_taken_0x3a15a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A15A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A15A0u;
        // 0x3a15a4: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a15a0) {
            ctx->pc = 0x3A15B4u;
            goto label_3a15b4;
        }
    }
    ctx->pc = 0x3A15A8u;
label_3a15a8:
    // 0x3a15a8: 0xc0e94f0  jal         func_3A53C0
label_3a15ac:
    if (ctx->pc == 0x3A15ACu) {
        ctx->pc = 0x3A15B0u;
        goto label_3a15b0;
    }
    ctx->pc = 0x3A15A8u;
    SET_GPR_U32(ctx, 31, 0x3A15B0u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A15A8u, 0x3A15B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A15B0u;
label_3a15b0:
    // 0x3a15b0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3a15b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_3a15b4:
    // 0x3a15b4: 0x3e00008  jr          $ra
label_3a15b8:
    if (ctx->pc == 0x3A15B8u) {
        ctx->pc = 0x3A15B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A15B4u;
        // 0x3a15b8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A15BCu;
        goto label_3a15bc;
    }
    ctx->pc = 0x3A15B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A15B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A15B4u;
        // 0x3a15b8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A15B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A15BCu;
label_3a15bc:
    // 0x3a15bc: 0x0  nop
    ctx->pc = 0x3a15bcu;
    // NOP
label_3a15c0:
    // 0x3a15c0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x3a15c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_3a15c4:
    // 0x3a15c4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a15c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a15c8:
    // 0x3a15c8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x3a15c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_3a15cc:
    // 0x3a15cc: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x3a15ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_3a15d0:
    // 0x3a15d0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x3a15d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_3a15d4:
    // 0x3a15d4: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x3a15d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_3a15d8:
    // 0x3a15d8: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
label_3a15dc:
    if (ctx->pc == 0x3A15DCu) {
        ctx->pc = 0x3A15DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A15D8u;
        // 0x3a15dc: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A15E0u;
        goto label_3a15e0;
    }
    ctx->pc = 0x3A15D8u;
    {
        const bool branch_taken_0x3a15d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3A15DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A15D8u;
        // 0x3a15dc: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a15d8) {
            ctx->pc = 0x3A15F8u;
            goto label_3a15f8;
        }
    }
    ctx->pc = 0x3A15E0u;
label_3a15e0:
    // 0x3a15e0: 0xc0e94f0  jal         func_3A53C0
label_3a15e4:
    if (ctx->pc == 0x3A15E4u) {
        ctx->pc = 0x3A15E8u;
        goto label_3a15e8;
    }
    ctx->pc = 0x3A15E0u;
    SET_GPR_U32(ctx, 31, 0x3A15E8u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A15E0u, 0x3A15E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A15E8u;
label_3a15e8:
    // 0x3a15e8: 0x10000025  b           . + 4 + (0x25 << 2)
label_3a15ec:
    if (ctx->pc == 0x3A15ECu) {
        ctx->pc = 0x3A15ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A15E8u;
        // 0x3a15ec: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A15F0u;
        goto label_3a15f0;
    }
    ctx->pc = 0x3A15E8u;
    {
        const bool branch_taken_0x3a15e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A15ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A15E8u;
        // 0x3a15ec: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a15e8) {
            ctx->pc = 0x3A1680u;
            goto label_3a1680;
        }
    }
    ctx->pc = 0x3A15F0u;
label_3a15f0:
    // 0x3a15f0: 0x10000020  b           . + 4 + (0x20 << 2)
label_3a15f4:
    if (ctx->pc == 0x3A15F4u) {
        ctx->pc = 0x3A15F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A15F0u;
        // 0x3a15f4: 0x8fa40004  lw          $a0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A15F8u;
        goto label_3a15f8;
    }
    ctx->pc = 0x3A15F0u;
    {
        const bool branch_taken_0x3a15f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A15F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A15F0u;
        // 0x3a15f4: 0x8fa40004  lw          $a0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a15f0) {
            ctx->pc = 0x3A1674u;
            goto label_3a1674;
        }
    }
    ctx->pc = 0x3A15F8u;
label_3a15f8:
    // 0x3a15f8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x3a15f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3a15fc:
    // 0x3a15fc: 0xc0e94d2  jal         func_3A5348
label_3a1600:
    if (ctx->pc == 0x3A1600u) {
        ctx->pc = 0x3A1600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A15FCu;
        // 0x3a1600: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A1604u;
        goto label_3a1604;
    }
    ctx->pc = 0x3A15FCu;
    SET_GPR_U32(ctx, 31, 0x3A1604u);
    ctx->pc = 0x3A1600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A15FCu;
    // 0x3a1600: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x3A15FCu, 0x3A1604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1604u;
label_3a1604:
    // 0x3a1604: 0x8f923dd8  lw          $s2, 0x3DD8($gp)
    ctx->pc = 0x3a1604u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15832)));
label_3a1608:
    // 0x3a1608: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x3a1608u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a160c:
    // 0x3a160c: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x3a160cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_3a1610:
    // 0x3a1610: 0xc0e3baa  jal         func_38EEA8
label_3a1614:
    if (ctx->pc == 0x3A1614u) {
        ctx->pc = 0x3A1614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1610u;
        // 0x3a1614: 0x24850018  addiu       $a1, $a0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A1618u;
        goto label_3a1618;
    }
    ctx->pc = 0x3A1610u;
    SET_GPR_U32(ctx, 31, 0x3A1618u);
    ctx->pc = 0x3A1614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A1610u;
    // 0x3a1614: 0x24850018  addiu       $a1, $a0, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38EEA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38EEA8u, 0x3A1610u, 0x3A1618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1618u;
label_3a1618:
    // 0x3a1618: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3a1618u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a161c:
    // 0x3a161c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x3a161cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_3a1620:
    // 0x3a1620: 0x12200012  beqz        $s1, . + 4 + (0x12 << 2)
label_3a1624:
    if (ctx->pc == 0x3A1624u) {
        ctx->pc = 0x3A1624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1620u;
        // 0x3a1624: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A1628u;
        goto label_3a1628;
    }
    ctx->pc = 0x3A1620u;
    {
        const bool branch_taken_0x3a1620 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A1624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1620u;
        // 0x3a1624: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a1620) {
            ctx->pc = 0x3A166Cu;
            goto label_3a166c;
        }
    }
    ctx->pc = 0x3A1628u;
label_3a1628:
    // 0x3a1628: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x3a1628u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_3a162c:
    // 0x3a162c: 0x0  nop
    ctx->pc = 0x3a162cu;
    // NOP
label_3a1630:
    // 0x3a1630: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3a1630u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3a1634:
    // 0x3a1634: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x3a1634u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3a1638:
    // 0x3a1638: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x3a1638u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3a163c:
    // 0x3a163c: 0x24850018  addiu       $a1, $a0, 0x18
    ctx->pc = 0x3a163cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 24));
label_3a1640:
    // 0x3a1640: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x3a1640u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3a1644:
    // 0x3a1644: 0xc0e3bbe  jal         func_38EEF8
label_3a1648:
    if (ctx->pc == 0x3A1648u) {
        ctx->pc = 0x3A1648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1644u;
        // 0x3a1648: 0x27aa0004  addiu       $t2, $sp, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A164Cu;
        goto label_3a164c;
    }
    ctx->pc = 0x3A1644u;
    SET_GPR_U32(ctx, 31, 0x3A164Cu);
    ctx->pc = 0x3A1648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A1644u;
    // 0x3a1648: 0x27aa0004  addiu       $t2, $sp, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38EEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38EEF8u, 0x3A1644u, 0x3A164Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A164Cu;
label_3a164c:
    // 0x3a164c: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x3a164cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_3a1650:
    // 0x3a1650: 0xc1eb932  jal         func_7AE4C8
label_3a1654:
    if (ctx->pc == 0x3A1654u) {
        ctx->pc = 0x3A1654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1650u;
        // 0x3a1654: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A1658u;
        goto label_3a1658;
    }
    ctx->pc = 0x3A1650u;
    SET_GPR_U32(ctx, 31, 0x3A1658u);
    ctx->pc = 0x3A1654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A1650u;
    // 0x3a1654: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x3A1650u, 0x3A1658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1658u;
label_3a1658:
    // 0x3a1658: 0x1040ffe5  beqz        $v0, . + 4 + (-0x1B << 2)
label_3a165c:
    if (ctx->pc == 0x3A165Cu) {
        ctx->pc = 0x3A165Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1658u;
        // 0x3a165c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A1660u;
        goto label_3a1660;
    }
    ctx->pc = 0x3A1658u;
    {
        const bool branch_taken_0x3a1658 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A165Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1658u;
        // 0x3a165c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a1658) {
            ctx->pc = 0x3A15F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3a15f0;
        }
    }
    ctx->pc = 0x3A1660u;
label_3a1660:
    // 0x3a1660: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x3a1660u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_3a1664:
    // 0x3a1664: 0x5440fff2  bnel        $v0, $zero, . + 4 + (-0xE << 2)
label_3a1668:
    if (ctx->pc == 0x3A1668u) {
        ctx->pc = 0x3A1668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1664u;
        // 0x3a1668: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A166Cu;
        goto label_3a166c;
    }
    ctx->pc = 0x3A1664u;
    {
        const bool branch_taken_0x3a1664 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3a1664) {
            ctx->pc = 0x3A1668u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3A1664u;
            // 0x3a1668: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3A1630u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3a1630;
        }
    }
    ctx->pc = 0x3A166Cu;
label_3a166c:
    // 0x3a166c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x3a166cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_3a1670:
    // 0x3a1670: 0x24441528  addiu       $a0, $v0, 0x1528
    ctx->pc = 0x3a1670u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 5416));
label_3a1674:
    // 0x3a1674: 0xc0e9520  jal         func_3A5480
label_3a1678:
    if (ctx->pc == 0x3A1678u) {
        ctx->pc = 0x3A167Cu;
        goto label_3a167c;
    }
    ctx->pc = 0x3A1674u;
    SET_GPR_U32(ctx, 31, 0x3A167Cu);
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3A1674u, 0x3A167Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A167Cu;
label_3a167c:
    // 0x3a167c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x3a167cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3a1680:
    // 0x3a1680: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x3a1680u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3a1684:
    // 0x3a1684: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x3a1684u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3a1688:
    // 0x3a1688: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x3a1688u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3a168c:
    // 0x3a168c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3a168cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_3a1690:
    // 0x3a1690: 0x3e00008  jr          $ra
label_3a1694:
    if (ctx->pc == 0x3A1694u) {
        ctx->pc = 0x3A1694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1690u;
        // 0x3a1694: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A1698u;
        goto label_3a1698;
    }
    ctx->pc = 0x3A1690u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A1694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1690u;
        // 0x3a1694: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A1690u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A1698u;
label_3a1698:
    // 0x3a1698: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3a1698u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3a169c:
    // 0x3a169c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a169cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a16a0:
    // 0x3a16a0: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_3a16a4:
    if (ctx->pc == 0x3A16A4u) {
        ctx->pc = 0x3A16A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A16A0u;
        // 0x3a16a4: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A16A8u;
        goto label_3a16a8;
    }
    ctx->pc = 0x3A16A0u;
    {
        const bool branch_taken_0x3a16a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A16A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A16A0u;
        // 0x3a16a4: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a16a0) {
            ctx->pc = 0x3A16D0u;
            goto label_3a16d0;
        }
    }
    ctx->pc = 0x3A16A8u;
label_3a16a8:
    // 0x3a16a8: 0xc0e94d2  jal         func_3A5348
label_3a16ac:
    if (ctx->pc == 0x3A16ACu) {
        ctx->pc = 0x3A16ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A16A8u;
        // 0x3a16ac: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A16B0u;
        goto label_3a16b0;
    }
    ctx->pc = 0x3A16A8u;
    SET_GPR_U32(ctx, 31, 0x3A16B0u);
    ctx->pc = 0x3A16ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A16A8u;
    // 0x3a16ac: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x3A16A8u, 0x3A16B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A16B0u;
label_3a16b0:
    // 0x3a16b0: 0x8f853dd8  lw          $a1, 0x3DD8($gp)
    ctx->pc = 0x3a16b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15832)));
label_3a16b4:
    // 0x3a16b4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3a16b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3a16b8:
    // 0x3a16b8: 0xc0ea63c  jal         func_3A98F0
label_3a16bc:
    if (ctx->pc == 0x3A16BCu) {
        ctx->pc = 0x3A16BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A16B8u;
        // 0x3a16bc: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A16C0u;
        goto label_3a16c0;
    }
    ctx->pc = 0x3A16B8u;
    SET_GPR_U32(ctx, 31, 0x3A16C0u);
    ctx->pc = 0x3A16BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A16B8u;
    // 0x3a16bc: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A98F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A98F0u, 0x3A16B8u, 0x3A16C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A16C0u;
label_3a16c0:
    // 0x3a16c0: 0xc0ea5b2  jal         func_3A96C8
label_3a16c4:
    if (ctx->pc == 0x3A16C4u) {
        ctx->pc = 0x3A16C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A16C0u;
        // 0x3a16c4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A16C8u;
        goto label_3a16c8;
    }
    ctx->pc = 0x3A16C0u;
    SET_GPR_U32(ctx, 31, 0x3A16C8u);
    ctx->pc = 0x3A16C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A16C0u;
    // 0x3a16c4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A96C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A96C8u, 0x3A16C0u, 0x3A16C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A16C8u;
label_3a16c8:
    // 0x3a16c8: 0x10000004  b           . + 4 + (0x4 << 2)
label_3a16cc:
    if (ctx->pc == 0x3A16CCu) {
        ctx->pc = 0x3A16CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A16C8u;
        // 0x3a16cc: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A16D0u;
        goto label_3a16d0;
    }
    ctx->pc = 0x3A16C8u;
    {
        const bool branch_taken_0x3a16c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A16CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A16C8u;
        // 0x3a16cc: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a16c8) {
            ctx->pc = 0x3A16DCu;
            goto label_3a16dc;
        }
    }
    ctx->pc = 0x3A16D0u;
label_3a16d0:
    // 0x3a16d0: 0xc0e94f0  jal         func_3A53C0
label_3a16d4:
    if (ctx->pc == 0x3A16D4u) {
        ctx->pc = 0x3A16D8u;
        goto label_3a16d8;
    }
    ctx->pc = 0x3A16D0u;
    SET_GPR_U32(ctx, 31, 0x3A16D8u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A16D0u, 0x3A16D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A16D8u;
label_3a16d8:
    // 0x3a16d8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3a16d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_3a16dc:
    // 0x3a16dc: 0x3e00008  jr          $ra
label_3a16e0:
    if (ctx->pc == 0x3A16E0u) {
        ctx->pc = 0x3A16E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A16DCu;
        // 0x3a16e0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A16E4u;
        goto label_3a16e4;
    }
    ctx->pc = 0x3A16DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A16E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A16DCu;
        // 0x3a16e0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A16DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A16E4u;
label_3a16e4:
    // 0x3a16e4: 0x0  nop
    ctx->pc = 0x3a16e4u;
    // NOP
label_3a16e8:
    // 0x3a16e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a16e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3a16ec:
    // 0x3a16ec: 0x2482000c  addiu       $v0, $a0, 0xC
    ctx->pc = 0x3a16ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
label_3a16f0:
    // 0x3a16f0: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3a16f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_3a16f4:
    // 0x3a16f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a16f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3a16f8:
    // 0x3a16f8: 0xaf823e10  sw          $v0, 0x3E10($gp)
    ctx->pc = 0x3a16f8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 15888), GPR_U32(ctx, 2));
label_3a16fc:
    // 0x3a16fc: 0xc0e9538  jal         func_3A54E0
label_3a1700:
    if (ctx->pc == 0x3A1700u) {
        ctx->pc = 0x3A1700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A16FCu;
        // 0x3a1700: 0x24a55888  addiu       $a1, $a1, 0x5888 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22664));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A1704u;
        goto label_3a1704;
    }
    ctx->pc = 0x3A16FCu;
    SET_GPR_U32(ctx, 31, 0x3A1704u);
    ctx->pc = 0x3A1700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A16FCu;
    // 0x3a1700: 0x24a55888  addiu       $a1, $a1, 0x5888 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22664));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A54E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A54E0u, 0x3A16FCu, 0x3A1704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1704u;
label_3a1704:
    // 0x3a1704: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a1704u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a1708:
    // 0x3a1708: 0x3e00008  jr          $ra
label_3a170c:
    if (ctx->pc == 0x3A170Cu) {
        ctx->pc = 0x3A170Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1708u;
        // 0x3a170c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A1710u;
        goto label_3a1710;
    }
    ctx->pc = 0x3A1708u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A170Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1708u;
        // 0x3a170c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A1708u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A1710u;
label_3a1710:
    // 0x3a1710: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3a1710u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3a1714:
    // 0x3a1714: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a1714u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a1718:
    // 0x3a1718: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3a1718u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3a171c:
    // 0x3a171c: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_3a1720:
    if (ctx->pc == 0x3A1720u) {
        ctx->pc = 0x3A1720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A171Cu;
        // 0x3a1720: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A1724u;
        goto label_3a1724;
    }
    ctx->pc = 0x3A171Cu;
    {
        const bool branch_taken_0x3a171c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A1720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A171Cu;
        // 0x3a1720: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a171c) {
            ctx->pc = 0x3A1758u;
            goto label_3a1758;
        }
    }
    ctx->pc = 0x3A1724u;
label_3a1724:
    // 0x3a1724: 0xc117170  jal         func_45C5C0
label_3a1728:
    if (ctx->pc == 0x3A1728u) {
        ctx->pc = 0x3A1728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1724u;
        // 0x3a1728: 0x8f903e10  lw          $s0, 0x3E10($gp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15888)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A172Cu;
        goto label_3a172c;
    }
    ctx->pc = 0x3A1724u;
    SET_GPR_U32(ctx, 31, 0x3A172Cu);
    ctx->pc = 0x3A1728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A1724u;
    // 0x3a1728: 0x8f903e10  lw          $s0, 0x3E10($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15888)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3A1724u, 0x3A172Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A172Cu;
label_3a172c:
    // 0x3a172c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3a172cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a1730:
    // 0x3a1730: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3a1730u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3a1734:
    // 0x3a1734: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3a1734u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3a1738:
    // 0x3a1738: 0xc115ce6  jal         func_457398
label_3a173c:
    if (ctx->pc == 0x3A173Cu) {
        ctx->pc = 0x3A173Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1738u;
        // 0x3a173c: 0x2404004c  addiu       $a0, $zero, 0x4C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A1740u;
        goto label_3a1740;
    }
    ctx->pc = 0x3A1738u;
    SET_GPR_U32(ctx, 31, 0x3A1740u);
    ctx->pc = 0x3A173Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A1738u;
    // 0x3a173c: 0x2404004c  addiu       $a0, $zero, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3A1738u, 0x3A1740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1740u;
label_3a1740:
    // 0x3a1740: 0xc0e3d48  jal         func_38F520
label_3a1744:
    if (ctx->pc == 0x3A1744u) {
        ctx->pc = 0x3A1744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1740u;
        // 0x3a1744: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A1748u;
        goto label_3a1748;
    }
    ctx->pc = 0x3A1740u;
    SET_GPR_U32(ctx, 31, 0x3A1748u);
    ctx->pc = 0x3A1744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A1740u;
    // 0x3a1744: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F520u, 0x3A1740u, 0x3A1748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1748u;
label_3a1748:
    // 0x3a1748: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3a1748u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3a174c:
    // 0x3a174c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3a174cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a1750:
    // 0x3a1750: 0xc0e3d10  jal         func_38F440
label_3a1754:
    if (ctx->pc == 0x3A1754u) {
        ctx->pc = 0x3A1754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1750u;
        // 0x3a1754: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A1758u;
        goto label_3a1758;
    }
    ctx->pc = 0x3A1750u;
    SET_GPR_U32(ctx, 31, 0x3A1758u);
    ctx->pc = 0x3A1754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A1750u;
    // 0x3a1754: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F440u, 0x3A1750u, 0x3A1758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1758u;
label_3a1758:
    // 0x3a1758: 0xc0e94f0  jal         func_3A53C0
label_3a175c:
    if (ctx->pc == 0x3A175Cu) {
        ctx->pc = 0x3A1760u;
        goto label_3a1760;
    }
    ctx->pc = 0x3A1758u;
    SET_GPR_U32(ctx, 31, 0x3A1760u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A1758u, 0x3A1760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1760u;
label_3a1760:
    // 0x3a1760: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3a1760u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3a1764:
    // 0x3a1764: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a1764u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a1768:
    // 0x3a1768: 0x3e00008  jr          $ra
label_3a176c:
    if (ctx->pc == 0x3A176Cu) {
        ctx->pc = 0x3A176Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1768u;
        // 0x3a176c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A1770u;
        goto label_3a1770;
    }
    ctx->pc = 0x3A1768u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A176Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1768u;
        // 0x3a176c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A1768u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A1770u;
label_3a1770:
    // 0x3a1770: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3a1770u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3a1774:
    // 0x3a1774: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a1774u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a1778:
    // 0x3a1778: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3a1778u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3a177c:
    // 0x3a177c: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_3a1780:
    if (ctx->pc == 0x3A1780u) {
        ctx->pc = 0x3A1780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A177Cu;
        // 0x3a1780: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A1784u;
        goto label_3a1784;
    }
    ctx->pc = 0x3A177Cu;
    {
        const bool branch_taken_0x3a177c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A1780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A177Cu;
        // 0x3a1780: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a177c) {
            ctx->pc = 0x3A17B8u;
            goto label_3a17b8;
        }
    }
    ctx->pc = 0x3A1784u;
label_3a1784:
    // 0x3a1784: 0x8f903e10  lw          $s0, 0x3E10($gp)
    ctx->pc = 0x3a1784u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15888)));
label_3a1788:
    // 0x3a1788: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x3a1788u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3a178c:
    // 0x3a178c: 0xc0e3d18  jal         func_38F460
label_3a1790:
    if (ctx->pc == 0x3A1790u) {
        ctx->pc = 0x3A1790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A178Cu;
        // 0x3a1790: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A1794u;
        goto label_3a1794;
    }
    ctx->pc = 0x3A178Cu;
    SET_GPR_U32(ctx, 31, 0x3A1794u);
    ctx->pc = 0x3A1790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A178Cu;
    // 0x3a1790: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F460u, 0x3A178Cu, 0x3A1794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1794u;
label_3a1794:
    // 0x3a1794: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x3a1794u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3a1798:
    // 0x3a1798: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_3a179c:
    if (ctx->pc == 0x3A179Cu) {
        ctx->pc = 0x3A179Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1798u;
        // 0x3a179c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A17A0u;
        goto label_3a17a0;
    }
    ctx->pc = 0x3A1798u;
    {
        const bool branch_taken_0x3a1798 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A179Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1798u;
        // 0x3a179c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a1798) {
            ctx->pc = 0x3A17B4u;
            goto label_3a17b4;
        }
    }
    ctx->pc = 0x3A17A0u;
label_3a17a0:
    // 0x3a17a0: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x3a17a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3a17a4:
    // 0x3a17a4: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3a17a4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3a17a8:
    // 0x3a17a8: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3a17a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3a17ac:
    // 0x3a17ac: 0x60f809  jalr        $v1
label_3a17b0:
    if (ctx->pc == 0x3A17B0u) {
        ctx->pc = 0x3A17B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A17ACu;
        // 0x3a17b0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A17B4u;
        goto label_3a17b4;
    }
    ctx->pc = 0x3A17ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3A17B4u);
        ctx->pc = 0x3A17B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A17ACu;
        // 0x3a17b0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A17ACu, 0x3A17B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A17B4u;
label_3a17b4:
    // 0x3a17b4: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x3a17b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_3a17b8:
    // 0x3a17b8: 0xc0e94f0  jal         func_3A53C0
label_3a17bc:
    if (ctx->pc == 0x3A17BCu) {
        ctx->pc = 0x3A17C0u;
        goto label_3a17c0;
    }
    ctx->pc = 0x3A17B8u;
    SET_GPR_U32(ctx, 31, 0x3A17C0u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A17B8u, 0x3A17C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A17C0u;
label_3a17c0:
    // 0x3a17c0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3a17c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3a17c4:
    // 0x3a17c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a17c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a17c8:
    // 0x3a17c8: 0x3e00008  jr          $ra
label_3a17cc:
    if (ctx->pc == 0x3A17CCu) {
        ctx->pc = 0x3A17CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A17C8u;
        // 0x3a17cc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A17D0u;
        goto label_3a17d0;
    }
    ctx->pc = 0x3A17C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A17CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A17C8u;
        // 0x3a17cc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A17C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A17D0u;
label_3a17d0:
    // 0x3a17d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3a17d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3a17d4:
    // 0x3a17d4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a17d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a17d8:
    // 0x3a17d8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3a17d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3a17dc:
    // 0x3a17dc: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_3a17e0:
    if (ctx->pc == 0x3A17E0u) {
        ctx->pc = 0x3A17E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A17DCu;
        // 0x3a17e0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A17E4u;
        goto label_3a17e4;
    }
    ctx->pc = 0x3A17DCu;
    {
        const bool branch_taken_0x3a17dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A17E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A17DCu;
        // 0x3a17e0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a17dc) {
            ctx->pc = 0x3A180Cu;
            goto label_3a180c;
        }
    }
    ctx->pc = 0x3A17E4u;
label_3a17e4:
    // 0x3a17e4: 0xc0e94b8  jal         func_3A52E0
label_3a17e8:
    if (ctx->pc == 0x3A17E8u) {
        ctx->pc = 0x3A17E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A17E4u;
        // 0x3a17e8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A17ECu;
        goto label_3a17ec;
    }
    ctx->pc = 0x3A17E4u;
    SET_GPR_U32(ctx, 31, 0x3A17ECu);
    ctx->pc = 0x3A17E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A17E4u;
    // 0x3a17e8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3A17E4u, 0x3A17ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A17ECu;
label_3a17ec:
    // 0x3a17ec: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3a17ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a17f0:
    // 0x3a17f0: 0xc0e94d2  jal         func_3A5348
label_3a17f4:
    if (ctx->pc == 0x3A17F4u) {
        ctx->pc = 0x3A17F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A17F0u;
        // 0x3a17f4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A17F8u;
        goto label_3a17f8;
    }
    ctx->pc = 0x3A17F0u;
    SET_GPR_U32(ctx, 31, 0x3A17F8u);
    ctx->pc = 0x3A17F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A17F0u;
    // 0x3a17f4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x3A17F0u, 0x3A17F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A17F8u;
label_3a17f8:
    // 0x3a17f8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3a17f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a17fc:
    // 0x3a17fc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3a17fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3a1800:
    // 0x3a1800: 0x8f823e10  lw          $v0, 0x3E10($gp)
    ctx->pc = 0x3a1800u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15888)));
label_3a1804:
    // 0x3a1804: 0xc0e3f48  jal         func_38FD20
label_3a1808:
    if (ctx->pc == 0x3A1808u) {
        ctx->pc = 0x3A1808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1804u;
        // 0x3a1808: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A180Cu;
        goto label_3a180c;
    }
    ctx->pc = 0x3A1804u;
    SET_GPR_U32(ctx, 31, 0x3A180Cu);
    ctx->pc = 0x3A1808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A1804u;
    // 0x3a1808: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38FD20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38FD20u, 0x3A1804u, 0x3A180Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A180Cu;
label_3a180c:
    // 0x3a180c: 0xc0e94f0  jal         func_3A53C0
label_3a1810:
    if (ctx->pc == 0x3A1810u) {
        ctx->pc = 0x3A1814u;
        goto label_3a1814;
    }
    ctx->pc = 0x3A180Cu;
    SET_GPR_U32(ctx, 31, 0x3A1814u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A180Cu, 0x3A1814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1814u;
label_3a1814:
    // 0x3a1814: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3a1814u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3a1818:
    // 0x3a1818: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a1818u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a181c:
    // 0x3a181c: 0x3e00008  jr          $ra
label_3a1820:
    if (ctx->pc == 0x3A1820u) {
        ctx->pc = 0x3A1820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A181Cu;
        // 0x3a1820: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A1824u;
        goto label_3a1824;
    }
    ctx->pc = 0x3A181Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A1820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A181Cu;
        // 0x3a1820: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A181Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A1824u;
label_3a1824:
    // 0x3a1824: 0x0  nop
    ctx->pc = 0x3a1824u;
    // NOP
label_3a1828:
    // 0x3a1828: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3a1828u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3a182c:
    // 0x3a182c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a182cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a1830:
    // 0x3a1830: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3a1830u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3a1834:
    // 0x3a1834: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_3a1838:
    if (ctx->pc == 0x3A1838u) {
        ctx->pc = 0x3A1838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1834u;
        // 0x3a1838: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A183Cu;
        goto label_3a183c;
    }
    ctx->pc = 0x3A1834u;
    {
        const bool branch_taken_0x3a1834 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A1838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1834u;
        // 0x3a1838: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a1834) {
            ctx->pc = 0x3A1864u;
            goto label_3a1864;
        }
    }
    ctx->pc = 0x3A183Cu;
label_3a183c:
    // 0x3a183c: 0xc0e94d2  jal         func_3A5348
label_3a1840:
    if (ctx->pc == 0x3A1840u) {
        ctx->pc = 0x3A1840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A183Cu;
        // 0x3a1840: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A1844u;
        goto label_3a1844;
    }
    ctx->pc = 0x3A183Cu;
    SET_GPR_U32(ctx, 31, 0x3A1844u);
    ctx->pc = 0x3A1840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A183Cu;
    // 0x3a1840: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x3A183Cu, 0x3A1844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1844u;
label_3a1844:
    // 0x3a1844: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3a1844u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a1848:
    // 0x3a1848: 0xc0e94d2  jal         func_3A5348
label_3a184c:
    if (ctx->pc == 0x3A184Cu) {
        ctx->pc = 0x3A184Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1848u;
        // 0x3a184c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A1850u;
        goto label_3a1850;
    }
    ctx->pc = 0x3A1848u;
    SET_GPR_U32(ctx, 31, 0x3A1850u);
    ctx->pc = 0x3A184Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A1848u;
    // 0x3a184c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x3A1848u, 0x3A1850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1850u;
label_3a1850:
    // 0x3a1850: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3a1850u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a1854:
    // 0x3a1854: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3a1854u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3a1858:
    // 0x3a1858: 0x8f823e10  lw          $v0, 0x3E10($gp)
    ctx->pc = 0x3a1858u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15888)));
label_3a185c:
    // 0x3a185c: 0xc0e3fe8  jal         func_38FFA0
label_3a1860:
    if (ctx->pc == 0x3A1860u) {
        ctx->pc = 0x3A1860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A185Cu;
        // 0x3a1860: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A1864u;
        goto label_3a1864;
    }
    ctx->pc = 0x3A185Cu;
    SET_GPR_U32(ctx, 31, 0x3A1864u);
    ctx->pc = 0x3A1860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A185Cu;
    // 0x3a1860: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38FFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38FFA0u, 0x3A185Cu, 0x3A1864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1864u;
label_3a1864:
    // 0x3a1864: 0xc0e94f0  jal         func_3A53C0
label_3a1868:
    if (ctx->pc == 0x3A1868u) {
        ctx->pc = 0x3A186Cu;
        goto label_3a186c;
    }
    ctx->pc = 0x3A1864u;
    SET_GPR_U32(ctx, 31, 0x3A186Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A1864u, 0x3A186Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A186Cu;
label_3a186c:
    // 0x3a186c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3a186cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3a1870:
    // 0x3a1870: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a1870u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a1874:
    // 0x3a1874: 0x3e00008  jr          $ra
label_3a1878:
    if (ctx->pc == 0x3A1878u) {
        ctx->pc = 0x3A1878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1874u;
        // 0x3a1878: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A187Cu;
        goto label_3a187c;
    }
    ctx->pc = 0x3A1874u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A1878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1874u;
        // 0x3a1878: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A1874u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A187Cu;
label_3a187c:
    // 0x3a187c: 0x0  nop
    ctx->pc = 0x3a187cu;
    // NOP
label_3a1880:
    // 0x3a1880: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a1880u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3a1884:
    // 0x3a1884: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a1884u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a1888:
    // 0x3a1888: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_3a188c:
    if (ctx->pc == 0x3A188Cu) {
        ctx->pc = 0x3A188Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1888u;
        // 0x3a188c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A1890u;
        goto label_3a1890;
    }
    ctx->pc = 0x3A1888u;
    {
        const bool branch_taken_0x3a1888 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A188Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1888u;
        // 0x3a188c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a1888) {
            ctx->pc = 0x3A189Cu;
            goto label_3a189c;
        }
    }
    ctx->pc = 0x3A1890u;
label_3a1890:
    // 0x3a1890: 0x8f823e10  lw          $v0, 0x3E10($gp)
    ctx->pc = 0x3a1890u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15888)));
label_3a1894:
    // 0x3a1894: 0xc0e3e60  jal         func_38F980
label_3a1898:
    if (ctx->pc == 0x3A1898u) {
        ctx->pc = 0x3A1898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1894u;
        // 0x3a1898: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A189Cu;
        goto label_3a189c;
    }
    ctx->pc = 0x3A1894u;
    SET_GPR_U32(ctx, 31, 0x3A189Cu);
    ctx->pc = 0x3A1898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A1894u;
    // 0x3a1898: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F980u, 0x3A1894u, 0x3A189Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A189Cu;
label_3a189c:
    // 0x3a189c: 0xc0e94f0  jal         func_3A53C0
label_3a18a0:
    if (ctx->pc == 0x3A18A0u) {
        ctx->pc = 0x3A18A4u;
        goto label_3a18a4;
    }
    ctx->pc = 0x3A189Cu;
    SET_GPR_U32(ctx, 31, 0x3A18A4u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A189Cu, 0x3A18A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A18A4u;
label_3a18a4:
    // 0x3a18a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a18a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a18a8:
    // 0x3a18a8: 0x3e00008  jr          $ra
label_3a18ac:
    if (ctx->pc == 0x3A18ACu) {
        ctx->pc = 0x3A18ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A18A8u;
        // 0x3a18ac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A18B0u;
        goto label_3a18b0;
    }
    ctx->pc = 0x3A18A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A18ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A18A8u;
        // 0x3a18ac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A18A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A18B0u;
label_3a18b0:
    // 0x3a18b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a18b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3a18b4:
    // 0x3a18b4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a18b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a18b8:
    // 0x3a18b8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_3a18bc:
    if (ctx->pc == 0x3A18BCu) {
        ctx->pc = 0x3A18BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A18B8u;
        // 0x3a18bc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A18C0u;
        goto label_3a18c0;
    }
    ctx->pc = 0x3A18B8u;
    {
        const bool branch_taken_0x3a18b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A18BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A18B8u;
        // 0x3a18bc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a18b8) {
            ctx->pc = 0x3A18CCu;
            goto label_3a18cc;
        }
    }
    ctx->pc = 0x3A18C0u;
label_3a18c0:
    // 0x3a18c0: 0x8f823e10  lw          $v0, 0x3E10($gp)
    ctx->pc = 0x3a18c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15888)));
label_3a18c4:
    // 0x3a18c4: 0xc0e3ea0  jal         func_38FA80
label_3a18c8:
    if (ctx->pc == 0x3A18C8u) {
        ctx->pc = 0x3A18C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A18C4u;
        // 0x3a18c8: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A18CCu;
        goto label_3a18cc;
    }
    ctx->pc = 0x3A18C4u;
    SET_GPR_U32(ctx, 31, 0x3A18CCu);
    ctx->pc = 0x3A18C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A18C4u;
    // 0x3a18c8: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38FA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38FA80u, 0x3A18C4u, 0x3A18CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A18CCu;
label_3a18cc:
    // 0x3a18cc: 0xc0e94f0  jal         func_3A53C0
label_3a18d0:
    if (ctx->pc == 0x3A18D0u) {
        ctx->pc = 0x3A18D4u;
        goto label_3a18d4;
    }
    ctx->pc = 0x3A18CCu;
    SET_GPR_U32(ctx, 31, 0x3A18D4u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A18CCu, 0x3A18D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A18D4u;
label_3a18d4:
    // 0x3a18d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a18d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a18d8:
    // 0x3a18d8: 0x3e00008  jr          $ra
label_3a18dc:
    if (ctx->pc == 0x3A18DCu) {
        ctx->pc = 0x3A18DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A18D8u;
        // 0x3a18dc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A18E0u;
        goto label_3a18e0;
    }
    ctx->pc = 0x3A18D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A18DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A18D8u;
        // 0x3a18dc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A18D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A18E0u;
label_3a18e0:
    // 0x3a18e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a18e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3a18e4:
    // 0x3a18e4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a18e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a18e8:
    // 0x3a18e8: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_3a18ec:
    if (ctx->pc == 0x3A18ECu) {
        ctx->pc = 0x3A18ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A18E8u;
        // 0x3a18ec: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A18F0u;
        goto label_3a18f0;
    }
    ctx->pc = 0x3A18E8u;
    {
        const bool branch_taken_0x3a18e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A18ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A18E8u;
        // 0x3a18ec: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a18e8) {
            ctx->pc = 0x3A1918u;
            goto label_3a1918;
        }
    }
    ctx->pc = 0x3A18F0u;
label_3a18f0:
    // 0x3a18f0: 0xc0e94b8  jal         func_3A52E0
label_3a18f4:
    if (ctx->pc == 0x3A18F4u) {
        ctx->pc = 0x3A18F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A18F0u;
        // 0x3a18f4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A18F8u;
        goto label_3a18f8;
    }
    ctx->pc = 0x3A18F0u;
    SET_GPR_U32(ctx, 31, 0x3A18F8u);
    ctx->pc = 0x3A18F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A18F0u;
    // 0x3a18f4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3A18F0u, 0x3A18F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A18F8u;
label_3a18f8:
    // 0x3a18f8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3a18f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a18fc:
    // 0x3a18fc: 0x8f823e10  lw          $v0, 0x3E10($gp)
    ctx->pc = 0x3a18fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15888)));
label_3a1900:
    // 0x3a1900: 0xc0e3fb8  jal         func_38FEE0
label_3a1904:
    if (ctx->pc == 0x3A1904u) {
        ctx->pc = 0x3A1904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1900u;
        // 0x3a1904: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A1908u;
        goto label_3a1908;
    }
    ctx->pc = 0x3A1900u;
    SET_GPR_U32(ctx, 31, 0x3A1908u);
    ctx->pc = 0x3A1904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A1900u;
    // 0x3a1904: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38FEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38FEE0u, 0x3A1900u, 0x3A1908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1908u;
label_3a1908:
    // 0x3a1908: 0xc0e9516  jal         func_3A5458
label_3a190c:
    if (ctx->pc == 0x3A190Cu) {
        ctx->pc = 0x3A190Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1908u;
        // 0x3a190c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A1910u;
        goto label_3a1910;
    }
    ctx->pc = 0x3A1908u;
    SET_GPR_U32(ctx, 31, 0x3A1910u);
    ctx->pc = 0x3A190Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A1908u;
    // 0x3a190c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5458u, 0x3A1908u, 0x3A1910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1910u;
label_3a1910:
    // 0x3a1910: 0x10000004  b           . + 4 + (0x4 << 2)
label_3a1914:
    if (ctx->pc == 0x3A1914u) {
        ctx->pc = 0x3A1914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1910u;
        // 0x3a1914: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A1918u;
        goto label_3a1918;
    }
    ctx->pc = 0x3A1910u;
    {
        const bool branch_taken_0x3a1910 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A1914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1910u;
        // 0x3a1914: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a1910) {
            ctx->pc = 0x3A1924u;
            goto label_3a1924;
        }
    }
    ctx->pc = 0x3A1918u;
label_3a1918:
    // 0x3a1918: 0xc0e94f0  jal         func_3A53C0
label_3a191c:
    if (ctx->pc == 0x3A191Cu) {
        ctx->pc = 0x3A1920u;
        goto label_3a1920;
    }
    ctx->pc = 0x3A1918u;
    SET_GPR_U32(ctx, 31, 0x3A1920u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A1918u, 0x3A1920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1920u;
label_3a1920:
    // 0x3a1920: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a1920u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a1924:
    // 0x3a1924: 0x3e00008  jr          $ra
label_3a1928:
    if (ctx->pc == 0x3A1928u) {
        ctx->pc = 0x3A1928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1924u;
        // 0x3a1928: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A192Cu;
        goto label_3a192c;
    }
    ctx->pc = 0x3A1924u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A1928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1924u;
        // 0x3a1928: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A1924u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A192Cu;
label_3a192c:
    // 0x3a192c: 0x0  nop
    ctx->pc = 0x3a192cu;
    // NOP
label_3a1930:
    // 0x3a1930: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a1930u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3a1934:
    // 0x3a1934: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a1934u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a1938:
    // 0x3a1938: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_3a193c:
    if (ctx->pc == 0x3A193Cu) {
        ctx->pc = 0x3A193Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1938u;
        // 0x3a193c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A1940u;
        goto label_3a1940;
    }
    ctx->pc = 0x3A1938u;
    {
        const bool branch_taken_0x3a1938 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A193Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1938u;
        // 0x3a193c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a1938) {
            ctx->pc = 0x3A1968u;
            goto label_3a1968;
        }
    }
    ctx->pc = 0x3A1940u;
label_3a1940:
    // 0x3a1940: 0xc0e94b8  jal         func_3A52E0
label_3a1944:
    if (ctx->pc == 0x3A1944u) {
        ctx->pc = 0x3A1944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1940u;
        // 0x3a1944: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A1948u;
        goto label_3a1948;
    }
    ctx->pc = 0x3A1940u;
    SET_GPR_U32(ctx, 31, 0x3A1948u);
    ctx->pc = 0x3A1944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A1940u;
    // 0x3a1944: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3A1940u, 0x3A1948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1948u;
label_3a1948:
    // 0x3a1948: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3a1948u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a194c:
    // 0x3a194c: 0x8f823e10  lw          $v0, 0x3E10($gp)
    ctx->pc = 0x3a194cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15888)));
label_3a1950:
    // 0x3a1950: 0xc0e3de4  jal         func_38F790
label_3a1954:
    if (ctx->pc == 0x3A1954u) {
        ctx->pc = 0x3A1954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1950u;
        // 0x3a1954: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A1958u;
        goto label_3a1958;
    }
    ctx->pc = 0x3A1950u;
    SET_GPR_U32(ctx, 31, 0x3A1958u);
    ctx->pc = 0x3A1954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A1950u;
    // 0x3a1954: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F790u, 0x3A1950u, 0x3A1958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1958u;
label_3a1958:
    // 0x3a1958: 0xc0e9506  jal         func_3A5418
label_3a195c:
    if (ctx->pc == 0x3A195Cu) {
        ctx->pc = 0x3A195Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1958u;
        // 0x3a195c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A1960u;
        goto label_3a1960;
    }
    ctx->pc = 0x3A1958u;
    SET_GPR_U32(ctx, 31, 0x3A1960u);
    ctx->pc = 0x3A195Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A1958u;
    // 0x3a195c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x3A1958u, 0x3A1960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1960u;
label_3a1960:
    // 0x3a1960: 0x10000004  b           . + 4 + (0x4 << 2)
label_3a1964:
    if (ctx->pc == 0x3A1964u) {
        ctx->pc = 0x3A1964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1960u;
        // 0x3a1964: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A1968u;
        goto label_3a1968;
    }
    ctx->pc = 0x3A1960u;
    {
        const bool branch_taken_0x3a1960 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A1964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1960u;
        // 0x3a1964: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a1960) {
            ctx->pc = 0x3A1974u;
            goto label_3a1974;
        }
    }
    ctx->pc = 0x3A1968u;
label_3a1968:
    // 0x3a1968: 0xc0e94f0  jal         func_3A53C0
label_3a196c:
    if (ctx->pc == 0x3A196Cu) {
        ctx->pc = 0x3A1970u;
        goto label_3a1970;
    }
    ctx->pc = 0x3A1968u;
    SET_GPR_U32(ctx, 31, 0x3A1970u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A1968u, 0x3A1970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1970u;
label_3a1970:
    // 0x3a1970: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a1970u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a1974:
    // 0x3a1974: 0x3e00008  jr          $ra
label_3a1978:
    if (ctx->pc == 0x3A1978u) {
        ctx->pc = 0x3A1978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1974u;
        // 0x3a1978: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A197Cu;
        goto label_3a197c;
    }
    ctx->pc = 0x3A1974u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A1978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1974u;
        // 0x3a1978: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A1974u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A197Cu;
label_3a197c:
    // 0x3a197c: 0x0  nop
    ctx->pc = 0x3a197cu;
    // NOP
label_3a1980:
    // 0x3a1980: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3a1980u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3a1984:
    // 0x3a1984: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a1984u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a1988:
    // 0x3a1988: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3a1988u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3a198c:
    // 0x3a198c: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_3a1990:
    if (ctx->pc == 0x3A1990u) {
        ctx->pc = 0x3A1990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A198Cu;
        // 0x3a1990: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A1994u;
        goto label_3a1994;
    }
    ctx->pc = 0x3A198Cu;
    {
        const bool branch_taken_0x3a198c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A1990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A198Cu;
        // 0x3a1990: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a198c) {
            ctx->pc = 0x3A19C4u;
            goto label_3a19c4;
        }
    }
    ctx->pc = 0x3A1994u;
label_3a1994:
    // 0x3a1994: 0x8f903e10  lw          $s0, 0x3E10($gp)
    ctx->pc = 0x3a1994u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15888)));
label_3a1998:
    // 0x3a1998: 0xc0e94b8  jal         func_3A52E0
label_3a199c:
    if (ctx->pc == 0x3A199Cu) {
        ctx->pc = 0x3A199Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1998u;
        // 0x3a199c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A19A0u;
        goto label_3a19a0;
    }
    ctx->pc = 0x3A1998u;
    SET_GPR_U32(ctx, 31, 0x3A19A0u);
    ctx->pc = 0x3A199Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A1998u;
    // 0x3a199c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3A1998u, 0x3A19A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A19A0u;
label_3a19a0:
    // 0x3a19a0: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x3a19a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3a19a4:
    // 0x3a19a4: 0xc0e3df8  jal         func_38F7E0
label_3a19a8:
    if (ctx->pc == 0x3A19A8u) {
        ctx->pc = 0x3A19A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A19A4u;
        // 0x3a19a8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A19ACu;
        goto label_3a19ac;
    }
    ctx->pc = 0x3A19A4u;
    SET_GPR_U32(ctx, 31, 0x3A19ACu);
    ctx->pc = 0x3A19A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A19A4u;
    // 0x3a19a8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F7E0u, 0x3A19A4u, 0x3A19ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A19ACu;
label_3a19ac:
    // 0x3a19ac: 0xc0e9520  jal         func_3A5480
label_3a19b0:
    if (ctx->pc == 0x3A19B0u) {
        ctx->pc = 0x3A19B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A19ACu;
        // 0x3a19b0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A19B4u;
        goto label_3a19b4;
    }
    ctx->pc = 0x3A19ACu;
    SET_GPR_U32(ctx, 31, 0x3A19B4u);
    ctx->pc = 0x3A19B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A19ACu;
    // 0x3a19b0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3A19ACu, 0x3A19B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A19B4u;
label_3a19b4:
    // 0x3a19b4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x3a19b4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a19b8:
    // 0x3a19b8: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x3a19b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
label_3a19bc:
    // 0x3a19bc: 0x10000003  b           . + 4 + (0x3 << 2)
label_3a19c0:
    if (ctx->pc == 0x3A19C0u) {
        ctx->pc = 0x3A19C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A19BCu;
        // 0x3a19c0: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A19C4u;
        goto label_3a19c4;
    }
    ctx->pc = 0x3A19BCu;
    {
        const bool branch_taken_0x3a19bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A19C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A19BCu;
        // 0x3a19c0: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a19bc) {
            ctx->pc = 0x3A19CCu;
            goto label_3a19cc;
        }
    }
    ctx->pc = 0x3A19C4u;
label_3a19c4:
    // 0x3a19c4: 0xc0e94f0  jal         func_3A53C0
label_3a19c8:
    if (ctx->pc == 0x3A19C8u) {
        ctx->pc = 0x3A19CCu;
        goto label_3a19cc;
    }
    ctx->pc = 0x3A19C4u;
    SET_GPR_U32(ctx, 31, 0x3A19CCu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A19C4u, 0x3A19CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A19CCu;
label_3a19cc:
    // 0x3a19cc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3a19ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3a19d0:
    // 0x3a19d0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x3a19d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_3a19d4:
    // 0x3a19d4: 0x3e00008  jr          $ra
label_3a19d8:
    if (ctx->pc == 0x3A19D8u) {
        ctx->pc = 0x3A19D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A19D4u;
        // 0x3a19d8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A19DCu;
        goto label_3a19dc;
    }
    ctx->pc = 0x3A19D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A19D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A19D4u;
        // 0x3a19d8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A19D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A19DCu;
label_3a19dc:
    // 0x3a19dc: 0x0  nop
    ctx->pc = 0x3a19dcu;
    // NOP
label_3a19e0:
    // 0x3a19e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a19e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3a19e4:
    // 0x3a19e4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a19e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a19e8:
    // 0x3a19e8: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_3a19ec:
    if (ctx->pc == 0x3A19ECu) {
        ctx->pc = 0x3A19ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A19E8u;
        // 0x3a19ec: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A19F0u;
        goto label_3a19f0;
    }
    ctx->pc = 0x3A19E8u;
    {
        const bool branch_taken_0x3a19e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A19ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A19E8u;
        // 0x3a19ec: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a19e8) {
            ctx->pc = 0x3A1A0Cu;
            goto label_3a1a0c;
        }
    }
    ctx->pc = 0x3A19F0u;
label_3a19f0:
    // 0x3a19f0: 0x8f823e10  lw          $v0, 0x3E10($gp)
    ctx->pc = 0x3a19f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15888)));
label_3a19f4:
    // 0x3a19f4: 0xc0e3e0a  jal         func_38F828
label_3a19f8:
    if (ctx->pc == 0x3A19F8u) {
        ctx->pc = 0x3A19F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A19F4u;
        // 0x3a19f8: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A19FCu;
        goto label_3a19fc;
    }
    ctx->pc = 0x3A19F4u;
    SET_GPR_U32(ctx, 31, 0x3A19FCu);
    ctx->pc = 0x3A19F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A19F4u;
    // 0x3a19f8: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F828u, 0x3A19F4u, 0x3A19FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A19FCu;
label_3a19fc:
    // 0x3a19fc: 0xc0e950e  jal         func_3A5438
label_3a1a00:
    if (ctx->pc == 0x3A1A00u) {
        ctx->pc = 0x3A1A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A19FCu;
        // 0x3a1a00: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A1A04u;
        goto label_3a1a04;
    }
    ctx->pc = 0x3A19FCu;
    SET_GPR_U32(ctx, 31, 0x3A1A04u);
    ctx->pc = 0x3A1A00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A19FCu;
    // 0x3a1a00: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5438u, 0x3A19FCu, 0x3A1A04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1A04u;
label_3a1a04:
    // 0x3a1a04: 0x10000004  b           . + 4 + (0x4 << 2)
label_3a1a08:
    if (ctx->pc == 0x3A1A08u) {
        ctx->pc = 0x3A1A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1A04u;
        // 0x3a1a08: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A1A0Cu;
        goto label_3a1a0c;
    }
    ctx->pc = 0x3A1A04u;
    {
        const bool branch_taken_0x3a1a04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A1A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1A04u;
        // 0x3a1a08: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a1a04) {
            ctx->pc = 0x3A1A18u;
            goto label_3a1a18;
        }
    }
    ctx->pc = 0x3A1A0Cu;
label_3a1a0c:
    // 0x3a1a0c: 0xc0e94f0  jal         func_3A53C0
label_3a1a10:
    if (ctx->pc == 0x3A1A10u) {
        ctx->pc = 0x3A1A14u;
        goto label_3a1a14;
    }
    ctx->pc = 0x3A1A0Cu;
    SET_GPR_U32(ctx, 31, 0x3A1A14u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A1A0Cu, 0x3A1A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1A14u;
label_3a1a14:
    // 0x3a1a14: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a1a14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a1a18:
    // 0x3a1a18: 0x3e00008  jr          $ra
label_3a1a1c:
    if (ctx->pc == 0x3A1A1Cu) {
        ctx->pc = 0x3A1A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1A18u;
        // 0x3a1a1c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A1A20u;
        goto label_3a1a20;
    }
    ctx->pc = 0x3A1A18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A1A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1A18u;
        // 0x3a1a1c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A1A18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A1A20u;
label_3a1a20:
    // 0x3a1a20: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a1a20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3a1a24:
    // 0x3a1a24: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a1a24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a1a28:
    // 0x3a1a28: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_3a1a2c:
    if (ctx->pc == 0x3A1A2Cu) {
        ctx->pc = 0x3A1A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1A28u;
        // 0x3a1a2c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A1A30u;
        goto label_3a1a30;
    }
    ctx->pc = 0x3A1A28u;
    {
        const bool branch_taken_0x3a1a28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A1A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1A28u;
        // 0x3a1a2c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a1a28) {
            ctx->pc = 0x3A1A4Cu;
            goto label_3a1a4c;
        }
    }
    ctx->pc = 0x3A1A30u;
label_3a1a30:
    // 0x3a1a30: 0x8f823e10  lw          $v0, 0x3E10($gp)
    ctx->pc = 0x3a1a30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15888)));
label_3a1a34:
    // 0x3a1a34: 0xc0e3e14  jal         func_38F850
label_3a1a38:
    if (ctx->pc == 0x3A1A38u) {
        ctx->pc = 0x3A1A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1A34u;
        // 0x3a1a38: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A1A3Cu;
        goto label_3a1a3c;
    }
    ctx->pc = 0x3A1A34u;
    SET_GPR_U32(ctx, 31, 0x3A1A3Cu);
    ctx->pc = 0x3A1A38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A1A34u;
    // 0x3a1a38: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F850u, 0x3A1A34u, 0x3A1A3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1A3Cu;
label_3a1a3c:
    // 0x3a1a3c: 0xc0e950e  jal         func_3A5438
label_3a1a40:
    if (ctx->pc == 0x3A1A40u) {
        ctx->pc = 0x3A1A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1A3Cu;
        // 0x3a1a40: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A1A44u;
        goto label_3a1a44;
    }
    ctx->pc = 0x3A1A3Cu;
    SET_GPR_U32(ctx, 31, 0x3A1A44u);
    ctx->pc = 0x3A1A40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A1A3Cu;
    // 0x3a1a40: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5438u, 0x3A1A3Cu, 0x3A1A44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1A44u;
label_3a1a44:
    // 0x3a1a44: 0x10000004  b           . + 4 + (0x4 << 2)
label_3a1a48:
    if (ctx->pc == 0x3A1A48u) {
        ctx->pc = 0x3A1A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1A44u;
        // 0x3a1a48: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A1A4Cu;
        goto label_3a1a4c;
    }
    ctx->pc = 0x3A1A44u;
    {
        const bool branch_taken_0x3a1a44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A1A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1A44u;
        // 0x3a1a48: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a1a44) {
            ctx->pc = 0x3A1A58u;
            goto label_3a1a58;
        }
    }
    ctx->pc = 0x3A1A4Cu;
label_3a1a4c:
    // 0x3a1a4c: 0xc0e94f0  jal         func_3A53C0
label_3a1a50:
    if (ctx->pc == 0x3A1A50u) {
        ctx->pc = 0x3A1A54u;
        goto label_3a1a54;
    }
    ctx->pc = 0x3A1A4Cu;
    SET_GPR_U32(ctx, 31, 0x3A1A54u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A1A4Cu, 0x3A1A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1A54u;
label_3a1a54:
    // 0x3a1a54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a1a54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a1a58:
    // 0x3a1a58: 0x3e00008  jr          $ra
label_3a1a5c:
    if (ctx->pc == 0x3A1A5Cu) {
        ctx->pc = 0x3A1A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1A58u;
        // 0x3a1a5c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A1A60u;
        goto label_3a1a60;
    }
    ctx->pc = 0x3A1A58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A1A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1A58u;
        // 0x3a1a5c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A1A58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A1A60u;
label_3a1a60:
    // 0x3a1a60: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x3a1a60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
label_3a1a64:
    // 0x3a1a64: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a1a64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a1a68:
    // 0x3a1a68: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x3a1a68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
label_3a1a6c:
    // 0x3a1a6c: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x3a1a6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
label_3a1a70:
    // 0x3a1a70: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x3a1a70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
label_3a1a74:
    // 0x3a1a74: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
label_3a1a78:
    if (ctx->pc == 0x3A1A78u) {
        ctx->pc = 0x3A1A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1A74u;
        // 0x3a1a78: 0xffbf0090  sd          $ra, 0x90($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A1A7Cu;
        goto label_3a1a7c;
    }
    ctx->pc = 0x3A1A74u;
    {
        const bool branch_taken_0x3a1a74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A1A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1A74u;
        // 0x3a1a78: 0xffbf0090  sd          $ra, 0x90($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a1a74) {
            ctx->pc = 0x3A1AD8u;
            goto label_3a1ad8;
        }
    }
    ctx->pc = 0x3A1A7Cu;
label_3a1a7c:
    // 0x3a1a7c: 0x8f923e10  lw          $s2, 0x3E10($gp)
    ctx->pc = 0x3a1a7cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15888)));
label_3a1a80:
    // 0x3a1a80: 0xc0e94b8  jal         func_3A52E0
label_3a1a84:
    if (ctx->pc == 0x3A1A84u) {
        ctx->pc = 0x3A1A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1A80u;
        // 0x3a1a84: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A1A88u;
        goto label_3a1a88;
    }
    ctx->pc = 0x3A1A80u;
    SET_GPR_U32(ctx, 31, 0x3A1A88u);
    ctx->pc = 0x3A1A84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A1A80u;
    // 0x3a1a84: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3A1A80u, 0x3A1A88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1A88u;
label_3a1a88:
    // 0x3a1a88: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3a1a88u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a1a8c:
    // 0x3a1a8c: 0xc0e94b8  jal         func_3A52E0
label_3a1a90:
    if (ctx->pc == 0x3A1A90u) {
        ctx->pc = 0x3A1A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1A8Cu;
        // 0x3a1a90: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A1A94u;
        goto label_3a1a94;
    }
    ctx->pc = 0x3A1A8Cu;
    SET_GPR_U32(ctx, 31, 0x3A1A94u);
    ctx->pc = 0x3A1A90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A1A8Cu;
    // 0x3a1a90: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3A1A8Cu, 0x3A1A94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1A94u;
label_3a1a94:
    // 0x3a1a94: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x3a1a94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3a1a98:
    // 0x3a1a98: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3a1a98u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a1a9c:
    // 0x3a1a9c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3a1a9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3a1aa0:
    // 0x3a1aa0: 0xc1eb53a  jal         func_7AD4E8
label_3a1aa4:
    if (ctx->pc == 0x3A1AA4u) {
        ctx->pc = 0x3A1AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1AA0u;
        // 0x3a1aa4: 0x24060064  addiu       $a2, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A1AA8u;
        goto label_3a1aa8;
    }
    ctx->pc = 0x3A1AA0u;
    SET_GPR_U32(ctx, 31, 0x3A1AA8u);
    ctx->pc = 0x3A1AA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A1AA0u;
    // 0x3a1aa4: 0x24060064  addiu       $a2, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3A1AA0u, 0x3A1AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1AA8u;
label_3a1aa8:
    // 0x3a1aa8: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x3a1aa8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_3a1aac:
    // 0x3a1aac: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x3a1aacu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3a1ab0:
    // 0x3a1ab0: 0x24080064  addiu       $t0, $zero, 0x64
    ctx->pc = 0x3a1ab0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_3a1ab4:
    // 0x3a1ab4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3a1ab4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3a1ab8:
    // 0x3a1ab8: 0xc0e3e20  jal         func_38F880
label_3a1abc:
    if (ctx->pc == 0x3A1ABCu) {
        ctx->pc = 0x3A1ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1AB8u;
        // 0x3a1abc: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A1AC0u;
        goto label_3a1ac0;
    }
    ctx->pc = 0x3A1AB8u;
    SET_GPR_U32(ctx, 31, 0x3A1AC0u);
    ctx->pc = 0x3A1ABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A1AB8u;
    // 0x3a1abc: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F880u, 0x3A1AB8u, 0x3A1AC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1AC0u;
label_3a1ac0:
    // 0x3a1ac0: 0xc0e9520  jal         func_3A5480
label_3a1ac4:
    if (ctx->pc == 0x3A1AC4u) {
        ctx->pc = 0x3A1AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1AC0u;
        // 0x3a1ac4: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A1AC8u;
        goto label_3a1ac8;
    }
    ctx->pc = 0x3A1AC0u;
    SET_GPR_U32(ctx, 31, 0x3A1AC8u);
    ctx->pc = 0x3A1AC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A1AC0u;
    // 0x3a1ac4: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3A1AC0u, 0x3A1AC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1AC8u;
label_3a1ac8:
    // 0x3a1ac8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x3a1ac8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a1acc:
    // 0x3a1acc: 0xafa30080  sw          $v1, 0x80($sp)
    ctx->pc = 0x3a1accu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 3));
label_3a1ad0:
    // 0x3a1ad0: 0x10000003  b           . + 4 + (0x3 << 2)
label_3a1ad4:
    if (ctx->pc == 0x3A1AD4u) {
        ctx->pc = 0x3A1AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1AD0u;
        // 0x3a1ad4: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A1AD8u;
        goto label_3a1ad8;
    }
    ctx->pc = 0x3A1AD0u;
    {
        const bool branch_taken_0x3a1ad0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A1AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1AD0u;
        // 0x3a1ad4: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a1ad0) {
            ctx->pc = 0x3A1AE0u;
            goto label_3a1ae0;
        }
    }
    ctx->pc = 0x3A1AD8u;
label_3a1ad8:
    // 0x3a1ad8: 0xc0e94f0  jal         func_3A53C0
label_3a1adc:
    if (ctx->pc == 0x3A1ADCu) {
        ctx->pc = 0x3A1AE0u;
        goto label_3a1ae0;
    }
    ctx->pc = 0x3A1AD8u;
    SET_GPR_U32(ctx, 31, 0x3A1AE0u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A1AD8u, 0x3A1AE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1AE0u;
label_3a1ae0:
    // 0x3a1ae0: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x3a1ae0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_3a1ae4:
    // 0x3a1ae4: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x3a1ae4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_3a1ae8:
    // 0x3a1ae8: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x3a1ae8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_3a1aec:
    // 0x3a1aec: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x3a1aecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
label_3a1af0:
    // 0x3a1af0: 0x3e00008  jr          $ra
label_3a1af4:
    if (ctx->pc == 0x3A1AF4u) {
        ctx->pc = 0x3A1AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1AF0u;
        // 0x3a1af4: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A1AF8u;
        goto label_3a1af8;
    }
    ctx->pc = 0x3A1AF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A1AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1AF0u;
        // 0x3a1af4: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A1AF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A1AF8u;
label_3a1af8:
    // 0x3a1af8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3a1af8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3a1afc:
    // 0x3a1afc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a1afcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a1b00:
    // 0x3a1b00: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3a1b00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3a1b04:
    // 0x3a1b04: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_3a1b08:
    if (ctx->pc == 0x3A1B08u) {
        ctx->pc = 0x3A1B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1B04u;
        // 0x3a1b08: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A1B0Cu;
        goto label_3a1b0c;
    }
    ctx->pc = 0x3A1B04u;
    {
        const bool branch_taken_0x3a1b04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A1B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1B04u;
        // 0x3a1b08: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a1b04) {
            ctx->pc = 0x3A1B3Cu;
            goto label_3a1b3c;
        }
    }
    ctx->pc = 0x3A1B0Cu;
label_3a1b0c:
    // 0x3a1b0c: 0x8f903e10  lw          $s0, 0x3E10($gp)
    ctx->pc = 0x3a1b0cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15888)));
label_3a1b10:
    // 0x3a1b10: 0xc0e94b8  jal         func_3A52E0
label_3a1b14:
    if (ctx->pc == 0x3A1B14u) {
        ctx->pc = 0x3A1B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1B10u;
        // 0x3a1b14: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A1B18u;
        goto label_3a1b18;
    }
    ctx->pc = 0x3A1B10u;
    SET_GPR_U32(ctx, 31, 0x3A1B18u);
    ctx->pc = 0x3A1B14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A1B10u;
    // 0x3a1b14: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3A1B10u, 0x3A1B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1B18u;
label_3a1b18:
    // 0x3a1b18: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x3a1b18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3a1b1c:
    // 0x3a1b1c: 0xc0e3e3c  jal         func_38F8F0
label_3a1b20:
    if (ctx->pc == 0x3A1B20u) {
        ctx->pc = 0x3A1B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1B1Cu;
        // 0x3a1b20: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A1B24u;
        goto label_3a1b24;
    }
    ctx->pc = 0x3A1B1Cu;
    SET_GPR_U32(ctx, 31, 0x3A1B24u);
    ctx->pc = 0x3A1B20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A1B1Cu;
    // 0x3a1b20: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F8F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F8F0u, 0x3A1B1Cu, 0x3A1B24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1B24u;
label_3a1b24:
    // 0x3a1b24: 0xc0e9520  jal         func_3A5480
label_3a1b28:
    if (ctx->pc == 0x3A1B28u) {
        ctx->pc = 0x3A1B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1B24u;
        // 0x3a1b28: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A1B2Cu;
        goto label_3a1b2c;
    }
    ctx->pc = 0x3A1B24u;
    SET_GPR_U32(ctx, 31, 0x3A1B2Cu);
    ctx->pc = 0x3A1B28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A1B24u;
    // 0x3a1b28: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3A1B24u, 0x3A1B2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1B2Cu;
label_3a1b2c:
    // 0x3a1b2c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x3a1b2cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a1b30:
    // 0x3a1b30: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x3a1b30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
label_3a1b34:
    // 0x3a1b34: 0x10000003  b           . + 4 + (0x3 << 2)
label_3a1b38:
    if (ctx->pc == 0x3A1B38u) {
        ctx->pc = 0x3A1B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1B34u;
        // 0x3a1b38: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A1B3Cu;
        goto label_3a1b3c;
    }
    ctx->pc = 0x3A1B34u;
    {
        const bool branch_taken_0x3a1b34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A1B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1B34u;
        // 0x3a1b38: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a1b34) {
            ctx->pc = 0x3A1B44u;
            goto label_3a1b44;
        }
    }
    ctx->pc = 0x3A1B3Cu;
label_3a1b3c:
    // 0x3a1b3c: 0xc0e94f0  jal         func_3A53C0
label_3a1b40:
    if (ctx->pc == 0x3A1B40u) {
        ctx->pc = 0x3A1B44u;
        goto label_3a1b44;
    }
    ctx->pc = 0x3A1B3Cu;
    SET_GPR_U32(ctx, 31, 0x3A1B44u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A1B3Cu, 0x3A1B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1B44u;
label_3a1b44:
    // 0x3a1b44: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3a1b44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3a1b48:
    // 0x3a1b48: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x3a1b48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_3a1b4c:
    // 0x3a1b4c: 0x3e00008  jr          $ra
label_3a1b50:
    if (ctx->pc == 0x3A1B50u) {
        ctx->pc = 0x3A1B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1B4Cu;
        // 0x3a1b50: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A1B54u;
        goto label_3a1b54;
    }
    ctx->pc = 0x3A1B4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A1B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1B4Cu;
        // 0x3a1b50: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A1B4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A1B54u;
label_3a1b54:
    // 0x3a1b54: 0x0  nop
    ctx->pc = 0x3a1b54u;
    // NOP
label_3a1b58:
    // 0x3a1b58: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a1b58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3a1b5c:
    // 0x3a1b5c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a1b5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a1b60:
    // 0x3a1b60: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_3a1b64:
    if (ctx->pc == 0x3A1B64u) {
        ctx->pc = 0x3A1B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1B60u;
        // 0x3a1b64: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A1B68u;
        goto label_3a1b68;
    }
    ctx->pc = 0x3A1B60u;
    {
        const bool branch_taken_0x3a1b60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A1B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1B60u;
        // 0x3a1b64: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a1b60) {
            ctx->pc = 0x3A1B90u;
            goto label_3a1b90;
        }
    }
    ctx->pc = 0x3A1B68u;
label_3a1b68:
    // 0x3a1b68: 0xc0e94b8  jal         func_3A52E0
label_3a1b6c:
    if (ctx->pc == 0x3A1B6Cu) {
        ctx->pc = 0x3A1B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1B68u;
        // 0x3a1b6c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A1B70u;
        goto label_3a1b70;
    }
    ctx->pc = 0x3A1B68u;
    SET_GPR_U32(ctx, 31, 0x3A1B70u);
    ctx->pc = 0x3A1B6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A1B68u;
    // 0x3a1b6c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3A1B68u, 0x3A1B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1B70u;
label_3a1b70:
    // 0x3a1b70: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3a1b70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a1b74:
    // 0x3a1b74: 0x8f823e10  lw          $v0, 0x3E10($gp)
    ctx->pc = 0x3a1b74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15888)));
label_3a1b78:
    // 0x3a1b78: 0xc0e3e48  jal         func_38F920
label_3a1b7c:
    if (ctx->pc == 0x3A1B7Cu) {
        ctx->pc = 0x3A1B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1B78u;
        // 0x3a1b7c: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A1B80u;
        goto label_3a1b80;
    }
    ctx->pc = 0x3A1B78u;
    SET_GPR_U32(ctx, 31, 0x3A1B80u);
    ctx->pc = 0x3A1B7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A1B78u;
    // 0x3a1b7c: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F920u, 0x3A1B78u, 0x3A1B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1B80u;
label_3a1b80:
    // 0x3a1b80: 0xc0e950e  jal         func_3A5438
label_3a1b84:
    if (ctx->pc == 0x3A1B84u) {
        ctx->pc = 0x3A1B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1B80u;
        // 0x3a1b84: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A1B88u;
        goto label_3a1b88;
    }
    ctx->pc = 0x3A1B80u;
    SET_GPR_U32(ctx, 31, 0x3A1B88u);
    ctx->pc = 0x3A1B84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A1B80u;
    // 0x3a1b84: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5438u, 0x3A1B80u, 0x3A1B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1B88u;
label_3a1b88:
    // 0x3a1b88: 0x10000004  b           . + 4 + (0x4 << 2)
label_3a1b8c:
    if (ctx->pc == 0x3A1B8Cu) {
        ctx->pc = 0x3A1B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1B88u;
        // 0x3a1b8c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A1B90u;
        goto label_3a1b90;
    }
    ctx->pc = 0x3A1B88u;
    {
        const bool branch_taken_0x3a1b88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A1B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1B88u;
        // 0x3a1b8c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a1b88) {
            ctx->pc = 0x3A1B9Cu;
            goto label_3a1b9c;
        }
    }
    ctx->pc = 0x3A1B90u;
label_3a1b90:
    // 0x3a1b90: 0xc0e94f0  jal         func_3A53C0
label_3a1b94:
    if (ctx->pc == 0x3A1B94u) {
        ctx->pc = 0x3A1B98u;
        goto label_3a1b98;
    }
    ctx->pc = 0x3A1B90u;
    SET_GPR_U32(ctx, 31, 0x3A1B98u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A1B90u, 0x3A1B98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1B98u;
label_3a1b98:
    // 0x3a1b98: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a1b98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a1b9c:
    // 0x3a1b9c: 0x3e00008  jr          $ra
label_3a1ba0:
    if (ctx->pc == 0x3A1BA0u) {
        ctx->pc = 0x3A1BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1B9Cu;
        // 0x3a1ba0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A1BA4u;
        goto label_3a1ba4;
    }
    ctx->pc = 0x3A1B9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A1BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1B9Cu;
        // 0x3a1ba0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A1B9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A1BA4u;
label_3a1ba4:
    // 0x3a1ba4: 0x0  nop
    ctx->pc = 0x3a1ba4u;
    // NOP
label_3a1ba8:
    // 0x3a1ba8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3a1ba8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3a1bac:
    // 0x3a1bac: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a1bacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a1bb0:
    // 0x3a1bb0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3a1bb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3a1bb4:
    // 0x3a1bb4: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_3a1bb8:
    if (ctx->pc == 0x3A1BB8u) {
        ctx->pc = 0x3A1BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1BB4u;
        // 0x3a1bb8: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A1BBCu;
        goto label_3a1bbc;
    }
    ctx->pc = 0x3A1BB4u;
    {
        const bool branch_taken_0x3a1bb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A1BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1BB4u;
        // 0x3a1bb8: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a1bb4) {
            ctx->pc = 0x3A1BECu;
            goto label_3a1bec;
        }
    }
    ctx->pc = 0x3A1BBCu;
label_3a1bbc:
    // 0x3a1bbc: 0x8f903e10  lw          $s0, 0x3E10($gp)
    ctx->pc = 0x3a1bbcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15888)));
label_3a1bc0:
    // 0x3a1bc0: 0xc0e94b8  jal         func_3A52E0
label_3a1bc4:
    if (ctx->pc == 0x3A1BC4u) {
        ctx->pc = 0x3A1BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1BC0u;
        // 0x3a1bc4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A1BC8u;
        goto label_3a1bc8;
    }
    ctx->pc = 0x3A1BC0u;
    SET_GPR_U32(ctx, 31, 0x3A1BC8u);
    ctx->pc = 0x3A1BC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A1BC0u;
    // 0x3a1bc4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3A1BC0u, 0x3A1BC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1BC8u;
label_3a1bc8:
    // 0x3a1bc8: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x3a1bc8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3a1bcc:
    // 0x3a1bcc: 0xc0e3e54  jal         func_38F950
label_3a1bd0:
    if (ctx->pc == 0x3A1BD0u) {
        ctx->pc = 0x3A1BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1BCCu;
        // 0x3a1bd0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A1BD4u;
        goto label_3a1bd4;
    }
    ctx->pc = 0x3A1BCCu;
    SET_GPR_U32(ctx, 31, 0x3A1BD4u);
    ctx->pc = 0x3A1BD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A1BCCu;
    // 0x3a1bd0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F950u, 0x3A1BCCu, 0x3A1BD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1BD4u;
label_3a1bd4:
    // 0x3a1bd4: 0xc0e9520  jal         func_3A5480
label_3a1bd8:
    if (ctx->pc == 0x3A1BD8u) {
        ctx->pc = 0x3A1BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1BD4u;
        // 0x3a1bd8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A1BDCu;
        goto label_3a1bdc;
    }
    ctx->pc = 0x3A1BD4u;
    SET_GPR_U32(ctx, 31, 0x3A1BDCu);
    ctx->pc = 0x3A1BD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A1BD4u;
    // 0x3a1bd8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3A1BD4u, 0x3A1BDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1BDCu;
label_3a1bdc:
    // 0x3a1bdc: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x3a1bdcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a1be0:
    // 0x3a1be0: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x3a1be0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
label_3a1be4:
    // 0x3a1be4: 0x10000003  b           . + 4 + (0x3 << 2)
label_3a1be8:
    if (ctx->pc == 0x3A1BE8u) {
        ctx->pc = 0x3A1BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1BE4u;
        // 0x3a1be8: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A1BECu;
        goto label_3a1bec;
    }
    ctx->pc = 0x3A1BE4u;
    {
        const bool branch_taken_0x3a1be4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A1BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1BE4u;
        // 0x3a1be8: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a1be4) {
            ctx->pc = 0x3A1BF4u;
            goto label_3a1bf4;
        }
    }
    ctx->pc = 0x3A1BECu;
label_3a1bec:
    // 0x3a1bec: 0xc0e94f0  jal         func_3A53C0
label_3a1bf0:
    if (ctx->pc == 0x3A1BF0u) {
        ctx->pc = 0x3A1BF4u;
        goto label_3a1bf4;
    }
    ctx->pc = 0x3A1BECu;
    SET_GPR_U32(ctx, 31, 0x3A1BF4u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A1BECu, 0x3A1BF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1BF4u;
label_3a1bf4:
    // 0x3a1bf4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3a1bf4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3a1bf8:
    // 0x3a1bf8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x3a1bf8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_3a1bfc:
    // 0x3a1bfc: 0x3e00008  jr          $ra
label_3a1c00:
    if (ctx->pc == 0x3A1C00u) {
        ctx->pc = 0x3A1C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1BFCu;
        // 0x3a1c00: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A1C04u;
        goto label_3a1c04;
    }
    ctx->pc = 0x3A1BFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A1C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1BFCu;
        // 0x3a1c00: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A1BFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A1C04u;
label_3a1c04:
    // 0x3a1c04: 0x0  nop
    ctx->pc = 0x3a1c04u;
    // NOP
label_3a1c08:
    // 0x3a1c08: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3a1c08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3a1c0c:
    // 0x3a1c0c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a1c0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a1c10:
    // 0x3a1c10: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3a1c10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3a1c14:
    // 0x3a1c14: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_3a1c18:
    if (ctx->pc == 0x3A1C18u) {
        ctx->pc = 0x3A1C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1C14u;
        // 0x3a1c18: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A1C1Cu;
        goto label_3a1c1c;
    }
    ctx->pc = 0x3A1C14u;
    {
        const bool branch_taken_0x3a1c14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A1C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1C14u;
        // 0x3a1c18: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a1c14) {
            ctx->pc = 0x3A1C44u;
            goto label_3a1c44;
        }
    }
    ctx->pc = 0x3A1C1Cu;
label_3a1c1c:
    // 0x3a1c1c: 0xc0e94b8  jal         func_3A52E0
label_3a1c20:
    if (ctx->pc == 0x3A1C20u) {
        ctx->pc = 0x3A1C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1C1Cu;
        // 0x3a1c20: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A1C24u;
        goto label_3a1c24;
    }
    ctx->pc = 0x3A1C1Cu;
    SET_GPR_U32(ctx, 31, 0x3A1C24u);
    ctx->pc = 0x3A1C20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A1C1Cu;
    // 0x3a1c20: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3A1C1Cu, 0x3A1C24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1C24u;
label_3a1c24:
    // 0x3a1c24: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3a1c24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a1c28:
    // 0x3a1c28: 0xc0e94b8  jal         func_3A52E0
label_3a1c2c:
    if (ctx->pc == 0x3A1C2Cu) {
        ctx->pc = 0x3A1C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1C28u;
        // 0x3a1c2c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A1C30u;
        goto label_3a1c30;
    }
    ctx->pc = 0x3A1C28u;
    SET_GPR_U32(ctx, 31, 0x3A1C30u);
    ctx->pc = 0x3A1C2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A1C28u;
    // 0x3a1c2c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3A1C28u, 0x3A1C30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1C30u;
label_3a1c30:
    // 0x3a1c30: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3a1c30u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a1c34:
    // 0x3a1c34: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3a1c34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3a1c38:
    // 0x3a1c38: 0x8f823e10  lw          $v0, 0x3E10($gp)
    ctx->pc = 0x3a1c38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15888)));
label_3a1c3c:
    // 0x3a1c3c: 0xc0e4048  jal         func_390120
label_3a1c40:
    if (ctx->pc == 0x3A1C40u) {
        ctx->pc = 0x3A1C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1C3Cu;
        // 0x3a1c40: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A1C44u;
        goto label_3a1c44;
    }
    ctx->pc = 0x3A1C3Cu;
    SET_GPR_U32(ctx, 31, 0x3A1C44u);
    ctx->pc = 0x3A1C40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A1C3Cu;
    // 0x3a1c40: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x390120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x390120u, 0x3A1C3Cu, 0x3A1C44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1C44u;
label_3a1c44:
    // 0x3a1c44: 0xc0e94f0  jal         func_3A53C0
label_3a1c48:
    if (ctx->pc == 0x3A1C48u) {
        ctx->pc = 0x3A1C4Cu;
        goto label_3a1c4c;
    }
    ctx->pc = 0x3A1C44u;
    SET_GPR_U32(ctx, 31, 0x3A1C4Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A1C44u, 0x3A1C4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1C4Cu;
label_3a1c4c:
    // 0x3a1c4c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3a1c4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3a1c50:
    // 0x3a1c50: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a1c50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a1c54:
    // 0x3a1c54: 0x3e00008  jr          $ra
label_3a1c58:
    if (ctx->pc == 0x3A1C58u) {
        ctx->pc = 0x3A1C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1C54u;
        // 0x3a1c58: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A1C5Cu;
        goto label_3a1c5c;
    }
    ctx->pc = 0x3A1C54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A1C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1C54u;
        // 0x3a1c58: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A1C54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A1C5Cu;
label_3a1c5c:
    // 0x3a1c5c: 0x0  nop
    ctx->pc = 0x3a1c5cu;
    // NOP
label_3a1c60:
    // 0x3a1c60: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a1c60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3a1c64:
    // 0x3a1c64: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a1c64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a1c68:
    // 0x3a1c68: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_3a1c6c:
    if (ctx->pc == 0x3A1C6Cu) {
        ctx->pc = 0x3A1C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1C68u;
        // 0x3a1c6c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A1C70u;
        goto label_3a1c70;
    }
    ctx->pc = 0x3A1C68u;
    {
        const bool branch_taken_0x3a1c68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A1C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1C68u;
        // 0x3a1c6c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a1c68) {
            ctx->pc = 0x3A1C7Cu;
            goto label_3a1c7c;
        }
    }
    ctx->pc = 0x3A1C70u;
label_3a1c70:
    // 0x3a1c70: 0x8f823e10  lw          $v0, 0x3E10($gp)
    ctx->pc = 0x3a1c70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15888)));
label_3a1c74:
    // 0x3a1c74: 0xc0e4088  jal         func_390220
label_3a1c78:
    if (ctx->pc == 0x3A1C78u) {
        ctx->pc = 0x3A1C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1C74u;
        // 0x3a1c78: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A1C7Cu;
        goto label_3a1c7c;
    }
    ctx->pc = 0x3A1C74u;
    SET_GPR_U32(ctx, 31, 0x3A1C7Cu);
    ctx->pc = 0x3A1C78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A1C74u;
    // 0x3a1c78: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x390220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x390220u, 0x3A1C74u, 0x3A1C7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1C7Cu;
label_3a1c7c:
    // 0x3a1c7c: 0xc0e94f0  jal         func_3A53C0
label_3a1c80:
    if (ctx->pc == 0x3A1C80u) {
        ctx->pc = 0x3A1C84u;
        goto label_3a1c84;
    }
    ctx->pc = 0x3A1C7Cu;
    SET_GPR_U32(ctx, 31, 0x3A1C84u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A1C7Cu, 0x3A1C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1C84u;
label_3a1c84:
    // 0x3a1c84: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a1c84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a1c88:
    // 0x3a1c88: 0x3e00008  jr          $ra
label_3a1c8c:
    if (ctx->pc == 0x3A1C8Cu) {
        ctx->pc = 0x3A1C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1C88u;
        // 0x3a1c8c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A1C90u;
        goto label_3a1c90;
    }
    ctx->pc = 0x3A1C88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A1C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1C88u;
        // 0x3a1c8c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A1C88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A1C90u;
label_3a1c90:
    // 0x3a1c90: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a1c90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3a1c94:
    // 0x3a1c94: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a1c94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a1c98:
    // 0x3a1c98: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_3a1c9c:
    if (ctx->pc == 0x3A1C9Cu) {
        ctx->pc = 0x3A1C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1C98u;
        // 0x3a1c9c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A1CA0u;
        goto label_3a1ca0;
    }
    ctx->pc = 0x3A1C98u;
    {
        const bool branch_taken_0x3a1c98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A1C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1C98u;
        // 0x3a1c9c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a1c98) {
            ctx->pc = 0x3A1CACu;
            goto label_3a1cac;
        }
    }
    ctx->pc = 0x3A1CA0u;
label_3a1ca0:
    // 0x3a1ca0: 0x8f823e10  lw          $v0, 0x3E10($gp)
    ctx->pc = 0x3a1ca0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15888)));
label_3a1ca4:
    // 0x3a1ca4: 0xc0e40c4  jal         func_390310
label_3a1ca8:
    if (ctx->pc == 0x3A1CA8u) {
        ctx->pc = 0x3A1CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1CA4u;
        // 0x3a1ca8: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A1CACu;
        goto label_3a1cac;
    }
    ctx->pc = 0x3A1CA4u;
    SET_GPR_U32(ctx, 31, 0x3A1CACu);
    ctx->pc = 0x3A1CA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A1CA4u;
    // 0x3a1ca8: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x390310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x390310u, 0x3A1CA4u, 0x3A1CACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1CACu;
label_3a1cac:
    // 0x3a1cac: 0xc0e94f0  jal         func_3A53C0
label_3a1cb0:
    if (ctx->pc == 0x3A1CB0u) {
        ctx->pc = 0x3A1CB4u;
        goto label_3a1cb4;
    }
    ctx->pc = 0x3A1CACu;
    SET_GPR_U32(ctx, 31, 0x3A1CB4u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A1CACu, 0x3A1CB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1CB4u;
label_3a1cb4:
    // 0x3a1cb4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a1cb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a1cb8:
    // 0x3a1cb8: 0x3e00008  jr          $ra
label_3a1cbc:
    if (ctx->pc == 0x3A1CBCu) {
        ctx->pc = 0x3A1CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1CB8u;
        // 0x3a1cbc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A1CC0u;
        goto label_fallthrough_0x3a1cb8;
    }
    ctx->pc = 0x3A1CB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A1CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1CB8u;
        // 0x3a1cbc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A1CB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3a1cb8:
    ctx->pc = 0x3A1CC0u;
}
