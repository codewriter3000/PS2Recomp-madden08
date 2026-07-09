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

// Function: sub_007DC650
// Address: 0x7dc650 - 0x7dc6b8
void sub_007DC650_0x7dc650(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007DC650_0x7dc650");
#endif

    switch (ctx->pc) {
        case 0x7dc690u: goto label_7dc690;
        case 0x7dc69cu: goto label_7dc69c;
        default: break;
    }

    ctx->pc = 0x7dc650u;

    // 0x7dc650: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7dc650u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7dc654: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7dc654u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x7dc658: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7dc658u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7dc65c: 0x3c0500ff  lui         $a1, 0xFF
    ctx->pc = 0x7dc65cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)255 << 16));
    // 0x7dc660: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7dc660u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7dc664: 0x34a5ff00  ori         $a1, $a1, 0xFF00
    ctx->pc = 0x7dc664u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65280);
    // 0x7dc668: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7dc668u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7dc66c: 0x24519880  addiu       $s1, $v0, -0x6780
    ctx->pc = 0x7dc66cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940800));
    // 0x7dc670: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x7dc670u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x7dc674: 0x8e230038  lw          $v1, 0x38($s1)
    ctx->pc = 0x7dc674u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x9598B8u));
    // 0x7dc678: 0x34420100  ori         $v0, $v0, 0x100
    ctx->pc = 0x7dc678u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)256);
    // 0x7dc67c: 0x651824  and         $v1, $v1, $a1
    ctx->pc = 0x7dc67cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
    // 0x7dc680: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7DC680u;
    {
        const bool branch_taken_0x7dc680 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7DC684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DC680u;
        // 0x7dc684: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dc680) {
            ctx->pc = 0x7DC69Cu;
            goto label_7dc69c;
        }
    }
    ctx->pc = 0x7DC688u;
    // 0x7dc688: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7DC688u;
    SET_GPR_U32(ctx, 31, 0x7DC690u);
    ctx->pc = 0x7DC68Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DC688u;
    // 0x7dc68c: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7DC688u, 0x7DC690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DC690u;
label_7dc690:
    // 0x7dc690: 0x8e240014  lw          $a0, 0x14($s1)
    ctx->pc = 0x7dc690u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x7dc694: 0xc1ecee0  jal         func_7B3B80
    ctx->pc = 0x7DC694u;
    SET_GPR_U32(ctx, 31, 0x7DC69Cu);
    ctx->pc = 0x7DC698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DC694u;
    // 0x7dc698: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3B80u, 0x7DC694u, 0x7DC69Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DC69Cu;
label_7dc69c:
    // 0x7dc69c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7dc69cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7dc6a0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7dc6a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7dc6a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7dc6a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7dc6a8: 0x3e00008  jr          $ra
    ctx->pc = 0x7DC6A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DC6ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DC6A8u;
        // 0x7dc6ac: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DC6A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DC6B0u;
    // 0x7dc6b0: 0x27bd0070  addiu       $sp, $sp, 0x70
    ctx->pc = 0x7dc6b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x7dc6b4: 0x0  nop
    ctx->pc = 0x7dc6b4u;
    // NOP
}
