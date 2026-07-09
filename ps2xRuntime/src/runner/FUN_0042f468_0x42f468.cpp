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

// Function: FUN_0042f468
// Address: 0x42f468 - 0x42f4a4
void FUN_0042f468_0x42f468(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0042f468_0x42f468");
#endif

    switch (ctx->pc) {
        case 0x42f478u: goto label_42f478;
        case 0x42f488u: goto label_42f488;
        case 0x42f498u: goto label_42f498;
        default: break;
    }

    ctx->pc = 0x42f468u;

    // 0x42f468: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x42f468u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x42f46c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x42f46cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x42f470: 0xc10f6b2  jal         func_43DAC8
    ctx->pc = 0x42F470u;
    SET_GPR_U32(ctx, 31, 0x42F478u);
    ctx->pc = 0x43DAC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DAC8u, 0x42F470u, 0x42F478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42F478u;
label_42f478:
    // 0x42f478: 0x18400005  blez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x42F478u;
    {
        const bool branch_taken_0x42f478 = (GPR_S32(ctx, 2) <= 0);
        if (branch_taken_0x42f478) {
            ctx->pc = 0x42F490u;
            goto label_42f490;
        }
    }
    ctx->pc = 0x42F480u;
    // 0x42f480: 0xc105dd2  jal         func_417748
    ctx->pc = 0x42F480u;
    SET_GPR_U32(ctx, 31, 0x42F488u);
    ctx->pc = 0x42F484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42F480u;
    // 0x42f484: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417748u, 0x42F480u, 0x42F488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42F488u;
label_42f488:
    // 0x42f488: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x42F488u;
    {
        const bool branch_taken_0x42f488 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x42F48Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42F488u;
        // 0x42f48c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42f488) {
            ctx->pc = 0x42F49Cu;
            goto label_42f49c;
        }
    }
    ctx->pc = 0x42F490u;
label_42f490:
    // 0x42f490: 0xc105dd2  jal         func_417748
    ctx->pc = 0x42F490u;
    SET_GPR_U32(ctx, 31, 0x42F498u);
    ctx->pc = 0x42F494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42F490u;
    // 0x42f494: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417748u, 0x42F490u, 0x42F498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42F498u;
label_42f498:
    // 0x42f498: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x42f498u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_42f49c:
    // 0x42f49c: 0x3e00008  jr          $ra
    ctx->pc = 0x42F49Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42F4A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42F49Cu;
        // 0x42f4a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42F49Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42F4A4u;
}
