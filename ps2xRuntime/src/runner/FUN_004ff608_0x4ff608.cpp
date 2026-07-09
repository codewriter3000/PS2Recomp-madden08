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

// Function: FUN_004ff608
// Address: 0x4ff608 - 0x4ff6d8
void FUN_004ff608_0x4ff608(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004ff608_0x4ff608");
#endif

    switch (ctx->pc) {
        case 0x4ff648u: goto label_4ff648;
        case 0x4ff658u: goto label_4ff658;
        case 0x4ff688u: goto label_4ff688;
        case 0x4ff6a8u: goto label_4ff6a8;
        default: break;
    }

    ctx->pc = 0x4ff608u;

    // 0x4ff608: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x4ff608u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x4ff60c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x4ff60cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x4ff610: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x4ff610u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x4ff614: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4ff614u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ff618: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x4ff618u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x4ff61c: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x4ff61cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x4ff620: 0x12200026  beqz        $s1, . + 4 + (0x26 << 2)
    ctx->pc = 0x4FF620u;
    {
        const bool branch_taken_0x4ff620 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FF624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FF620u;
        // 0x4ff624: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ff620) {
            ctx->pc = 0x4FF6BCu;
            goto label_4ff6bc;
        }
    }
    ctx->pc = 0x4FF628u;
    // 0x4ff628: 0x8e22031c  lw          $v0, 0x31C($s1)
    ctx->pc = 0x4ff628u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4ff62c: 0x24040012  addiu       $a0, $zero, 0x12
    ctx->pc = 0x4ff62cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x4ff630: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x4ff630u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4ff634: 0x14640022  bne         $v1, $a0, . + 4 + (0x22 << 2)
    ctx->pc = 0x4FF634u;
    {
        const bool branch_taken_0x4ff634 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x4FF638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FF634u;
        // 0x4ff638: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ff634) {
            ctx->pc = 0x4FF6C0u;
            goto label_4ff6c0;
        }
    }
    ctx->pc = 0x4FF63Cu;
    // 0x4ff63c: 0x26320150  addiu       $s2, $s1, 0x150
    ctx->pc = 0x4ff63cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 336));
    // 0x4ff640: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x4ff640u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ff644: 0x92240001  lbu         $a0, 0x1($s1)
    ctx->pc = 0x4ff644u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
label_4ff648:
    // 0x4ff648: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4ff648u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ff64c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x4ff64cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ff650: 0xc16afce  jal         func_5ABF38
    ctx->pc = 0x4FF650u;
    SET_GPR_U32(ctx, 31, 0x4FF658u);
    ctx->pc = 0x4FF654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FF650u;
    // 0x4ff654: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ABF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ABF38u, 0x4FF650u, 0x4FF658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FF658u;
label_4ff658:
    // 0x4ff658: 0x3b02021  addu        $a0, $sp, $s0
    ctx->pc = 0x4ff658u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 16)));
    // 0x4ff65c: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x4ff65cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x4ff660: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x4ff660u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x4ff664: 0xa0820000  sb          $v0, 0x0($a0)
    ctx->pc = 0x4ff664u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x4ff668: 0x2e020005  sltiu       $v0, $s0, 0x5
    ctx->pc = 0x4ff668u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x4ff66c: 0x5440fff6  bnel        $v0, $zero, . + 4 + (-0xA << 2)
    ctx->pc = 0x4FF66Cu;
    {
        const bool branch_taken_0x4ff66c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4ff66c) {
            ctx->pc = 0x4FF670u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FF66Cu;
            // 0x4ff670: 0x92240001  lbu         $a0, 0x1($s1) (Delay Slot)
            SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FF648u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4ff648;
        }
    }
    ctx->pc = 0x4FF674u;
    // 0x4ff674: 0x26530044  addiu       $s3, $s2, 0x44
    ctx->pc = 0x4ff674u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 68));
    // 0x4ff678: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x4ff678u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ff67c: 0x2652003f  addiu       $s2, $s2, 0x3F
    ctx->pc = 0x4ff67cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 63));
    // 0x4ff680: 0x2702021  addu        $a0, $s3, $s0
    ctx->pc = 0x4ff680u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
    // 0x4ff684: 0x0  nop
    ctx->pc = 0x4ff684u;
    // NOP
label_4ff688:
    // 0x4ff688: 0x3b01021  addu        $v0, $sp, $s0
    ctx->pc = 0x4ff688u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 16)));
    // 0x4ff68c: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x4ff68cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x4ff690: 0x2503021  addu        $a2, $s2, $s0
    ctx->pc = 0x4ff690u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
    // 0x4ff694: 0x90450000  lbu         $a1, 0x0($v0)
    ctx->pc = 0x4ff694u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4ff698: 0xa0c30000  sb          $v1, 0x0($a2)
    ctx->pc = 0x4ff698u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x4ff69c: 0x90860000  lbu         $a2, 0x0($a0)
    ctx->pc = 0x4ff69cu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x4ff6a0: 0xc16b028  jal         func_5AC0A0
    ctx->pc = 0x4FF6A0u;
    SET_GPR_U32(ctx, 31, 0x4FF6A8u);
    ctx->pc = 0x4FF6A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FF6A0u;
    // 0x4ff6a4: 0x92240001  lbu         $a0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AC0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AC0A0u, 0x4FF6A0u, 0x4FF6A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FF6A8u;
label_4ff6a8:
    // 0x4ff6a8: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x4ff6a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x4ff6ac: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x4ff6acu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x4ff6b0: 0x2e030005  sltiu       $v1, $s0, 0x5
    ctx->pc = 0x4ff6b0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x4ff6b4: 0x5460fff4  bnel        $v1, $zero, . + 4 + (-0xC << 2)
    ctx->pc = 0x4FF6B4u;
    {
        const bool branch_taken_0x4ff6b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4ff6b4) {
            ctx->pc = 0x4FF6B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FF6B4u;
            // 0x4ff6b8: 0x2702021  addu        $a0, $s3, $s0 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FF688u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4ff688;
        }
    }
    ctx->pc = 0x4FF6BCu;
label_4ff6bc:
    // 0x4ff6bc: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x4ff6bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_4ff6c0:
    // 0x4ff6c0: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x4ff6c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4ff6c4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x4ff6c4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4ff6c8: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x4ff6c8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4ff6cc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4ff6ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4ff6d0: 0x3e00008  jr          $ra
    ctx->pc = 0x4FF6D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4FF6D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FF6D0u;
        // 0x4ff6d4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4FF6D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4FF6D8u;
}
