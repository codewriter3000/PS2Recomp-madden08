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

// Function: FUN_00549570
// Address: 0x549570 - 0x5495c0
void FUN_00549570_0x549570(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00549570_0x549570");
#endif

    switch (ctx->pc) {
        case 0x549588u: goto label_549588;
        case 0x549598u: goto label_549598;
        case 0x5495acu: goto label_5495ac;
        default: break;
    }

    ctx->pc = 0x549570u;

    // 0x549570: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x549570u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x549574: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x549574u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x549578: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x549578u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x54957c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x54957cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x549580: 0xc1c2648  jal         func_709920
    ctx->pc = 0x549580u;
    SET_GPR_U32(ctx, 31, 0x549588u);
    ctx->pc = 0x549584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x549580u;
    // 0x549584: 0x248484e0  addiu       $a0, $a0, -0x7B20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935776));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709920u, 0x549580u, 0x549588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x549588u;
label_549588:
    // 0x549588: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x549588u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54958c: 0x24050019  addiu       $a1, $zero, 0x19
    ctx->pc = 0x54958cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x549590: 0xc1f5c16  jal         func_7D7058
    ctx->pc = 0x549590u;
    SET_GPR_U32(ctx, 31, 0x549598u);
    ctx->pc = 0x549594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x549590u;
    // 0x549594: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7058u, 0x549590u, 0x549598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x549598u;
label_549598:
    // 0x549598: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x549598u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54959c: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x54959Cu;
    {
        const bool branch_taken_0x54959c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x5495A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54959Cu;
        // 0x5495a0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54959c) {
            ctx->pc = 0x5495B0u;
            goto label_5495b0;
        }
    }
    ctx->pc = 0x5495A4u;
    // 0x5495a4: 0xc1ec2a8  jal         func_7B0AA0
    ctx->pc = 0x5495A4u;
    SET_GPR_U32(ctx, 31, 0x5495ACu);
    ctx->pc = 0x5495A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5495A4u;
    // 0x5495a8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B0AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B0AA0u, 0x5495A4u, 0x5495ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5495ACu;
label_5495ac:
    // 0x5495ac: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x5495acu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_5495b0:
    // 0x5495b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5495b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5495b4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5495b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5495b8: 0x3e00008  jr          $ra
    ctx->pc = 0x5495B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5495BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5495B8u;
        // 0x5495bc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5495B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5495C0u;
}
