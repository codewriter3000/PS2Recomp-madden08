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

// Function: sub_00492648
// Address: 0x492648 - 0x4926e8
void sub_00492648_0x492648(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00492648_0x492648");
#endif

    switch (ctx->pc) {
        case 0x492680u: goto label_492680;
        case 0x4926b0u: goto label_4926b0;
        default: break;
    }

    ctx->pc = 0x492648u;

    // 0x492648: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x492648u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x49264c: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x49264cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x492650: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x492650u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x492654: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x492654u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x492658: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x492658u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x49265c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x49265cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x492660: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x492660u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x492664: 0x24719e28  addiu       $s1, $v1, -0x61D8
    ctx->pc = 0x492664u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942248));
    // 0x492668: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x492668u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x49266c: 0x24524e78  addiu       $s2, $v0, 0x4E78
    ctx->pc = 0x49266cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 20088));
    // 0x492670: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x492670u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x492674: 0x3c130049  lui         $s3, 0x49
    ctx->pc = 0x492674u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)73 << 16));
    // 0x492678: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x492678u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x49267c: 0x3c140049  lui         $s4, 0x49
    ctx->pc = 0x49267cu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)73 << 16));
label_492680:
    // 0x492680: 0x8e260000  lw          $a2, 0x0($s1)
    ctx->pc = 0x492680u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x492684: 0x2cc20002  sltiu       $v0, $a2, 0x2
    ctx->pc = 0x492684u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x492688: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x492688u;
    {
        const bool branch_taken_0x492688 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x492688) {
            ctx->pc = 0x49268Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x492688u;
            // 0x49268c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4926B4u;
            goto label_4926b4;
        }
    }
    ctx->pc = 0x492690u;
    // 0x492690: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x492690u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x492694: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x492694u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x492698: 0x24070008  addiu       $a3, $zero, 0x8
    ctx->pc = 0x492698u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x49269c: 0x268823f8  addiu       $t0, $s4, 0x23F8
    ctx->pc = 0x49269cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 20), 9208));
    // 0x4926a0: 0x26692428  addiu       $t1, $s3, 0x2428
    ctx->pc = 0x4926a0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 19), 9256));
    // 0x4926a4: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x4926a4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4926a8: 0xc1f6ba2  jal         func_7DAE88
    ctx->pc = 0x4926A8u;
    SET_GPR_U32(ctx, 31, 0x4926B0u);
    ctx->pc = 0x4926ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4926A8u;
    // 0x4926ac: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DAE88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DAE88u, 0x4926A8u, 0x4926B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4926B0u;
label_4926b0:
    // 0x4926b0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x4926b0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_4926b4:
    // 0x4926b4: 0x26520190  addiu       $s2, $s2, 0x190
    ctx->pc = 0x4926b4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 400));
    // 0x4926b8: 0x2e020003  sltiu       $v0, $s0, 0x3
    ctx->pc = 0x4926b8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x4926bc: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x4926BCu;
    {
        const bool branch_taken_0x4926bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4926C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4926BCu;
        // 0x4926c0: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4926bc) {
            ctx->pc = 0x492680u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_492680;
        }
    }
    ctx->pc = 0x4926C4u;
    // 0x4926c4: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x4926c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4926c8: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x4926c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4926cc: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x4926ccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4926d0: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x4926d0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4926d4: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x4926d4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4926d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4926d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4926dc: 0x3e00008  jr          $ra
    ctx->pc = 0x4926DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4926E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4926DCu;
        // 0x4926e0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4926DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4926E4u;
    // 0x4926e4: 0x0  nop
    ctx->pc = 0x4926e4u;
    // NOP
}
