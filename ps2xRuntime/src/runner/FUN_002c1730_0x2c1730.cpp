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

// Function: FUN_002c1730
// Address: 0x2c1730 - 0x2c17f8
void FUN_002c1730_0x2c1730(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002c1730_0x2c1730");
#endif

    switch (ctx->pc) {
        case 0x2c1758u: goto label_2c1758;
        case 0x2c1760u: goto label_2c1760;
        case 0x2c1768u: goto label_2c1768;
        case 0x2c179cu: goto label_2c179c;
        case 0x2c17dcu: goto label_2c17dc;
        default: break;
    }

    ctx->pc = 0x2c1730u;

    // 0x2c1730: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2c1730u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2c1734: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2c1734u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x2c1738: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2c1738u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x2c173c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2c173cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c1740: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2c1740u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2c1744: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2c1744u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c1748: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x2c1748u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x2c174c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2c174cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2c1750: 0xc1f1ba6  jal         func_7C6E98
    ctx->pc = 0x2C1750u;
    SET_GPR_U32(ctx, 31, 0x2C1758u);
    ctx->pc = 0x2C1754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C1750u;
    // 0x2c1754: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6E98u, 0x2C1750u, 0x2C1758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1758u;
label_2c1758:
    // 0x2c1758: 0xc0b1c12  jal         func_2C7048
    ctx->pc = 0x2C1758u;
    SET_GPR_U32(ctx, 31, 0x2C1760u);
    ctx->pc = 0x2C175Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C1758u;
    // 0x2c175c: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C7048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7048u, 0x2C1758u, 0x2C1760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1760u;
label_2c1760:
    // 0x2c1760: 0xc1f1b9e  jal         func_7C6E78
    ctx->pc = 0x2C1760u;
    SET_GPR_U32(ctx, 31, 0x2C1768u);
    ctx->pc = 0x2C1764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C1760u;
    // 0x2c1764: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6E78u, 0x2C1760u, 0x2C1768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1768u;
label_2c1768:
    // 0x2c1768: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2C1768u;
    {
        const bool branch_taken_0x2c1768 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C176Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C1768u;
        // 0x2c176c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c1768) {
            ctx->pc = 0x2C1784u;
            goto label_2c1784;
        }
    }
    ctx->pc = 0x2C1770u;
    // 0x2c1770: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x2c1770u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x2c1774: 0x3c024156  lui         $v0, 0x4156
    ctx->pc = 0x2c1774u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16726 << 16));
    // 0x2c1778: 0x34424154  ori         $v0, $v0, 0x4154
    ctx->pc = 0x2c1778u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16724);
    // 0x2c177c: 0x621826  xor         $v1, $v1, $v0
    ctx->pc = 0x2c177cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x2c1780: 0x2c620001  sltiu       $v0, $v1, 0x1
    ctx->pc = 0x2c1780u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2c1784:
    // 0x2c1784: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x2C1784u;
    {
        const bool branch_taken_0x2c1784 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C1788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C1784u;
        // 0x2c1788: 0x2e22001a  sltiu       $v0, $s1, 0x1A (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c1784) {
            ctx->pc = 0x2C17D4u;
            goto label_2c17d4;
        }
    }
    ctx->pc = 0x2C178Cu;
    // 0x2c178c: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x2C178Cu;
    {
        const bool branch_taken_0x2c178c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C1790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C178Cu;
        // 0x2c1790: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c178c) {
            ctx->pc = 0x2C17D4u;
            goto label_2c17d4;
        }
    }
    ctx->pc = 0x2C1794u;
    // 0x2c1794: 0xc0b05fe  jal         func_2C17F8
    ctx->pc = 0x2C1794u;
    SET_GPR_U32(ctx, 31, 0x2C179Cu);
    ctx->pc = 0x2C1798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C1794u;
    // 0x2c1798: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C17F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C17F8u, 0x2C1794u, 0x2C179Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C179Cu;
label_2c179c:
    // 0x2c179c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x2c179cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c17a0: 0x2e220002  sltiu       $v0, $s1, 0x2
    ctx->pc = 0x2c17a0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x2c17a4: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2C17A4u;
    {
        const bool branch_taken_0x2c17a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C17A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C17A4u;
        // 0x2c17a8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c17a4) {
            ctx->pc = 0x2C17C0u;
            goto label_2c17c0;
        }
    }
    ctx->pc = 0x2C17ACu;
    // 0x2c17ac: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x2c17acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x2c17b0: 0x52220005  beql        $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2C17B0u;
    {
        const bool branch_taken_0x2c17b0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x2c17b0) {
            ctx->pc = 0x2C17B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C17B0u;
            // 0x2c17b4: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C17C8u;
            goto label_2c17c8;
        }
    }
    ctx->pc = 0x2C17B8u;
    // 0x2c17b8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2C17B8u;
    {
        const bool branch_taken_0x2c17b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c17b8) {
            ctx->pc = 0x2C17D4u;
            goto label_2c17d4;
        }
    }
    ctx->pc = 0x2C17C0u;
label_2c17c0:
    // 0x2c17c0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2C17C0u;
    {
        const bool branch_taken_0x2c17c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C17C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C17C0u;
        // 0x2c17c4: 0xa4620004  sh          $v0, 0x4($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c17c0) {
            ctx->pc = 0x2C17D4u;
            goto label_2c17d4;
        }
    }
    ctx->pc = 0x2C17C8u;
label_2c17c8:
    // 0x2c17c8: 0x2442001d  addiu       $v0, $v0, 0x1D
    ctx->pc = 0x2c17c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 29));
    // 0x2c17cc: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x2c17ccu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x2c17d0: 0xa4600004  sh          $zero, 0x4($v1)
    ctx->pc = 0x2c17d0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 0));
label_2c17d4:
    // 0x2c17d4: 0xc1f1b9e  jal         func_7C6E78
    ctx->pc = 0x2C17D4u;
    SET_GPR_U32(ctx, 31, 0x2C17DCu);
    ctx->pc = 0x2C17D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C17D4u;
    // 0x2c17d8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6E78u, 0x2C17D4u, 0x2C17DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C17DCu;
label_2c17dc:
    // 0x2c17dc: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2c17dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2c17e0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2c17e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2c17e4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2c17e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2c17e8: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x2c17e8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c17ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c17ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c17f0: 0x3e00008  jr          $ra
    ctx->pc = 0x2C17F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C17F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C17F0u;
        // 0x2c17f4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C17F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C17F8u;
}
