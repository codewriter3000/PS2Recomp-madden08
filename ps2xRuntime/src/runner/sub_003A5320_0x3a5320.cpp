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

// Function: sub_003A5320
// Address: 0x3a5320 - 0x3a5348
void sub_003A5320_0x3a5320(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003A5320_0x3a5320");
#endif

    switch (ctx->pc) {
        case 0x3a5330u: goto label_3a5330;
        case 0x3a5338u: goto label_3a5338;
        default: break;
    }

    ctx->pc = 0x3a5320u;

    // 0x3a5320: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a5320u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3a5324: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a5324u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3a5328: 0xc0ca8c4  jal         func_32A310
    ctx->pc = 0x3A5328u;
    SET_GPR_U32(ctx, 31, 0x3A5330u);
    ctx->pc = 0x32A310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A310u, 0x3A5328u, 0x3A5330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A5330u;
label_3a5330:
    // 0x3a5330: 0xc0c5bf0  jal         func_316FC0
    ctx->pc = 0x3A5330u;
    SET_GPR_U32(ctx, 31, 0x3A5338u);
    ctx->pc = 0x3A5334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A5330u;
    // 0x3a5334: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316FC0u, 0x3A5330u, 0x3A5338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A5338u;
label_3a5338:
    // 0x3a5338: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a5338u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a533c: 0x3e00008  jr          $ra
    ctx->pc = 0x3A533Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A5340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A533Cu;
        // 0x3a5340: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A533Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A5344u;
    // 0x3a5344: 0x0  nop
    ctx->pc = 0x3a5344u;
    // NOP
}
