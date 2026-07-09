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

// Function: FUN_00551e00
// Address: 0x551e00 - 0x551e50
void FUN_00551e00_0x551e00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00551e00_0x551e00");
#endif

    switch (ctx->pc) {
        case 0x551e28u: goto label_551e28;
        case 0x551e38u: goto label_551e38;
        default: break;
    }

    ctx->pc = 0x551e00u;

    // 0x551e00: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x551e00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x551e04: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x551e04u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x551e08: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x551e08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x551e0c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x551e0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x551e10: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x551e10u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x551e14: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x551e14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x551e18: 0x24b10008  addiu       $s1, $a1, 0x8
    ctx->pc = 0x551e18u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    // 0x551e1c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x551e1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x551e20: 0xc1ecdd4  jal         func_7B3750
    ctx->pc = 0x551E20u;
    SET_GPR_U32(ctx, 31, 0x551E28u);
    ctx->pc = 0x551E24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x551E20u;
    // 0x551e24: 0x8e050000  lw          $a1, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3750u, 0x551E20u, 0x551E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x551E28u;
label_551e28:
    // 0x551e28: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x551e28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x551e2c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x551e2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x551e30: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x551E30u;
    SET_GPR_U32(ctx, 31, 0x551E38u);
    ctx->pc = 0x551E34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x551E30u;
    // 0x551e34: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x551E30u, 0x551E38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x551E38u;
label_551e38:
    // 0x551e38: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x551e38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x551e3c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x551e3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x551e40: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x551e40u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x551e44: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x551e44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x551e48: 0x3e00008  jr          $ra
    ctx->pc = 0x551E48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x551E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x551E48u;
        // 0x551e4c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x551E48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x551E50u;
}
