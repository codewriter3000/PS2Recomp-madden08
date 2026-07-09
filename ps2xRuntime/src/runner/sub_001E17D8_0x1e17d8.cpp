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

// Function: sub_001E17D8
// Address: 0x1e17d8 - 0x1e19a8
void sub_001E17D8_0x1e17d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E17D8_0x1e17d8");
#endif

    switch (ctx->pc) {
        case 0x1e17ecu: goto label_1e17ec;
        case 0x1e17fcu: goto label_1e17fc;
        case 0x1e1814u: goto label_1e1814;
        case 0x1e1830u: goto label_1e1830;
        case 0x1e1854u: goto label_1e1854;
        case 0x1e186cu: goto label_1e186c;
        case 0x1e1884u: goto label_1e1884;
        case 0x1e18a8u: goto label_1e18a8;
        case 0x1e18c4u: goto label_1e18c4;
        case 0x1e18d4u: goto label_1e18d4;
        case 0x1e18dcu: goto label_1e18dc;
        case 0x1e18f0u: goto label_1e18f0;
        case 0x1e1908u: goto label_1e1908;
        case 0x1e191cu: goto label_1e191c;
        case 0x1e1930u: goto label_1e1930;
        case 0x1e1940u: goto label_1e1940;
        case 0x1e1960u: goto label_1e1960;
        case 0x1e1980u: goto label_1e1980;
        default: break;
    }

    ctx->pc = 0x1e17d8u;

    // 0x1e17d8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1e17d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1e17dc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1e17dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1e17e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1e17e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1e17e4: 0xc07767a  jal         func_1DD9E8
    ctx->pc = 0x1E17E4u;
    SET_GPR_U32(ctx, 31, 0x1E17ECu);
    ctx->pc = 0x1E17E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E17E4u;
    // 0x1e17e8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD9E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD9E8u, 0x1E17E4u, 0x1E17ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E17ECu;
label_1e17ec:
    // 0x1e17ec: 0x3c054150  lui         $a1, 0x4150
    ctx->pc = 0x1e17ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16720 << 16));
    // 0x1e17f0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e17f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e17f4: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x1E17F4u;
    SET_GPR_U32(ctx, 31, 0x1E17FCu);
    ctx->pc = 0x1E17F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E17F4u;
    // 0x1e17f8: 0x34a55044  ori         $a1, $a1, 0x5044 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20548);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x1E17F4u, 0x1E17FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E17FCu;
label_1e17fc:
    // 0x1e17fc: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x1E17FCu;
    {
        const bool branch_taken_0x1e17fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e17fc) {
            ctx->pc = 0x1E1800u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E17FCu;
            // 0x1e1800: 0x3c054c50  lui         $a1, 0x4C50 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19536 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E181Cu;
            goto label_1e181c;
        }
    }
    ctx->pc = 0x1E1804u;
    // 0x1e1804: 0x3c054150  lui         $a1, 0x4150
    ctx->pc = 0x1e1804u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16720 << 16));
    // 0x1e1808: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e1808u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e180c: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x1E180Cu;
    SET_GPR_U32(ctx, 31, 0x1E1814u);
    ctx->pc = 0x1E1810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E180Cu;
    // 0x1e1810: 0x34a55044  ori         $a1, $a1, 0x5044 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20548);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x1E180Cu, 0x1E1814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1814u;
label_1e1814:
    // 0x1e1814: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e1814u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1818: 0x3c054c50  lui         $a1, 0x4C50
    ctx->pc = 0x1e1818u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19536 << 16));
label_1e181c:
    // 0x1e181c: 0x3c064449  lui         $a2, 0x4449
    ctx->pc = 0x1e181cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17481 << 16));
    // 0x1e1820: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e1820u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1824: 0x34a55244  ori         $a1, $a1, 0x5244
    ctx->pc = 0x1e1824u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21060);
    // 0x1e1828: 0xc1fe94e  jal         func_7FA538
    ctx->pc = 0x1E1828u;
    SET_GPR_U32(ctx, 31, 0x1E1830u);
    ctx->pc = 0x1E182Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1828u;
    // 0x1e182c: 0x34c64750  ori         $a2, $a2, 0x4750 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18256);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA538u, 0x1E1828u, 0x1E1830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1830u;
label_1e1830:
    // 0x1e1830: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1E1830u;
    {
        const bool branch_taken_0x1e1830 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E1834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1830u;
        // 0x1e1834: 0x3c054c50  lui         $a1, 0x4C50 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19536 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1830) {
            ctx->pc = 0x1E1870u;
            goto label_1e1870;
        }
    }
    ctx->pc = 0x1E1838u;
    // 0x1e1838: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1E1838u;
    {
        const bool branch_taken_0x1e1838 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E183Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1838u;
        // 0x1e183c: 0x3c064449  lui         $a2, 0x4449 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17481 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1838) {
            ctx->pc = 0x1E185Cu;
            goto label_1e185c;
        }
    }
    ctx->pc = 0x1E1840u;
    // 0x1e1840: 0x3c054c50  lui         $a1, 0x4C50
    ctx->pc = 0x1e1840u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19536 << 16));
    // 0x1e1844: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e1844u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1848: 0x34a55244  ori         $a1, $a1, 0x5244
    ctx->pc = 0x1e1848u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21060);
    // 0x1e184c: 0xc1fe92e  jal         func_7FA4B8
    ctx->pc = 0x1E184Cu;
    SET_GPR_U32(ctx, 31, 0x1E1854u);
    ctx->pc = 0x1E1850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E184Cu;
    // 0x1e1850: 0x34c64750  ori         $a2, $a2, 0x4750 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18256);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA4B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA4B8u, 0x1E184Cu, 0x1E1854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1854u;
label_1e1854:
    // 0x1e1854: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1E1854u;
    {
        const bool branch_taken_0x1e1854 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E1858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1854u;
        // 0x1e1858: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1854) {
            ctx->pc = 0x1E186Cu;
            goto label_1e186c;
        }
    }
    ctx->pc = 0x1E185Cu;
label_1e185c:
    // 0x1e185c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e185cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1860: 0x34a55244  ori         $a1, $a1, 0x5244
    ctx->pc = 0x1e1860u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21060);
    // 0x1e1864: 0xc1fe92e  jal         func_7FA4B8
    ctx->pc = 0x1E1864u;
    SET_GPR_U32(ctx, 31, 0x1E186Cu);
    ctx->pc = 0x1E1868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1864u;
    // 0x1e1868: 0x34c64750  ori         $a2, $a2, 0x4750 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18256);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA4B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA4B8u, 0x1E1864u, 0x1E186Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E186Cu;
label_1e186c:
    // 0x1e186c: 0x3c054c50  lui         $a1, 0x4C50
    ctx->pc = 0x1e186cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19536 << 16));
label_1e1870:
    // 0x1e1870: 0x3c065256  lui         $a2, 0x5256
    ctx->pc = 0x1e1870u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21078 << 16));
    // 0x1e1874: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e1874u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1878: 0x34a55244  ori         $a1, $a1, 0x5244
    ctx->pc = 0x1e1878u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21060);
    // 0x1e187c: 0xc1fe94e  jal         func_7FA538
    ctx->pc = 0x1E187Cu;
    SET_GPR_U32(ctx, 31, 0x1E1884u);
    ctx->pc = 0x1E1880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E187Cu;
    // 0x1e1880: 0x34c64f50  ori         $a2, $a2, 0x4F50 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)20304);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA538u, 0x1E187Cu, 0x1E1884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1884u;
label_1e1884:
    // 0x1e1884: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1E1884u;
    {
        const bool branch_taken_0x1e1884 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E1888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1884u;
        // 0x1e1888: 0x3c040088  lui         $a0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1884) {
            ctx->pc = 0x1E18C8u;
            goto label_1e18c8;
        }
    }
    ctx->pc = 0x1E188Cu;
    // 0x1e188c: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1E188Cu;
    {
        const bool branch_taken_0x1e188c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E1890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E188Cu;
        // 0x1e1890: 0x3c054c50  lui         $a1, 0x4C50 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19536 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e188c) {
            ctx->pc = 0x1E18B0u;
            goto label_1e18b0;
        }
    }
    ctx->pc = 0x1E1894u;
    // 0x1e1894: 0x3c065256  lui         $a2, 0x5256
    ctx->pc = 0x1e1894u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21078 << 16));
    // 0x1e1898: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e1898u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e189c: 0x34a55244  ori         $a1, $a1, 0x5244
    ctx->pc = 0x1e189cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21060);
    // 0x1e18a0: 0xc1fe92e  jal         func_7FA4B8
    ctx->pc = 0x1E18A0u;
    SET_GPR_U32(ctx, 31, 0x1E18A8u);
    ctx->pc = 0x1E18A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E18A0u;
    // 0x1e18a4: 0x34c64f50  ori         $a2, $a2, 0x4F50 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)20304);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA4B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA4B8u, 0x1E18A0u, 0x1E18A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E18A8u;
label_1e18a8:
    // 0x1e18a8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1E18A8u;
    {
        const bool branch_taken_0x1e18a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E18ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E18A8u;
        // 0x1e18ac: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e18a8) {
            ctx->pc = 0x1E18C4u;
            goto label_1e18c4;
        }
    }
    ctx->pc = 0x1E18B0u;
label_1e18b0:
    // 0x1e18b0: 0x3c065256  lui         $a2, 0x5256
    ctx->pc = 0x1e18b0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21078 << 16));
    // 0x1e18b4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e18b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e18b8: 0x34a55244  ori         $a1, $a1, 0x5244
    ctx->pc = 0x1e18b8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21060);
    // 0x1e18bc: 0xc1fe92e  jal         func_7FA4B8
    ctx->pc = 0x1E18BCu;
    SET_GPR_U32(ctx, 31, 0x1E18C4u);
    ctx->pc = 0x1E18C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E18BCu;
    // 0x1e18c0: 0x34c64f50  ori         $a2, $a2, 0x4F50 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)20304);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA4B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA4B8u, 0x1E18BCu, 0x1E18C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E18C4u;
label_1e18c4:
    // 0x1e18c4: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x1e18c4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
label_1e18c8:
    // 0x1e18c8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1e18c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e18cc: 0xc077684  jal         func_1DDA10
    ctx->pc = 0x1E18CCu;
    SET_GPR_U32(ctx, 31, 0x1E18D4u);
    ctx->pc = 0x1E18D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E18CCu;
    // 0x1e18d0: 0x24843d58  addiu       $a0, $a0, 0x3D58 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15704));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DDA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DDA10u, 0x1E18CCu, 0x1E18D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E18D4u;
label_1e18d4:
    // 0x1e18d4: 0xc077a9a  jal         func_1DEA68
    ctx->pc = 0x1E18D4u;
    SET_GPR_U32(ctx, 31, 0x1E18DCu);
    ctx->pc = 0x1E18D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E18D4u;
    // 0x1e18d8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DEA68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DEA68u, 0x1E18D4u, 0x1E18DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E18DCu;
label_1e18dc:
    // 0x1e18dc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e18dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e18e0: 0x16000015  bnez        $s0, . + 4 + (0x15 << 2)
    ctx->pc = 0x1E18E0u;
    {
        const bool branch_taken_0x1e18e0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e18e0) {
            ctx->pc = 0x1E1938u;
            goto label_1e1938;
        }
    }
    ctx->pc = 0x1E18E8u;
    // 0x1e18e8: 0xc19b566  jal         func_66D598
    ctx->pc = 0x1E18E8u;
    SET_GPR_U32(ctx, 31, 0x1E18F0u);
    ctx->pc = 0x66D598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D598u, 0x1E18E8u, 0x1E18F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E18F0u;
label_1e18f0:
    // 0x1e18f0: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1E18F0u;
    {
        const bool branch_taken_0x1e18f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E18F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E18F0u;
        // 0x1e18f4: 0x9382d840  lbu         $v0, -0x27C0($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294957120)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e18f0) {
            ctx->pc = 0x1E1928u;
            goto label_1e1928;
        }
    }
    ctx->pc = 0x1E18F8u;
    // 0x1e18f8: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1E18F8u;
    {
        const bool branch_taken_0x1e18f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e18f8) {
            ctx->pc = 0x1E1920u;
            goto label_1e1920;
        }
    }
    ctx->pc = 0x1E1900u;
    // 0x1e1900: 0xc078fb6  jal         func_1E3ED8
    ctx->pc = 0x1E1900u;
    SET_GPR_U32(ctx, 31, 0x1E1908u);
    ctx->pc = 0x1E3ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E3ED8u, 0x1E1900u, 0x1E1908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1908u;
label_1e1908:
    // 0x1e1908: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e1908u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e190c: 0x1600000a  bnez        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x1E190Cu;
    {
        const bool branch_taken_0x1e190c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e190c) {
            ctx->pc = 0x1E1938u;
            goto label_1e1938;
        }
    }
    ctx->pc = 0x1E1914u;
    // 0x1e1914: 0xc0783ee  jal         func_1E0FB8
    ctx->pc = 0x1E1914u;
    SET_GPR_U32(ctx, 31, 0x1E191Cu);
    ctx->pc = 0x1E0FB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E0FB8u, 0x1E1914u, 0x1E191Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E191Cu;
label_1e191c:
    // 0x1e191c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e191cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e1920:
    // 0x1e1920: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E1920u;
    {
        const bool branch_taken_0x1e1920 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e1920) {
            ctx->pc = 0x1E1938u;
            goto label_1e1938;
        }
    }
    ctx->pc = 0x1E1928u;
label_1e1928:
    // 0x1e1928: 0xc074bca  jal         func_1D2F28
    ctx->pc = 0x1E1928u;
    SET_GPR_U32(ctx, 31, 0x1E1930u);
    ctx->pc = 0x1D2F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2F28u, 0x1E1928u, 0x1E1930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1930u;
label_1e1930:
    // 0x1e1930: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1E1930u;
    {
        const bool branch_taken_0x1e1930 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E1934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1930u;
        // 0x1e1934: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1930) {
            ctx->pc = 0x1E1940u;
            goto label_1e1940;
        }
    }
    ctx->pc = 0x1E1938u;
label_1e1938:
    // 0x1e1938: 0xc074bca  jal         func_1D2F28
    ctx->pc = 0x1E1938u;
    SET_GPR_U32(ctx, 31, 0x1E1940u);
    ctx->pc = 0x1D2F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2F28u, 0x1E1938u, 0x1E1940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1940u;
label_1e1940:
    // 0x1e1940: 0x16000009  bnez        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1E1940u;
    {
        const bool branch_taken_0x1e1940 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E1944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1940u;
        // 0x1e1944: 0x3c050013  lui         $a1, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1940) {
            ctx->pc = 0x1E1968u;
            goto label_1e1968;
        }
    }
    ctx->pc = 0x1E1948u;
    // 0x1e1948: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e1948u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e194c: 0x24a5a080  addiu       $a1, $a1, -0x5F80
    ctx->pc = 0x1e194cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942848));
    // 0x1e1950: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1e1950u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1954: 0x240701ff  addiu       $a3, $zero, 0x1FF
    ctx->pc = 0x1e1954u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x1e1958: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E1958u;
    SET_GPR_U32(ctx, 31, 0x1E1960u);
    ctx->pc = 0x1E195Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1958u;
    // 0x1e195c: 0x240803ff  addiu       $t0, $zero, 0x3FF (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E1958u, 0x1E1960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1960u;
label_1e1960:
    // 0x1e1960: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1E1960u;
    {
        const bool branch_taken_0x1e1960 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E1964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1960u;
        // 0x1e1964: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1960) {
            ctx->pc = 0x1E1980u;
            goto label_1e1980;
        }
    }
    ctx->pc = 0x1E1968u;
label_1e1968:
    // 0x1e1968: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e1968u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e196c: 0x24a5a080  addiu       $a1, $a1, -0x5F80
    ctx->pc = 0x1e196cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942848));
    // 0x1e1970: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1e1970u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1974: 0x240701ff  addiu       $a3, $zero, 0x1FF
    ctx->pc = 0x1e1974u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x1e1978: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E1978u;
    SET_GPR_U32(ctx, 31, 0x1E1980u);
    ctx->pc = 0x1E197Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1978u;
    // 0x1e197c: 0x240803ff  addiu       $t0, $zero, 0x3FF (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E1978u, 0x1E1980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1980u;
label_1e1980:
    // 0x1e1980: 0x240201ff  addiu       $v0, $zero, 0x1FF
    ctx->pc = 0x1e1980u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x1e1984: 0x240303ff  addiu       $v1, $zero, 0x3FF
    ctx->pc = 0x1e1984u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x1e1988: 0xaf82d830  sw          $v0, -0x27D0($gp)
    ctx->pc = 0x1e1988u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294957104), GPR_U32(ctx, 2));
    // 0x1e198c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1e198cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1990: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1e1990u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e1994: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1e1994u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e1998: 0xaf83d834  sw          $v1, -0x27CC($gp)
    ctx->pc = 0x1e1998u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294957108), GPR_U32(ctx, 3));
    // 0x1e199c: 0x3e00008  jr          $ra
    ctx->pc = 0x1E199Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E19A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E199Cu;
        // 0x1e19a0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E199Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E19A4u;
    // 0x1e19a4: 0x0  nop
    ctx->pc = 0x1e19a4u;
    // NOP
}
