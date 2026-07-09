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

// Function: sub_00809E50
// Address: 0x809e50 - 0x809f48
void sub_00809E50_0x809e50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00809E50_0x809e50");
#endif

    switch (ctx->pc) {
        case 0x809e98u: goto label_809e98;
        case 0x809eecu: goto label_809eec;
        case 0x809f20u: goto label_809f20;
        case 0x809f2cu: goto label_809f2c;
        default: break;
    }

    ctx->pc = 0x809e50u;

    // 0x809e50: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x809e50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x809e54: 0x8f822060  lw          $v0, 0x2060($gp)
    ctx->pc = 0x809e54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8288)));
    // 0x809e58: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x809e58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x809e5c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x809e5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x809e60: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x809e60u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x809e64: 0x14500005  bne         $v0, $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x809E64u;
    {
        const bool branch_taken_0x809e64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x809E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x809E64u;
        // 0x809e68: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x809e64) {
            ctx->pc = 0x809E7Cu;
            goto label_809e7c;
        }
    }
    ctx->pc = 0x809E6Cu;
    // 0x809e6c: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x809e6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x809e70: 0x3c110096  lui         $s1, 0x96
    ctx->pc = 0x809e70u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)150 << 16));
    // 0x809e74: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x809E74u;
    {
        const bool branch_taken_0x809e74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x809E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x809E74u;
        // 0x809e78: 0xaf822060  sw          $v0, 0x2060($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 8288), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x809e74) {
            ctx->pc = 0x809EB8u;
            goto label_809eb8;
        }
    }
    ctx->pc = 0x809E7Cu;
label_809e7c:
    // 0x809e7c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x809e7cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x809e80: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x809e80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x809e84: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x809e84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x809e88: 0x1050000a  beq         $v0, $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x809E88u;
    {
        const bool branch_taken_0x809e88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x809E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x809E88u;
        // 0x809e8c: 0x3c110096  lui         $s1, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x809e88) {
            ctx->pc = 0x809EB4u;
            goto label_809eb4;
        }
    }
    ctx->pc = 0x809E90u;
    // 0x809e90: 0x8c630004  lw          $v1, 0x4($v1)
    ctx->pc = 0x809e90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x809e94: 0x0  nop
    ctx->pc = 0x809e94u;
    // NOP
label_809e98:
    // 0x809e98: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x809e98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x809e9c: 0x0  nop
    ctx->pc = 0x809e9cu;
    // NOP
    // 0x809ea0: 0x0  nop
    ctx->pc = 0x809ea0u;
    // NOP
    // 0x809ea4: 0x0  nop
    ctx->pc = 0x809ea4u;
    // NOP
    // 0x809ea8: 0x0  nop
    ctx->pc = 0x809ea8u;
    // NOP
    // 0x809eac: 0x5450fffa  bnel        $v0, $s0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x809EACu;
    {
        const bool branch_taken_0x809eac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x809eac) {
            ctx->pc = 0x809EB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x809EACu;
            // 0x809eb0: 0x8c630004  lw          $v1, 0x4($v1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x809E98u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_809e98;
        }
    }
    ctx->pc = 0x809EB4u;
label_809eb4:
    // 0x809eb4: 0xac640004  sw          $a0, 0x4($v1)
    ctx->pc = 0x809eb4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 4));
label_809eb8:
    // 0x809eb8: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x809eb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x809ebc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x809ebcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x809ec0: 0x1462000c  bne         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x809EC0u;
    {
        const bool branch_taken_0x809ec0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x809EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x809EC0u;
        // 0x809ec4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x809ec0) {
            ctx->pc = 0x809EF4u;
            goto label_809ef4;
        }
    }
    ctx->pc = 0x809EC8u;
    // 0x809ec8: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x809ec8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x809ecc: 0x90620031  lbu         $v0, 0x31($v1)
    ctx->pc = 0x809eccu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 49)));
    // 0x809ed0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x809ed0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x809ed4: 0xa0620031  sb          $v0, 0x31($v1)
    ctx->pc = 0x809ed4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 49), (uint8_t)GPR_U32(ctx, 2));
    // 0x809ed8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x809ed8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x809edc: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x809EDCu;
    {
        const bool branch_taken_0x809edc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x809EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x809EDCu;
        // 0x809ee0: 0x2624d680  addiu       $a0, $s1, -0x2980 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4294956672));
        ctx->in_delay_slot = false;
        if (branch_taken_0x809edc) {
            ctx->pc = 0x809F24u;
            goto label_809f24;
        }
    }
    ctx->pc = 0x809EE4u;
    // 0x809ee4: 0xc2011d4  jal         func_804750
    ctx->pc = 0x809EE4u;
    SET_GPR_U32(ctx, 31, 0x809EECu);
    ctx->pc = 0x809EE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x809EE4u;
    // 0x809ee8: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x804750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x804750u, 0x809EE4u, 0x809EECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x809EECu;
label_809eec:
    // 0x809eec: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x809EECu;
    {
        const bool branch_taken_0x809eec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x809EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x809EECu;
        // 0x809ef0: 0x2624d680  addiu       $a0, $s1, -0x2980 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4294956672));
        ctx->in_delay_slot = false;
        if (branch_taken_0x809eec) {
            ctx->pc = 0x809F24u;
            goto label_809f24;
        }
    }
    ctx->pc = 0x809EF4u;
label_809ef4:
    // 0x809ef4: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x809EF4u;
    {
        const bool branch_taken_0x809ef4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x809EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x809EF4u;
        // 0x809ef8: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x809ef4) {
            ctx->pc = 0x809F10u;
            goto label_809f10;
        }
    }
    ctx->pc = 0x809EFCu;
    // 0x809efc: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x809efcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x809f00: 0x90620031  lbu         $v0, 0x31($v1)
    ctx->pc = 0x809f00u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 49)));
    // 0x809f04: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x809f04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x809f08: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x809F08u;
    {
        const bool branch_taken_0x809f08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x809F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x809F08u;
        // 0x809f0c: 0xa0620031  sb          $v0, 0x31($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 49), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x809f08) {
            ctx->pc = 0x809F20u;
            goto label_809f20;
        }
    }
    ctx->pc = 0x809F10u;
label_809f10:
    // 0x809f10: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x809F10u;
    {
        const bool branch_taken_0x809f10 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x809F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x809F10u;
        // 0x809f14: 0x2624d680  addiu       $a0, $s1, -0x2980 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4294956672));
        ctx->in_delay_slot = false;
        if (branch_taken_0x809f10) {
            ctx->pc = 0x809F24u;
            goto label_809f24;
        }
    }
    ctx->pc = 0x809F18u;
    // 0x809f18: 0xc202096  jal         func_808258
    ctx->pc = 0x809F18u;
    SET_GPR_U32(ctx, 31, 0x809F20u);
    ctx->pc = 0x809F1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x809F18u;
    // 0x809f1c: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x808258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x808258u, 0x809F18u, 0x809F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x809F20u;
label_809f20:
    // 0x809f20: 0x2624d680  addiu       $a0, $s1, -0x2980
    ctx->pc = 0x809f20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4294956672));
label_809f24:
    // 0x809f24: 0xc2012ee  jal         func_804BB8
    ctx->pc = 0x809F24u;
    SET_GPR_U32(ctx, 31, 0x809F2Cu);
    ctx->pc = 0x809F28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x809F24u;
    // 0x809f28: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x804BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x804BB8u, 0x809F24u, 0x809F2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x809F2Cu;
label_809f2c:
    // 0x809f2c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x809f2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x809f30: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x809f30u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x809f34: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x809f34u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x809f38: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x809f38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x809f3c: 0x3e00008  jr          $ra
    ctx->pc = 0x809F3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x809F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x809F3Cu;
        // 0x809f40: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x809F3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x809F44u;
    // 0x809f44: 0x0  nop
    ctx->pc = 0x809f44u;
    // NOP
}
