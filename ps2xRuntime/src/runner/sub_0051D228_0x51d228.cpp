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

// Function: sub_0051D228
// Address: 0x51d228 - 0x51d250
void sub_0051D228_0x51d228(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0051D228_0x51d228");
#endif

    switch (ctx->pc) {
        case 0x51d238u: goto label_51d238;
        case 0x51d240u: goto label_51d240;
        default: break;
    }

    ctx->pc = 0x51d228u;

    // 0x51d228: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x51d228u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x51d22c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x51d22cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x51d230: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x51D230u;
    SET_GPR_U32(ctx, 31, 0x51D238u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x51D230u, 0x51D238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51D238u;
label_51d238:
    // 0x51d238: 0xc147474  jal         func_51D1D0
    ctx->pc = 0x51D238u;
    SET_GPR_U32(ctx, 31, 0x51D240u);
    ctx->pc = 0x51D23Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51D238u;
    // 0x51d23c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D1D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D1D0u, 0x51D238u, 0x51D240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51D240u;
label_51d240:
    // 0x51d240: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x51d240u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x51d244: 0x3e00008  jr          $ra
    ctx->pc = 0x51D244u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x51D248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51D244u;
        // 0x51d248: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x51D244u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x51D24Cu;
    // 0x51d24c: 0x0  nop
    ctx->pc = 0x51d24cu;
    // NOP
}
