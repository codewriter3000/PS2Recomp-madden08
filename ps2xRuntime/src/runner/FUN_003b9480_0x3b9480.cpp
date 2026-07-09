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

// Function: FUN_003b9480
// Address: 0x3b9480 - 0x3b94b8
void FUN_003b9480_0x3b9480(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b9480_0x3b9480");
#endif

    switch (ctx->pc) {
        case 0x3b9498u: goto label_3b9498;
        case 0x3b94a4u: goto label_3b94a4;
        case 0x3b94acu: goto label_3b94ac;
        default: break;
    }

    ctx->pc = 0x3b9480u;

    // 0x3b9480: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b9480u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b9484: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b9484u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b9488: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3B9488u;
    {
        const bool branch_taken_0x3b9488 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B948Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9488u;
        // 0x3b948c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b9488) {
            ctx->pc = 0x3B94A4u;
            goto label_3b94a4;
        }
    }
    ctx->pc = 0x3B9490u;
    // 0x3b9490: 0xc0e94d2  jal         func_3A5348
    ctx->pc = 0x3B9490u;
    SET_GPR_U32(ctx, 31, 0x3B9498u);
    ctx->pc = 0x3B9494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B9490u;
    // 0x3b9494: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x3B9490u, 0x3B9498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9498u;
label_3b9498:
    // 0x3b9498: 0x8f844840  lw          $a0, 0x4840($gp)
    ctx->pc = 0x3b9498u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18496)));
    // 0x3b949c: 0xc0ee4b2  jal         func_3B92C8
    ctx->pc = 0x3B949Cu;
    SET_GPR_U32(ctx, 31, 0x3B94A4u);
    ctx->pc = 0x3B94A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B949Cu;
    // 0x3b94a0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B92C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B92C8u, 0x3B949Cu, 0x3B94A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B94A4u;
label_3b94a4:
    // 0x3b94a4: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B94A4u;
    SET_GPR_U32(ctx, 31, 0x3B94ACu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B94A4u, 0x3B94ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B94ACu;
label_3b94ac:
    // 0x3b94ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b94acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b94b0: 0x3e00008  jr          $ra
    ctx->pc = 0x3B94B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B94B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B94B0u;
        // 0x3b94b4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B94B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B94B8u;
}
