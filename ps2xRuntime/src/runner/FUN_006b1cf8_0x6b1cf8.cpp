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

// Function: FUN_006b1cf8
// Address: 0x6b1cf8 - 0x6b1d98
void FUN_006b1cf8_0x6b1cf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006b1cf8_0x6b1cf8");
#endif

    switch (ctx->pc) {
        case 0x6b1d18u: goto label_6b1d18;
        case 0x6b1d20u: goto label_6b1d20;
        case 0x6b1d38u: goto label_6b1d38;
        case 0x6b1d48u: goto label_6b1d48;
        case 0x6b1d50u: goto label_6b1d50;
        case 0x6b1d64u: goto label_6b1d64;
        case 0x6b1d6cu: goto label_6b1d6c;
        case 0x6b1d80u: goto label_6b1d80;
        default: break;
    }

    ctx->pc = 0x6b1cf8u;

    // 0x6b1cf8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6b1cf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6b1cfc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x6b1cfcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b1d00: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6b1d00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6b1d04: 0x24052450  addiu       $a1, $zero, 0x2450
    ctx->pc = 0x6b1d04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9296));
    // 0x6b1d08: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6b1d08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6b1d0c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6b1d0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b1d10: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x6B1D10u;
    SET_GPR_U32(ctx, 31, 0x6B1D18u);
    ctx->pc = 0x6B1D14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B1D10u;
    // 0x6b1d14: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x6B1D10u, 0x6B1D18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B1D18u;
label_6b1d18:
    // 0x6b1d18: 0xc1afb90  jal         func_6BEE40
    ctx->pc = 0x6B1D18u;
    SET_GPR_U32(ctx, 31, 0x6B1D20u);
    ctx->pc = 0x6B1D1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B1D18u;
    // 0x6b1d1c: 0xaf82b8a4  sw          $v0, -0x475C($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294949028), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BEE40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BEE40u, 0x6B1D18u, 0x6B1D20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B1D20u;
label_6b1d20:
    // 0x6b1d20: 0x3c033244  lui         $v1, 0x3244
    ctx->pc = 0x6b1d20u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)12868 << 16));
    // 0x6b1d24: 0x3c043154  lui         $a0, 0x3154
    ctx->pc = 0x6b1d24u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)12628 << 16));
    // 0x6b1d28: 0x34634250  ori         $v1, $v1, 0x4250
    ctx->pc = 0x6b1d28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16976);
    // 0x6b1d2c: 0x34844250  ori         $a0, $a0, 0x4250
    ctx->pc = 0x6b1d2cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16976);
    // 0x6b1d30: 0xc1bb7be  jal         func_6EDEF8
    ctx->pc = 0x6B1D30u;
    SET_GPR_U32(ctx, 31, 0x6B1D38u);
    ctx->pc = 0x6B1D34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B1D30u;
    // 0x6b1d34: 0x62200a  movz        $a0, $v1, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EDEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EDEF8u, 0x6B1D30u, 0x6B1D38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B1D38u;
label_6b1d38:
    // 0x6b1d38: 0x8f84b8a4  lw          $a0, -0x475C($gp)
    ctx->pc = 0x6b1d38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949028)));
    // 0x6b1d3c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6b1d3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b1d40: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6B1D40u;
    SET_GPR_U32(ctx, 31, 0x6B1D48u);
    ctx->pc = 0x6B1D44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B1D40u;
    // 0x6b1d44: 0x24062450  addiu       $a2, $zero, 0x2450 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9296));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6B1D40u, 0x6B1D48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B1D48u;
label_6b1d48:
    // 0x6b1d48: 0xc1afb90  jal         func_6BEE40
    ctx->pc = 0x6B1D48u;
    SET_GPR_U32(ctx, 31, 0x6B1D50u);
    ctx->pc = 0x6B1D4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B1D48u;
    // 0x6b1d4c: 0x8f90b8a4  lw          $s0, -0x475C($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949028)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BEE40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BEE40u, 0x6B1D48u, 0x6B1D50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B1D50u;
label_6b1d50:
    // 0x6b1d50: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6b1d50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6b1d54: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x6b1d54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x6b1d58: 0x82180b  movn        $v1, $a0, $v0
    ctx->pc = 0x6b1d58u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 4));
    // 0x6b1d5c: 0xc1ac776  jal         func_6B1DD8
    ctx->pc = 0x6B1D5Cu;
    SET_GPR_U32(ctx, 31, 0x6B1D64u);
    ctx->pc = 0x6B1D60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B1D5Cu;
    // 0x6b1d60: 0xae030000  sw          $v1, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B1DD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B1DD8u, 0x6B1D5Cu, 0x6B1D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B1D64u;
label_6b1d64:
    // 0x6b1d64: 0xc1bb7c2  jal         func_6EDF08
    ctx->pc = 0x6B1D64u;
    SET_GPR_U32(ctx, 31, 0x6B1D6Cu);
    ctx->pc = 0x6EDF08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EDF08u, 0x6B1D64u, 0x6B1D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B1D6Cu;
label_6b1d6c:
    // 0x6b1d6c: 0x8f85b8a4  lw          $a1, -0x475C($gp)
    ctx->pc = 0x6b1d6cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949028)));
    // 0x6b1d70: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6b1d70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b1d74: 0x24060014  addiu       $a2, $zero, 0x14
    ctx->pc = 0x6b1d74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x6b1d78: 0xc1afb04  jal         func_6BEC10
    ctx->pc = 0x6B1D78u;
    SET_GPR_U32(ctx, 31, 0x6B1D80u);
    ctx->pc = 0x6B1D7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B1D78u;
    // 0x6b1d7c: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BEC10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BEC10u, 0x6B1D78u, 0x6B1D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B1D80u;
label_6b1d80:
    // 0x6b1d80: 0x8f83b8a4  lw          $v1, -0x475C($gp)
    ctx->pc = 0x6b1d80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949028)));
    // 0x6b1d84: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6b1d84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6b1d88: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6b1d88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6b1d8c: 0xac620054  sw          $v0, 0x54($v1)
    ctx->pc = 0x6b1d8cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 84), GPR_U32(ctx, 2));
    // 0x6b1d90: 0x3e00008  jr          $ra
    ctx->pc = 0x6B1D90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6B1D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B1D90u;
        // 0x6b1d94: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B1D90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6B1D98u;
}
