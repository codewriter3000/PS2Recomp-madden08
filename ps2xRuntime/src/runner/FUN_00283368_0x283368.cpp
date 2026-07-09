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

// Function: FUN_00283368
// Address: 0x283368 - 0x2833e8
void FUN_00283368_0x283368(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00283368_0x283368");
#endif

    switch (ctx->pc) {
        case 0x283378u: goto label_283378;
        case 0x283398u: goto label_283398;
        case 0x2833b8u: goto label_2833b8;
        case 0x2833c4u: goto label_2833c4;
        case 0x2833ccu: goto label_2833cc;
        case 0x2833dcu: goto label_2833dc;
        default: break;
    }

    ctx->pc = 0x283368u;

    // 0x283368: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x283368u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x28336c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x28336cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x283370: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x283370u;
    SET_GPR_U32(ctx, 31, 0x283378u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x283370u, 0x283378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x283378u;
label_283378:
    // 0x283378: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x283378u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x28337c: 0x10430007  beq         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x28337Cu;
    {
        const bool branch_taken_0x28337c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x283380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28337Cu;
        // 0x283380: 0x9383f555  lbu         $v1, -0xAAB($gp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294964565)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28337c) {
            ctx->pc = 0x28339Cu;
            goto label_28339c;
        }
    }
    ctx->pc = 0x283384u;
    // 0x283384: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x283384u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x283388: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x283388u;
    {
        const bool branch_taken_0x283388 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x28338Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x283388u;
        // 0x28338c: 0x9383f554  lbu         $v1, -0xAAC($gp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294964564)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x283388) {
            ctx->pc = 0x2833A4u;
            goto label_2833a4;
        }
    }
    ctx->pc = 0x283390u;
    // 0x283390: 0xc085040  jal         func_214100
    ctx->pc = 0x283390u;
    SET_GPR_U32(ctx, 31, 0x283398u);
    ctx->pc = 0x214100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x214100u, 0x283390u, 0x283398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x283398u;
label_283398:
    // 0x283398: 0xa380f555  sb          $zero, -0xAAB($gp)
    ctx->pc = 0x283398u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294964565), (uint8_t)GPR_U32(ctx, 0));
label_28339c:
    // 0x28339c: 0x9383f554  lbu         $v1, -0xAAC($gp)
    ctx->pc = 0x28339cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294964564)));
    // 0x2833a0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2833a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2833a4:
    // 0x2833a4: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2833A4u;
    {
        const bool branch_taken_0x2833a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2833A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2833A4u;
        // 0x2833a8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2833a4) {
            ctx->pc = 0x2833BCu;
            goto label_2833bc;
        }
    }
    ctx->pc = 0x2833ACu;
    // 0x2833ac: 0x3c054c4c  lui         $a1, 0x4C4C
    ctx->pc = 0x2833acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19532 << 16));
    // 0x2833b0: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x2833B0u;
    SET_GPR_U32(ctx, 31, 0x2833B8u);
    ctx->pc = 0x2833B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2833B0u;
    // 0x2833b4: 0x34a54f43  ori         $a1, $a1, 0x4F43 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20291);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x2833B0u, 0x2833B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2833B8u;
label_2833b8:
    // 0x2833b8: 0xa380f554  sb          $zero, -0xAAC($gp)
    ctx->pc = 0x2833b8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294964564), (uint8_t)GPR_U32(ctx, 0));
label_2833bc:
    // 0x2833bc: 0xc0a0986  jal         func_282618
    ctx->pc = 0x2833BCu;
    SET_GPR_U32(ctx, 31, 0x2833C4u);
    ctx->pc = 0x282618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x282618u, 0x2833BCu, 0x2833C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2833C4u;
label_2833c4:
    // 0x2833c4: 0xc1b6e8c  jal         func_6DBA30
    ctx->pc = 0x2833C4u;
    SET_GPR_U32(ctx, 31, 0x2833CCu);
    ctx->pc = 0x6DBA30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBA30u, 0x2833C4u, 0x2833CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2833CCu;
label_2833cc:
    // 0x2833cc: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x2833ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x2833d0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2833d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2833d4: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x2833D4u;
    SET_GPR_U32(ctx, 31, 0x2833DCu);
    ctx->pc = 0x2833D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2833D4u;
    // 0x2833d8: 0x34a54952  ori         $a1, $a1, 0x4952 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18770);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x2833D4u, 0x2833DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2833DCu;
label_2833dc:
    // 0x2833dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2833dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2833e0: 0x3e00008  jr          $ra
    ctx->pc = 0x2833E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2833E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2833E0u;
        // 0x2833e4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2833E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2833E8u;
}
