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

// Function: FUN_007c1788
// Address: 0x7c1788 - 0x7c18c8
void FUN_007c1788_0x7c1788(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007c1788_0x7c1788");
#endif

    switch (ctx->pc) {
        case 0x7c1788u: goto label_7c1788;
        case 0x7c178cu: goto label_7c178c;
        case 0x7c1790u: goto label_7c1790;
        case 0x7c1794u: goto label_7c1794;
        case 0x7c1798u: goto label_7c1798;
        case 0x7c179cu: goto label_7c179c;
        case 0x7c17a0u: goto label_7c17a0;
        case 0x7c17a4u: goto label_7c17a4;
        case 0x7c17a8u: goto label_7c17a8;
        case 0x7c17acu: goto label_7c17ac;
        case 0x7c17b0u: goto label_7c17b0;
        case 0x7c17b4u: goto label_7c17b4;
        case 0x7c17b8u: goto label_7c17b8;
        case 0x7c17bcu: goto label_7c17bc;
        case 0x7c17c0u: goto label_7c17c0;
        case 0x7c17c4u: goto label_7c17c4;
        case 0x7c17c8u: goto label_7c17c8;
        case 0x7c17ccu: goto label_7c17cc;
        case 0x7c17d0u: goto label_7c17d0;
        case 0x7c17d4u: goto label_7c17d4;
        case 0x7c17d8u: goto label_7c17d8;
        case 0x7c17dcu: goto label_7c17dc;
        case 0x7c17e0u: goto label_7c17e0;
        case 0x7c17e4u: goto label_7c17e4;
        case 0x7c17e8u: goto label_7c17e8;
        case 0x7c17ecu: goto label_7c17ec;
        case 0x7c17f0u: goto label_7c17f0;
        case 0x7c17f4u: goto label_7c17f4;
        case 0x7c17f8u: goto label_7c17f8;
        case 0x7c17fcu: goto label_7c17fc;
        case 0x7c1800u: goto label_7c1800;
        case 0x7c1804u: goto label_7c1804;
        case 0x7c1808u: goto label_7c1808;
        case 0x7c180cu: goto label_7c180c;
        case 0x7c1810u: goto label_7c1810;
        case 0x7c1814u: goto label_7c1814;
        case 0x7c1818u: goto label_7c1818;
        case 0x7c181cu: goto label_7c181c;
        case 0x7c1820u: goto label_7c1820;
        case 0x7c1824u: goto label_7c1824;
        case 0x7c1828u: goto label_7c1828;
        case 0x7c182cu: goto label_7c182c;
        case 0x7c1830u: goto label_7c1830;
        case 0x7c1834u: goto label_7c1834;
        case 0x7c1838u: goto label_7c1838;
        case 0x7c183cu: goto label_7c183c;
        case 0x7c1840u: goto label_7c1840;
        case 0x7c1844u: goto label_7c1844;
        case 0x7c1848u: goto label_7c1848;
        case 0x7c184cu: goto label_7c184c;
        case 0x7c1850u: goto label_7c1850;
        case 0x7c1854u: goto label_7c1854;
        case 0x7c1858u: goto label_7c1858;
        case 0x7c185cu: goto label_7c185c;
        case 0x7c1860u: goto label_7c1860;
        case 0x7c1864u: goto label_7c1864;
        case 0x7c1868u: goto label_7c1868;
        case 0x7c186cu: goto label_7c186c;
        case 0x7c1870u: goto label_7c1870;
        case 0x7c1874u: goto label_7c1874;
        case 0x7c1878u: goto label_7c1878;
        case 0x7c187cu: goto label_7c187c;
        case 0x7c1880u: goto label_7c1880;
        case 0x7c1884u: goto label_7c1884;
        case 0x7c1888u: goto label_7c1888;
        case 0x7c188cu: goto label_7c188c;
        case 0x7c1890u: goto label_7c1890;
        case 0x7c1894u: goto label_7c1894;
        case 0x7c1898u: goto label_7c1898;
        case 0x7c189cu: goto label_7c189c;
        case 0x7c18a0u: goto label_7c18a0;
        case 0x7c18a4u: goto label_7c18a4;
        case 0x7c18a8u: goto label_7c18a8;
        case 0x7c18acu: goto label_7c18ac;
        case 0x7c18b0u: goto label_7c18b0;
        case 0x7c18b4u: goto label_7c18b4;
        case 0x7c18b8u: goto label_7c18b8;
        case 0x7c18bcu: goto label_7c18bc;
        case 0x7c18c0u: goto label_7c18c0;
        case 0x7c18c4u: goto label_7c18c4;
        default: break;
    }

    ctx->pc = 0x7c1788u;

label_7c1788:
    // 0x7c1788: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x7c1788u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_7c178c:
    // 0x7c178c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x7c178cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_7c1790:
    // 0x7c1790: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x7c1790u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_7c1794:
    // 0x7c1794: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7c1794u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7c1798:
    // 0x7c1798: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x7c1798u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_7c179c:
    // 0x7c179c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x7c179cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_7c17a0:
    // 0x7c17a0: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x7c17a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_7c17a4:
    // 0x7c17a4: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x7c17a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_7c17a8:
    // 0x7c17a8: 0x1220003a  beqz        $s1, . + 4 + (0x3A << 2)
label_7c17ac:
    if (ctx->pc == 0x7C17ACu) {
        ctx->pc = 0x7C17ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C17A8u;
        // 0x7c17ac: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C17B0u;
        goto label_7c17b0;
    }
    ctx->pc = 0x7C17A8u;
    {
        const bool branch_taken_0x7c17a8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C17ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C17A8u;
        // 0x7c17ac: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c17a8) {
            ctx->pc = 0x7C1894u;
            goto label_7c1894;
        }
    }
    ctx->pc = 0x7C17B0u;
label_7c17b0:
    // 0x7c17b0: 0x3c128700  lui         $s2, 0x8700
    ctx->pc = 0x7c17b0u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)34560 << 16));
label_7c17b4:
    // 0x7c17b4: 0x3c131000  lui         $s3, 0x1000
    ctx->pc = 0x7c17b4u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)4096 << 16));
label_7c17b8:
    // 0x7c17b8: 0x3c151300  lui         $s5, 0x1300
    ctx->pc = 0x7c17b8u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)4864 << 16));
label_7c17bc:
    // 0x7c17bc: 0x3c140600  lui         $s4, 0x600
    ctx->pc = 0x7c17bcu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)1536 << 16));
label_7c17c0:
    // 0x7c17c0: 0x3652ffff  ori         $s2, $s2, 0xFFFF
    ctx->pc = 0x7c17c0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)65535);
label_7c17c4:
    // 0x7c17c4: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x7c17c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_7c17c8:
    // 0x7c17c8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_7c17cc:
    if (ctx->pc == 0x7C17CCu) {
        ctx->pc = 0x7C17D0u;
        goto label_7c17d0;
    }
    ctx->pc = 0x7C17C8u;
    {
        const bool branch_taken_0x7c17c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7c17c8) {
            ctx->pc = 0x7C17D8u;
            goto label_7c17d8;
        }
    }
    ctx->pc = 0x7C17D0u;
label_7c17d0:
    // 0x7c17d0: 0x40f809  jalr        $v0
label_7c17d4:
    if (ctx->pc == 0x7C17D4u) {
        ctx->pc = 0x7C17D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C17D0u;
        // 0x7c17d4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C17D8u;
        goto label_7c17d8;
    }
    ctx->pc = 0x7C17D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7C17D8u);
        ctx->pc = 0x7C17D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C17D0u;
        // 0x7c17d4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C17D0u, 0x7C17D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7C17D8u;
label_7c17d8:
    // 0x7c17d8: 0xc1f0332  jal         func_7C0CC8
label_7c17dc:
    if (ctx->pc == 0x7C17DCu) {
        ctx->pc = 0x7C17DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C17D8u;
        // 0x7c17dc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C17E0u;
        goto label_7c17e0;
    }
    ctx->pc = 0x7C17D8u;
    SET_GPR_U32(ctx, 31, 0x7C17E0u);
    ctx->pc = 0x7C17DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C17D8u;
    // 0x7c17dc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0CC8u, 0x7C17D8u, 0x7C17E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C17E0u;
label_7c17e0:
    // 0x7c17e0: 0x8e230034  lw          $v1, 0x34($s1)
    ctx->pc = 0x7c17e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
label_7c17e4:
    // 0x7c17e4: 0x10600014  beqz        $v1, . + 4 + (0x14 << 2)
label_7c17e8:
    if (ctx->pc == 0x7C17E8u) {
        ctx->pc = 0x7C17E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C17E4u;
        // 0x7c17e8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C17ECu;
        goto label_7c17ec;
    }
    ctx->pc = 0x7C17E4u;
    {
        const bool branch_taken_0x7c17e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C17E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C17E4u;
        // 0x7c17e8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c17e4) {
            ctx->pc = 0x7C1838u;
            goto label_7c1838;
        }
    }
    ctx->pc = 0x7C17ECu;
label_7c17ec:
    // 0x7c17ec: 0x8c650038  lw          $a1, 0x38($v1)
    ctx->pc = 0x7c17ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 56)));
label_7c17f0:
    // 0x7c17f0: 0xc1ecc7a  jal         func_7B31E8
label_7c17f4:
    if (ctx->pc == 0x7C17F4u) {
        ctx->pc = 0x7C17F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C17F0u;
        // 0x7c17f4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C17F8u;
        goto label_7c17f8;
    }
    ctx->pc = 0x7C17F0u;
    SET_GPR_U32(ctx, 31, 0x7C17F8u);
    ctx->pc = 0x7C17F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C17F0u;
    // 0x7c17f4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B31E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B31E8u, 0x7C17F0u, 0x7C17F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C17F8u;
label_7c17f8:
    // 0x7c17f8: 0x8e240044  lw          $a0, 0x44($s1)
    ctx->pc = 0x7c17f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
label_7c17fc:
    // 0x7c17fc: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
label_7c1800:
    if (ctx->pc == 0x7C1800u) {
        ctx->pc = 0x7C1800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C17FCu;
        // 0x7c1800: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C1804u;
        goto label_7c1804;
    }
    ctx->pc = 0x7C17FCu;
    {
        const bool branch_taken_0x7c17fc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C1800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C17FCu;
        // 0x7c1800: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c17fc) {
            ctx->pc = 0x7C1818u;
            goto label_7c1818;
        }
    }
    ctx->pc = 0x7C1804u;
label_7c1804:
    // 0x7c1804: 0x8e220034  lw          $v0, 0x34($s1)
    ctx->pc = 0x7c1804u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
label_7c1808:
    // 0x7c1808: 0xc1ecc7a  jal         func_7B31E8
label_7c180c:
    if (ctx->pc == 0x7C180Cu) {
        ctx->pc = 0x7C180Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C1808u;
        // 0x7c180c: 0x8c45003c  lw          $a1, 0x3C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C1810u;
        goto label_7c1810;
    }
    ctx->pc = 0x7C1808u;
    SET_GPR_U32(ctx, 31, 0x7C1810u);
    ctx->pc = 0x7C180Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C1808u;
    // 0x7c180c: 0x8c45003c  lw          $a1, 0x3C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B31E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B31E8u, 0x7C1808u, 0x7C1810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C1810u;
label_7c1810:
    // 0x7c1810: 0x1000001b  b           . + 4 + (0x1B << 2)
label_7c1814:
    if (ctx->pc == 0x7C1814u) {
        ctx->pc = 0x7C1814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C1810u;
        // 0x7c1814: 0xaf901c40  sw          $s0, 0x1C40($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 7232), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C1818u;
        goto label_7c1818;
    }
    ctx->pc = 0x7C1810u;
    {
        const bool branch_taken_0x7c1810 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C1814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C1810u;
        // 0x7c1814: 0xaf901c40  sw          $s0, 0x1C40($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 7232), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c1810) {
            ctx->pc = 0x7C1880u;
            goto label_7c1880;
        }
    }
    ctx->pc = 0x7C1818u;
label_7c1818:
    // 0x7c1818: 0xc1f034c  jal         func_7C0D30
label_7c181c:
    if (ctx->pc == 0x7C181Cu) {
        ctx->pc = 0x7C181Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C1818u;
        // 0x7c181c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C1820u;
        goto label_7c1820;
    }
    ctx->pc = 0x7C1818u;
    SET_GPR_U32(ctx, 31, 0x7C1820u);
    ctx->pc = 0x7C181Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C1818u;
    // 0x7c181c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0D30u, 0x7C1818u, 0x7C1820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C1820u;
label_7c1820:
    // 0x7c1820: 0x8e230034  lw          $v1, 0x34($s1)
    ctx->pc = 0x7c1820u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
label_7c1824:
    // 0x7c1824: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7c1824u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7c1828:
    // 0x7c1828: 0xc1ecc7a  jal         func_7B31E8
label_7c182c:
    if (ctx->pc == 0x7C182Cu) {
        ctx->pc = 0x7C182Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C1828u;
        // 0x7c182c: 0x8c65003c  lw          $a1, 0x3C($v1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C1830u;
        goto label_7c1830;
    }
    ctx->pc = 0x7C1828u;
    SET_GPR_U32(ctx, 31, 0x7C1830u);
    ctx->pc = 0x7C182Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C1828u;
    // 0x7c182c: 0x8c65003c  lw          $a1, 0x3C($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B31E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B31E8u, 0x7C1828u, 0x7C1830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C1830u;
label_7c1830:
    // 0x7c1830: 0x10000012  b           . + 4 + (0x12 << 2)
label_7c1834:
    if (ctx->pc == 0x7C1834u) {
        ctx->pc = 0x7C1834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C1830u;
        // 0x7c1834: 0xaf821c3c  sw          $v0, 0x1C3C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 7228), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C1838u;
        goto label_7c1838;
    }
    ctx->pc = 0x7C1830u;
    {
        const bool branch_taken_0x7c1830 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C1834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C1830u;
        // 0x7c1834: 0xaf821c3c  sw          $v0, 0x1C3C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 7228), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c1830) {
            ctx->pc = 0x7C187Cu;
            goto label_7c187c;
        }
    }
    ctx->pc = 0x7C1838u;
label_7c1838:
    // 0x7c1838: 0xfe130000  sd          $s3, 0x0($s0)
    ctx->pc = 0x7c1838u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 0), GPR_U64(ctx, 19));
label_7c183c:
    // 0x7c183c: 0xae150008  sw          $s5, 0x8($s0)
    ctx->pc = 0x7c183cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 21));
label_7c1840:
    // 0x7c1840: 0xae14000c  sw          $s4, 0xC($s0)
    ctx->pc = 0x7c1840u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 20));
label_7c1844:
    // 0x7c1844: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x7c1844u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_7c1848:
    // 0x7c1848: 0xfe130000  sd          $s3, 0x0($s0)
    ctx->pc = 0x7c1848u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 0), GPR_U64(ctx, 19));
label_7c184c:
    // 0x7c184c: 0x26040010  addiu       $a0, $s0, 0x10
    ctx->pc = 0x7c184cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_7c1850:
    // 0x7c1850: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x7c1850u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_7c1854:
    // 0x7c1854: 0xc1ecc88  jal         func_7B3220
label_7c1858:
    if (ctx->pc == 0x7C1858u) {
        ctx->pc = 0x7C1858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C1854u;
        // 0x7c1858: 0xae12000c  sw          $s2, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C185Cu;
        goto label_7c185c;
    }
    ctx->pc = 0x7C1854u;
    SET_GPR_U32(ctx, 31, 0x7C185Cu);
    ctx->pc = 0x7C1858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C1854u;
    // 0x7c1858: 0xae12000c  sw          $s2, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3220u, 0x7C1854u, 0x7C185Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C185Cu;
label_7c185c:
    // 0x7c185c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7c185cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7c1860:
    // 0x7c1860: 0xc1f034c  jal         func_7C0D30
label_7c1864:
    if (ctx->pc == 0x7C1864u) {
        ctx->pc = 0x7C1864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C1860u;
        // 0x7c1864: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C1868u;
        goto label_7c1868;
    }
    ctx->pc = 0x7C1860u;
    SET_GPR_U32(ctx, 31, 0x7C1868u);
    ctx->pc = 0x7C1864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C1860u;
    // 0x7c1864: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0D30u, 0x7C1860u, 0x7C1868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C1868u;
label_7c1868:
    // 0x7c1868: 0xc1fd9ae  jal         func_7F66B8
label_7c186c:
    if (ctx->pc == 0x7C186Cu) {
        ctx->pc = 0x7C186Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C1868u;
        // 0x7c186c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C1870u;
        goto label_7c1870;
    }
    ctx->pc = 0x7C1868u;
    SET_GPR_U32(ctx, 31, 0x7C1870u);
    ctx->pc = 0x7C186Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C1868u;
    // 0x7c186c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F66B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F66B8u, 0x7C1868u, 0x7C1870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C1870u;
label_7c1870:
    // 0x7c1870: 0xc1ecc88  jal         func_7B3220
label_7c1874:
    if (ctx->pc == 0x7C1874u) {
        ctx->pc = 0x7C1874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C1870u;
        // 0x7c1874: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C1878u;
        goto label_7c1878;
    }
    ctx->pc = 0x7C1870u;
    SET_GPR_U32(ctx, 31, 0x7C1878u);
    ctx->pc = 0x7C1874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C1870u;
    // 0x7c1874: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3220u, 0x7C1870u, 0x7C1878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C1878u;
label_7c1878:
    // 0x7c1878: 0xaf821c3c  sw          $v0, 0x1C3C($gp)
    ctx->pc = 0x7c1878u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 7228), GPR_U32(ctx, 2));
label_7c187c:
    // 0x7c187c: 0xaf901c40  sw          $s0, 0x1C40($gp)
    ctx->pc = 0x7c187cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 7232), GPR_U32(ctx, 16));
label_7c1880:
    // 0x7c1880: 0xae200040  sw          $zero, 0x40($s1)
    ctx->pc = 0x7c1880u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 64), GPR_U32(ctx, 0));
label_7c1884:
    // 0x7c1884: 0xae200044  sw          $zero, 0x44($s1)
    ctx->pc = 0x7c1884u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 68), GPR_U32(ctx, 0));
label_7c1888:
    // 0x7c1888: 0x8e310034  lw          $s1, 0x34($s1)
    ctx->pc = 0x7c1888u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
label_7c188c:
    // 0x7c188c: 0x5620ffce  bnel        $s1, $zero, . + 4 + (-0x32 << 2)
label_7c1890:
    if (ctx->pc == 0x7C1890u) {
        ctx->pc = 0x7C1890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C188Cu;
        // 0x7c1890: 0x8e220014  lw          $v0, 0x14($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C1894u;
        goto label_7c1894;
    }
    ctx->pc = 0x7C188Cu;
    {
        const bool branch_taken_0x7c188c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x7c188c) {
            ctx->pc = 0x7C1890u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C188Cu;
            // 0x7c1890: 0x8e220014  lw          $v0, 0x14($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C17C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7c17c8;
        }
    }
    ctx->pc = 0x7C1894u;
label_7c1894:
    // 0x7c1894: 0xc1f0332  jal         func_7C0CC8
label_7c1898:
    if (ctx->pc == 0x7C1898u) {
        ctx->pc = 0x7C1898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C1894u;
        // 0x7c1898: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C189Cu;
        goto label_7c189c;
    }
    ctx->pc = 0x7C1894u;
    SET_GPR_U32(ctx, 31, 0x7C189Cu);
    ctx->pc = 0x7C1898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C1894u;
    // 0x7c1898: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0CC8u, 0x7C1894u, 0x7C189Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C189Cu;
label_7c189c:
    // 0x7c189c: 0xc1f034c  jal         func_7C0D30
label_7c18a0:
    if (ctx->pc == 0x7C18A0u) {
        ctx->pc = 0x7C18A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C189Cu;
        // 0x7c18a0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C18A4u;
        goto label_7c18a4;
    }
    ctx->pc = 0x7C189Cu;
    SET_GPR_U32(ctx, 31, 0x7C18A4u);
    ctx->pc = 0x7C18A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C189Cu;
    // 0x7c18a0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0D30u, 0x7C189Cu, 0x7C18A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C18A4u;
label_7c18a4:
    // 0x7c18a4: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x7c18a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_7c18a8:
    // 0x7c18a8: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x7c18a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_7c18ac:
    // 0x7c18ac: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x7c18acu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_7c18b0:
    // 0x7c18b0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x7c18b0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7c18b4:
    // 0x7c18b4: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x7c18b4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7c18b8:
    // 0x7c18b8: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x7c18b8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7c18bc:
    // 0x7c18bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7c18bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7c18c0:
    // 0x7c18c0: 0x3e00008  jr          $ra
label_7c18c4:
    if (ctx->pc == 0x7C18C4u) {
        ctx->pc = 0x7C18C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C18C0u;
        // 0x7c18c4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C18C8u;
        goto label_fallthrough_0x7c18c0;
    }
    ctx->pc = 0x7C18C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C18C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C18C0u;
        // 0x7c18c4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C18C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x7c18c0:
    ctx->pc = 0x7C18C8u;
}
