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

// Function: sub_0055B828
// Address: 0x55b828 - 0x55b888
void sub_0055B828_0x55b828(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0055B828_0x55b828");
#endif

    switch (ctx->pc) {
        case 0x55b83cu: goto label_55b83c;
        case 0x55b858u: goto label_55b858;
        default: break;
    }

    ctx->pc = 0x55b828u;

    // 0x55b828: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x55b828u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x55b82c: 0x8f828fd8  lw          $v0, -0x7028($gp)
    ctx->pc = 0x55b82cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938584)));
    // 0x55b830: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x55b830u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x55b834: 0xc12981e  jal         func_4A6078
    ctx->pc = 0x55B834u;
    SET_GPR_U32(ctx, 31, 0x55B83Cu);
    ctx->pc = 0x55B838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55B834u;
    // 0x55b838: 0x90440118  lbu         $a0, 0x118($v0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 280)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6078u, 0x55B834u, 0x55B83Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55B83Cu;
label_55b83c:
    // 0x55b83c: 0x8c45006c  lw          $a1, 0x6C($v0)
    ctx->pc = 0x55b83cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 108)));
    // 0x55b840: 0x10a0000d  beqz        $a1, . + 4 + (0xD << 2)
    ctx->pc = 0x55B840u;
    {
        const bool branch_taken_0x55b840 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x55B844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B840u;
        // 0x55b844: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55b840) {
            ctx->pc = 0x55B878u;
            goto label_55b878;
        }
    }
    ctx->pc = 0x55B848u;
    // 0x55b848: 0x244300c4  addiu       $v1, $v0, 0xC4
    ctx->pc = 0x55b848u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 196));
    // 0x55b84c: 0x24070006  addiu       $a3, $zero, 0x6
    ctx->pc = 0x55b84cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x55b850: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x55b850u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x55b854: 0x0  nop
    ctx->pc = 0x55b854u;
    // NOP
label_55b858:
    // 0x55b858: 0x8c62ffc8  lw          $v0, -0x38($v1)
    ctx->pc = 0x55b858u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967240)));
    // 0x55b85c: 0x14470003  bne         $v0, $a3, . + 4 + (0x3 << 2)
    ctx->pc = 0x55B85Cu;
    {
        const bool branch_taken_0x55b85c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 7));
        ctx->pc = 0x55B860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B85Cu;
        // 0x55b860: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55b85c) {
            ctx->pc = 0x55B86Cu;
            goto label_55b86c;
        }
    }
    ctx->pc = 0x55B864u;
    // 0x55b864: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x55b864u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x55b868: 0xa04602b4  sb          $a2, 0x2B4($v0)
    ctx->pc = 0x55b868u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 692), (uint8_t)GPR_U32(ctx, 6));
label_55b86c:
    // 0x55b86c: 0x85102b  sltu        $v0, $a0, $a1
    ctx->pc = 0x55b86cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x55b870: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x55B870u;
    {
        const bool branch_taken_0x55b870 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x55B874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B870u;
        // 0x55b874: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55b870) {
            ctx->pc = 0x55B858u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_55b858;
        }
    }
    ctx->pc = 0x55B878u;
label_55b878:
    // 0x55b878: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x55b878u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x55b87c: 0x3e00008  jr          $ra
    ctx->pc = 0x55B87Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x55B880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B87Cu;
        // 0x55b880: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x55B87Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x55B884u;
    // 0x55b884: 0x0  nop
    ctx->pc = 0x55b884u;
    // NOP
}
