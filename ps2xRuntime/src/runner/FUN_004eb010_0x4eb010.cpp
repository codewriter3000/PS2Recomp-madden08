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

// Function: FUN_004eb010
// Address: 0x4eb010 - 0x4eb058
void FUN_004eb010_0x4eb010(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004eb010_0x4eb010");
#endif

    switch (ctx->pc) {
        case 0x4eb048u: goto label_4eb048;
        default: break;
    }

    ctx->pc = 0x4eb010u;

    // 0x4eb010: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4eb010u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4eb014: 0x24850150  addiu       $a1, $a0, 0x150
    ctx->pc = 0x4eb014u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 336));
    // 0x4eb018: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4eb018u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4eb01c: 0x90a2002d  lbu         $v0, 0x2D($a1)
    ctx->pc = 0x4eb01cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 45)));
    // 0x4eb020: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4EB020u;
    {
        const bool branch_taken_0x4eb020 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4eb020) {
            ctx->pc = 0x4EB040u;
            goto label_4eb040;
        }
    }
    ctx->pc = 0x4EB028u;
    // 0x4eb028: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x4eb028u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x4eb02c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4EB02Cu;
    {
        const bool branch_taken_0x4eb02c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EB030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EB02Cu;
        // 0x4eb030: 0x24030004  addiu       $v1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eb02c) {
            ctx->pc = 0x4EB040u;
            goto label_4eb040;
        }
    }
    ctx->pc = 0x4EB034u;
    // 0x4eb034: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4eb034u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4eb038: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x4EB038u;
    {
        const bool branch_taken_0x4eb038 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EB03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EB038u;
        // 0x4eb03c: 0xaca30004  sw          $v1, 0x4($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eb038) {
            ctx->pc = 0x4EB04Cu;
            goto label_4eb04c;
        }
    }
    ctx->pc = 0x4EB040u;
label_4eb040:
    // 0x4eb040: 0xc12b9ba  jal         func_4AE6E8
    ctx->pc = 0x4EB040u;
    SET_GPR_U32(ctx, 31, 0x4EB048u);
    ctx->pc = 0x4AE6E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AE6E8u, 0x4EB040u, 0x4EB048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EB048u;
label_4eb048:
    // 0x4eb048: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4eb048u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4eb04c:
    // 0x4eb04c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4eb04cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4eb050: 0x3e00008  jr          $ra
    ctx->pc = 0x4EB050u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4EB054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EB050u;
        // 0x4eb054: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4EB050u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4EB058u;
}
