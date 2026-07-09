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

// Function: sub_00476A18
// Address: 0x476a18 - 0x476b28
void sub_00476A18_0x476a18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00476A18_0x476a18");
#endif

    switch (ctx->pc) {
        case 0x476a5cu: goto label_476a5c;
        case 0x476a88u: goto label_476a88;
        case 0x476a98u: goto label_476a98;
        case 0x476abcu: goto label_476abc;
        default: break;
    }

    ctx->pc = 0x476a18u;

    // 0x476a18: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x476a18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x476a1c: 0x2402007f  addiu       $v0, $zero, 0x7F
    ctx->pc = 0x476a1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x476a20: 0x3c05008a  lui         $a1, 0x8A
    ctx->pc = 0x476a20u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
    // 0x476a24: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x476a24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x476a28: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x476a28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x476a2c: 0x24a57730  addiu       $a1, $a1, 0x7730
    ctx->pc = 0x476a2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30512));
    // 0x476a30: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x476a30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x476a34: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x476a34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x476a38: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x476a38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x476a3c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x476a3cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x476a40: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x476a40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x476a44: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x476a44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x476a48: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x476a48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x476a4c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x476a4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x476a50: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x476a50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x476a54: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x476A54u;
    SET_GPR_U32(ctx, 31, 0x476A5Cu);
    ctx->pc = 0x476A58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x476A54u;
    // 0x476a58: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x476A54u, 0x476A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x476A5Cu;
label_476a5c:
    // 0x476a5c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x476a5cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x476a60: 0x14600028  bnez        $v1, . + 4 + (0x28 << 2)
    ctx->pc = 0x476A60u;
    {
        const bool branch_taken_0x476a60 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x476A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x476A60u;
        // 0x476a64: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x476a60) {
            ctx->pc = 0x476B04u;
            goto label_476b04;
        }
    }
    ctx->pc = 0x476A68u;
    // 0x476a68: 0x3c020085  lui         $v0, 0x85
    ctx->pc = 0x476a68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)133 << 16));
    // 0x476a6c: 0x60802d  daddu       $s0, $v1, $zero
    ctx->pc = 0x476a6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x476a70: 0x24513718  addiu       $s1, $v0, 0x3718
    ctx->pc = 0x476a70u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 14104));
    // 0x476a74: 0x3c15008a  lui         $s5, 0x8A
    ctx->pc = 0x476a74u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)138 << 16));
    // 0x476a78: 0x27b20004  addiu       $s2, $sp, 0x4
    ctx->pc = 0x476a78u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x476a7c: 0x3c14008a  lui         $s4, 0x8A
    ctx->pc = 0x476a7cu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)138 << 16));
    // 0x476a80: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x476a80u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x476a84: 0x8e270000  lw          $a3, 0x0($s1)
    ctx->pc = 0x476a84u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x853718u));
label_476a88:
    // 0x476a88: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x476a88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x476a8c: 0x26a57758  addiu       $a1, $s5, 0x7758
    ctx->pc = 0x476a8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 30552));
    // 0x476a90: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x476A90u;
    SET_GPR_U32(ctx, 31, 0x476A98u);
    ctx->pc = 0x476A94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x476A90u;
    // 0x476a94: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x476A90u, 0x476A98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x476A98u;
label_476a98:
    // 0x476a98: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x476a98u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x476a9c: 0x54600013  bnel        $v1, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x476A9Cu;
    {
        const bool branch_taken_0x476a9c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x476a9c) {
            ctx->pc = 0x476AA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x476A9Cu;
            // 0x476aa0: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x476AECu;
            goto label_476aec;
        }
    }
    ctx->pc = 0x476AA4u;
    // 0x476aa4: 0x8fa80004  lw          $t0, 0x4($sp)
    ctx->pc = 0x476aa4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x476aa8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x476aa8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x476aac: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x476aacu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x476ab0: 0x26857790  addiu       $a1, $s4, 0x7790
    ctx->pc = 0x476ab0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 30608));
    // 0x476ab4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x476AB4u;
    SET_GPR_U32(ctx, 31, 0x476ABCu);
    ctx->pc = 0x476AB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x476AB4u;
    // 0x476ab8: 0x27a60008  addiu       $a2, $sp, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x476AB4u, 0x476ABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x476ABCu;
label_476abc:
    // 0x476abc: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x476abcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x476ac0: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x476AC0u;
    {
        const bool branch_taken_0x476ac0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x476AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x476AC0u;
        // 0x476ac4: 0x8f828308  lw          $v0, -0x7CF8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935304)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x476ac0) {
            ctx->pc = 0x476AE0u;
            goto label_476ae0;
        }
    }
    ctx->pc = 0x476AC8u;
    // 0x476ac8: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x476ac8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x476acc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x476ACCu;
    {
        const bool branch_taken_0x476acc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x476AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x476ACCu;
        // 0x476ad0: 0x8f828308  lw          $v0, -0x7CF8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935304)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x476acc) {
            ctx->pc = 0x476AE0u;
            goto label_476ae0;
        }
    }
    ctx->pc = 0x476AD4u;
    // 0x476ad4: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x476ad4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x476ad8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x476AD8u;
    {
        const bool branch_taken_0x476ad8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x476ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x476AD8u;
        // 0x476adc: 0xa0530024  sb          $s3, 0x24($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 36), (uint8_t)GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x476ad8) {
            ctx->pc = 0x476AE8u;
            goto label_476ae8;
        }
    }
    ctx->pc = 0x476AE0u;
label_476ae0:
    // 0x476ae0: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x476ae0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x476ae4: 0xa0400024  sb          $zero, 0x24($v0)
    ctx->pc = 0x476ae4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 36), (uint8_t)GPR_U32(ctx, 0));
label_476ae8:
    // 0x476ae8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x476ae8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_476aec:
    // 0x476aec: 0x2e020007  sltiu       $v0, $s0, 0x7
    ctx->pc = 0x476aecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x476af0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x476AF0u;
    {
        const bool branch_taken_0x476af0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x476AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x476AF0u;
        // 0x476af4: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x476af0) {
            ctx->pc = 0x476B00u;
            goto label_476b00;
        }
    }
    ctx->pc = 0x476AF8u;
    // 0x476af8: 0x5060ffe3  beql        $v1, $zero, . + 4 + (-0x1D << 2)
    ctx->pc = 0x476AF8u;
    {
        const bool branch_taken_0x476af8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x476af8) {
            ctx->pc = 0x476AFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x476AF8u;
            // 0x476afc: 0x8e270000  lw          $a3, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x476A88u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_476a88;
        }
    }
    ctx->pc = 0x476B00u;
label_476b00:
    // 0x476b00: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x476b00u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_476b04:
    // 0x476b04: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x476b04u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x476b08: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x476b08u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x476b0c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x476b0cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x476b10: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x476b10u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x476b14: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x476b14u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x476b18: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x476b18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x476b1c: 0x3e00008  jr          $ra
    ctx->pc = 0x476B1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x476B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x476B1Cu;
        // 0x476b20: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x476B1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x476B24u;
    // 0x476b24: 0x0  nop
    ctx->pc = 0x476b24u;
    // NOP
}
