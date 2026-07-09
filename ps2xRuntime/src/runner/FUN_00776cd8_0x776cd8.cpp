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

// Function: FUN_00776cd8
// Address: 0x776cd8 - 0x776db0
void FUN_00776cd8_0x776cd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00776cd8_0x776cd8");
#endif

    switch (ctx->pc) {
        case 0x776cf4u: goto label_776cf4;
        case 0x776d04u: goto label_776d04;
        case 0x776d10u: goto label_776d10;
        case 0x776d28u: goto label_776d28;
        case 0x776d30u: goto label_776d30;
        case 0x776d40u: goto label_776d40;
        case 0x776d4cu: goto label_776d4c;
        case 0x776d58u: goto label_776d58;
        case 0x776d60u: goto label_776d60;
        case 0x776d70u: goto label_776d70;
        case 0x776d7cu: goto label_776d7c;
        case 0x776d88u: goto label_776d88;
        case 0x776d90u: goto label_776d90;
        case 0x776d9cu: goto label_776d9c;
        default: break;
    }

    ctx->pc = 0x776cd8u;

    // 0x776cd8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x776cd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x776cdc: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x776cdcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x776ce0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x776ce0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x776ce4: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x776ce4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x776ce8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x776ce8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x776cec: 0xc1c26f8  jal         func_709BE0
    ctx->pc = 0x776CECu;
    SET_GPR_U32(ctx, 31, 0x776CF4u);
    ctx->pc = 0x776CF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x776CECu;
    // 0x776cf0: 0x24848530  addiu       $a0, $a0, -0x7AD0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935856));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709BE0u, 0x776CECu, 0x776CF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x776CF4u;
label_776cf4:
    // 0x776cf4: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x776cf4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x776cf8: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x776cf8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x776cfc: 0xc11e6fe  jal         func_479BF8
    ctx->pc = 0x776CFCu;
    SET_GPR_U32(ctx, 31, 0x776D04u);
    ctx->pc = 0x776D00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x776CFCu;
    // 0x776d00: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x479BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x479BF8u, 0x776CFCu, 0x776D04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x776D04u;
label_776d04:
    // 0x776d04: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x776d04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x776d08: 0xc1fdb3e  jal         func_7F6CF8
    ctx->pc = 0x776D08u;
    SET_GPR_U32(ctx, 31, 0x776D10u);
    ctx->pc = 0x776D0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x776D08u;
    // 0x776d0c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F6CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F6CF8u, 0x776D08u, 0x776D10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x776D10u;
label_776d10:
    // 0x776d10: 0x37a40004  ori         $a0, $sp, 0x4
    ctx->pc = 0x776d10u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x776d14: 0x37a50008  ori         $a1, $sp, 0x8
    ctx->pc = 0x776d14u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x776d18: 0x37a6000c  ori         $a2, $sp, 0xC
    ctx->pc = 0x776d18u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    // 0x776d1c: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x776d1cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x776d20: 0xc162646  jal         func_589918
    ctx->pc = 0x776D20u;
    SET_GPR_U32(ctx, 31, 0x776D28u);
    ctx->pc = 0x776D24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x776D20u;
    // 0x776d24: 0x3a0402d  daddu       $t0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x589918u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x589918u, 0x776D20u, 0x776D28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x776D28u;
label_776d28:
    // 0x776d28: 0xc11f386  jal         func_47CE18
    ctx->pc = 0x776D28u;
    SET_GPR_U32(ctx, 31, 0x776D30u);
    ctx->pc = 0x776D2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x776D28u;
    // 0x776d2c: 0x8fb00004  lw          $s0, 0x4($sp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x47CE18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47CE18u, 0x776D28u, 0x776D30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x776D30u;
label_776d30:
    // 0x776d30: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x776d30u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x776d34: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x776d34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x776d38: 0xc1f5d42  jal         func_7D7508
    ctx->pc = 0x776D38u;
    SET_GPR_U32(ctx, 31, 0x776D40u);
    ctx->pc = 0x776D3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x776D38u;
    // 0x776d3c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7508u, 0x776D38u, 0x776D40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x776D40u;
label_776d40:
    // 0x776d40: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x776d40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x776d44: 0xc1ddb9a  jal         func_776E68
    ctx->pc = 0x776D44u;
    SET_GPR_U32(ctx, 31, 0x776D4Cu);
    ctx->pc = 0x776D48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x776D44u;
    // 0x776d48: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776E68u, 0x776D44u, 0x776D4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x776D4Cu;
label_776d4c:
    // 0x776d4c: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x776d4cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x776d50: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x776D50u;
    SET_GPR_U32(ctx, 31, 0x776D58u);
    ctx->pc = 0x776D54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x776D50u;
    // 0x776d54: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x776D50u, 0x776D58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x776D58u;
label_776d58:
    // 0x776d58: 0xc11f386  jal         func_47CE18
    ctx->pc = 0x776D58u;
    SET_GPR_U32(ctx, 31, 0x776D60u);
    ctx->pc = 0x776D5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x776D58u;
    // 0x776d5c: 0x8fb00008  lw          $s0, 0x8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x47CE18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47CE18u, 0x776D58u, 0x776D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x776D60u;
label_776d60:
    // 0x776d60: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x776d60u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x776d64: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x776d64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x776d68: 0xc1f5d42  jal         func_7D7508
    ctx->pc = 0x776D68u;
    SET_GPR_U32(ctx, 31, 0x776D70u);
    ctx->pc = 0x776D6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x776D68u;
    // 0x776d6c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7508u, 0x776D68u, 0x776D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x776D70u;
label_776d70:
    // 0x776d70: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x776d70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x776d74: 0xc1ddb9a  jal         func_776E68
    ctx->pc = 0x776D74u;
    SET_GPR_U32(ctx, 31, 0x776D7Cu);
    ctx->pc = 0x776D78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x776D74u;
    // 0x776d78: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776E68u, 0x776D74u, 0x776D7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x776D7Cu;
label_776d7c:
    // 0x776d7c: 0x8fa50008  lw          $a1, 0x8($sp)
    ctx->pc = 0x776d7cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x776d80: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x776D80u;
    SET_GPR_U32(ctx, 31, 0x776D88u);
    ctx->pc = 0x776D84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x776D80u;
    // 0x776d84: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x776D80u, 0x776D88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x776D88u;
label_776d88:
    // 0x776d88: 0xc1fdaf8  jal         func_7F6BE0
    ctx->pc = 0x776D88u;
    SET_GPR_U32(ctx, 31, 0x776D90u);
    ctx->pc = 0x776D8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x776D88u;
    // 0x776d8c: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F6BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F6BE0u, 0x776D88u, 0x776D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x776D90u;
label_776d90:
    // 0x776d90: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x776d90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x776d94: 0xc1fdb3e  jal         func_7F6CF8
    ctx->pc = 0x776D94u;
    SET_GPR_U32(ctx, 31, 0x776D9Cu);
    ctx->pc = 0x776D98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x776D94u;
    // 0x776d98: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F6CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F6CF8u, 0x776D94u, 0x776D9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x776D9Cu;
label_776d9c:
    // 0x776d9c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x776d9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x776da0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x776da0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x776da4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x776da4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x776da8: 0x3e00008  jr          $ra
    ctx->pc = 0x776DA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x776DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x776DA8u;
        // 0x776dac: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x776DA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x776DB0u;
}
