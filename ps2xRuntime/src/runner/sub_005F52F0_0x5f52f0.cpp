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

// Function: sub_005F52F0
// Address: 0x5f52f0 - 0x5f5358
void sub_005F52F0_0x5f52f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005F52F0_0x5f52f0");
#endif

    switch (ctx->pc) {
        case 0x5f5310u: goto label_5f5310;
        case 0x5f5318u: goto label_5f5318;
        case 0x5f5338u: goto label_5f5338;
        case 0x5f5340u: goto label_5f5340;
        default: break;
    }

    ctx->pc = 0x5f52f0u;

    // 0x5f52f0: 0x3e00008  jr          $ra
    ctx->pc = 0x5F52F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5F52F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F52F0u;
        // 0x5f52f4: 0x808200c5  lb          $v0, 0xC5($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 197)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5F52F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5F52F8u;
    // 0x5f52f8: 0x3e00008  jr          $ra
    ctx->pc = 0x5F52F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5F52F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5F5300u;
    // 0x5f5300: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5f5300u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5f5304: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5f5304u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5f5308: 0xc123caa  jal         func_48F2A8
    ctx->pc = 0x5F5308u;
    SET_GPR_U32(ctx, 31, 0x5F5310u);
    ctx->pc = 0x48F2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F2A8u, 0x5F5308u, 0x5F5310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F5310u;
label_5f5310:
    // 0x5f5310: 0xc1061f8  jal         func_4187E0
    ctx->pc = 0x5F5310u;
    SET_GPR_U32(ctx, 31, 0x5F5318u);
    ctx->pc = 0x4187E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4187E0u, 0x5F5310u, 0x5F5318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F5318u;
label_5f5318:
    // 0x5f5318: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5f5318u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5f531c: 0x3e00008  jr          $ra
    ctx->pc = 0x5F531Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5F5320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F531Cu;
        // 0x5f5320: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5F531Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5F5324u;
    // 0x5f5324: 0x0  nop
    ctx->pc = 0x5f5324u;
    // NOP
    // 0x5f5328: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5f5328u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5f532c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5f532cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5f5330: 0xc10f4ce  jal         func_43D338
    ctx->pc = 0x5F5330u;
    SET_GPR_U32(ctx, 31, 0x5F5338u);
    ctx->pc = 0x43D338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D338u, 0x5F5330u, 0x5F5338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F5338u;
label_5f5338:
    // 0x5f5338: 0xc105ae4  jal         func_416B90
    ctx->pc = 0x5F5338u;
    SET_GPR_U32(ctx, 31, 0x5F5340u);
    ctx->pc = 0x416B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416B90u, 0x5F5338u, 0x5F5340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F5340u;
label_5f5340:
    // 0x5f5340: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5f5340u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5f5344: 0x3e00008  jr          $ra
    ctx->pc = 0x5F5344u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5F5348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F5344u;
        // 0x5f5348: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5F5344u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5F534Cu;
    // 0x5f534c: 0x0  nop
    ctx->pc = 0x5f534cu;
    // NOP
    // 0x5f5350: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x5f5350u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x5f5354: 0x0  nop
    ctx->pc = 0x5f5354u;
    // NOP
}
