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

// Function: FUN_00789e18
// Address: 0x789e18 - 0x789e50
void FUN_00789e18_0x789e18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00789e18_0x789e18");
#endif

    switch (ctx->pc) {
        case 0x789e2cu: goto label_789e2c;
        case 0x789e34u: goto label_789e34;
        case 0x789e3cu: goto label_789e3c;
        default: break;
    }

    ctx->pc = 0x789e18u;

    // 0x789e18: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x789e18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x789e1c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x789e1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x789e20: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x789e20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x789e24: 0xc1e25f8  jal         func_7897E0
    ctx->pc = 0x789E24u;
    SET_GPR_U32(ctx, 31, 0x789E2Cu);
    ctx->pc = 0x789E28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x789E24u;
    // 0x789e28: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7897E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7897E0u, 0x789E24u, 0x789E2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x789E2Cu;
label_789e2c:
    // 0x789e2c: 0xc1e2794  jal         func_789E50
    ctx->pc = 0x789E2Cu;
    SET_GPR_U32(ctx, 31, 0x789E34u);
    ctx->pc = 0x789E30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x789E2Cu;
    // 0x789e30: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x789E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x789E50u, 0x789E2Cu, 0x789E34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x789E34u;
label_789e34:
    // 0x789e34: 0xc1e2610  jal         func_789840
    ctx->pc = 0x789E34u;
    SET_GPR_U32(ctx, 31, 0x789E3Cu);
    ctx->pc = 0x789E38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x789E34u;
    // 0x789e38: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x789840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x789840u, 0x789E34u, 0x789E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x789E3Cu;
label_789e3c:
    // 0x789e3c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x789e3cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x789e40: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x789e40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x789e44: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x789e44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x789e48: 0x3e00008  jr          $ra
    ctx->pc = 0x789E48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x789E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x789E48u;
        // 0x789e4c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x789E48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x789E50u;
}
