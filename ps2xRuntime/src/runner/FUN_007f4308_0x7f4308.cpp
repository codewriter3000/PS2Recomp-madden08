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

// Function: FUN_007f4308
// Address: 0x7f4308 - 0x7f4358
void FUN_007f4308_0x7f4308(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007f4308_0x7f4308");
#endif

    switch (ctx->pc) {
        case 0x7f4348u: goto label_7f4348;
        default: break;
    }

    ctx->pc = 0x7f4308u;

    // 0x7f4308: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7f4308u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7f430c: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x7f430cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f4310: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7f4310u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7f4314: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x7f4314u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x7f4318: 0x8cc2000c  lw          $v0, 0xC($a2)
    ctx->pc = 0x7f4318u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x7f431c: 0x1462000b  bne         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x7F431Cu;
    {
        const bool branch_taken_0x7f431c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7F4320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F431Cu;
        // 0x7f4320: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f431c) {
            ctx->pc = 0x7F434Cu;
            goto label_7f434c;
        }
    }
    ctx->pc = 0x7F4324u;
    // 0x7f4324: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x7f4324u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x7f4328: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x7F4328u;
    {
        const bool branch_taken_0x7f4328 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F432Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F4328u;
        // 0x7f432c: 0x8f842008  lw          $a0, 0x2008($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8200)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f4328) {
            ctx->pc = 0x7F4340u;
            goto label_7f4340;
        }
    }
    ctx->pc = 0x7F4330u;
    // 0x7f4330: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x7f4330u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x7f4334: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7F4334u;
    {
        const bool branch_taken_0x7f4334 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7F4338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F4334u;
        // 0x7f4338: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f4334) {
            ctx->pc = 0x7F434Cu;
            goto label_7f434c;
        }
    }
    ctx->pc = 0x7F433Cu;
    // 0x7f433c: 0x8f842008  lw          $a0, 0x2008($gp)
    ctx->pc = 0x7f433cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8200)));
label_7f4340:
    // 0x7f4340: 0xc1ecee0  jal         func_7B3B80
    ctx->pc = 0x7F4340u;
    SET_GPR_U32(ctx, 31, 0x7F4348u);
    ctx->pc = 0x7F4344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F4340u;
    // 0x7f4344: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3B80u, 0x7F4340u, 0x7F4348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F4348u;
label_7f4348:
    // 0x7f4348: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x7f4348u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7f434c:
    // 0x7f434c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7f434cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7f4350: 0x3e00008  jr          $ra
    ctx->pc = 0x7F4350u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F4354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F4350u;
        // 0x7f4354: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F4350u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F4358u;
}
