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

// Function: sub_005A0848
// Address: 0x5a0848 - 0x5a0870
void sub_005A0848_0x5a0848(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005A0848_0x5a0848");
#endif

    switch (ctx->pc) {
        case 0x5a085cu: goto label_5a085c;
        default: break;
    }

    ctx->pc = 0x5a0848u;

    // 0x5a0848: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5a0848u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5a084c: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x5a084cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x5a0850: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5a0850u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5a0854: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x5A0854u;
    SET_GPR_U32(ctx, 31, 0x5A085Cu);
    ctx->pc = 0x5A0858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A0854u;
    // 0x5a0858: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x5A0854u, 0x5A085Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A085Cu;
label_5a085c:
    // 0x5a085c: 0x90420025  lbu         $v0, 0x25($v0)
    ctx->pc = 0x5a085cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 37)));
    // 0x5a0860: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5a0860u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5a0864: 0x3e00008  jr          $ra
    ctx->pc = 0x5A0864u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5A0868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A0864u;
        // 0x5a0868: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5A0864u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5A086Cu;
    // 0x5a086c: 0x0  nop
    ctx->pc = 0x5a086cu;
    // NOP
}
