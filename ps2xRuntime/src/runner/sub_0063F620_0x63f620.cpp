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

// Function: sub_0063F620
// Address: 0x63f620 - 0x63f690
void sub_0063F620_0x63f620(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0063F620_0x63f620");
#endif

    ctx->pc = 0x63f620u;

    // 0x63f620: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x63f620u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x63f624: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x63f624u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x63f628: 0x40502d  daddu       $t2, $v0, $zero
    ctx->pc = 0x63f628u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63f62c: 0x24421f18  addiu       $v0, $v0, 0x1F18
    ctx->pc = 0x63f62cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7960));
    // 0x63f630: 0x624021  addu        $t0, $v1, $v0
    ctx->pc = 0x63f630u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x63f634: 0x8d030000  lw          $v1, 0x0($t0)
    ctx->pc = 0x63f634u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x63f638: 0x24027ff3  addiu       $v0, $zero, 0x7FF3
    ctx->pc = 0x63f638u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32755));
    // 0x63f63c: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x63F63Cu;
    {
        const bool branch_taken_0x63f63c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x63F640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63F63Cu;
        // 0x63f640: 0x80482d  daddu       $t1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63f63c) {
            ctx->pc = 0x63F668u;
            goto label_63f668;
        }
    }
    ctx->pc = 0x63F644u;
    // 0x63f644: 0xc71023  subu        $v0, $a2, $a3
    ctx->pc = 0x63f644u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x63f648: 0xe61823  subu        $v1, $a3, $a2
    ctx->pc = 0x63f648u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x63f64c: 0x38a40001  xori        $a0, $a1, 0x1
    ctx->pc = 0x63f64cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) ^ (uint64_t)(uint16_t)1);
    // 0x63f650: 0x44180a  movz        $v1, $v0, $a0
    ctx->pc = 0x63f650u;
    if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 2));
    // 0x63f654: 0x28630006  slti        $v1, $v1, 0x6
    ctx->pc = 0x63f654u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x63f658: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x63F658u;
    {
        const bool branch_taken_0x63f658 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x63F65Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63F658u;
        // 0x63f65c: 0xad090000  sw          $t1, 0x0($t0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63f658) {
            ctx->pc = 0x63F668u;
            goto label_63f668;
        }
    }
    ctx->pc = 0x63F660u;
    // 0x63f660: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x63f660u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x63f664: 0xa1020004  sb          $v0, 0x4($t0)
    ctx->pc = 0x63f664u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 4), (uint8_t)GPR_U32(ctx, 2));
label_63f668:
    // 0x63f668: 0x25421f18  addiu       $v0, $t2, 0x1F18
    ctx->pc = 0x63f668u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 10), 7960));
    // 0x63f66c: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x63f66cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x63f670: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x63f670u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x63f674: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x63f674u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x63f678: 0x11240002  beq         $t1, $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x63F678u;
    {
        const bool branch_taken_0x63f678 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 4));
        ctx->pc = 0x63F67Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63F678u;
        // 0x63f67c: 0x24027fff  addiu       $v0, $zero, 0x7FFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63f678) {
            ctx->pc = 0x63F684u;
            goto label_63f684;
        }
    }
    ctx->pc = 0x63F680u;
    // 0x63f680: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x63f680u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_63f684:
    // 0x63f684: 0x3e00008  jr          $ra
    ctx->pc = 0x63F684u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x63F688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63F684u;
        // 0x63f688: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x63F684u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x63F68Cu;
    // 0x63f68c: 0x0  nop
    ctx->pc = 0x63f68cu;
    // NOP
}
