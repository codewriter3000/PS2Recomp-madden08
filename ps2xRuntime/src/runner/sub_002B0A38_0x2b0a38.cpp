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

// Function: sub_002B0A38
// Address: 0x2b0a38 - 0x2b0ae8
void sub_002B0A38_0x2b0a38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B0A38_0x2b0a38");
#endif

    switch (ctx->pc) {
        case 0x2b0a64u: goto label_2b0a64;
        case 0x2b0a98u: goto label_2b0a98;
        case 0x2b0abcu: goto label_2b0abc;
        default: break;
    }

    ctx->pc = 0x2b0a38u;

    // 0x2b0a38: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2b0a38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2b0a3c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2b0a3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2b0a40: 0x3c120088  lui         $s2, 0x88
    ctx->pc = 0x2b0a40u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)136 << 16));
    // 0x2b0a44: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2b0a44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x2b0a48: 0x8e426268  lw          $v0, 0x6268($s2)
    ctx->pc = 0x2b0a48u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x886268u));
    // 0x2b0a4c: 0x26506268  addiu       $s0, $s2, 0x6268
    ctx->pc = 0x2b0a4cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 25192));
    // 0x2b0a50: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2b0a50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x2b0a54: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2B0A54u;
    {
        const bool branch_taken_0x2b0a54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B0A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B0A54u;
        // 0x2b0a58: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b0a54) {
            ctx->pc = 0x2B0A64u;
            goto label_2b0a64;
        }
    }
    ctx->pc = 0x2B0A5Cu;
    // 0x2b0a5c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x2B0A5Cu;
    SET_GPR_U32(ctx, 31, 0x2B0A64u);
    ctx->pc = 0x2B0A60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B0A5Cu;
    // 0x2b0a60: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x2B0A5Cu, 0x2B0A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B0A64u;
label_2b0a64:
    // 0x2b0a64: 0x3c11ffff  lui         $s1, 0xFFFF
    ctx->pc = 0x2b0a64u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)65535 << 16));
    // 0x2b0a68: 0xae406268  sw          $zero, 0x6268($s2)
    ctx->pc = 0x2b0a68u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 25192), GPR_U32(ctx, 0));
    // 0x2b0a6c: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b0a6cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b0a70: 0x3631ffff  ori         $s1, $s1, 0xFFFF
    ctx->pc = 0x2b0a70u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)65535);
    // 0x2b0a74: 0x24a51038  addiu       $a1, $a1, 0x1038
    ctx->pc = 0x2b0a74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4152));
    // 0x2b0a78: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2b0a78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b0a7c: 0xa6000004  sh          $zero, 0x4($s0)
    ctx->pc = 0x2b0a7cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x2b0a80: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2b0a80u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b0a84: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x2b0a84u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
    // 0x2b0a88: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x2b0a88u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b0a8c: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x2b0a8cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x2b0a90: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B0A90u;
    SET_GPR_U32(ctx, 31, 0x2B0A98u);
    ctx->pc = 0x2B0A94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B0A90u;
    // 0x2b0a94: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B0A90u, 0x2B0A98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B0A98u;
label_2b0a98:
    // 0x2b0a98: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2B0A98u;
    {
        const bool branch_taken_0x2b0a98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B0A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B0A98u;
        // 0x2b0a9c: 0x8e426268  lw          $v0, 0x6268($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 25192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b0a98) {
            ctx->pc = 0x2B0AACu;
            goto label_2b0aac;
        }
    }
    ctx->pc = 0x2B0AA0u;
    // 0x2b0aa0: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x2b0aa0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b0aa4: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x2B0AA4u;
    {
        const bool branch_taken_0x2b0aa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B0AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B0AA4u;
        // 0x2b0aa8: 0xaf8201fc  sw          $v0, 0x1FC($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 508), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b0aa4) {
            ctx->pc = 0x2B0ACCu;
            goto label_2b0acc;
        }
    }
    ctx->pc = 0x2B0AACu;
label_2b0aac:
    // 0x2b0aac: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x2B0AACu;
    {
        const bool branch_taken_0x2b0aac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b0aac) {
            ctx->pc = 0x2B0AB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B0AACu;
            // 0x2b0ab0: 0xae406268  sw          $zero, 0x6268($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 25192), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B0AC0u;
            goto label_2b0ac0;
        }
    }
    ctx->pc = 0x2B0AB4u;
    // 0x2b0ab4: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x2B0AB4u;
    SET_GPR_U32(ctx, 31, 0x2B0ABCu);
    ctx->pc = 0x2B0AB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B0AB4u;
    // 0x2b0ab8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x2B0AB4u, 0x2B0ABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B0ABCu;
label_2b0abc:
    // 0x2b0abc: 0xae406268  sw          $zero, 0x6268($s2)
    ctx->pc = 0x2b0abcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 25192), GPR_U32(ctx, 0));
label_2b0ac0:
    // 0x2b0ac0: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x2b0ac0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
    // 0x2b0ac4: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x2b0ac4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x2b0ac8: 0xa6000004  sh          $zero, 0x4($s0)
    ctx->pc = 0x2b0ac8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 0));
label_2b0acc:
    // 0x2b0acc: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2b0accu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2b0ad0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2b0ad0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2b0ad4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2b0ad4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2b0ad8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2b0ad8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b0adc: 0x3e00008  jr          $ra
    ctx->pc = 0x2B0ADCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B0AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B0ADCu;
        // 0x2b0ae0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B0ADCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B0AE4u;
    // 0x2b0ae4: 0x0  nop
    ctx->pc = 0x2b0ae4u;
    // NOP
}
