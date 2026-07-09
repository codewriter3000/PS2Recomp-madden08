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

// Function: FUN_00489320
// Address: 0x489320 - 0x48934c
void FUN_00489320_0x489320(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00489320_0x489320");
#endif

    switch (ctx->pc) {
        case 0x489338u: goto label_489338;
        default: break;
    }

    ctx->pc = 0x489320u;

    // 0x489320: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x489320u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x489324: 0x938287e6  lbu         $v0, -0x781A($gp)
    ctx->pc = 0x489324u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936550)));
    // 0x489328: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x489328u;
    {
        const bool branch_taken_0x489328 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x48932Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x489328u;
        // 0x48932c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x489328) {
            ctx->pc = 0x48933Cu;
            goto label_48933c;
        }
    }
    ctx->pc = 0x489330u;
    // 0x489330: 0xc14f0c4  jal         func_53C310
    ctx->pc = 0x489330u;
    SET_GPR_U32(ctx, 31, 0x489338u);
    ctx->pc = 0x53C310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53C310u, 0x489330u, 0x489338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x489338u;
label_489338:
    // 0x489338: 0xa38087e6  sb          $zero, -0x781A($gp)
    ctx->pc = 0x489338u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936550), (uint8_t)GPR_U32(ctx, 0));
label_48933c:
    // 0x48933c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48933cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x489340: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x489340u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x489344: 0x3e00008  jr          $ra
    ctx->pc = 0x489344u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x489348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x489344u;
        // 0x489348: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x489344u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48934Cu;
}
