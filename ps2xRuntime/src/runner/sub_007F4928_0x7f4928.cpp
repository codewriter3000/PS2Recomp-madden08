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

// Function: sub_007F4928
// Address: 0x7f4928 - 0x7f4958
void sub_007F4928_0x7f4928(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007F4928_0x7f4928");
#endif

    switch (ctx->pc) {
        case 0x7f4948u: goto label_7f4948;
        default: break;
    }

    ctx->pc = 0x7f4928u;

    // 0x7f4928: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7f4928u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7f492c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7f492cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7f4930: 0x8c820048  lw          $v0, 0x48($a0)
    ctx->pc = 0x7f4930u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 72)));
    // 0x7f4934: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7F4934u;
    {
        const bool branch_taken_0x7f4934 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F4938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F4934u;
        // 0x7f4938: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f4934) {
            ctx->pc = 0x7F4948u;
            goto label_7f4948;
        }
    }
    ctx->pc = 0x7F493Cu;
    // 0x7f493c: 0x90860045  lbu         $a2, 0x45($a0)
    ctx->pc = 0x7f493cu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 69)));
    // 0x7f4940: 0xc1f354a  jal         func_7CD528
    ctx->pc = 0x7F4940u;
    SET_GPR_U32(ctx, 31, 0x7F4948u);
    ctx->pc = 0x7F4944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F4940u;
    // 0x7f4944: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD528u, 0x7F4940u, 0x7F4948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F4948u;
label_7f4948:
    // 0x7f4948: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7f4948u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7f494c: 0x3e00008  jr          $ra
    ctx->pc = 0x7F494Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F4950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F494Cu;
        // 0x7f4950: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F494Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F4954u;
    // 0x7f4954: 0x0  nop
    ctx->pc = 0x7f4954u;
    // NOP
}
