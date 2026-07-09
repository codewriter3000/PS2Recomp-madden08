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

// Function: FUN_006dcef0
// Address: 0x6dcef0 - 0x6dcf68
void FUN_006dcef0_0x6dcef0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006dcef0_0x6dcef0");
#endif

    switch (ctx->pc) {
        case 0x6dcf18u: goto label_6dcf18;
        case 0x6dcf38u: goto label_6dcf38;
        default: break;
    }

    ctx->pc = 0x6dcef0u;

    // 0x6dcef0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6dcef0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6dcef4: 0x52e00  sll         $a1, $a1, 24
    ctx->pc = 0x6dcef4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
    // 0x6dcef8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6dcef8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6dcefc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6dcefcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6dcf00: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6dcf00u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dcf04: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6dcf04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6dcf08: 0x12000012  beqz        $s0, . + 4 + (0x12 << 2)
    ctx->pc = 0x6DCF08u;
    {
        const bool branch_taken_0x6dcf08 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DCF0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DCF08u;
        // 0x6dcf0c: 0x58e03  sra         $s1, $a1, 24 (Delay Slot)
        SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 5), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dcf08) {
            ctx->pc = 0x6DCF54u;
            goto label_6dcf54;
        }
    }
    ctx->pc = 0x6DCF10u;
    // 0x6dcf10: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x6DCF10u;
    SET_GPR_U32(ctx, 31, 0x6DCF18u);
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x6DCF10u, 0x6DCF18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DCF18u;
label_6dcf18:
    // 0x6dcf18: 0x5040000f  beql        $v0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x6DCF18u;
    {
        const bool branch_taken_0x6dcf18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6dcf18) {
            ctx->pc = 0x6DCF1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6DCF18u;
            // 0x6dcf1c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6DCF58u;
            goto label_6dcf58;
        }
    }
    ctx->pc = 0x6DCF20u;
    // 0x6dcf20: 0x501821  addu        $v1, $v0, $s0
    ctx->pc = 0x6dcf20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x6dcf24: 0x8062ffff  lb          $v0, -0x1($v1)
    ctx->pc = 0x6dcf24u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 4294967295)));
    // 0x6dcf28: 0x5451000b  bnel        $v0, $s1, . + 4 + (0xB << 2)
    ctx->pc = 0x6DCF28u;
    {
        const bool branch_taken_0x6dcf28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x6dcf28) {
            ctx->pc = 0x6DCF2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6DCF28u;
            // 0x6dcf2c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6DCF58u;
            goto label_6dcf58;
        }
    }
    ctx->pc = 0x6DCF30u;
    // 0x6dcf30: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6dcf30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dcf34: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x6dcf34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_6dcf38:
    // 0x6dcf38: 0x10640006  beq         $v1, $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6DCF38u;
    {
        const bool branch_taken_0x6dcf38 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x6DCF3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DCF38u;
        // 0x6dcf3c: 0xa0600000  sb          $zero, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dcf38) {
            ctx->pc = 0x6DCF54u;
            goto label_6dcf54;
        }
    }
    ctx->pc = 0x6DCF40u;
    // 0x6dcf40: 0x8062ffff  lb          $v0, -0x1($v1)
    ctx->pc = 0x6dcf40u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 4294967295)));
    // 0x6dcf44: 0x0  nop
    ctx->pc = 0x6dcf44u;
    // NOP
    // 0x6dcf48: 0x0  nop
    ctx->pc = 0x6dcf48u;
    // NOP
    // 0x6dcf4c: 0x5051fffa  beql        $v0, $s1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x6DCF4Cu;
    {
        const bool branch_taken_0x6dcf4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        if (branch_taken_0x6dcf4c) {
            ctx->pc = 0x6DCF50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6DCF4Cu;
            // 0x6dcf50: 0x2463ffff  addiu       $v1, $v1, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6DCF38u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6dcf38;
        }
    }
    ctx->pc = 0x6DCF54u;
label_6dcf54:
    // 0x6dcf54: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6dcf54u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_6dcf58:
    // 0x6dcf58: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6dcf58u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6dcf5c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6dcf5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6dcf60: 0x3e00008  jr          $ra
    ctx->pc = 0x6DCF60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6DCF64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DCF60u;
        // 0x6dcf64: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6DCF60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6DCF68u;
}
