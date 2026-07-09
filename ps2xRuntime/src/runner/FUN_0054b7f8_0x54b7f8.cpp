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

// Function: FUN_0054b7f8
// Address: 0x54b7f8 - 0x54b860
void FUN_0054b7f8_0x54b7f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0054b7f8_0x54b7f8");
#endif

    switch (ctx->pc) {
        case 0x54b818u: goto label_54b818;
        case 0x54b840u: goto label_54b840;
        case 0x54b848u: goto label_54b848;
        default: break;
    }

    ctx->pc = 0x54b7f8u;

    // 0x54b7f8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x54b7f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x54b7fc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x54b7fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x54b800: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x54b800u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x54b804: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x54b804u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54b808: 0x96060008  lhu         $a2, 0x8($s0)
    ctx->pc = 0x54b808u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x54b80c: 0x10c0000a  beqz        $a2, . + 4 + (0xA << 2)
    ctx->pc = 0x54B80Cu;
    {
        const bool branch_taken_0x54b80c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x54B810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54B80Cu;
        // 0x54b810: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54b80c) {
            ctx->pc = 0x54B838u;
            goto label_54b838;
        }
    }
    ctx->pc = 0x54B814u;
    // 0x54b814: 0x24070e60  addiu       $a3, $zero, 0xE60
    ctx->pc = 0x54b814u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3680));
label_54b818:
    // 0x54b818: 0x471818  mult        $v1, $v0, $a3
    ctx->pc = 0x54b818u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x54b81c: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x54b81cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x54b820: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x54b820u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x54b824: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x54b824u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x54b828: 0x46202b  sltu        $a0, $v0, $a2
    ctx->pc = 0x54b828u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x54b82c: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x54b82cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x54b830: 0x1480fff9  bnez        $a0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x54B830u;
    {
        const bool branch_taken_0x54b830 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x54B834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54B830u;
        // 0x54b834: 0xac600ac0  sw          $zero, 0xAC0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 2752), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54b830) {
            ctx->pc = 0x54B818u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_54b818;
        }
    }
    ctx->pc = 0x54B838u;
label_54b838:
    // 0x54b838: 0xc153e64  jal         func_54F990
    ctx->pc = 0x54B838u;
    SET_GPR_U32(ctx, 31, 0x54B840u);
    ctx->pc = 0x54B83Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54B838u;
    // 0x54b83c: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54F990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54F990u, 0x54B838u, 0x54B840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54B840u;
label_54b840:
    // 0x54b840: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x54B840u;
    SET_GPR_U32(ctx, 31, 0x54B848u);
    ctx->pc = 0x54B844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54B840u;
    // 0x54b844: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x54B840u, 0x54B848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54B848u;
label_54b848:
    // 0x54b848: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x54b848u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x54b84c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x54b84cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54b850: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x54b850u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x54b854: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x54b854u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x54b858: 0x3e00008  jr          $ra
    ctx->pc = 0x54B858u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x54B85Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54B858u;
        // 0x54b85c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x54B858u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x54B860u;
}
