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

// Function: FUN_007dfb38
// Address: 0x7dfb38 - 0x7dfb60
void FUN_007dfb38_0x7dfb38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007dfb38_0x7dfb38");
#endif

    switch (ctx->pc) {
        case 0x7dfb54u: goto label_7dfb54;
        default: break;
    }

    ctx->pc = 0x7dfb38u;

    // 0x7dfb38: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7dfb38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7dfb3c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7dfb3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7dfb40: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x7dfb40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x7dfb44: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7dfb44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dfb48: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x7dfb48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x7dfb4c: 0xc207de8  jal         func_81F7A0
    ctx->pc = 0x7DFB4Cu;
    SET_GPR_U32(ctx, 31, 0x7DFB54u);
    ctx->pc = 0x7DFB50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DFB4Cu;
    // 0x7dfb50: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7A0u, 0x7DFB4Cu, 0x7DFB54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DFB54u;
label_7dfb54:
    // 0x7dfb54: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x7dfb54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7dfb58: 0x3e00008  jr          $ra
    ctx->pc = 0x7DFB58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DFB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DFB58u;
        // 0x7dfb5c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DFB58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DFB60u;
}
