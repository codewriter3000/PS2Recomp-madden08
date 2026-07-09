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

// Function: FUN_006b8658
// Address: 0x6b8658 - 0x6b86f0
void FUN_006b8658_0x6b8658(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006b8658_0x6b8658");
#endif

    switch (ctx->pc) {
        case 0x6b8694u: goto label_6b8694;
        case 0x6b86a0u: goto label_6b86a0;
        case 0x6b86c0u: goto label_6b86c0;
        case 0x6b86ccu: goto label_6b86cc;
        default: break;
    }

    ctx->pc = 0x6b8658u;

    // 0x6b8658: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x6b8658u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x6b865c: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x6b865cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x6b8660: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x6b8660u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x6b8664: 0x24060017  addiu       $a2, $zero, 0x17
    ctx->pc = 0x6b8664u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x6b8668: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x6b8668u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x6b866c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x6b866cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b8670: 0x90434f00  lbu         $v1, 0x4F00($v0)
    ctx->pc = 0x6b8670u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x8E4F00u));
    // 0x6b8674: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x6b8674u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b8678: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x6b8678u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x6b867c: 0x37a40001  ori         $a0, $sp, 0x1
    ctx->pc = 0x6b867cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)1);
    // 0x6b8680: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6b8680u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x6b8684: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6b8684u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b8688: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x6b8688u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x6b868c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6B868Cu;
    SET_GPR_U32(ctx, 31, 0x6B8694u);
    ctx->pc = 0x6B8690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B868Cu;
    // 0x6b8690: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6B868Cu, 0x6B8694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B8694u;
label_6b8694:
    // 0x6b8694: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6B8694u;
    {
        const bool branch_taken_0x6b8694 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B8698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B8694u;
        // 0x6b8698: 0x8f83b908  lw          $v1, -0x46F8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b8694) {
            ctx->pc = 0x6B86A4u;
            goto label_6b86a4;
        }
    }
    ctx->pc = 0x6B869Cu;
    // 0x6b869c: 0x0  nop
    ctx->pc = 0x6b869cu;
    // NOP
label_6b86a0:
    // 0x6b86a0: 0x8f83b908  lw          $v1, -0x46F8($gp)
    ctx->pc = 0x6b86a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949128)));
label_6b86a4:
    // 0x6b86a4: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x6b86a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x6b86a8: 0x50102b  sltu        $v0, $v0, $s0
    ctx->pc = 0x6b86a8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x6b86ac: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6B86ACu;
    {
        const bool branch_taken_0x6b86ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6B86B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B86ACu;
        // 0x6b86b0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b86ac) {
            ctx->pc = 0x6B86D4u;
            goto label_6b86d4;
        }
    }
    ctx->pc = 0x6B86B4u;
    // 0x6b86b4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x6b86b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b86b8: 0xc1addec  jal         func_6B77B0
    ctx->pc = 0x6B86B8u;
    SET_GPR_U32(ctx, 31, 0x6B86C0u);
    ctx->pc = 0x6B86BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B86B8u;
    // 0x6b86bc: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B77B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B77B0u, 0x6B86B8u, 0x6B86C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B86C0u;
label_6b86c0:
    // 0x6b86c0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6b86c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b86c4: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x6B86C4u;
    SET_GPR_U32(ctx, 31, 0x6B86CCu);
    ctx->pc = 0x6B86C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B86C4u;
    // 0x6b86c8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x6B86C4u, 0x6B86CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B86CCu;
label_6b86cc:
    // 0x6b86cc: 0x5440fff4  bnel        $v0, $zero, . + 4 + (-0xC << 2)
    ctx->pc = 0x6B86CCu;
    {
        const bool branch_taken_0x6b86cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6b86cc) {
            ctx->pc = 0x6B86D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6B86CCu;
            // 0x6b86d0: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6B86A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6b86a0;
        }
    }
    ctx->pc = 0x6B86D4u;
label_6b86d4:
    // 0x6b86d4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x6b86d4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b86d8: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x6b86d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6b86dc: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x6b86dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6b86e0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x6b86e0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6b86e4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6b86e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6b86e8: 0x3e00008  jr          $ra
    ctx->pc = 0x6B86E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6B86ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B86E8u;
        // 0x6b86ec: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B86E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6B86F0u;
}
