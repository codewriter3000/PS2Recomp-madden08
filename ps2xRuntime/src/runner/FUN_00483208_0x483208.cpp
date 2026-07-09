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

// Function: FUN_00483208
// Address: 0x483208 - 0x483248
void FUN_00483208_0x483208(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00483208_0x483208");
#endif

    switch (ctx->pc) {
        case 0x483218u: goto label_483218;
        case 0x483220u: goto label_483220;
        case 0x483228u: goto label_483228;
        case 0x483230u: goto label_483230;
        case 0x483238u: goto label_483238;
        default: break;
    }

    ctx->pc = 0x483208u;

    // 0x483208: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x483208u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48320c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48320cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x483210: 0xc1285f4  jal         func_4A17D0
    ctx->pc = 0x483210u;
    SET_GPR_U32(ctx, 31, 0x483218u);
    ctx->pc = 0x4A17D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A17D0u, 0x483210u, 0x483218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x483218u;
label_483218:
    // 0x483218: 0xc1dc234  jal         func_7708D0
    ctx->pc = 0x483218u;
    SET_GPR_U32(ctx, 31, 0x483220u);
    ctx->pc = 0x7708D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7708D0u, 0x483218u, 0x483220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x483220u;
label_483220:
    // 0x483220: 0xc1624ba  jal         func_5892E8
    ctx->pc = 0x483220u;
    SET_GPR_U32(ctx, 31, 0x483228u);
    ctx->pc = 0x5892E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5892E8u, 0x483220u, 0x483228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x483228u;
label_483228:
    // 0x483228: 0xc1476c4  jal         func_51DB10
    ctx->pc = 0x483228u;
    SET_GPR_U32(ctx, 31, 0x483230u);
    ctx->pc = 0x51DB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51DB10u, 0x483228u, 0x483230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x483230u;
label_483230:
    // 0x483230: 0xc1ba638  jal         func_6E98E0
    ctx->pc = 0x483230u;
    SET_GPR_U32(ctx, 31, 0x483238u);
    ctx->pc = 0x6E98E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E98E0u, 0x483230u, 0x483238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x483238u;
label_483238:
    // 0x483238: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x483238u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48323c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x48323cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x483240: 0x3e00008  jr          $ra
    ctx->pc = 0x483240u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x483244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x483240u;
        // 0x483244: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x483240u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x483248u;
}
