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

// Function: FUN_00256e78
// Address: 0x256e78 - 0x256ea8
void FUN_00256e78_0x256e78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00256e78_0x256e78");
#endif

    switch (ctx->pc) {
        case 0x256e98u: goto label_256e98;
        default: break;
    }

    ctx->pc = 0x256e78u;

    // 0x256e78: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x256e78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x256e7c: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x256e7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x256e80: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x256e80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x256e84: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x256e84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x256e88: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x256e88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x256e8c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x256e8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x256e90: 0xc19e74a  jal         func_679D28
    ctx->pc = 0x256E90u;
    SET_GPR_U32(ctx, 31, 0x256E98u);
    ctx->pc = 0x256E94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x256E90u;
    // 0x256e94: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x679D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679D28u, 0x256E90u, 0x256E98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x256E98u;
label_256e98:
    // 0x256e98: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x256e98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x256e9c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x256e9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x256ea0: 0x3e00008  jr          $ra
    ctx->pc = 0x256EA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x256EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256EA0u;
        // 0x256ea4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x256EA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x256EA8u;
}
