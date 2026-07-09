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

// Function: sub_006A2E38
// Address: 0x6a2e38 - 0x6a2e88
void sub_006A2E38_0x6a2e38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006A2E38_0x6a2e38");
#endif

    switch (ctx->pc) {
        case 0x6a2e48u: goto label_6a2e48;
        case 0x6a2e58u: goto label_6a2e58;
        case 0x6a2e60u: goto label_6a2e60;
        case 0x6a2e70u: goto label_6a2e70;
        case 0x6a2e78u: goto label_6a2e78;
        default: break;
    }

    ctx->pc = 0x6a2e38u;

    // 0x6a2e38: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6a2e38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6a2e3c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6a2e3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6a2e40: 0xc19b986  jal         func_66E618
    ctx->pc = 0x6A2E40u;
    SET_GPR_U32(ctx, 31, 0x6A2E48u);
    ctx->pc = 0x66E618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66E618u, 0x6A2E40u, 0x6A2E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A2E48u;
label_6a2e48:
    // 0x6a2e48: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6A2E48u;
    {
        const bool branch_taken_0x6a2e48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6a2e48) {
            ctx->pc = 0x6A2E58u;
            goto label_6a2e58;
        }
    }
    ctx->pc = 0x6A2E50u;
    // 0x6a2e50: 0xc19ba14  jal         func_66E850
    ctx->pc = 0x6A2E50u;
    SET_GPR_U32(ctx, 31, 0x6A2E58u);
    ctx->pc = 0x66E850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66E850u, 0x6A2E50u, 0x6A2E58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A2E58u;
label_6a2e58:
    // 0x6a2e58: 0xc154aca  jal         func_552B28
    ctx->pc = 0x6A2E58u;
    SET_GPR_U32(ctx, 31, 0x6A2E60u);
    ctx->pc = 0x552B28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552B28u, 0x6A2E58u, 0x6A2E60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A2E60u;
label_6a2e60:
    // 0x6a2e60: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6A2E60u;
    {
        const bool branch_taken_0x6a2e60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6a2e60) {
            ctx->pc = 0x6A2E70u;
            goto label_6a2e70;
        }
    }
    ctx->pc = 0x6A2E68u;
    // 0x6a2e68: 0xc154b92  jal         func_552E48
    ctx->pc = 0x6A2E68u;
    SET_GPR_U32(ctx, 31, 0x6A2E70u);
    ctx->pc = 0x552E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552E48u, 0x6A2E68u, 0x6A2E70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A2E70u;
label_6a2e70:
    // 0x6a2e70: 0xc1bac48  jal         func_6EB120
    ctx->pc = 0x6A2E70u;
    SET_GPR_U32(ctx, 31, 0x6A2E78u);
    ctx->pc = 0x6EB120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB120u, 0x6A2E70u, 0x6A2E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A2E78u;
label_6a2e78:
    // 0x6a2e78: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6a2e78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6a2e7c: 0x3e00008  jr          $ra
    ctx->pc = 0x6A2E7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A2E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A2E7Cu;
        // 0x6a2e80: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A2E7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A2E84u;
    // 0x6a2e84: 0x0  nop
    ctx->pc = 0x6a2e84u;
    // NOP
}
