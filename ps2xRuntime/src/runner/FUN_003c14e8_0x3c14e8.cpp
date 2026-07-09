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

// Function: FUN_003c14e8
// Address: 0x3c14e8 - 0x3c18a4
void FUN_003c14e8_0x3c14e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c14e8_0x3c14e8");
#endif

    switch (ctx->pc) {
        case 0x3c14e8u: goto label_3c14e8;
        case 0x3c14ecu: goto label_3c14ec;
        case 0x3c14f0u: goto label_3c14f0;
        case 0x3c14f4u: goto label_3c14f4;
        case 0x3c14f8u: goto label_3c14f8;
        case 0x3c14fcu: goto label_3c14fc;
        case 0x3c1500u: goto label_3c1500;
        case 0x3c1504u: goto label_3c1504;
        case 0x3c1508u: goto label_3c1508;
        case 0x3c150cu: goto label_3c150c;
        case 0x3c1510u: goto label_3c1510;
        case 0x3c1514u: goto label_3c1514;
        case 0x3c1518u: goto label_3c1518;
        case 0x3c151cu: goto label_3c151c;
        case 0x3c1520u: goto label_3c1520;
        case 0x3c1524u: goto label_3c1524;
        case 0x3c1528u: goto label_3c1528;
        case 0x3c152cu: goto label_3c152c;
        case 0x3c1530u: goto label_3c1530;
        case 0x3c1534u: goto label_3c1534;
        case 0x3c1538u: goto label_3c1538;
        case 0x3c153cu: goto label_3c153c;
        case 0x3c1540u: goto label_3c1540;
        case 0x3c1544u: goto label_3c1544;
        case 0x3c1548u: goto label_3c1548;
        case 0x3c154cu: goto label_3c154c;
        case 0x3c1550u: goto label_3c1550;
        case 0x3c1554u: goto label_3c1554;
        case 0x3c1558u: goto label_3c1558;
        case 0x3c155cu: goto label_3c155c;
        case 0x3c1560u: goto label_3c1560;
        case 0x3c1564u: goto label_3c1564;
        case 0x3c1568u: goto label_3c1568;
        case 0x3c156cu: goto label_3c156c;
        case 0x3c1570u: goto label_3c1570;
        case 0x3c1574u: goto label_3c1574;
        case 0x3c1578u: goto label_3c1578;
        case 0x3c157cu: goto label_3c157c;
        case 0x3c1580u: goto label_3c1580;
        case 0x3c1584u: goto label_3c1584;
        case 0x3c1588u: goto label_3c1588;
        case 0x3c158cu: goto label_3c158c;
        case 0x3c1590u: goto label_3c1590;
        case 0x3c1594u: goto label_3c1594;
        case 0x3c1598u: goto label_3c1598;
        case 0x3c159cu: goto label_3c159c;
        case 0x3c15a0u: goto label_3c15a0;
        case 0x3c15a4u: goto label_3c15a4;
        case 0x3c15a8u: goto label_3c15a8;
        case 0x3c15acu: goto label_3c15ac;
        case 0x3c15b0u: goto label_3c15b0;
        case 0x3c15b4u: goto label_3c15b4;
        case 0x3c15b8u: goto label_3c15b8;
        case 0x3c15bcu: goto label_3c15bc;
        case 0x3c15c0u: goto label_3c15c0;
        case 0x3c15c4u: goto label_3c15c4;
        case 0x3c15c8u: goto label_3c15c8;
        case 0x3c15ccu: goto label_3c15cc;
        case 0x3c15d0u: goto label_3c15d0;
        case 0x3c15d4u: goto label_3c15d4;
        case 0x3c15d8u: goto label_3c15d8;
        case 0x3c15dcu: goto label_3c15dc;
        case 0x3c15e0u: goto label_3c15e0;
        case 0x3c15e4u: goto label_3c15e4;
        case 0x3c15e8u: goto label_3c15e8;
        case 0x3c15ecu: goto label_3c15ec;
        case 0x3c15f0u: goto label_3c15f0;
        case 0x3c15f4u: goto label_3c15f4;
        case 0x3c15f8u: goto label_3c15f8;
        case 0x3c15fcu: goto label_3c15fc;
        case 0x3c1600u: goto label_3c1600;
        case 0x3c1604u: goto label_3c1604;
        case 0x3c1608u: goto label_3c1608;
        case 0x3c160cu: goto label_3c160c;
        case 0x3c1610u: goto label_3c1610;
        case 0x3c1614u: goto label_3c1614;
        case 0x3c1618u: goto label_3c1618;
        case 0x3c161cu: goto label_3c161c;
        case 0x3c1620u: goto label_3c1620;
        case 0x3c1624u: goto label_3c1624;
        case 0x3c1628u: goto label_3c1628;
        case 0x3c162cu: goto label_3c162c;
        case 0x3c1630u: goto label_3c1630;
        case 0x3c1634u: goto label_3c1634;
        case 0x3c1638u: goto label_3c1638;
        case 0x3c163cu: goto label_3c163c;
        case 0x3c1640u: goto label_3c1640;
        case 0x3c1644u: goto label_3c1644;
        case 0x3c1648u: goto label_3c1648;
        case 0x3c164cu: goto label_3c164c;
        case 0x3c1650u: goto label_3c1650;
        case 0x3c1654u: goto label_3c1654;
        case 0x3c1658u: goto label_3c1658;
        case 0x3c165cu: goto label_3c165c;
        case 0x3c1660u: goto label_3c1660;
        case 0x3c1664u: goto label_3c1664;
        case 0x3c1668u: goto label_3c1668;
        case 0x3c166cu: goto label_3c166c;
        case 0x3c1670u: goto label_3c1670;
        case 0x3c1674u: goto label_3c1674;
        case 0x3c1678u: goto label_3c1678;
        case 0x3c167cu: goto label_3c167c;
        case 0x3c1680u: goto label_3c1680;
        case 0x3c1684u: goto label_3c1684;
        case 0x3c1688u: goto label_3c1688;
        case 0x3c168cu: goto label_3c168c;
        case 0x3c1690u: goto label_3c1690;
        case 0x3c1694u: goto label_3c1694;
        case 0x3c1698u: goto label_3c1698;
        case 0x3c169cu: goto label_3c169c;
        case 0x3c16a0u: goto label_3c16a0;
        case 0x3c16a4u: goto label_3c16a4;
        case 0x3c16a8u: goto label_3c16a8;
        case 0x3c16acu: goto label_3c16ac;
        case 0x3c16b0u: goto label_3c16b0;
        case 0x3c16b4u: goto label_3c16b4;
        case 0x3c16b8u: goto label_3c16b8;
        case 0x3c16bcu: goto label_3c16bc;
        case 0x3c16c0u: goto label_3c16c0;
        case 0x3c16c4u: goto label_3c16c4;
        case 0x3c16c8u: goto label_3c16c8;
        case 0x3c16ccu: goto label_3c16cc;
        case 0x3c16d0u: goto label_3c16d0;
        case 0x3c16d4u: goto label_3c16d4;
        case 0x3c16d8u: goto label_3c16d8;
        case 0x3c16dcu: goto label_3c16dc;
        case 0x3c16e0u: goto label_3c16e0;
        case 0x3c16e4u: goto label_3c16e4;
        case 0x3c16e8u: goto label_3c16e8;
        case 0x3c16ecu: goto label_3c16ec;
        case 0x3c16f0u: goto label_3c16f0;
        case 0x3c16f4u: goto label_3c16f4;
        case 0x3c16f8u: goto label_3c16f8;
        case 0x3c16fcu: goto label_3c16fc;
        case 0x3c1700u: goto label_3c1700;
        case 0x3c1704u: goto label_3c1704;
        case 0x3c1708u: goto label_3c1708;
        case 0x3c170cu: goto label_3c170c;
        case 0x3c1710u: goto label_3c1710;
        case 0x3c1714u: goto label_3c1714;
        case 0x3c1718u: goto label_3c1718;
        case 0x3c171cu: goto label_3c171c;
        case 0x3c1720u: goto label_3c1720;
        case 0x3c1724u: goto label_3c1724;
        case 0x3c1728u: goto label_3c1728;
        case 0x3c172cu: goto label_3c172c;
        case 0x3c1730u: goto label_3c1730;
        case 0x3c1734u: goto label_3c1734;
        case 0x3c1738u: goto label_3c1738;
        case 0x3c173cu: goto label_3c173c;
        case 0x3c1740u: goto label_3c1740;
        case 0x3c1744u: goto label_3c1744;
        case 0x3c1748u: goto label_3c1748;
        case 0x3c174cu: goto label_3c174c;
        case 0x3c1750u: goto label_3c1750;
        case 0x3c1754u: goto label_3c1754;
        case 0x3c1758u: goto label_3c1758;
        case 0x3c175cu: goto label_3c175c;
        case 0x3c1760u: goto label_3c1760;
        case 0x3c1764u: goto label_3c1764;
        case 0x3c1768u: goto label_3c1768;
        case 0x3c176cu: goto label_3c176c;
        case 0x3c1770u: goto label_3c1770;
        case 0x3c1774u: goto label_3c1774;
        case 0x3c1778u: goto label_3c1778;
        case 0x3c177cu: goto label_3c177c;
        case 0x3c1780u: goto label_3c1780;
        case 0x3c1784u: goto label_3c1784;
        case 0x3c1788u: goto label_3c1788;
        case 0x3c178cu: goto label_3c178c;
        case 0x3c1790u: goto label_3c1790;
        case 0x3c1794u: goto label_3c1794;
        case 0x3c1798u: goto label_3c1798;
        case 0x3c179cu: goto label_3c179c;
        case 0x3c17a0u: goto label_3c17a0;
        case 0x3c17a4u: goto label_3c17a4;
        case 0x3c17a8u: goto label_3c17a8;
        case 0x3c17acu: goto label_3c17ac;
        case 0x3c17b0u: goto label_3c17b0;
        case 0x3c17b4u: goto label_3c17b4;
        case 0x3c17b8u: goto label_3c17b8;
        case 0x3c17bcu: goto label_3c17bc;
        case 0x3c17c0u: goto label_3c17c0;
        case 0x3c17c4u: goto label_3c17c4;
        case 0x3c17c8u: goto label_3c17c8;
        case 0x3c17ccu: goto label_3c17cc;
        case 0x3c17d0u: goto label_3c17d0;
        case 0x3c17d4u: goto label_3c17d4;
        case 0x3c17d8u: goto label_3c17d8;
        case 0x3c17dcu: goto label_3c17dc;
        case 0x3c17e0u: goto label_3c17e0;
        case 0x3c17e4u: goto label_3c17e4;
        case 0x3c17e8u: goto label_3c17e8;
        case 0x3c17ecu: goto label_3c17ec;
        case 0x3c17f0u: goto label_3c17f0;
        case 0x3c17f4u: goto label_3c17f4;
        case 0x3c17f8u: goto label_3c17f8;
        case 0x3c17fcu: goto label_3c17fc;
        case 0x3c1800u: goto label_3c1800;
        case 0x3c1804u: goto label_3c1804;
        case 0x3c1808u: goto label_3c1808;
        case 0x3c180cu: goto label_3c180c;
        case 0x3c1810u: goto label_3c1810;
        case 0x3c1814u: goto label_3c1814;
        case 0x3c1818u: goto label_3c1818;
        case 0x3c181cu: goto label_3c181c;
        case 0x3c1820u: goto label_3c1820;
        case 0x3c1824u: goto label_3c1824;
        case 0x3c1828u: goto label_3c1828;
        case 0x3c182cu: goto label_3c182c;
        case 0x3c1830u: goto label_3c1830;
        case 0x3c1834u: goto label_3c1834;
        case 0x3c1838u: goto label_3c1838;
        case 0x3c183cu: goto label_3c183c;
        case 0x3c1840u: goto label_3c1840;
        case 0x3c1844u: goto label_3c1844;
        case 0x3c1848u: goto label_3c1848;
        case 0x3c184cu: goto label_3c184c;
        case 0x3c1850u: goto label_3c1850;
        case 0x3c1854u: goto label_3c1854;
        case 0x3c1858u: goto label_3c1858;
        case 0x3c185cu: goto label_3c185c;
        case 0x3c1860u: goto label_3c1860;
        case 0x3c1864u: goto label_3c1864;
        case 0x3c1868u: goto label_3c1868;
        case 0x3c186cu: goto label_3c186c;
        case 0x3c1870u: goto label_3c1870;
        case 0x3c1874u: goto label_3c1874;
        case 0x3c1878u: goto label_3c1878;
        case 0x3c187cu: goto label_3c187c;
        case 0x3c1880u: goto label_3c1880;
        case 0x3c1884u: goto label_3c1884;
        case 0x3c1888u: goto label_3c1888;
        case 0x3c188cu: goto label_3c188c;
        case 0x3c1890u: goto label_3c1890;
        case 0x3c1894u: goto label_3c1894;
        case 0x3c1898u: goto label_3c1898;
        case 0x3c189cu: goto label_3c189c;
        case 0x3c18a0u: goto label_3c18a0;
        default: break;
    }

    ctx->pc = 0x3c14e8u;

label_3c14e8:
    // 0x3c14e8: 0x27bdfdc0  addiu       $sp, $sp, -0x240
    ctx->pc = 0x3c14e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966720));
label_3c14ec:
    // 0x3c14ec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3c14ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3c14f0:
    // 0x3c14f0: 0xafa40190  sw          $a0, 0x190($sp)
    ctx->pc = 0x3c14f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 400), GPR_U32(ctx, 4));
label_3c14f4:
    // 0x3c14f4: 0x7fb00230  sq          $s0, 0x230($sp)
    ctx->pc = 0x3c14f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 560), GPR_VEC(ctx, 16));
label_3c14f8:
    // 0x3c14f8: 0x7fb20210  sq          $s2, 0x210($sp)
    ctx->pc = 0x3c14f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 528), GPR_VEC(ctx, 18));
label_3c14fc:
    // 0x3c14fc: 0x7fb30200  sq          $s3, 0x200($sp)
    ctx->pc = 0x3c14fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 512), GPR_VEC(ctx, 19));
label_3c1500:
    // 0x3c1500: 0x7fb401f0  sq          $s4, 0x1F0($sp)
    ctx->pc = 0x3c1500u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 496), GPR_VEC(ctx, 20));
label_3c1504:
    // 0x3c1504: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x3c1504u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3c1508:
    // 0x3c1508: 0x7fb501e0  sq          $s5, 0x1E0($sp)
    ctx->pc = 0x3c1508u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 480), GPR_VEC(ctx, 21));
label_3c150c:
    // 0x3c150c: 0x7fb601d0  sq          $s6, 0x1D0($sp)
    ctx->pc = 0x3c150cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 464), GPR_VEC(ctx, 22));
label_3c1510:
    // 0x3c1510: 0x7fb701c0  sq          $s7, 0x1C0($sp)
    ctx->pc = 0x3c1510u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), GPR_VEC(ctx, 23));
label_3c1514:
    // 0x3c1514: 0x7fbe01b0  sq          $fp, 0x1B0($sp)
    ctx->pc = 0x3c1514u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 30));
label_3c1518:
    // 0x3c1518: 0x7fb10220  sq          $s1, 0x220($sp)
    ctx->pc = 0x3c1518u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 544), GPR_VEC(ctx, 17));
label_3c151c:
    // 0x3c151c: 0xffbf01a0  sd          $ra, 0x1A0($sp)
    ctx->pc = 0x3c151cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 416), GPR_U64(ctx, 31));
label_3c1520:
    // 0x3c1520: 0xc115d5a  jal         func_457568
label_3c1524:
    if (ctx->pc == 0x3C1524u) {
        ctx->pc = 0x3C1524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1520u;
        // 0x3c1524: 0x8c840018  lw          $a0, 0x18($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1528u;
        goto label_3c1528;
    }
    ctx->pc = 0x3C1520u;
    SET_GPR_U32(ctx, 31, 0x3C1528u);
    ctx->pc = 0x3C1524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C1520u;
    // 0x3c1524: 0x8c840018  lw          $a0, 0x18($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3C1520u, 0x3C1528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C1528u;
label_3c1528:
    // 0x3c1528: 0x8fa20190  lw          $v0, 0x190($sp)
    ctx->pc = 0x3c1528u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 400)));
label_3c152c:
    // 0x3c152c: 0x8c450034  lw          $a1, 0x34($v0)
    ctx->pc = 0x3c152cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_3c1530:
    // 0x3c1530: 0xac400018  sw          $zero, 0x18($v0)
    ctx->pc = 0x3c1530u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 0));
label_3c1534:
    // 0x3c1534: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x3c1534u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3c1538:
    // 0x3c1538: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3c1538u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3c153c:
    // 0x3c153c: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x3c153cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3c1540:
    // 0x3c1540: 0x40f809  jalr        $v0
label_3c1544:
    if (ctx->pc == 0x3C1544u) {
        ctx->pc = 0x3C1544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1540u;
        // 0x3c1544: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1548u;
        goto label_3c1548;
    }
    ctx->pc = 0x3C1540u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3C1548u);
        ctx->pc = 0x3C1544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1540u;
        // 0x3c1544: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C1540u, 0x3C1548u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C1548u;
label_3c1548:
    // 0x3c1548: 0x8f85494c  lw          $a1, 0x494C($gp)
    ctx->pc = 0x3c1548u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18764)));
label_3c154c:
    // 0x3c154c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x3c154cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c1550:
    // 0x3c1550: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x3c1550u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3c1554:
    // 0x3c1554: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x3c1554u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_3c1558:
    // 0x3c1558: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x3c1558u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_3c155c:
    // 0x3c155c: 0x40f809  jalr        $v0
label_3c1560:
    if (ctx->pc == 0x3C1560u) {
        ctx->pc = 0x3C1560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C155Cu;
        // 0x3c1560: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1564u;
        goto label_3c1564;
    }
    ctx->pc = 0x3C155Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3C1564u);
        ctx->pc = 0x3C1560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C155Cu;
        // 0x3c1560: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C155Cu, 0x3C1564u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C1564u;
label_3c1564:
    // 0x3c1564: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x3c1564u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c1568:
    // 0x3c1568: 0xc0ef794  jal         func_3BDE50
label_3c156c:
    if (ctx->pc == 0x3C156Cu) {
        ctx->pc = 0x3C156Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1568u;
        // 0x3c156c: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1570u;
        goto label_3c1570;
    }
    ctx->pc = 0x3C1568u;
    SET_GPR_U32(ctx, 31, 0x3C1570u);
    ctx->pc = 0x3C156Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C1568u;
    // 0x3c156c: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BDE50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BDE50u, 0x3C1568u, 0x3C1570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C1570u;
label_3c1570:
    // 0x3c1570: 0xc115ad6  jal         func_456B58
label_3c1574:
    if (ctx->pc == 0x3C1574u) {
        ctx->pc = 0x3C1574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1570u;
        // 0x3c1574: 0xafa20194  sw          $v0, 0x194($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 404), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1578u;
        goto label_3c1578;
    }
    ctx->pc = 0x3C1570u;
    SET_GPR_U32(ctx, 31, 0x3C1578u);
    ctx->pc = 0x3C1574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C1570u;
    // 0x3c1574: 0xafa20194  sw          $v0, 0x194($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 404), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x3C1570u, 0x3C1578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C1578u;
label_3c1578:
    // 0x3c1578: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3c1578u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3c157c:
    // 0x3c157c: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x3c157cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_3c1580:
    // 0x3c1580: 0x8c65006c  lw          $a1, 0x6C($v1)
    ctx->pc = 0x3c1580u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_3c1584:
    // 0x3c1584: 0xa0f809  jalr        $a1
label_3c1588:
    if (ctx->pc == 0x3C1588u) {
        ctx->pc = 0x3C1588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1584u;
        // 0x3c1588: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C158Cu;
        goto label_3c158c;
    }
    ctx->pc = 0x3C1584u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3C158Cu);
        ctx->pc = 0x3C1588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1584u;
        // 0x3c1588: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C1584u, 0x3C158Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C158Cu;
label_3c158c:
    // 0x3c158c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3c158cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3c1590:
    // 0x3c1590: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x3c1590u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_3c1594:
    // 0x3c1594: 0x8c650054  lw          $a1, 0x54($v1)
    ctx->pc = 0x3c1594u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_3c1598:
    // 0x3c1598: 0xa0f809  jalr        $a1
label_3c159c:
    if (ctx->pc == 0x3C159Cu) {
        ctx->pc = 0x3C159Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1598u;
        // 0x3c159c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C15A0u;
        goto label_3c15a0;
    }
    ctx->pc = 0x3C1598u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3C15A0u);
        ctx->pc = 0x3C159Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1598u;
        // 0x3c159c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C1598u, 0x3C15A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C15A0u;
label_3c15a0:
    // 0x3c15a0: 0xafa20198  sw          $v0, 0x198($sp)
    ctx->pc = 0x3c15a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 408), GPR_U32(ctx, 2));
label_3c15a4:
    // 0x3c15a4: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x3c15a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_3c15a8:
    // 0x3c15a8: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x3c15a8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_3c15ac:
    // 0x3c15ac: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x3c15acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_3c15b0:
    // 0x3c15b0: 0x40f809  jalr        $v0
label_3c15b4:
    if (ctx->pc == 0x3C15B4u) {
        ctx->pc = 0x3C15B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C15B0u;
        // 0x3c15b4: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C15B8u;
        goto label_3c15b8;
    }
    ctx->pc = 0x3C15B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3C15B8u);
        ctx->pc = 0x3C15B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C15B0u;
        // 0x3c15b4: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C15B0u, 0x3C15B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C15B8u;
label_3c15b8:
    // 0x3c15b8: 0xafa2019c  sw          $v0, 0x19C($sp)
    ctx->pc = 0x3c15b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 412), GPR_U32(ctx, 2));
label_3c15bc:
    // 0x3c15bc: 0x8ee30004  lw          $v1, 0x4($s7)
    ctx->pc = 0x3c15bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4)));
label_3c15c0:
    // 0x3c15c0: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x3c15c0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_3c15c4:
    // 0x3c15c4: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x3c15c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_3c15c8:
    // 0x3c15c8: 0x40f809  jalr        $v0
label_3c15cc:
    if (ctx->pc == 0x3C15CCu) {
        ctx->pc = 0x3C15CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C15C8u;
        // 0x3c15cc: 0x2e42021  addu        $a0, $s7, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C15D0u;
        goto label_3c15d0;
    }
    ctx->pc = 0x3C15C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3C15D0u);
        ctx->pc = 0x3C15CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C15C8u;
        // 0x3c15cc: 0x2e42021  addu        $a0, $s7, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C15C8u, 0x3C15D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C15D0u;
label_3c15d0:
    // 0x3c15d0: 0x8ee30004  lw          $v1, 0x4($s7)
    ctx->pc = 0x3c15d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4)));
label_3c15d4:
    // 0x3c15d4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3c15d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c15d8:
    // 0x3c15d8: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x3c15d8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_3c15dc:
    // 0x3c15dc: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x3c15dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_3c15e0:
    // 0x3c15e0: 0x40f809  jalr        $v0
label_3c15e4:
    if (ctx->pc == 0x3C15E4u) {
        ctx->pc = 0x3C15E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C15E0u;
        // 0x3c15e4: 0x2e42021  addu        $a0, $s7, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C15E8u;
        goto label_3c15e8;
    }
    ctx->pc = 0x3C15E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3C15E8u);
        ctx->pc = 0x3C15E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C15E0u;
        // 0x3c15e4: 0x2e42021  addu        $a0, $s7, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C15E0u, 0x3C15E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C15E8u;
label_3c15e8:
    // 0x3c15e8: 0x8ee30004  lw          $v1, 0x4($s7)
    ctx->pc = 0x3c15e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4)));
label_3c15ec:
    // 0x3c15ec: 0x202f023  subu        $fp, $s0, $v0
    ctx->pc = 0x3c15ecu;
    SET_GPR_S32(ctx, 30, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_3c15f0:
    // 0x3c15f0: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x3c15f0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_3c15f4:
    // 0x3c15f4: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x3c15f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_3c15f8:
    // 0x3c15f8: 0x40f809  jalr        $v0
label_3c15fc:
    if (ctx->pc == 0x3C15FCu) {
        ctx->pc = 0x3C15FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C15F8u;
        // 0x3c15fc: 0x2e42021  addu        $a0, $s7, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1600u;
        goto label_3c1600;
    }
    ctx->pc = 0x3C15F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3C1600u);
        ctx->pc = 0x3C15FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C15F8u;
        // 0x3c15fc: 0x2e42021  addu        $a0, $s7, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C15F8u, 0x3C1600u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C1600u;
label_3c1600:
    // 0x3c1600: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x3c1600u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c1604:
    // 0x3c1604: 0x8eb40014  lw          $s4, 0x14($s5)
    ctx->pc = 0x3c1604u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 20)));
label_3c1608:
    // 0x3c1608: 0x12800029  beqz        $s4, . + 4 + (0x29 << 2)
label_3c160c:
    if (ctx->pc == 0x3C160Cu) {
        ctx->pc = 0x3C160Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1608u;
        // 0x3c160c: 0x280b02d  daddu       $s6, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1610u;
        goto label_3c1610;
    }
    ctx->pc = 0x3C1608u;
    {
        const bool branch_taken_0x3c1608 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C160Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1608u;
        // 0x3c160c: 0x280b02d  daddu       $s6, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c1608) {
            ctx->pc = 0x3C16B0u;
            goto label_3c16b0;
        }
    }
    ctx->pc = 0x3C1610u;
label_3c1610:
    // 0x3c1610: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x3c1610u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3c1614:
    // 0x3c1614: 0x0  nop
    ctx->pc = 0x3c1614u;
    // NOP
label_3c1618:
    // 0x3c1618: 0xc116efa  jal         func_45BBE8
label_3c161c:
    if (ctx->pc == 0x3C161Cu) {
        ctx->pc = 0x3C161Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1618u;
        // 0x3c161c: 0x26a40008  addiu       $a0, $s5, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1620u;
        goto label_3c1620;
    }
    ctx->pc = 0x3C1618u;
    SET_GPR_U32(ctx, 31, 0x3C1620u);
    ctx->pc = 0x3C161Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C1618u;
    // 0x3c161c: 0x26a40008  addiu       $a0, $s5, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x3C1618u, 0x3C1620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C1620u;
label_3c1620:
    // 0x3c1620: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3c1620u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c1624:
    // 0x3c1624: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x3c1624u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_3c1628:
    // 0x3c1628: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x3c1628u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_3c162c:
    // 0x3c162c: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x3c162cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_3c1630:
    // 0x3c1630: 0x40f809  jalr        $v0
label_3c1634:
    if (ctx->pc == 0x3C1634u) {
        ctx->pc = 0x3C1634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1630u;
        // 0x3c1634: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1638u;
        goto label_3c1638;
    }
    ctx->pc = 0x3C1630u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3C1638u);
        ctx->pc = 0x3C1634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1630u;
        // 0x3c1634: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C1630u, 0x3C1638u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C1638u;
label_3c1638:
    // 0x3c1638: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x3c1638u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_3c163c:
    // 0x3c163c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3c163cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c1640:
    // 0x3c1640: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3c1640u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3c1644:
    // 0x3c1644: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x3c1644u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3c1648:
    // 0x3c1648: 0x40f809  jalr        $v0
label_3c164c:
    if (ctx->pc == 0x3C164Cu) {
        ctx->pc = 0x3C164Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1648u;
        // 0x3c164c: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1650u;
        goto label_3c1650;
    }
    ctx->pc = 0x3C1648u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3C1650u);
        ctx->pc = 0x3C164Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1648u;
        // 0x3c164c: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C1648u, 0x3C1650u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C1650u;
label_3c1650:
    // 0x3c1650: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3c1650u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c1654:
    // 0x3c1654: 0xc1eb932  jal         func_7AE4C8
label_3c1658:
    if (ctx->pc == 0x3C1658u) {
        ctx->pc = 0x3C1658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1654u;
        // 0x3c1658: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C165Cu;
        goto label_3c165c;
    }
    ctx->pc = 0x3C1654u;
    SET_GPR_U32(ctx, 31, 0x3C165Cu);
    ctx->pc = 0x3C1658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C1654u;
    // 0x3c1658: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x3C1654u, 0x3C165Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C165Cu;
label_3c165c:
    // 0x3c165c: 0x54400011  bnel        $v0, $zero, . + 4 + (0x11 << 2)
label_3c1660:
    if (ctx->pc == 0x3C1660u) {
        ctx->pc = 0x3C1660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C165Cu;
        // 0x3c1660: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1664u;
        goto label_3c1664;
    }
    ctx->pc = 0x3C165Cu;
    {
        const bool branch_taken_0x3c165c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3c165c) {
            ctx->pc = 0x3C1660u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3C165Cu;
            // 0x3c1660: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3C16A4u;
            goto label_3c16a4;
        }
    }
    ctx->pc = 0x3C1664u;
label_3c1664:
    // 0x3c1664: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x3c1664u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_3c1668:
    // 0x3c1668: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x3c1668u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_3c166c:
    // 0x3c166c: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x3c166cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3c1670:
    // 0x3c1670: 0x40f809  jalr        $v0
label_3c1674:
    if (ctx->pc == 0x3C1674u) {
        ctx->pc = 0x3C1674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1670u;
        // 0x3c1674: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1678u;
        goto label_3c1678;
    }
    ctx->pc = 0x3C1670u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3C1678u);
        ctx->pc = 0x3C1674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1670u;
        // 0x3c1674: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C1670u, 0x3C1678u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C1678u;
label_3c1678:
    // 0x3c1678: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x3c1678u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_3c167c:
    // 0x3c167c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3c167cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c1680:
    // 0x3c1680: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x3c1680u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_3c1684:
    // 0x3c1684: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x3c1684u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_3c1688:
    // 0x3c1688: 0x40f809  jalr        $v0
label_3c168c:
    if (ctx->pc == 0x3C168Cu) {
        ctx->pc = 0x3C168Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1688u;
        // 0x3c168c: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1690u;
        goto label_3c1690;
    }
    ctx->pc = 0x3C1688u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3C1690u);
        ctx->pc = 0x3C168Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1688u;
        // 0x3c168c: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C1688u, 0x3C1690u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C1690u;
label_3c1690:
    // 0x3c1690: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3c1690u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c1694:
    // 0x3c1694: 0xc1eb932  jal         func_7AE4C8
label_3c1698:
    if (ctx->pc == 0x3C1698u) {
        ctx->pc = 0x3C1698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1694u;
        // 0x3c1698: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C169Cu;
        goto label_3c169c;
    }
    ctx->pc = 0x3C1694u;
    SET_GPR_U32(ctx, 31, 0x3C169Cu);
    ctx->pc = 0x3C1698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C1694u;
    // 0x3c1698: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x3C1694u, 0x3C169Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C169Cu;
label_3c169c:
    // 0x3c169c: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
label_3c16a0:
    if (ctx->pc == 0x3C16A0u) {
        ctx->pc = 0x3C16A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C169Cu;
        // 0x3c16a0: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C16A4u;
        goto label_3c16a4;
    }
    ctx->pc = 0x3C169Cu;
    {
        const bool branch_taken_0x3c169c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C16A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C169Cu;
        // 0x3c16a0: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c169c) {
            ctx->pc = 0x3C16D0u;
            goto label_3c16d0;
        }
    }
    ctx->pc = 0x3C16A4u;
label_3c16a4:
    // 0x3c16a4: 0x276102b  sltu        $v0, $s3, $s6
    ctx->pc = 0x3c16a4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
label_3c16a8:
    // 0x3c16a8: 0x5440ffdb  bnel        $v0, $zero, . + 4 + (-0x25 << 2)
label_3c16ac:
    if (ctx->pc == 0x3C16ACu) {
        ctx->pc = 0x3C16ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C16A8u;
        // 0x3c16ac: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C16B0u;
        goto label_3c16b0;
    }
    ctx->pc = 0x3C16A8u;
    {
        const bool branch_taken_0x3c16a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3c16a8) {
            ctx->pc = 0x3C16ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3C16A8u;
            // 0x3c16ac: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3C1618u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3c1618;
        }
    }
    ctx->pc = 0x3C16B0u;
label_3c16b0:
    // 0x3c16b0: 0x8fa3019c  lw          $v1, 0x19C($sp)
    ctx->pc = 0x3c16b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 412)));
label_3c16b4:
    // 0x3c16b4: 0x3c3102b  sltu        $v0, $fp, $v1
    ctx->pc = 0x3c16b4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 30) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_3c16b8:
    // 0x3c16b8: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_3c16bc:
    if (ctx->pc == 0x3C16BCu) {
        ctx->pc = 0x3C16BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C16B8u;
        // 0x3c16bc: 0x8fa40190  lw          $a0, 0x190($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 400)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C16C0u;
        goto label_3c16c0;
    }
    ctx->pc = 0x3C16B8u;
    {
        const bool branch_taken_0x3c16b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C16BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C16B8u;
        // 0x3c16bc: 0x8fa40190  lw          $a0, 0x190($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 400)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c16b8) {
            ctx->pc = 0x3C16F0u;
            goto label_3c16f0;
        }
    }
    ctx->pc = 0x3C16C0u;
label_3c16c0:
    // 0x3c16c0: 0xc0efb38  jal         func_3BECE0
label_3c16c4:
    if (ctx->pc == 0x3C16C4u) {
        ctx->pc = 0x3C16C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C16C0u;
        // 0x3c16c4: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C16C8u;
        goto label_3c16c8;
    }
    ctx->pc = 0x3C16C0u;
    SET_GPR_U32(ctx, 31, 0x3C16C8u);
    ctx->pc = 0x3C16C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C16C0u;
    // 0x3c16c4: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BECE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BECE0u, 0x3C16C0u, 0x3C16C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C16C8u;
label_3c16c8:
    // 0x3c16c8: 0x1000006b  b           . + 4 + (0x6B << 2)
label_3c16cc:
    if (ctx->pc == 0x3C16CCu) {
        ctx->pc = 0x3C16CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C16C8u;
        // 0x3c16cc: 0x7bb00230  lq          $s0, 0x230($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 560)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C16D0u;
        goto label_3c16d0;
    }
    ctx->pc = 0x3C16C8u;
    {
        const bool branch_taken_0x3c16c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C16CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C16C8u;
        // 0x3c16cc: 0x7bb00230  lq          $s0, 0x230($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 560)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c16c8) {
            ctx->pc = 0x3C1878u;
            goto label_3c1878;
        }
    }
    ctx->pc = 0x3C16D0u;
label_3c16d0:
    // 0x3c16d0: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x3c16d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_3c16d4:
    // 0x3c16d4: 0x26d4ffff  addiu       $s4, $s6, -0x1
    ctx->pc = 0x3c16d4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 22), 4294967295));
label_3c16d8:
    // 0x3c16d8: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x3c16d8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_3c16dc:
    // 0x3c16dc: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x3c16dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_3c16e0:
    // 0x3c16e0: 0x40f809  jalr        $v0
label_3c16e4:
    if (ctx->pc == 0x3C16E4u) {
        ctx->pc = 0x3C16E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C16E0u;
        // 0x3c16e4: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C16E8u;
        goto label_3c16e8;
    }
    ctx->pc = 0x3C16E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3C16E8u);
        ctx->pc = 0x3C16E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C16E0u;
        // 0x3c16e4: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C16E0u, 0x3C16E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C16E8u;
label_3c16e8:
    // 0x3c16e8: 0x1000fff1  b           . + 4 + (-0xF << 2)
label_3c16ec:
    if (ctx->pc == 0x3C16ECu) {
        ctx->pc = 0x3C16ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C16E8u;
        // 0x3c16ec: 0x3c2f021  addu        $fp, $fp, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C16F0u;
        goto label_3c16f0;
    }
    ctx->pc = 0x3C16E8u;
    {
        const bool branch_taken_0x3c16e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C16ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C16E8u;
        // 0x3c16ec: 0x3c2f021  addu        $fp, $fp, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c16e8) {
            ctx->pc = 0x3C16B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3c16b0;
        }
    }
    ctx->pc = 0x3C16F0u;
label_3c16f0:
    // 0x3c16f0: 0x2e820040  sltiu       $v0, $s4, 0x40
    ctx->pc = 0x3c16f0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)64) ? 1 : 0);
label_3c16f4:
    // 0x3c16f4: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
label_3c16f8:
    if (ctx->pc == 0x3C16F8u) {
        ctx->pc = 0x3C16F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C16F4u;
        // 0x3c16f8: 0x8f85493c  lw          $a1, 0x493C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18748)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C16FCu;
        goto label_3c16fc;
    }
    ctx->pc = 0x3C16F4u;
    {
        const bool branch_taken_0x3c16f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3C16F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C16F4u;
        // 0x3c16f8: 0x8f85493c  lw          $a1, 0x493C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18748)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c16f4) {
            ctx->pc = 0x3C1710u;
            goto label_3c1710;
        }
    }
    ctx->pc = 0x3C16FCu;
label_3c16fc:
    // 0x3c16fc: 0x8fa40190  lw          $a0, 0x190($sp)
    ctx->pc = 0x3c16fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 400)));
label_3c1700:
    // 0x3c1700: 0xc0efb38  jal         func_3BECE0
label_3c1704:
    if (ctx->pc == 0x3C1704u) {
        ctx->pc = 0x3C1704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1700u;
        // 0x3c1704: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1708u;
        goto label_3c1708;
    }
    ctx->pc = 0x3C1700u;
    SET_GPR_U32(ctx, 31, 0x3C1708u);
    ctx->pc = 0x3C1704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C1700u;
    // 0x3c1704: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BECE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BECE0u, 0x3C1700u, 0x3C1708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C1708u;
label_3c1708:
    // 0x3c1708: 0x1000005b  b           . + 4 + (0x5B << 2)
label_3c170c:
    if (ctx->pc == 0x3C170Cu) {
        ctx->pc = 0x3C170Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1708u;
        // 0x3c170c: 0x7bb00230  lq          $s0, 0x230($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 560)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1710u;
        goto label_3c1710;
    }
    ctx->pc = 0x3C1708u;
    {
        const bool branch_taken_0x3c1708 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C170Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1708u;
        // 0x3c170c: 0x7bb00230  lq          $s0, 0x230($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 560)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c1708) {
            ctx->pc = 0x3C1878u;
            goto label_3c1878;
        }
    }
    ctx->pc = 0x3C1710u;
label_3c1710:
    // 0x3c1710: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x3c1710u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_3c1714:
    // 0x3c1714: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3c1714u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3c1718:
    // 0x3c1718: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x3c1718u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3c171c:
    // 0x3c171c: 0x40f809  jalr        $v0
label_3c1720:
    if (ctx->pc == 0x3C1720u) {
        ctx->pc = 0x3C1720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C171Cu;
        // 0x3c1720: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1724u;
        goto label_3c1724;
    }
    ctx->pc = 0x3C171Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3C1724u);
        ctx->pc = 0x3C1720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C171Cu;
        // 0x3c1720: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C171Cu, 0x3C1724u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C1724u;
label_3c1724:
    // 0x3c1724: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3c1724u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c1728:
    // 0x3c1728: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x3c1728u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_3c172c:
    // 0x3c172c: 0x8e300000  lw          $s0, 0x0($s1)
    ctx->pc = 0x3c172cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_3c1730:
    // 0x3c1730: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x3c1730u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_3c1734:
    // 0x3c1734: 0x86050008  lh          $a1, 0x8($s0)
    ctx->pc = 0x3c1734u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
label_3c1738:
    // 0x3c1738: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x3c1738u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_3c173c:
    // 0x3c173c: 0x26100008  addiu       $s0, $s0, 0x8
    ctx->pc = 0x3c173cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_3c1740:
    // 0x3c1740: 0x2258821  addu        $s1, $s1, $a1
    ctx->pc = 0x3c1740u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
label_3c1744:
    // 0x3c1744: 0x40f809  jalr        $v0
label_3c1748:
    if (ctx->pc == 0x3C1748u) {
        ctx->pc = 0x3C1748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1744u;
        // 0x3c1748: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C174Cu;
        goto label_3c174c;
    }
    ctx->pc = 0x3C1744u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3C174Cu);
        ctx->pc = 0x3C1748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1744u;
        // 0x3c1748: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C1744u, 0x3C174Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C174Cu;
label_3c174c:
    // 0x3c174c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3c174cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3c1750:
    // 0x3c1750: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c1750u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3c1754:
    // 0x3c1754: 0x60f809  jalr        $v1
label_3c1758:
    if (ctx->pc == 0x3C1758u) {
        ctx->pc = 0x3C1758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1754u;
        // 0x3c1758: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C175Cu;
        goto label_3c175c;
    }
    ctx->pc = 0x3C1754u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3C175Cu);
        ctx->pc = 0x3C1758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1754u;
        // 0x3c1758: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C1754u, 0x3C175Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C175Cu;
label_3c175c:
    // 0x3c175c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3c175cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c1760:
    // 0x3c1760: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x3c1760u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
label_3c1764:
    // 0x3c1764: 0x30830002  andi        $v1, $a0, 0x2
    ctx->pc = 0x3c1764u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)2);
label_3c1768:
    // 0x3c1768: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_3c176c:
    if (ctx->pc == 0x3C176Cu) {
        ctx->pc = 0x3C176Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1768u;
        // 0x3c176c: 0x28c00  sll         $s1, $v0, 16 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1770u;
        goto label_3c1770;
    }
    ctx->pc = 0x3C1768u;
    {
        const bool branch_taken_0x3c1768 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C176Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1768u;
        // 0x3c176c: 0x28c00  sll         $s1, $v0, 16 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c1768) {
            ctx->pc = 0x3C1778u;
            goto label_3c1778;
        }
    }
    ctx->pc = 0x3C1770u;
label_3c1770:
    // 0x3c1770: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x3c1770u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
label_3c1774:
    // 0x3c1774: 0x2228825  or          $s1, $s1, $v0
    ctx->pc = 0x3c1774u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
label_3c1778:
    // 0x3c1778: 0x30820004  andi        $v0, $a0, 0x4
    ctx->pc = 0x3c1778u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)4);
label_3c177c:
    // 0x3c177c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_3c1780:
    if (ctx->pc == 0x3C1780u) {
        ctx->pc = 0x3C1780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C177Cu;
        // 0x3c1780: 0x3c020004  lui         $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1784u;
        goto label_3c1784;
    }
    ctx->pc = 0x3C177Cu;
    {
        const bool branch_taken_0x3c177c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C1780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C177Cu;
        // 0x3c1780: 0x3c020004  lui         $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c177c) {
            ctx->pc = 0x3C1788u;
            goto label_3c1788;
        }
    }
    ctx->pc = 0x3C1784u;
label_3c1784:
    // 0x3c1784: 0x2228825  or          $s1, $s1, $v0
    ctx->pc = 0x3c1784u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
label_3c1788:
    // 0x3c1788: 0x30820008  andi        $v0, $a0, 0x8
    ctx->pc = 0x3c1788u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)8);
label_3c178c:
    // 0x3c178c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_3c1790:
    if (ctx->pc == 0x3C1790u) {
        ctx->pc = 0x3C1790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C178Cu;
        // 0x3c1790: 0x3c020010  lui         $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1794u;
        goto label_3c1794;
    }
    ctx->pc = 0x3C178Cu;
    {
        const bool branch_taken_0x3c178c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C1790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C178Cu;
        // 0x3c1790: 0x3c020010  lui         $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c178c) {
            ctx->pc = 0x3C1798u;
            goto label_3c1798;
        }
    }
    ctx->pc = 0x3C1794u;
label_3c1794:
    // 0x3c1794: 0x2228825  or          $s1, $s1, $v0
    ctx->pc = 0x3c1794u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
label_3c1798:
    // 0x3c1798: 0x30820010  andi        $v0, $a0, 0x10
    ctx->pc = 0x3c1798u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)16);
label_3c179c:
    // 0x3c179c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_3c17a0:
    if (ctx->pc == 0x3C17A0u) {
        ctx->pc = 0x3C17A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C179Cu;
        // 0x3c17a0: 0x3c020020  lui         $v0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C17A4u;
        goto label_3c17a4;
    }
    ctx->pc = 0x3C179Cu;
    {
        const bool branch_taken_0x3c179c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C17A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C179Cu;
        // 0x3c17a0: 0x3c020020  lui         $v0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c179c) {
            ctx->pc = 0x3C17A8u;
            goto label_3c17a8;
        }
    }
    ctx->pc = 0x3C17A4u;
label_3c17a4:
    // 0x3c17a4: 0x2228825  or          $s1, $s1, $v0
    ctx->pc = 0x3c17a4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
label_3c17a8:
    // 0x3c17a8: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x3c17a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_3c17ac:
    // 0x3c17ac: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3c17acu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3c17b0:
    // 0x3c17b0: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x3c17b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3c17b4:
    // 0x3c17b4: 0x40f809  jalr        $v0
label_3c17b8:
    if (ctx->pc == 0x3C17B8u) {
        ctx->pc = 0x3C17B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C17B4u;
        // 0x3c17b8: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C17BCu;
        goto label_3c17bc;
    }
    ctx->pc = 0x3C17B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3C17BCu);
        ctx->pc = 0x3C17B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C17B4u;
        // 0x3c17b8: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C17B4u, 0x3C17BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C17BCu;
label_3c17bc:
    // 0x3c17bc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3c17bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3c17c0:
    // 0x3c17c0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3c17c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c17c4:
    // 0x3c17c4: 0xc117104  jal         func_45C410
label_3c17c8:
    if (ctx->pc == 0x3C17C8u) {
        ctx->pc = 0x3C17C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C17C4u;
        // 0x3c17c8: 0x24060080  addiu       $a2, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C17CCu;
        goto label_3c17cc;
    }
    ctx->pc = 0x3C17C4u;
    SET_GPR_U32(ctx, 31, 0x3C17CCu);
    ctx->pc = 0x3C17C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C17C4u;
    // 0x3c17c8: 0x24060080  addiu       $a2, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x3C17C4u, 0x3C17CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C17CCu;
label_3c17cc:
    // 0x3c17cc: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x3c17ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_3c17d0:
    // 0x3c17d0: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x3c17d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
label_3c17d4:
    // 0x3c17d4: 0x24a520a8  addiu       $a1, $a1, 0x20A8
    ctx->pc = 0x3c17d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8360));
label_3c17d8:
    // 0x3c17d8: 0xc117104  jal         func_45C410
label_3c17dc:
    if (ctx->pc == 0x3C17DCu) {
        ctx->pc = 0x3C17DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C17D8u;
        // 0x3c17dc: 0x24060080  addiu       $a2, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C17E0u;
        goto label_3c17e0;
    }
    ctx->pc = 0x3C17D8u;
    SET_GPR_U32(ctx, 31, 0x3C17E0u);
    ctx->pc = 0x3C17DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C17D8u;
    // 0x3c17dc: 0x24060080  addiu       $a2, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x3C17D8u, 0x3C17E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C17E0u;
label_3c17e0:
    // 0x3c17e0: 0x8fa50194  lw          $a1, 0x194($sp)
    ctx->pc = 0x3c17e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 404)));
label_3c17e4:
    // 0x3c17e4: 0x27a40100  addiu       $a0, $sp, 0x100
    ctx->pc = 0x3c17e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
label_3c17e8:
    // 0x3c17e8: 0xc117104  jal         func_45C410
label_3c17ec:
    if (ctx->pc == 0x3C17ECu) {
        ctx->pc = 0x3C17ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C17E8u;
        // 0x3c17ec: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C17F0u;
        goto label_3c17f0;
    }
    ctx->pc = 0x3C17E8u;
    SET_GPR_U32(ctx, 31, 0x3C17F0u);
    ctx->pc = 0x3C17ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C17E8u;
    // 0x3c17ec: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x3C17E8u, 0x3C17F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C17F0u;
label_3c17f0:
    // 0x3c17f0: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x3c17f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_3c17f4:
    // 0x3c17f4: 0x27b00140  addiu       $s0, $sp, 0x140
    ctx->pc = 0x3c17f4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
label_3c17f8:
    // 0x3c17f8: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x3c17f8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_3c17fc:
    // 0x3c17fc: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x3c17fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_3c1800:
    // 0x3c1800: 0x40f809  jalr        $v0
label_3c1804:
    if (ctx->pc == 0x3C1804u) {
        ctx->pc = 0x3C1804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1800u;
        // 0x3c1804: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1808u;
        goto label_3c1808;
    }
    ctx->pc = 0x3C1800u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3C1808u);
        ctx->pc = 0x3C1804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1800u;
        // 0x3c1804: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C1800u, 0x3C1808u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C1808u;
label_3c1808:
    // 0x3c1808: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3c1808u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c180c:
    // 0x3c180c: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x3c180cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_3c1810:
    // 0x3c1810: 0xc117104  jal         func_45C410
label_3c1814:
    if (ctx->pc == 0x3C1814u) {
        ctx->pc = 0x3C1814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1810u;
        // 0x3c1814: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1818u;
        goto label_3c1818;
    }
    ctx->pc = 0x3C1810u;
    SET_GPR_U32(ctx, 31, 0x3C1818u);
    ctx->pc = 0x3C1814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C1810u;
    // 0x3c1814: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x3C1810u, 0x3C1818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C1818u;
label_3c1818:
    // 0x3c1818: 0x8fa40190  lw          $a0, 0x190($sp)
    ctx->pc = 0x3c1818u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 400)));
label_3c181c:
    // 0x3c181c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x3c181cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_3c1820:
    // 0x3c1820: 0x8c820028  lw          $v0, 0x28($a0)
    ctx->pc = 0x3c1820u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
label_3c1824:
    // 0x3c1824: 0x8c86001c  lw          $a2, 0x1C($a0)
    ctx->pc = 0x3c1824u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_3c1828:
    // 0x3c1828: 0xafa2017c  sw          $v0, 0x17C($sp)
    ctx->pc = 0x3c1828u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 380), GPR_U32(ctx, 2));
label_3c182c:
    // 0x3c182c: 0x8fa2019c  lw          $v0, 0x19C($sp)
    ctx->pc = 0x3c182cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 412)));
label_3c1830:
    // 0x3c1830: 0xafb10178  sw          $s1, 0x178($sp)
    ctx->pc = 0x3c1830u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 376), GPR_U32(ctx, 17));
label_3c1834:
    // 0x3c1834: 0xafa20180  sw          $v0, 0x180($sp)
    ctx->pc = 0x3c1834u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 384), GPR_U32(ctx, 2));
label_3c1838:
    // 0x3c1838: 0x10c00007  beqz        $a2, . + 4 + (0x7 << 2)
label_3c183c:
    if (ctx->pc == 0x3C183Cu) {
        ctx->pc = 0x3C183Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1838u;
        // 0x3c183c: 0xafa30184  sw          $v1, 0x184($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 388), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1840u;
        goto label_3c1840;
    }
    ctx->pc = 0x3C1838u;
    {
        const bool branch_taken_0x3c1838 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C183Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1838u;
        // 0x3c183c: 0xafa30184  sw          $v1, 0x184($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 388), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c1838) {
            ctx->pc = 0x3C1858u;
            goto label_3c1858;
        }
    }
    ctx->pc = 0x3C1840u;
label_3c1840:
    // 0x3c1840: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3c1840u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3c1844:
    // 0x3c1844: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3c1844u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3c1848:
    // 0x3c1848: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3c1848u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3c184c:
    // 0x3c184c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3c184cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3c1850:
    // 0x3c1850: 0x60f809  jalr        $v1
label_3c1854:
    if (ctx->pc == 0x3C1854u) {
        ctx->pc = 0x3C1854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1850u;
        // 0x3c1854: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1858u;
        goto label_3c1858;
    }
    ctx->pc = 0x3C1850u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3C1858u);
        ctx->pc = 0x3C1854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1850u;
        // 0x3c1854: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C1850u, 0x3C1858u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C1858u;
label_3c1858:
    // 0x3c1858: 0x8fa30190  lw          $v1, 0x190($sp)
    ctx->pc = 0x3c1858u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 400)));
label_3c185c:
    // 0x3c185c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3c185cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3c1860:
    // 0x3c1860: 0x8ee40010  lw          $a0, 0x10($s7)
    ctx->pc = 0x3c1860u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 16)));
label_3c1864:
    // 0x3c1864: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x3c1864u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3c1868:
    // 0x3c1868: 0x8fa60198  lw          $a2, 0x198($sp)
    ctx->pc = 0x3c1868u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 408)));
label_3c186c:
    // 0x3c186c: 0xc0ff7de  jal         func_3FDF78
label_3c1870:
    if (ctx->pc == 0x3C1870u) {
        ctx->pc = 0x3C1870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C186Cu;
        // 0x3c1870: 0x8c670038  lw          $a3, 0x38($v1) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 56)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1874u;
        goto label_3c1874;
    }
    ctx->pc = 0x3C186Cu;
    SET_GPR_U32(ctx, 31, 0x3C1874u);
    ctx->pc = 0x3C1870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C186Cu;
    // 0x3c1870: 0x8c670038  lw          $a3, 0x38($v1) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 56)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FDF78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FDF78u, 0x3C186Cu, 0x3C1874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C1874u;
label_3c1874:
    // 0x3c1874: 0x7bb00230  lq          $s0, 0x230($sp)
    ctx->pc = 0x3c1874u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 560)));
label_3c1878:
    // 0x3c1878: 0x7bb10220  lq          $s1, 0x220($sp)
    ctx->pc = 0x3c1878u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 544)));
label_3c187c:
    // 0x3c187c: 0x7bb20210  lq          $s2, 0x210($sp)
    ctx->pc = 0x3c187cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 528)));
label_3c1880:
    // 0x3c1880: 0x7bb30200  lq          $s3, 0x200($sp)
    ctx->pc = 0x3c1880u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 512)));
label_3c1884:
    // 0x3c1884: 0x7bb401f0  lq          $s4, 0x1F0($sp)
    ctx->pc = 0x3c1884u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 496)));
label_3c1888:
    // 0x3c1888: 0x7bb501e0  lq          $s5, 0x1E0($sp)
    ctx->pc = 0x3c1888u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 480)));
label_3c188c:
    // 0x3c188c: 0x7bb601d0  lq          $s6, 0x1D0($sp)
    ctx->pc = 0x3c188cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 464)));
label_3c1890:
    // 0x3c1890: 0x7bb701c0  lq          $s7, 0x1C0($sp)
    ctx->pc = 0x3c1890u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 448)));
label_3c1894:
    // 0x3c1894: 0x7bbe01b0  lq          $fp, 0x1B0($sp)
    ctx->pc = 0x3c1894u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 432)));
label_3c1898:
    // 0x3c1898: 0xdfbf01a0  ld          $ra, 0x1A0($sp)
    ctx->pc = 0x3c1898u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 416)));
label_3c189c:
    // 0x3c189c: 0x3e00008  jr          $ra
label_3c18a0:
    if (ctx->pc == 0x3C18A0u) {
        ctx->pc = 0x3C18A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C189Cu;
        // 0x3c18a0: 0x27bd0240  addiu       $sp, $sp, 0x240 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 576));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C18A4u;
        goto label_fallthrough_0x3c189c;
    }
    ctx->pc = 0x3C189Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C18A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C189Cu;
        // 0x3c18a0: 0x27bd0240  addiu       $sp, $sp, 0x240 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 576));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C189Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3c189c:
    ctx->pc = 0x3C18A4u;
}
