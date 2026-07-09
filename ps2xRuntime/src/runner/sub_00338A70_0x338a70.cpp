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

// Function: sub_00338A70
// Address: 0x338a70 - 0x338b08
void sub_00338A70_0x338a70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00338A70_0x338a70");
#endif

    switch (ctx->pc) {
        case 0x338aa8u: goto label_338aa8;
        case 0x338ad8u: goto label_338ad8;
        default: break;
    }

    ctx->pc = 0x338a70u;

    // 0x338a70: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x338a70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x338a74: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x338a74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x338a78: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x338a78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x338a7c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x338a7cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x338a80: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x338a80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x338a84: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x338a84u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x338a88: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x338a88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x338a8c: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x338a8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x338a90: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x338a90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x338a94: 0x12200013  beqz        $s1, . + 4 + (0x13 << 2)
    ctx->pc = 0x338A94u;
    {
        const bool branch_taken_0x338a94 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x338A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338A94u;
        // 0x338a98: 0xae400014  sw          $zero, 0x14($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x338a94) {
            ctx->pc = 0x338AE4u;
            goto label_338ae4;
        }
    }
    ctx->pc = 0x338A9Cu;
    // 0x338a9c: 0x26540018  addiu       $s4, $s2, 0x18
    ctx->pc = 0x338a9cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 18), 24));
    // 0x338aa0: 0x2653001c  addiu       $s3, $s2, 0x1C
    ctx->pc = 0x338aa0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 28));
    // 0x338aa4: 0x0  nop
    ctx->pc = 0x338aa4u;
    // NOP
label_338aa8:
    // 0x338aa8: 0x8e430014  lw          $v1, 0x14($s2)
    ctx->pc = 0x338aa8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x338aac: 0x322600ff  andi        $a2, $s1, 0xFF
    ctx->pc = 0x338aacu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x338ab0: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x338ab0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x338ab4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x338ab4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x338ab8: 0x60802d  daddu       $s0, $v1, $zero
    ctx->pc = 0x338ab8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x338abc: 0x118a03  sra         $s1, $s1, 8
    ctx->pc = 0x338abcu;
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 17), 8));
    // 0x338ac0: 0x1080c0  sll         $s0, $s0, 3
    ctx->pc = 0x338ac0u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x338ac4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x338ac4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x338ac8: 0x2901021  addu        $v0, $s4, $s0
    ctx->pc = 0x338ac8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 16)));
    // 0x338acc: 0xae430014  sw          $v1, 0x14($s2)
    ctx->pc = 0x338accu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 3));
    // 0x338ad0: 0xc0ce344  jal         func_338D10
    ctx->pc = 0x338AD0u;
    SET_GPR_U32(ctx, 31, 0x338AD8u);
    ctx->pc = 0x338AD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x338AD0u;
    // 0x338ad4: 0xac460000  sw          $a2, 0x0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x338D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x338D10u, 0x338AD0u, 0x338AD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x338AD8u;
label_338ad8:
    // 0x338ad8: 0x2708021  addu        $s0, $s3, $s0
    ctx->pc = 0x338ad8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
    // 0x338adc: 0x1620fff2  bnez        $s1, . + 4 + (-0xE << 2)
    ctx->pc = 0x338ADCu;
    {
        const bool branch_taken_0x338adc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x338AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338ADCu;
        // 0x338ae0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x338adc) {
            ctx->pc = 0x338AA8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_338aa8;
        }
    }
    ctx->pc = 0x338AE4u;
label_338ae4:
    // 0x338ae4: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x338ae4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x338ae8: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x338ae8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x338aec: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x338aecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x338af0: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x338af0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x338af4: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x338af4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x338af8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x338af8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x338afc: 0x3e00008  jr          $ra
    ctx->pc = 0x338AFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x338B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338AFCu;
        // 0x338b00: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x338AFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x338B04u;
    // 0x338b04: 0x0  nop
    ctx->pc = 0x338b04u;
    // NOP
}
