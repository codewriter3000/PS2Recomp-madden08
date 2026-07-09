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

// Function: FUN_001c2d70
// Address: 0x1c2d70 - 0x1c2e80
void FUN_001c2d70_0x1c2d70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001c2d70_0x1c2d70");
#endif

    switch (ctx->pc) {
        case 0x1c2d90u: goto label_1c2d90;
        case 0x1c2da8u: goto label_1c2da8;
        case 0x1c2de8u: goto label_1c2de8;
        case 0x1c2df0u: goto label_1c2df0;
        case 0x1c2e14u: goto label_1c2e14;
        case 0x1c2e1cu: goto label_1c2e1c;
        case 0x1c2e6cu: goto label_1c2e6c;
        default: break;
    }

    ctx->pc = 0x1c2d70u;

    // 0x1c2d70: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1c2d70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1c2d74: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1c2d74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1c2d78: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x1c2d78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x1c2d7c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1c2d7cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2d80: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1c2d80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1c2d84: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x1c2d84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x1c2d88: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x1C2D88u;
    SET_GPR_U32(ctx, 31, 0x1C2D90u);
    ctx->pc = 0x1C2D8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C2D88u;
    // 0x1c2d8c: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x1C2D88u, 0x1C2D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2D90u;
label_1c2d90:
    // 0x1c2d90: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1c2d90u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1c2d94: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c2d94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2d98: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c2d98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2d9c: 0x24a50700  addiu       $a1, $a1, 0x700
    ctx->pc = 0x1c2d9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1792));
    // 0x1c2da0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C2DA0u;
    SET_GPR_U32(ctx, 31, 0x1C2DA8u);
    ctx->pc = 0x1C2DA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C2DA0u;
    // 0x1c2da4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C2DA0u, 0x1C2DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2DA8u;
label_1c2da8:
    // 0x1c2da8: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x1c2da8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c2dac: 0x52000001  beql        $s0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1C2DACu;
    {
        const bool branch_taken_0x1c2dac = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c2dac) {
            ctx->pc = 0x1C2DB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C2DACu;
            // 0x1c2db0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C2DB4u;
            goto label_1c2db4;
        }
    }
    ctx->pc = 0x1C2DB4u;
label_1c2db4:
    // 0x1c2db4: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x1c2db4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1c2db8: 0x70001b  divu        $zero, $v1, $s0
    ctx->pc = 0x1c2db8u;
    { uint32_t divisor = GPR_U32(ctx, 16); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x1c2dbc: 0x8012  mflo        $s0
    ctx->pc = 0x1c2dbcu;
    SET_GPR_U64(ctx, 16, ctx->lo);
    // 0x1c2dc0: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x1c2dc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1c2dc4: 0x1444000e  bne         $v0, $a0, . + 4 + (0xE << 2)
    ctx->pc = 0x1C2DC4u;
    {
        const bool branch_taken_0x1c2dc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x1C2DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2DC4u;
        // 0x1c2dc8: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2dc4) {
            ctx->pc = 0x1C2E00u;
            goto label_1c2e00;
        }
    }
    ctx->pc = 0x1C2DCCu;
    // 0x1c2dcc: 0x8f87d798  lw          $a3, -0x2868($gp)
    ctx->pc = 0x1c2dccu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956952)));
    // 0x1c2dd0: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1c2dd0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1c2dd4: 0x24a51338  addiu       $a1, $a1, 0x1338
    ctx->pc = 0x1c2dd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4920));
    // 0x1c2dd8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c2dd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2ddc: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x1c2ddcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x1c2de0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C2DE0u;
    SET_GPR_U32(ctx, 31, 0x1C2DE8u);
    ctx->pc = 0x1C2DE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C2DE0u;
    // 0x1c2de4: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C2DE0u, 0x1C2DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2DE8u;
label_1c2de8:
    // 0x1c2de8: 0xc19e0d4  jal         func_678350
    ctx->pc = 0x1C2DE8u;
    SET_GPR_U32(ctx, 31, 0x1C2DF0u);
    ctx->pc = 0x678350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x678350u, 0x1C2DE8u, 0x1C2DF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2DF0u;
label_1c2df0:
    // 0x1c2df0: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x1c2df0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1c2df4: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1c2df4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c2df8: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x1C2DF8u;
    {
        const bool branch_taken_0x1c2df8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C2DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2DF8u;
        // 0x1c2dfc: 0xafa20008  sw          $v0, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2df8) {
            ctx->pc = 0x1C2E54u;
            goto label_1c2e54;
        }
    }
    ctx->pc = 0x1C2E00u;
label_1c2e00:
    // 0x1c2e00: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c2e00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2e04: 0x24a50108  addiu       $a1, $a1, 0x108
    ctx->pc = 0x1c2e04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 264));
    // 0x1c2e08: 0x37a60008  ori         $a2, $sp, 0x8
    ctx->pc = 0x1c2e08u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x1c2e0c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C2E0Cu;
    SET_GPR_U32(ctx, 31, 0x1C2E14u);
    ctx->pc = 0x1C2E10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C2E0Cu;
    // 0x1c2e10: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C2E0Cu, 0x1C2E14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2E14u;
label_1c2e14:
    // 0x1c2e14: 0xc19e0d4  jal         func_678350
    ctx->pc = 0x1C2E14u;
    SET_GPR_U32(ctx, 31, 0x1C2E1Cu);
    ctx->pc = 0x678350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x678350u, 0x1C2E14u, 0x1C2E1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2E1Cu;
label_1c2e1c:
    // 0x1c2e1c: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x1c2e1cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x1c2e20: 0x1020c0  sll         $a0, $s0, 3
    ctx->pc = 0x1c2e20u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x1c2e24: 0x24050064  addiu       $a1, $zero, 0x64
    ctx->pc = 0x1c2e24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1c2e28: 0x24633928  addiu       $v1, $v1, 0x3928
    ctx->pc = 0x1c2e28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 14632));
    // 0x1c2e2c: 0x50a00001  beql        $a1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1C2E2Cu;
    {
        const bool branch_taken_0x1c2e2c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c2e2c) {
            ctx->pc = 0x1C2E30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C2E2Cu;
            // 0x1c2e30: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C2E34u;
            goto label_1c2e34;
        }
    }
    ctx->pc = 0x1C2E34u;
label_1c2e34:
    // 0x1c2e34: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1c2e34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1c2e38: 0x8c660004  lw          $a2, 0x4($v1)
    ctx->pc = 0x1c2e38u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x1c2e3c: 0x8fa40008  lw          $a0, 0x8($sp)
    ctx->pc = 0x1c2e3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1c2e40: 0x461018  mult        $v0, $v0, $a2
    ctx->pc = 0x1c2e40u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1c2e44: 0x45001b  divu        $zero, $v0, $a1
    ctx->pc = 0x1c2e44u;
    { uint32_t divisor = GPR_U32(ctx, 5); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x1c2e48: 0x1012  mflo        $v0
    ctx->pc = 0x1c2e48u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1c2e4c: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x1c2e4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1c2e50: 0xafa40008  sw          $a0, 0x8($sp)
    ctx->pc = 0x1c2e50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
label_1c2e54:
    // 0x1c2e54: 0x8fa60008  lw          $a2, 0x8($sp)
    ctx->pc = 0x1c2e54u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1c2e58: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1c2e58u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1c2e5c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1c2e5cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2e60: 0x24a50540  addiu       $a1, $a1, 0x540
    ctx->pc = 0x1c2e60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1344));
    // 0x1c2e64: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C2E64u;
    SET_GPR_U32(ctx, 31, 0x1C2E6Cu);
    ctx->pc = 0x1C2E68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C2E64u;
    // 0x1c2e68: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C2E64u, 0x1C2E6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2E6Cu;
label_1c2e6c:
    // 0x1c2e6c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x1c2e6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1c2e70: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1c2e70u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c2e74: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1c2e74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c2e78: 0x3e00008  jr          $ra
    ctx->pc = 0x1C2E78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C2E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2E78u;
        // 0x1c2e7c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C2E78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C2E80u;
}
