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

// Function: FUN_0080f648
// Address: 0x80f648 - 0x80f718
void FUN_0080f648_0x80f648(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0080f648_0x80f648");
#endif

    switch (ctx->pc) {
        case 0x80f674u: goto label_80f674;
        case 0x80f698u: goto label_80f698;
        default: break;
    }

    ctx->pc = 0x80f648u;

    // 0x80f648: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x80f648u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x80f64c: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x80f64cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80f650: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x80f650u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x80f654: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x80f654u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80f658: 0xa28023  subu        $s0, $a1, $v0
    ctx->pc = 0x80f658u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x80f65c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x80f65cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x80f660: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x80f660u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80f664: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x80f664u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80f668: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x80f668u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x80f66c: 0xc20597c  jal         func_8165F0
    ctx->pc = 0x80F66Cu;
    SET_GPR_U32(ctx, 31, 0x80F674u);
    ctx->pc = 0x80F670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80F66Cu;
    // 0x80f670: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8165F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8165F0u, 0x80F66Cu, 0x80F674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80F674u;
label_80f674:
    // 0x80f674: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x80f674u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x80f678: 0x244bffff  addiu       $t3, $v0, -0x1
    ctx->pc = 0x80f678u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x80f67c: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x80f67cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x80f680: 0x905021  addu        $t2, $a0, $s0
    ctx->pc = 0x80f680u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x80f684: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x80F684u;
    {
        const bool branch_taken_0x80f684 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x80F688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80F684u;
        // 0x80f688: 0x704821  addu        $t1, $v1, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80f684) {
            ctx->pc = 0x80F708u;
            goto label_80f708;
        }
    }
    ctx->pc = 0x80F68Cu;
    // 0x80f68c: 0x3c0cffff  lui         $t4, 0xFFFF
    ctx->pc = 0x80f68cu;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)65535 << 16));
    // 0x80f690: 0x358cffff  ori         $t4, $t4, 0xFFFF
    ctx->pc = 0x80f690u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)65535);
    // 0x80f694: 0x0  nop
    ctx->pc = 0x80f694u;
    // NOP
label_80f698:
    // 0x80f698: 0x85430000  lh          $v1, 0x0($t2)
    ctx->pc = 0x80f698u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x80f69c: 0x256bffff  addiu       $t3, $t3, -0x1
    ctx->pc = 0x80f69cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4294967295));
    // 0x80f6a0: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x80f6a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x80f6a4: 0x85440002  lh          $a0, 0x2($t2)
    ctx->pc = 0x80f6a4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 10), 2)));
    // 0x80f6a8: 0x85450004  lh          $a1, 0x4($t2)
    ctx->pc = 0x80f6a8u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x80f6ac: 0x85260000  lh          $a2, 0x0($t1)
    ctx->pc = 0x80f6acu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x80f6b0: 0x254a0008  addiu       $t2, $t2, 0x8
    ctx->pc = 0x80f6b0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 8));
    // 0x80f6b4: 0x85270002  lh          $a3, 0x2($t1)
    ctx->pc = 0x80f6b4u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 9), 2)));
    // 0x80f6b8: 0x85280004  lh          $t0, 0x4($t1)
    ctx->pc = 0x80f6b8u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x80f6bc: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x80f6bcu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x80f6c0: 0x25290006  addiu       $t1, $t1, 0x6
    ctx->pc = 0x80f6c0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 6));
    // 0x80f6c4: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x80f6c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x80f6c8: 0xa4440002  sh          $a0, 0x2($v0)
    ctx->pc = 0x80f6c8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 2), (uint16_t)GPR_U32(ctx, 4));
    // 0x80f6cc: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x80f6ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x80f6d0: 0xa4650004  sh          $a1, 0x4($v1)
    ctx->pc = 0x80f6d0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 5));
    // 0x80f6d4: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x80f6d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x80f6d8: 0xa4460000  sh          $a2, 0x0($v0)
    ctx->pc = 0x80f6d8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 6));
    // 0x80f6dc: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x80f6dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x80f6e0: 0xa4670002  sh          $a3, 0x2($v1)
    ctx->pc = 0x80f6e0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 2), (uint16_t)GPR_U32(ctx, 7));
    // 0x80f6e4: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x80f6e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x80f6e8: 0xa4480004  sh          $t0, 0x4($v0)
    ctx->pc = 0x80f6e8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 8));
    // 0x80f6ec: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x80f6ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x80f6f0: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x80f6f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x80f6f4: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x80f6f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
    // 0x80f6f8: 0x24420006  addiu       $v0, $v0, 0x6
    ctx->pc = 0x80f6f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6));
    // 0x80f6fc: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x80f6fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x80f700: 0x156cffe5  bne         $t3, $t4, . + 4 + (-0x1B << 2)
    ctx->pc = 0x80F700u;
    {
        const bool branch_taken_0x80f700 = (GPR_U64(ctx, 11) != GPR_U64(ctx, 12));
        ctx->pc = 0x80F704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80F700u;
        // 0x80f704: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80f700) {
            ctx->pc = 0x80F698u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_80f698;
        }
    }
    ctx->pc = 0x80F708u;
label_80f708:
    // 0x80f708: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x80f708u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x80f70c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x80f70cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x80f710: 0x3e00008  jr          $ra
    ctx->pc = 0x80F710u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x80F714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80F710u;
        // 0x80f714: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x80F710u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x80F718u;
}
