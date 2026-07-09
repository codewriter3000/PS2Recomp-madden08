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

// Function: FUN_007acf00
// Address: 0x7acf00 - 0x7acfa0
void FUN_007acf00_0x7acf00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007acf00_0x7acf00");
#endif

    switch (ctx->pc) {
        case 0x7acf38u: goto label_7acf38;
        case 0x7acf64u: goto label_7acf64;
        default: break;
    }

    ctx->pc = 0x7acf00u;

    // 0x7acf00: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x7acf00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x7acf04: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x7acf04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x7acf08: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x7acf08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x7acf0c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x7acf0cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7acf10: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x7acf10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x7acf14: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x7acf14u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7acf18: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x7acf18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x7acf1c: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x7acf1cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7acf20: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x7acf20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x7acf24: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x7acf24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x7acf28: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7acf28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7acf2c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7ACF2Cu;
    {
        const bool branch_taken_0x7acf2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7ACF30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ACF2Cu;
        // 0x7acf30: 0x3c130089  lui         $s3, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7acf2c) {
            ctx->pc = 0x7ACF3Cu;
            goto label_7acf3c;
        }
    }
    ctx->pc = 0x7ACF34u;
    // 0x7acf34: 0x0  nop
    ctx->pc = 0x7acf34u;
    // NOP
label_7acf38:
    // 0x7acf38: 0x3052ffff  andi        $s2, $v0, 0xFFFF
    ctx->pc = 0x7acf38u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_7acf3c:
    // 0x7acf3c: 0x2671c620  addiu       $s1, $s3, -0x39E0
    ctx->pc = 0x7acf3cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 4294952480));
    // 0x7acf40: 0x96220002  lhu         $v0, 0x2($s1)
    ctx->pc = 0x7acf40u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x7acf44: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x7acf44u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7acf48: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x7ACF48u;
    {
        const bool branch_taken_0x7acf48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7ACF4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ACF48u;
        // 0x7acf4c: 0x128080  sll         $s0, $s2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7acf48) {
            ctx->pc = 0x7ACF78u;
            goto label_7acf78;
        }
    }
    ctx->pc = 0x7ACF50u;
    // 0x7acf50: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x7acf50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x7acf54: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x7acf54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7acf58: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x7acf58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x7acf5c: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x7ACF5Cu;
    SET_GPR_U32(ctx, 31, 0x7ACF64u);
    ctx->pc = 0x7ACF60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7ACF5Cu;
    // 0x7acf60: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x7ACF5Cu, 0x7ACF64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7ACF64u;
label_7acf64:
    // 0x7acf64: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x7ACF64u;
    {
        const bool branch_taken_0x7acf64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7ACF68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ACF64u;
        // 0x7acf68: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7acf64) {
            ctx->pc = 0x7ACF38u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7acf38;
        }
    }
    ctx->pc = 0x7ACF6Cu;
    // 0x7acf6c: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x7acf6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x7acf70: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x7acf70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x7acf74: 0x8c540000  lw          $s4, 0x0($v0)
    ctx->pc = 0x7acf74u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_7acf78:
    // 0x7acf78: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x7acf78u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7acf7c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x7acf7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7acf80: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x7acf80u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7acf84: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x7acf84u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7acf88: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x7acf88u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7acf8c: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x7acf8cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7acf90: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x7acf90u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7acf94: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7acf94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7acf98: 0x3e00008  jr          $ra
    ctx->pc = 0x7ACF98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7ACF9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ACF98u;
        // 0x7acf9c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7ACF98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7ACFA0u;
}
