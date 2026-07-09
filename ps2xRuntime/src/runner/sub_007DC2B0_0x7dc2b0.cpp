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

// Function: sub_007DC2B0
// Address: 0x7dc2b0 - 0x7dc330
void sub_007DC2B0_0x7dc2b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007DC2B0_0x7dc2b0");
#endif

    switch (ctx->pc) {
        case 0x7dc2fcu: goto label_7dc2fc;
        case 0x7dc304u: goto label_7dc304;
        case 0x7dc318u: goto label_7dc318;
        default: break;
    }

    ctx->pc = 0x7dc2b0u;

    // 0x7dc2b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7dc2b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7dc2b4: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7dc2b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x7dc2b8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7dc2b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7dc2bc: 0x3c0500ff  lui         $a1, 0xFF
    ctx->pc = 0x7dc2bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)255 << 16));
    // 0x7dc2c0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7dc2c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7dc2c4: 0x24509880  addiu       $s0, $v0, -0x6780
    ctx->pc = 0x7dc2c4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940800));
    // 0x7dc2c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7dc2c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7dc2cc: 0x34a5ff00  ori         $a1, $a1, 0xFF00
    ctx->pc = 0x7dc2ccu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65280);
    // 0x7dc2d0: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x7dc2d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x7dc2d4: 0x8e030038  lw          $v1, 0x38($s0)
    ctx->pc = 0x7dc2d4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x9598B8u));
    // 0x7dc2d8: 0x34420100  ori         $v0, $v0, 0x100
    ctx->pc = 0x7dc2d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)256);
    // 0x7dc2dc: 0x651824  and         $v1, $v1, $a1
    ctx->pc = 0x7dc2dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
    // 0x7dc2e0: 0x1462000d  bne         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x7DC2E0u;
    {
        const bool branch_taken_0x7dc2e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7DC2E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DC2E0u;
        // 0x7dc2e4: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dc2e0) {
            ctx->pc = 0x7DC318u;
            goto label_7dc318;
        }
    }
    ctx->pc = 0x7DC2E8u;
    // 0x7dc2e8: 0x92020038  lbu         $v0, 0x38($s0)
    ctx->pc = 0x7dc2e8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 56)));
    // 0x7dc2ec: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7DC2ECu;
    {
        const bool branch_taken_0x7dc2ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7dc2ec) {
            ctx->pc = 0x7DC2FCu;
            goto label_7dc2fc;
        }
    }
    ctx->pc = 0x7DC2F4u;
    // 0x7dc2f4: 0xc1e2d82  jal         func_78B608
    ctx->pc = 0x7DC2F4u;
    SET_GPR_U32(ctx, 31, 0x7DC2FCu);
    ctx->pc = 0x78B608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B608u, 0x7DC2F4u, 0x7DC2FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DC2FCu;
label_7dc2fc:
    // 0x7dc2fc: 0xc1e2c46  jal         func_78B118
    ctx->pc = 0x7DC2FCu;
    SET_GPR_U32(ctx, 31, 0x7DC304u);
    ctx->pc = 0x7DC300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DC2FCu;
    // 0x7dc300: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78B118u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B118u, 0x7DC2FCu, 0x7DC304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DC304u;
label_7dc304:
    // 0x7dc304: 0x92030038  lbu         $v1, 0x38($s0)
    ctx->pc = 0x7dc304u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 56)));
    // 0x7dc308: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x7DC308u;
    {
        const bool branch_taken_0x7dc308 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7DC30Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DC308u;
        // 0x7dc30c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dc308) {
            ctx->pc = 0x7DC31Cu;
            goto label_7dc31c;
        }
    }
    ctx->pc = 0x7DC310u;
    // 0x7dc310: 0xc1e2d90  jal         func_78B640
    ctx->pc = 0x7DC310u;
    SET_GPR_U32(ctx, 31, 0x7DC318u);
    ctx->pc = 0x78B640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B640u, 0x7DC310u, 0x7DC318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DC318u;
label_7dc318:
    // 0x7dc318: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7dc318u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7dc31c:
    // 0x7dc31c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7dc31cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7dc320: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7dc320u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7dc324: 0x3e00008  jr          $ra
    ctx->pc = 0x7DC324u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DC328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DC324u;
        // 0x7dc328: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DC324u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DC32Cu;
    // 0x7dc32c: 0x0  nop
    ctx->pc = 0x7dc32cu;
    // NOP
}
