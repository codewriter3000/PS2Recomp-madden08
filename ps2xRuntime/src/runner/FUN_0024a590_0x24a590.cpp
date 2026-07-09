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

// Function: FUN_0024a590
// Address: 0x24a590 - 0x24a5c0
void FUN_0024a590_0x24a590(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0024a590_0x24a590");
#endif

    switch (ctx->pc) {
        case 0x24a5acu: goto label_24a5ac;
        case 0x24a5b4u: goto label_24a5b4;
        default: break;
    }

    ctx->pc = 0x24a590u;

    // 0x24a590: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x24a590u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x24a594: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24a594u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24a598: 0x8c434cf0  lw          $v1, 0x4CF0($v0)
    ctx->pc = 0x24a598u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x884CF0u));
    // 0x24a59c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x24A59Cu;
    {
        const bool branch_taken_0x24a59c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x24A5A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24A59Cu;
        // 0x24a5a0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24a59c) {
            ctx->pc = 0x24A5ACu;
            goto label_24a5ac;
        }
    }
    ctx->pc = 0x24A5A4u;
    // 0x24a5a4: 0xc092936  jal         func_24A4D8
    ctx->pc = 0x24A5A4u;
    SET_GPR_U32(ctx, 31, 0x24A5ACu);
    ctx->pc = 0x24A4D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24A4D8u, 0x24A5A4u, 0x24A5ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A5ACu;
label_24a5ac:
    // 0x24a5ac: 0xc092882  jal         func_24A208
    ctx->pc = 0x24A5ACu;
    SET_GPR_U32(ctx, 31, 0x24A5B4u);
    ctx->pc = 0x24A208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24A208u, 0x24A5ACu, 0x24A5B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A5B4u;
label_24a5b4:
    // 0x24a5b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24a5b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24a5b8: 0x3e00008  jr          $ra
    ctx->pc = 0x24A5B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24A5BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24A5B8u;
        // 0x24a5bc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24A5B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24A5C0u;
}
