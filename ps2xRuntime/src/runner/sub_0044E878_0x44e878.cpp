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

// Function: sub_0044E878
// Address: 0x44e878 - 0x44e8a8
void sub_0044E878_0x44e878(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0044E878_0x44e878");
#endif

    switch (ctx->pc) {
        case 0x44e898u: goto label_44e898;
        default: break;
    }

    ctx->pc = 0x44e878u;

    // 0x44e878: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x44e878u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x44e87c: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x44e87cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x44e880: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44e880u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x44e884: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x44e884u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44e888: 0x24422270  addiu       $v0, $v0, 0x2270
    ctx->pc = 0x44e888u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8816));
    // 0x44e88c: 0xac6202f8  sw          $v0, 0x2F8($v1)
    ctx->pc = 0x44e88cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 760), GPR_U32(ctx, 2));
    // 0x44e890: 0xc1d1c2c  jal         func_7470B0
    ctx->pc = 0x44E890u;
    SET_GPR_U32(ctx, 31, 0x44E898u);
    ctx->pc = 0x44E894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44E890u;
    // 0x44e894: 0xaf801438  sw          $zero, 0x1438($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 5176), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7470B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7470B0u, 0x44E890u, 0x44E898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44E898u;
label_44e898:
    // 0x44e898: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44e898u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x44e89c: 0x3e00008  jr          $ra
    ctx->pc = 0x44E89Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44E8A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44E89Cu;
        // 0x44e8a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44E89Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44E8A4u;
    // 0x44e8a4: 0x0  nop
    ctx->pc = 0x44e8a4u;
    // NOP
}
