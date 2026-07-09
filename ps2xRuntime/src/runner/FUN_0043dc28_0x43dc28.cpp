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

// Function: FUN_0043dc28
// Address: 0x43dc28 - 0x43dc58
void FUN_0043dc28_0x43dc28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0043dc28_0x43dc28");
#endif

    switch (ctx->pc) {
        case 0x43dc48u: goto label_43dc48;
        default: break;
    }

    ctx->pc = 0x43dc28u;

    // 0x43dc28: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x43dc28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x43dc2c: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x43dc2cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43dc30: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x43dc30u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x43dc34: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x43dc34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x43dc38: 0x24a5c840  addiu       $a1, $a1, -0x37C0
    ctx->pc = 0x43dc38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953024));
    // 0x43dc3c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x43dc3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43dc40: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x43DC40u;
    SET_GPR_U32(ctx, 31, 0x43DC48u);
    ctx->pc = 0x43DC44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43DC40u;
    // 0x43dc44: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x43DC40u, 0x43DC48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43DC48u;
label_43dc48:
    // 0x43dc48: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x43dc48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x43dc4c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x43dc4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x43dc50: 0x3e00008  jr          $ra
    ctx->pc = 0x43DC50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x43DC54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43DC50u;
        // 0x43dc54: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43DC50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43DC58u;
}
