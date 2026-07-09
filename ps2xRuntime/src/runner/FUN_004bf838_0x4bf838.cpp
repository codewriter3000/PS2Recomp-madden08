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

// Function: FUN_004bf838
// Address: 0x4bf838 - 0x4bf890
void FUN_004bf838_0x4bf838(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004bf838_0x4bf838");
#endif

    switch (ctx->pc) {
        case 0x4bf858u: goto label_4bf858;
        case 0x4bf860u: goto label_4bf860;
        case 0x4bf870u: goto label_4bf870;
        default: break;
    }

    ctx->pc = 0x4bf838u;

    // 0x4bf838: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4bf838u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x4bf83c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4bf83cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x4bf840: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x4bf840u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x4bf844: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x4bf844u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bf848: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4bf848u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4bf84c: 0x309100ff  andi        $s1, $a0, 0xFF
    ctx->pc = 0x4bf84cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x4bf850: 0x3205ffff  andi        $a1, $s0, 0xFFFF
    ctx->pc = 0x4bf850u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x4bf854: 0x0  nop
    ctx->pc = 0x4bf854u;
    // NOP
label_4bf858:
    // 0x4bf858: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4BF858u;
    SET_GPR_U32(ctx, 31, 0x4BF860u);
    ctx->pc = 0x4BF85Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BF858u;
    // 0x4bf85c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4BF858u, 0x4BF860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BF860u;
label_4bf860:
    // 0x4bf860: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x4bf860u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x4bf864: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4bf864u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bf868: 0xc15003c  jal         func_5400F0
    ctx->pc = 0x4BF868u;
    SET_GPR_U32(ctx, 31, 0x4BF870u);
    ctx->pc = 0x4BF86Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BF868u;
    // 0x4bf86c: 0x2405003e  addiu       $a1, $zero, 0x3E (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5400F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5400F0u, 0x4BF868u, 0x4BF870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BF870u;
label_4bf870:
    // 0x4bf870: 0x2a02000b  slti        $v0, $s0, 0xB
    ctx->pc = 0x4bf870u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x4bf874: 0x5440fff8  bnel        $v0, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x4BF874u;
    {
        const bool branch_taken_0x4bf874 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4bf874) {
            ctx->pc = 0x4BF878u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4BF874u;
            // 0x4bf878: 0x3205ffff  andi        $a1, $s0, 0xFFFF (Delay Slot)
            SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
            ctx->in_delay_slot = false;
            ctx->pc = 0x4BF858u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4bf858;
        }
    }
    ctx->pc = 0x4BF87Cu;
    // 0x4bf87c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x4bf87cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4bf880: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x4bf880u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4bf884: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4bf884u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4bf888: 0x3e00008  jr          $ra
    ctx->pc = 0x4BF888u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4BF88Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BF888u;
        // 0x4bf88c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4BF888u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4BF890u;
}
