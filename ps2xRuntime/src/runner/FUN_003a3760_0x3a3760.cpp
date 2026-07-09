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

// Function: FUN_003a3760
// Address: 0x3a3760 - 0x3a37d4
void FUN_003a3760_0x3a3760(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a3760_0x3a3760");
#endif

    switch (ctx->pc) {
        case 0x3a377cu: goto label_3a377c;
        case 0x3a3794u: goto label_3a3794;
        case 0x3a37b4u: goto label_3a37b4;
        case 0x3a37c4u: goto label_3a37c4;
        default: break;
    }

    ctx->pc = 0x3a3760u;

    // 0x3a3760: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3a3760u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3a3764: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a3764u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3a3768: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3a3768u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3a376c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3A376Cu;
    {
        const bool branch_taken_0x3a376c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3A3770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A376Cu;
        // 0x3a3770: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a376c) {
            ctx->pc = 0x3A3784u;
            goto label_3a3784;
        }
    }
    ctx->pc = 0x3A3774u;
    // 0x3a3774: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3A3774u;
    SET_GPR_U32(ctx, 31, 0x3A377Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A3774u, 0x3A377Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A377Cu;
label_3a377c:
    // 0x3a377c: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x3A377Cu;
    {
        const bool branch_taken_0x3a377c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A3780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A377Cu;
        // 0x3a3780: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a377c) {
            ctx->pc = 0x3A37C8u;
            goto label_3a37c8;
        }
    }
    ctx->pc = 0x3A3784u;
label_3a3784:
    // 0x3a3784: 0x24900010  addiu       $s0, $a0, 0x10
    ctx->pc = 0x3a3784u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x3a3788: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x3a3788u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x3a378c: 0xc0e498e  jal         func_392638
    ctx->pc = 0x3A378Cu;
    SET_GPR_U32(ctx, 31, 0x3A3794u);
    ctx->pc = 0x3A3790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A378Cu;
    // 0x3a3790: 0x8e050010  lw          $a1, 0x10($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x392638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x392638u, 0x3A378Cu, 0x3A3794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3794u;
label_3a3794:
    // 0x3a3794: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x3a3794u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x3a3798: 0x54430008  bnel        $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x3A3798u;
    {
        const bool branch_taken_0x3a3798 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x3a3798) {
            ctx->pc = 0x3A379Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3A3798u;
            // 0x3a379c: 0x2404ffff  addiu       $a0, $zero, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3A37BCu;
            goto label_3a37bc;
        }
    }
    ctx->pc = 0x3A37A0u;
    // 0x3a37a0: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x3a37a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x3a37a4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x3a37a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a37a8: 0x8e050018  lw          $a1, 0x18($s0)
    ctx->pc = 0x3a37a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x3a37ac: 0xc0e4b2c  jal         func_392CB0
    ctx->pc = 0x3A37ACu;
    SET_GPR_U32(ctx, 31, 0x3A37B4u);
    ctx->pc = 0x3A37B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A37ACu;
    // 0x3a37b0: 0x37a70004  ori         $a3, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x392CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x392CB0u, 0x3A37ACu, 0x3A37B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A37B4u;
label_3a37b4:
    // 0x3a37b4: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x3a37b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a37b8: 0x2444ffff  addiu       $a0, $v0, -0x1
    ctx->pc = 0x3a37b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_3a37bc:
    // 0x3a37bc: 0xc0e9506  jal         func_3A5418
    ctx->pc = 0x3A37BCu;
    SET_GPR_U32(ctx, 31, 0x3A37C4u);
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x3A37BCu, 0x3A37C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A37C4u;
label_3a37c4:
    // 0x3a37c4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3a37c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3a37c8:
    // 0x3a37c8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3a37c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3a37cc: 0x3e00008  jr          $ra
    ctx->pc = 0x3A37CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A37D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A37CCu;
        // 0x3a37d0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A37CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A37D4u;
}
