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

// Function: sub_0028A220
// Address: 0x28a220 - 0x28a248
void sub_0028A220_0x28a220(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0028A220_0x28a220");
#endif

    switch (ctx->pc) {
        case 0x28a230u: goto label_28a230;
        case 0x28a238u: goto label_28a238;
        default: break;
    }

    ctx->pc = 0x28a220u;

    // 0x28a220: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x28a220u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x28a224: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x28a224u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x28a228: 0xc1b7210  jal         func_6DC840
    ctx->pc = 0x28A228u;
    SET_GPR_U32(ctx, 31, 0x28A230u);
    ctx->pc = 0x6DC840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC840u, 0x28A228u, 0x28A230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28A230u;
label_28a230:
    // 0x28a230: 0xc1c484a  jal         func_712128
    ctx->pc = 0x28A230u;
    SET_GPR_U32(ctx, 31, 0x28A238u);
    ctx->pc = 0x28A234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28A230u;
    // 0x28a234: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712128u, 0x28A230u, 0x28A238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28A238u;
label_28a238:
    // 0x28a238: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x28a238u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x28a23c: 0x3e00008  jr          $ra
    ctx->pc = 0x28A23Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28A240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28A23Cu;
        // 0x28a240: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28A23Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28A244u;
    // 0x28a244: 0x0  nop
    ctx->pc = 0x28a244u;
    // NOP
}
