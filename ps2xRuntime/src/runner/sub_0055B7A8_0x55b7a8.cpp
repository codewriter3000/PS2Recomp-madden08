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

// Function: sub_0055B7A8
// Address: 0x55b7a8 - 0x55b828
void sub_0055B7A8_0x55b7a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0055B7A8_0x55b7a8");
#endif

    switch (ctx->pc) {
        case 0x55b7d0u: goto label_55b7d0;
        case 0x55b7e0u: goto label_55b7e0;
        case 0x55b7f8u: goto label_55b7f8;
        default: break;
    }

    ctx->pc = 0x55b7a8u;

    // 0x55b7a8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x55b7a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x55b7ac: 0x8f828fd8  lw          $v0, -0x7028($gp)
    ctx->pc = 0x55b7acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938584)));
    // 0x55b7b0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x55b7b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x55b7b4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x55b7b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x55b7b8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x55b7b8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55b7bc: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x55b7bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x55b7c0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x55b7c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x55b7c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x55b7c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x55b7c8: 0xc12981e  jal         func_4A6078
    ctx->pc = 0x55B7C8u;
    SET_GPR_U32(ctx, 31, 0x55B7D0u);
    ctx->pc = 0x55B7CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55B7C8u;
    // 0x55b7cc: 0x90440118  lbu         $a0, 0x118($v0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 280)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6078u, 0x55B7C8u, 0x55B7D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55B7D0u;
label_55b7d0:
    // 0x55b7d0: 0x8c52006c  lw          $s2, 0x6C($v0)
    ctx->pc = 0x55b7d0u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 108)));
    // 0x55b7d4: 0x1240000c  beqz        $s2, . + 4 + (0xC << 2)
    ctx->pc = 0x55B7D4u;
    {
        const bool branch_taken_0x55b7d4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x55B7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B7D4u;
        // 0x55b7d8: 0x245000c4  addiu       $s0, $v0, 0xC4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 196));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55b7d4) {
            ctx->pc = 0x55B808u;
            goto label_55b808;
        }
    }
    ctx->pc = 0x55B7DCu;
    // 0x55b7dc: 0x24130005  addiu       $s3, $zero, 0x5
    ctx->pc = 0x55b7dcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_55b7e0:
    // 0x55b7e0: 0x8e02ffc8  lw          $v0, -0x38($s0)
    ctx->pc = 0x55b7e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294967240)));
    // 0x55b7e4: 0x54530005  bnel        $v0, $s3, . + 4 + (0x5 << 2)
    ctx->pc = 0x55B7E4u;
    {
        const bool branch_taken_0x55b7e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        if (branch_taken_0x55b7e4) {
            ctx->pc = 0x55B7E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x55B7E4u;
            // 0x55b7e8: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x55B7FCu;
            goto label_55b7fc;
        }
    }
    ctx->pc = 0x55B7ECu;
    // 0x55b7ec: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x55b7ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x55b7f0: 0xc15f51e  jal         func_57D478
    ctx->pc = 0x55B7F0u;
    SET_GPR_U32(ctx, 31, 0x55B7F8u);
    ctx->pc = 0x55B7F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55B7F0u;
    // 0x55b7f4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57D478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57D478u, 0x55B7F0u, 0x55B7F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55B7F8u;
label_55b7f8:
    // 0x55b7f8: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x55b7f8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_55b7fc:
    // 0x55b7fc: 0x232102b  sltu        $v0, $s1, $s2
    ctx->pc = 0x55b7fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x55b800: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x55B800u;
    {
        const bool branch_taken_0x55b800 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x55B804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B800u;
        // 0x55b804: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55b800) {
            ctx->pc = 0x55B7E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_55b7e0;
        }
    }
    ctx->pc = 0x55B808u;
label_55b808:
    // 0x55b808: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x55b808u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x55b80c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x55b80cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x55b810: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x55b810u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x55b814: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x55b814u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x55b818: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x55b818u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x55b81c: 0x3e00008  jr          $ra
    ctx->pc = 0x55B81Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x55B820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B81Cu;
        // 0x55b820: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x55B81Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x55B824u;
    // 0x55b824: 0x0  nop
    ctx->pc = 0x55b824u;
    // NOP
}
