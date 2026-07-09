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

// Function: sub_007DC6B8
// Address: 0x7dc6b8 - 0x7dc738
void sub_007DC6B8_0x7dc6b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007DC6B8_0x7dc6b8");
#endif

    switch (ctx->pc) {
        case 0x7dc704u: goto label_7dc704;
        case 0x7dc70cu: goto label_7dc70c;
        case 0x7dc720u: goto label_7dc720;
        default: break;
    }

    ctx->pc = 0x7dc6b8u;

    // 0x7dc6b8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7dc6b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7dc6bc: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7dc6bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x7dc6c0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7dc6c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7dc6c4: 0x3c0500ff  lui         $a1, 0xFF
    ctx->pc = 0x7dc6c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)255 << 16));
    // 0x7dc6c8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7dc6c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7dc6cc: 0x24509880  addiu       $s0, $v0, -0x6780
    ctx->pc = 0x7dc6ccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940800));
    // 0x7dc6d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7dc6d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7dc6d4: 0x34a5ff00  ori         $a1, $a1, 0xFF00
    ctx->pc = 0x7dc6d4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65280);
    // 0x7dc6d8: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x7dc6d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x7dc6dc: 0x8e030038  lw          $v1, 0x38($s0)
    ctx->pc = 0x7dc6dcu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x9598B8u));
    // 0x7dc6e0: 0x34420100  ori         $v0, $v0, 0x100
    ctx->pc = 0x7dc6e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)256);
    // 0x7dc6e4: 0x651824  and         $v1, $v1, $a1
    ctx->pc = 0x7dc6e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
    // 0x7dc6e8: 0x1462000d  bne         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x7DC6E8u;
    {
        const bool branch_taken_0x7dc6e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7DC6ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DC6E8u;
        // 0x7dc6ec: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dc6e8) {
            ctx->pc = 0x7DC720u;
            goto label_7dc720;
        }
    }
    ctx->pc = 0x7DC6F0u;
    // 0x7dc6f0: 0x92020038  lbu         $v0, 0x38($s0)
    ctx->pc = 0x7dc6f0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 56)));
    // 0x7dc6f4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7DC6F4u;
    {
        const bool branch_taken_0x7dc6f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7dc6f4) {
            ctx->pc = 0x7DC704u;
            goto label_7dc704;
        }
    }
    ctx->pc = 0x7DC6FCu;
    // 0x7dc6fc: 0xc1e2d82  jal         func_78B608
    ctx->pc = 0x7DC6FCu;
    SET_GPR_U32(ctx, 31, 0x7DC704u);
    ctx->pc = 0x78B608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B608u, 0x7DC6FCu, 0x7DC704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DC704u;
label_7dc704:
    // 0x7dc704: 0xc1e2bf4  jal         func_78AFD0
    ctx->pc = 0x7DC704u;
    SET_GPR_U32(ctx, 31, 0x7DC70Cu);
    ctx->pc = 0x7DC708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DC704u;
    // 0x7dc708: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78AFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78AFD0u, 0x7DC704u, 0x7DC70Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DC70Cu;
label_7dc70c:
    // 0x7dc70c: 0x92030038  lbu         $v1, 0x38($s0)
    ctx->pc = 0x7dc70cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 56)));
    // 0x7dc710: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x7DC710u;
    {
        const bool branch_taken_0x7dc710 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7DC714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DC710u;
        // 0x7dc714: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dc710) {
            ctx->pc = 0x7DC724u;
            goto label_7dc724;
        }
    }
    ctx->pc = 0x7DC718u;
    // 0x7dc718: 0xc1e2d90  jal         func_78B640
    ctx->pc = 0x7DC718u;
    SET_GPR_U32(ctx, 31, 0x7DC720u);
    ctx->pc = 0x78B640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B640u, 0x7DC718u, 0x7DC720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DC720u;
label_7dc720:
    // 0x7dc720: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7dc720u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7dc724:
    // 0x7dc724: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7dc724u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7dc728: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7dc728u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7dc72c: 0x3e00008  jr          $ra
    ctx->pc = 0x7DC72Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DC730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DC72Cu;
        // 0x7dc730: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DC72Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DC734u;
    // 0x7dc734: 0x0  nop
    ctx->pc = 0x7dc734u;
    // NOP
}
