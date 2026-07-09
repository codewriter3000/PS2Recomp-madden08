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

// Function: sub_00227650
// Address: 0x227650 - 0x2276e8
void sub_00227650_0x227650(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00227650_0x227650");
#endif

    switch (ctx->pc) {
        case 0x227688u: goto label_227688;
        case 0x2276a8u: goto label_2276a8;
        default: break;
    }

    ctx->pc = 0x227650u;

    // 0x227650: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x227650u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x227654: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x227654u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x227658: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x227658u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x22765c: 0x3c020014  lui         $v0, 0x14
    ctx->pc = 0x22765cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
    // 0x227660: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x227660u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x227664: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x227664u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x227668: 0x26102e60  addiu       $s0, $s0, 0x2E60
    ctx->pc = 0x227668u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 11872));
    // 0x22766c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x22766cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x227670: 0x60882d  daddu       $s1, $v1, $zero
    ctx->pc = 0x227670u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x227674: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x227674u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x227678: 0x24525958  addiu       $s2, $v0, 0x5958
    ctx->pc = 0x227678u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 22872));
    // 0x22767c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x22767cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x227680: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x227680u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x227684: 0x0  nop
    ctx->pc = 0x227684u;
    // NOP
label_227688:
    // 0x227688: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x227688u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x22768c: 0x54530009  bnel        $v0, $s3, . + 4 + (0x9 << 2)
    ctx->pc = 0x22768Cu;
    {
        const bool branch_taken_0x22768c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        if (branch_taken_0x22768c) {
            ctx->pc = 0x227690u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22768Cu;
            // 0x227690: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2276B4u;
            goto label_2276b4;
        }
    }
    ctx->pc = 0x227694u;
    // 0x227694: 0x54600007  bnel        $v1, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x227694u;
    {
        const bool branch_taken_0x227694 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x227694) {
            ctx->pc = 0x227698u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x227694u;
            // 0x227698: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2276B4u;
            goto label_2276b4;
        }
    }
    ctx->pc = 0x22769Cu;
    // 0x22769c: 0x8e450000  lw          $a1, 0x0($s2)
    ctx->pc = 0x22769cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x2276a0: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x2276A0u;
    SET_GPR_U32(ctx, 31, 0x2276A8u);
    ctx->pc = 0x2276A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2276A0u;
    // 0x2276a4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x2276A0u, 0x2276A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2276A8u;
label_2276a8:
    // 0x2276a8: 0xa2000000  sb          $zero, 0x0($s0)
    ctx->pc = 0x2276a8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x2276ac: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x2276acu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2276b0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x2276b0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_2276b4:
    // 0x2276b4: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x2276b4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x2276b8: 0x2e220005  sltiu       $v0, $s1, 0x5
    ctx->pc = 0x2276b8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x2276bc: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x2276BCu;
    {
        const bool branch_taken_0x2276bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2276C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2276BCu;
        // 0x2276c0: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2276bc) {
            ctx->pc = 0x227688u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_227688;
        }
    }
    ctx->pc = 0x2276C4u;
    // 0x2276c4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2276c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2276c8: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x2276c8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2276cc: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2276ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2276d0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2276d0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2276d4: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x2276d4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2276d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2276d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2276dc: 0x3e00008  jr          $ra
    ctx->pc = 0x2276DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2276E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2276DCu;
        // 0x2276e0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2276DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2276E4u;
    // 0x2276e4: 0x0  nop
    ctx->pc = 0x2276e4u;
    // NOP
}
