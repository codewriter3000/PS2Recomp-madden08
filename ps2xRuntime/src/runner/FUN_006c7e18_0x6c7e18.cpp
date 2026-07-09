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

// Function: FUN_006c7e18
// Address: 0x6c7e18 - 0x6c7e50
void FUN_006c7e18_0x6c7e18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006c7e18_0x6c7e18");
#endif

    switch (ctx->pc) {
        case 0x6c7e2cu: goto label_6c7e2c;
        case 0x6c7e34u: goto label_6c7e34;
        default: break;
    }

    ctx->pc = 0x6c7e18u;

    // 0x6c7e18: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6c7e18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6c7e1c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6c7e1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6c7e20: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6c7e20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6c7e24: 0xc1b13f4  jal         func_6C4FD0
    ctx->pc = 0x6C7E24u;
    SET_GPR_U32(ctx, 31, 0x6C7E2Cu);
    ctx->pc = 0x6C4FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C4FD0u, 0x6C7E24u, 0x6C7E2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C7E2Cu;
label_6c7e2c:
    // 0x6c7e2c: 0xc1a0d80  jal         func_683600
    ctx->pc = 0x6C7E2Cu;
    SET_GPR_U32(ctx, 31, 0x6C7E34u);
    ctx->pc = 0x6C7E30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C7E2Cu;
    // 0x6c7e30: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683600u, 0x6C7E2Cu, 0x6C7E34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C7E34u;
label_6c7e34:
    // 0x6c7e34: 0x38430032  xori        $v1, $v0, 0x32
    ctx->pc = 0x6c7e34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)50);
    // 0x6c7e38: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6c7e38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6c7e3c: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x6c7e3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x6c7e40: 0x203100b  movn        $v0, $s0, $v1
    ctx->pc = 0x6c7e40u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 16));
    // 0x6c7e44: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6c7e44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6c7e48: 0x3e00008  jr          $ra
    ctx->pc = 0x6C7E48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C7E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C7E48u;
        // 0x6c7e4c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C7E48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C7E50u;
}
