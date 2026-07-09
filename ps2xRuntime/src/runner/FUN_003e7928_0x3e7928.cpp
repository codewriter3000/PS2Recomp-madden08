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

// Function: FUN_003e7928
// Address: 0x3e7928 - 0x3e7958
void FUN_003e7928_0x3e7928(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003e7928_0x3e7928");
#endif

    switch (ctx->pc) {
        case 0x3e7940u: goto label_3e7940;
        default: break;
    }

    ctx->pc = 0x3e7928u;

    // 0x3e7928: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3e7928u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3e792c: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x3e792cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e7930: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3e7930u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3e7934: 0xac460034  sw          $a2, 0x34($v0)
    ctx->pc = 0x3e7934u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 52), GPR_U32(ctx, 6));
    // 0x3e7938: 0xc0fa7a4  jal         func_3E9E90
    ctx->pc = 0x3E7938u;
    SET_GPR_U32(ctx, 31, 0x3E7940u);
    ctx->pc = 0x3E793Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E7938u;
    // 0x3e793c: 0xac470030  sw          $a3, 0x30($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 48), GPR_U32(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9E90u, 0x3E7938u, 0x3E7940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E7940u;
label_3e7940:
    // 0x3e7940: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x3E7940u;
    {
        const bool branch_taken_0x3e7940 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3e7940) {
            ctx->pc = 0x3E7944u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E7940u;
            // 0x3e7944: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E794Cu;
            goto label_3e794c;
        }
    }
    ctx->pc = 0x3E7948u;
    // 0x3e7948: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x3e7948u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3e794c:
    // 0x3e794c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3e794cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3e7950: 0x3e00008  jr          $ra
    ctx->pc = 0x3E7950u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E7954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E7950u;
        // 0x3e7954: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E7950u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E7958u;
}
