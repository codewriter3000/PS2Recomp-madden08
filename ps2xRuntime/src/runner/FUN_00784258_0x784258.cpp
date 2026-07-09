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

// Function: FUN_00784258
// Address: 0x784258 - 0x784280
void FUN_00784258_0x784258(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00784258_0x784258");
#endif

    switch (ctx->pc) {
        case 0x784258u: goto label_784258;
        case 0x78425cu: goto label_78425c;
        case 0x784260u: goto label_784260;
        case 0x784264u: goto label_784264;
        case 0x784268u: goto label_784268;
        case 0x78426cu: goto label_78426c;
        case 0x784270u: goto label_784270;
        case 0x784274u: goto label_784274;
        case 0x784278u: goto label_784278;
        case 0x78427cu: goto label_78427c;
        default: break;
    }

    ctx->pc = 0x784258u;

label_784258:
    // 0x784258: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x784258u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_78425c:
    // 0x78425c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x78425cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_784260:
    // 0x784260: 0x8c62a510  lw          $v0, -0x5AF0($v1)
    ctx->pc = 0x784260u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294944016)));
label_784264:
    // 0x784264: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x784264u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_784268:
    // 0x784268: 0x40f809  jalr        $v0
label_78426c:
    if (ctx->pc == 0x78426Cu) {
        ctx->pc = 0x784270u;
        goto label_784270;
    }
    ctx->pc = 0x784268u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x784270u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x784268u, 0x784270u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x784270u;
label_784270:
    // 0x784270: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x784270u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_784274:
    // 0x784274: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x784274u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
label_784278:
    // 0x784278: 0x3e00008  jr          $ra
label_78427c:
    if (ctx->pc == 0x78427Cu) {
        ctx->pc = 0x78427Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x784278u;
        // 0x78427c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x784280u;
        goto label_fallthrough_0x784278;
    }
    ctx->pc = 0x784278u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x78427Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x784278u;
        // 0x78427c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x784278u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x784278:
    ctx->pc = 0x784280u;
}
