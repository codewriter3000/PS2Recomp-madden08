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

// Function: FUN_006b0060
// Address: 0x6b0060 - 0x6b00d0
void FUN_006b0060_0x6b0060(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006b0060_0x6b0060");
#endif

    switch (ctx->pc) {
        case 0x6b0084u: goto label_6b0084;
        case 0x6b0098u: goto label_6b0098;
        default: break;
    }

    ctx->pc = 0x6b0060u;

    // 0x6b0060: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6b0060u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6b0064: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6b0064u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6b0068: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6b0068u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6b006c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6b006cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b0070: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6b0070u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6b0074: 0x24a54010  addiu       $a1, $a1, 0x4010
    ctx->pc = 0x6b0074u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16400));
    // 0x6b0078: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x6b0078u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x6b007c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6B007Cu;
    SET_GPR_U32(ctx, 31, 0x6B0084u);
    ctx->pc = 0x6B0080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B007Cu;
    // 0x6b0080: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6B007Cu, 0x6B0084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B0084u;
label_6b0084:
    // 0x6b0084: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x6b0084u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b0088: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x6b0088u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6b008c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6b008cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b0090: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x6B0090u;
    {
        const bool branch_taken_0x6b0090 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B0094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B0090u;
        // 0x6b0094: 0x30630001  andi        $v1, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b0090) {
            ctx->pc = 0x6B00B0u;
            goto label_6b00b0;
        }
    }
    ctx->pc = 0x6B0098u;
label_6b0098:
    // 0x6b0098: 0x2c820016  sltiu       $v0, $a0, 0x16
    ctx->pc = 0x6b0098u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)22) ? 1 : 0);
    // 0x6b009c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6B009Cu;
    {
        const bool branch_taken_0x6b009c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B00A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B009Cu;
        // 0x6b00a0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b009c) {
            ctx->pc = 0x6B00BCu;
            goto label_6b00bc;
        }
    }
    ctx->pc = 0x6B00A4u;
    // 0x6b00a4: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x6b00a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6b00a8: 0x821004  sllv        $v0, $v0, $a0
    ctx->pc = 0x6b00a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 4) & 0x1F));
    // 0x6b00ac: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x6b00acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_6b00b0:
    // 0x6b00b0: 0x5060fff9  beql        $v1, $zero, . + 4 + (-0x7 << 2)
    ctx->pc = 0x6B00B0u;
    {
        const bool branch_taken_0x6b00b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x6b00b0) {
            ctx->pc = 0x6B00B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6B00B0u;
            // 0x6b00b4: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6B0098u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6b0098;
        }
    }
    ctx->pc = 0x6B00B8u;
    // 0x6b00b8: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x6b00b8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6b00bc:
    // 0x6b00bc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x6b00bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b00c0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6b00c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6b00c4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6b00c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6b00c8: 0x3e00008  jr          $ra
    ctx->pc = 0x6B00C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6B00CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B00C8u;
        // 0x6b00cc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B00C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6B00D0u;
}
