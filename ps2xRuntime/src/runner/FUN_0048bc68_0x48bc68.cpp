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

// Function: FUN_0048bc68
// Address: 0x48bc68 - 0x48bc90
void FUN_0048bc68_0x48bc68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0048bc68_0x48bc68");
#endif

    switch (ctx->pc) {
        case 0x48bc80u: goto label_48bc80;
        default: break;
    }

    ctx->pc = 0x48bc68u;

    // 0x48bc68: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48bc68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48bc6c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x48bc6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x48bc70: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48bc70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48bc74: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x48bc74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x48bc78: 0xc1f8638  jal         func_7E18E0
    ctx->pc = 0x48BC78u;
    SET_GPR_U32(ctx, 31, 0x48BC80u);
    ctx->pc = 0x48BC7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48BC78u;
    // 0x48bc7c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E18E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E18E0u, 0x48BC78u, 0x48BC80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48BC80u;
label_48bc80:
    // 0x48bc80: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48bc80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48bc84: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x48bc84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x48bc88: 0x3e00008  jr          $ra
    ctx->pc = 0x48BC88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48BC8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48BC88u;
        // 0x48bc8c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48BC88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48BC90u;
}
