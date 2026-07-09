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

// Function: sub_00632820
// Address: 0x632820 - 0x632858
void sub_00632820_0x632820(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00632820_0x632820");
#endif

    switch (ctx->pc) {
        case 0x632840u: goto label_632840;
        default: break;
    }

    ctx->pc = 0x632820u;

    // 0x632820: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x632820u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x632824: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x632824u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
    // 0x632828: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x632828u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x63282c: 0x244215f0  addiu       $v0, $v0, 0x15F0
    ctx->pc = 0x63282cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5616));
    // 0x632830: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x632830u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x632834: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x632834u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x632838: 0xc18ca16  jal         func_632858
    ctx->pc = 0x632838u;
    SET_GPR_U32(ctx, 31, 0x632840u);
    ctx->pc = 0x63283Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x632838u;
    // 0x63283c: 0xae020018  sw          $v0, 0x18($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x632858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x632858u, 0x632838u, 0x632840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x632840u;
label_632840:
    // 0x632840: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x632840u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x632844: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x632844u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x632848: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x632848u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x63284c: 0x3e00008  jr          $ra
    ctx->pc = 0x63284Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x632850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63284Cu;
        // 0x632850: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x63284Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x632854u;
    // 0x632854: 0x0  nop
    ctx->pc = 0x632854u;
    // NOP
}
