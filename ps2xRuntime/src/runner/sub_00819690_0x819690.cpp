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

// Function: sub_00819690
// Address: 0x819690 - 0x8196b8
void sub_00819690_0x819690(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00819690_0x819690");
#endif

    switch (ctx->pc) {
        case 0x8196a8u: goto label_8196a8;
        default: break;
    }

    ctx->pc = 0x819690u;

    // 0x819690: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x819690u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x819694: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x819694u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x819698: 0xac44dc70  sw          $a0, -0x2390($v0)
    ctx->pc = 0x819698u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x95DC70u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x95DC70u, _value); } while (0);
    // 0x81969c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x81969cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x8196a0: 0xc206586  jal         func_819618
    ctx->pc = 0x8196A0u;
    SET_GPR_U32(ctx, 31, 0x8196A8u);
    ctx->pc = 0x8196A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8196A0u;
    // 0x8196a4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x819618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x819618u, 0x8196A0u, 0x8196A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8196A8u;
label_8196a8:
    // 0x8196a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x8196a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8196ac: 0x3e00008  jr          $ra
    ctx->pc = 0x8196ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8196B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8196ACu;
        // 0x8196b0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8196ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8196B4u;
    // 0x8196b4: 0x0  nop
    ctx->pc = 0x8196b4u;
    // NOP
}
