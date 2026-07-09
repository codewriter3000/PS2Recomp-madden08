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

// Function: sub_002549F8
// Address: 0x2549f8 - 0x254b00
void sub_002549F8_0x2549f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002549F8_0x2549f8");
#endif

    switch (ctx->pc) {
        case 0x254a54u: goto label_254a54;
        case 0x254a70u: goto label_254a70;
        case 0x254a8cu: goto label_254a8c;
        case 0x254ac4u: goto label_254ac4;
        default: break;
    }

    ctx->pc = 0x2549f8u;

    // 0x2549f8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x2549f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x2549fc: 0x8f82e6dc  lw          $v0, -0x1924($gp)
    ctx->pc = 0x2549fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960860)));
    // 0x254a00: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x254a00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x254a04: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x254a04u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x254a08: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x254a08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x254a0c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x254a0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x254a10: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x254a10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x254a14: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x254a14u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x254a18: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x254a18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x254a1c: 0x24a53fe8  addiu       $a1, $a1, 0x3FE8
    ctx->pc = 0x254a1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16360));
    // 0x254a20: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x254a20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x254a24: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x254a24u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x254a28: 0xa3a00010  sb          $zero, 0x10($sp)
    ctx->pc = 0x254a28u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 0));
    // 0x254a2c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x254a2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x254a30: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x254a30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x254a34: 0x24460014  addiu       $a2, $v0, 0x14
    ctx->pc = 0x254a34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 20));
    // 0x254a38: 0xac43001c  sw          $v1, 0x1C($v0)
    ctx->pc = 0x254a38u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 3));
    // 0x254a3c: 0x8c48000c  lw          $t0, 0xC($v0)
    ctx->pc = 0x254a3cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x254a40: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x254a40u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x254a44: 0xac400014  sw          $zero, 0x14($v0)
    ctx->pc = 0x254a44u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 0));
    // 0x254a48: 0xa4400018  sh          $zero, 0x18($v0)
    ctx->pc = 0x254a48u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 24), (uint16_t)GPR_U32(ctx, 0));
    // 0x254a4c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x254A4Cu;
    SET_GPR_U32(ctx, 31, 0x254A54u);
    ctx->pc = 0x254A50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254A4Cu;
    // 0x254a50: 0xac400020  sw          $zero, 0x20($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x254A4Cu, 0x254A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254A54u;
label_254a54:
    // 0x254a54: 0x14400022  bnez        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x254A54u;
    {
        const bool branch_taken_0x254a54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x254A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254A54u;
        // 0x254a58: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x254a54) {
            ctx->pc = 0x254AE0u;
            goto label_254ae0;
        }
    }
    ctx->pc = 0x254A5Cu;
    // 0x254a5c: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x254a5cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x254a60: 0x3c120015  lui         $s2, 0x15
    ctx->pc = 0x254a60u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)21 << 16));
    // 0x254a64: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x254a64u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x254a68: 0x3c130015  lui         $s3, 0x15
    ctx->pc = 0x254a68u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)21 << 16));
    // 0x254a6c: 0x0  nop
    ctx->pc = 0x254a6cu;
    // NOP
label_254a70:
    // 0x254a70: 0x8f86e6dc  lw          $a2, -0x1924($gp)
    ctx->pc = 0x254a70u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960860)));
    // 0x254a74: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x254a74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x254a78: 0x26454050  addiu       $a1, $s2, 0x4050
    ctx->pc = 0x254a78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 16464));
    // 0x254a7c: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x254a7cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x254a80: 0x24c60014  addiu       $a2, $a2, 0x14
    ctx->pc = 0x254a80u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 20));
    // 0x254a84: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x254A84u;
    SET_GPR_U32(ctx, 31, 0x254A8Cu);
    ctx->pc = 0x254A88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254A84u;
    // 0x254a88: 0x27a80014  addiu       $t0, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x254A84u, 0x254A8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254A8Cu;
label_254a8c:
    // 0x254a8c: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x254A8Cu;
    {
        const bool branch_taken_0x254a8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x254A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254A8Cu;
        // 0x254a90: 0x93a20010  lbu         $v0, 0x10($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x254a8c) {
            ctx->pc = 0x254ADCu;
            goto label_254adc;
        }
    }
    ctx->pc = 0x254A94u;
    // 0x254a94: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x254A94u;
    {
        const bool branch_taken_0x254a94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x254A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254A94u;
        // 0x254a98: 0x8f82e6dc  lw          $v0, -0x1924($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960860)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x254a94) {
            ctx->pc = 0x254AD4u;
            goto label_254ad4;
        }
    }
    ctx->pc = 0x254A9Cu;
    // 0x254a9c: 0x26654080  addiu       $a1, $s3, 0x4080
    ctx->pc = 0x254a9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 16512));
    // 0x254aa0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x254aa0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x254aa4: 0xac50002c  sw          $s0, 0x2C($v0)
    ctx->pc = 0x254aa4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 44), GPR_U32(ctx, 16));
    // 0x254aa8: 0x24460024  addiu       $a2, $v0, 0x24
    ctx->pc = 0x254aa8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 36));
    // 0x254aac: 0xac400024  sw          $zero, 0x24($v0)
    ctx->pc = 0x254aacu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 36), GPR_U32(ctx, 0));
    // 0x254ab0: 0xa4400028  sh          $zero, 0x28($v0)
    ctx->pc = 0x254ab0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 40), (uint16_t)GPR_U32(ctx, 0));
    // 0x254ab4: 0xac400030  sw          $zero, 0x30($v0)
    ctx->pc = 0x254ab4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 48), GPR_U32(ctx, 0));
    // 0x254ab8: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x254ab8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x254abc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x254ABCu;
    SET_GPR_U32(ctx, 31, 0x254AC4u);
    ctx->pc = 0x254AC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254ABCu;
    // 0x254ac0: 0x8fa80014  lw          $t0, 0x14($sp) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x254ABCu, 0x254AC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254AC4u;
label_254ac4:
    // 0x254ac4: 0x8f83e6dc  lw          $v1, -0x1924($gp)
    ctx->pc = 0x254ac4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960860)));
    // 0x254ac8: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x254ac8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x254acc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x254ACCu;
    {
        const bool branch_taken_0x254acc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x254AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254ACCu;
        // 0x254ad0: 0xac620008  sw          $v0, 0x8($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x254acc) {
            ctx->pc = 0x254ADCu;
            goto label_254adc;
        }
    }
    ctx->pc = 0x254AD4u;
label_254ad4:
    // 0x254ad4: 0x1000ffe6  b           . + 4 + (-0x1A << 2)
    ctx->pc = 0x254AD4u;
    {
        const bool branch_taken_0x254ad4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x254AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254AD4u;
        // 0x254ad8: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x254ad4) {
            ctx->pc = 0x254A70u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_254a70;
        }
    }
    ctx->pc = 0x254ADCu;
label_254adc:
    // 0x254adc: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x254adcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_254ae0:
    // 0x254ae0: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x254ae0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x254ae4: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x254ae4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x254ae8: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x254ae8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x254aec: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x254aecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x254af0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x254af0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x254af4: 0x3e00008  jr          $ra
    ctx->pc = 0x254AF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x254AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254AF4u;
        // 0x254af8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x254AF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x254AFCu;
    // 0x254afc: 0x0  nop
    ctx->pc = 0x254afcu;
    // NOP
}
