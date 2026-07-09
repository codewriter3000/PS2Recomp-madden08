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

// Function: FUN_005ef0e8
// Address: 0x5ef0e8 - 0x5ef13c
void FUN_005ef0e8_0x5ef0e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005ef0e8_0x5ef0e8");
#endif

    switch (ctx->pc) {
        case 0x5ef0f8u: goto label_5ef0f8;
        case 0x5ef100u: goto label_5ef100;
        case 0x5ef108u: goto label_5ef108;
        case 0x5ef110u: goto label_5ef110;
        case 0x5ef118u: goto label_5ef118;
        case 0x5ef120u: goto label_5ef120;
        case 0x5ef128u: goto label_5ef128;
        case 0x5ef130u: goto label_5ef130;
        default: break;
    }

    ctx->pc = 0x5ef0e8u;

    // 0x5ef0e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5ef0e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5ef0ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5ef0ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5ef0f0: 0xc105ae4  jal         func_416B90
    ctx->pc = 0x5EF0F0u;
    SET_GPR_U32(ctx, 31, 0x5EF0F8u);
    ctx->pc = 0x416B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416B90u, 0x5EF0F0u, 0x5EF0F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF0F8u;
label_5ef0f8:
    // 0x5ef0f8: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x5EF0F8u;
    SET_GPR_U32(ctx, 31, 0x5EF100u);
    ctx->pc = 0x5EF0FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EF0F8u;
    // 0x5ef0fc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x5EF0F8u, 0x5EF100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF100u;
label_5ef100:
    // 0x5ef100: 0xc19f6c4  jal         func_67DB10
    ctx->pc = 0x5EF100u;
    SET_GPR_U32(ctx, 31, 0x5EF108u);
    ctx->pc = 0x5EF104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EF100u;
    // 0x5ef104: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DB10u, 0x5EF100u, 0x5EF108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF108u;
label_5ef108:
    // 0x5ef108: 0xc154890  jal         func_552240
    ctx->pc = 0x5EF108u;
    SET_GPR_U32(ctx, 31, 0x5EF110u);
    ctx->pc = 0x552240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552240u, 0x5EF108u, 0x5EF110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF110u;
label_5ef110:
    // 0x5ef110: 0xc154994  jal         func_552650
    ctx->pc = 0x5EF110u;
    SET_GPR_U32(ctx, 31, 0x5EF118u);
    ctx->pc = 0x552650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552650u, 0x5EF110u, 0x5EF118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF118u;
label_5ef118:
    // 0x5ef118: 0xc164b84  jal         func_592E10
    ctx->pc = 0x5EF118u;
    SET_GPR_U32(ctx, 31, 0x5EF120u);
    ctx->pc = 0x5EF11Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EF118u;
    // 0x5ef11c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x592E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x592E10u, 0x5EF118u, 0x5EF120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF120u;
label_5ef120:
    // 0x5ef120: 0xc164b84  jal         func_592E10
    ctx->pc = 0x5EF120u;
    SET_GPR_U32(ctx, 31, 0x5EF128u);
    ctx->pc = 0x5EF124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EF120u;
    // 0x5ef124: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x592E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x592E10u, 0x5EF120u, 0x5EF128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF128u;
label_5ef128:
    // 0x5ef128: 0xc164c94  jal         func_593250
    ctx->pc = 0x5EF128u;
    SET_GPR_U32(ctx, 31, 0x5EF130u);
    ctx->pc = 0x593250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x593250u, 0x5EF128u, 0x5EF130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF130u;
label_5ef130:
    // 0x5ef130: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5ef130u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5ef134: 0x3e00008  jr          $ra
    ctx->pc = 0x5EF134u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5EF138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EF134u;
        // 0x5ef138: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5EF134u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5EF13Cu;
}
