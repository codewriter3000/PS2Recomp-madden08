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

// Function: FUN_004e3a90
// Address: 0x4e3a90 - 0x4e3b78
void FUN_004e3a90_0x4e3a90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004e3a90_0x4e3a90");
#endif

    switch (ctx->pc) {
        case 0x4e3ab8u: goto label_4e3ab8;
        case 0x4e3ad0u: goto label_4e3ad0;
        case 0x4e3afcu: goto label_4e3afc;
        case 0x4e3b08u: goto label_4e3b08;
        case 0x4e3b14u: goto label_4e3b14;
        case 0x4e3b30u: goto label_4e3b30;
        case 0x4e3b54u: goto label_4e3b54;
        default: break;
    }

    ctx->pc = 0x4e3a90u;

    // 0x4e3a90: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x4e3a90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x4e3a94: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x4e3a94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x4e3a98: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x4e3a98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x4e3a9c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4e3a9cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e3aa0: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x4e3aa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x4e3aa4: 0x30b200ff  andi        $s2, $a1, 0xFF
    ctx->pc = 0x4e3aa4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x4e3aa8: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x4e3aa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x4e3aac: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4e3aacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4e3ab0: 0xc138d2a  jal         func_4E34A8
    ctx->pc = 0x4E3AB0u;
    SET_GPR_U32(ctx, 31, 0x4E3AB8u);
    ctx->pc = 0x4E3AB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E3AB0u;
    // 0x4e3ab4: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E34A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E34A8u, 0x4E3AB0u, 0x4E3AB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E3AB8u;
label_4e3ab8:
    // 0x4e3ab8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4e3ab8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e3abc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4e3abcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4e3ac0: 0x16020026  bne         $s0, $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x4E3AC0u;
    {
        const bool branch_taken_0x4e3ac0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x4E3AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E3AC0u;
        // 0x4e3ac4: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e3ac0) {
            ctx->pc = 0x4E3B5Cu;
            goto label_4e3b5c;
        }
    }
    ctx->pc = 0x4E3AC8u;
    // 0x4e3ac8: 0xc147480  jal         func_51D200
    ctx->pc = 0x4E3AC8u;
    SET_GPR_U32(ctx, 31, 0x4E3AD0u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4E3AC8u, 0x4E3AD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E3AD0u;
label_4e3ad0:
    // 0x4e3ad0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x4e3ad0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e3ad4: 0x10a00021  beqz        $a1, . + 4 + (0x21 << 2)
    ctx->pc = 0x4E3AD4u;
    {
        const bool branch_taken_0x4e3ad4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E3AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E3AD4u;
        // 0x4e3ad8: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e3ad4) {
            ctx->pc = 0x4E3B5Cu;
            goto label_4e3b5c;
        }
    }
    ctx->pc = 0x4E3ADCu;
    // 0x4e3adc: 0x8ca2031c  lw          $v0, 0x31C($a1)
    ctx->pc = 0x4e3adcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 796)));
    // 0x4e3ae0: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x4e3ae0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4e3ae4: 0x1470001d  bne         $v1, $s0, . + 4 + (0x1D << 2)
    ctx->pc = 0x4E3AE4u;
    {
        const bool branch_taken_0x4e3ae4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 16));
        ctx->pc = 0x4E3AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E3AE4u;
        // 0x4e3ae8: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e3ae4) {
            ctx->pc = 0x4E3B5Cu;
            goto label_4e3b5c;
        }
    }
    ctx->pc = 0x4E3AECu;
    // 0x4e3aec: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4e3aecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e3af0: 0x24a501b0  addiu       $a1, $a1, 0x1B0
    ctx->pc = 0x4e3af0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 432));
    // 0x4e3af4: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4E3AF4u;
    SET_GPR_U32(ctx, 31, 0x4E3AFCu);
    ctx->pc = 0x4E3AF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E3AF4u;
    // 0x4e3af8: 0x262601b0  addiu       $a2, $s1, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4E3AF4u, 0x4E3AFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E3AFCu;
label_4e3afc:
    // 0x4e3afc: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x4e3afcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4e3b00: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4E3B00u;
    SET_GPR_U32(ctx, 31, 0x4E3B08u);
    ctx->pc = 0x4E3B04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E3B00u;
    // 0x4e3b04: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4E3B00u, 0x4E3B08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E3B08u;
label_4e3b08:
    // 0x4e3b08: 0x8e2501c8  lw          $a1, 0x1C8($s1)
    ctx->pc = 0x4e3b08u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    // 0x4e3b0c: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4E3B0Cu;
    SET_GPR_U32(ctx, 31, 0x4E3B14u);
    ctx->pc = 0x4E3B10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E3B0Cu;
    // 0x4e3b10: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4E3B0Cu, 0x4E3B14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E3B14u;
label_4e3b14:
    // 0x4e3b14: 0x3c03002e  lui         $v1, 0x2E
    ctx->pc = 0x4e3b14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)46 << 16));
    // 0x4e3b18: 0x3463eeee  ori         $v1, $v1, 0xEEEE
    ctx->pc = 0x4e3b18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)61166);
    // 0x4e3b1c: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4e3b1cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4e3b20: 0x1460000e  bnez        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x4E3B20u;
    {
        const bool branch_taken_0x4e3b20 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4E3B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E3B20u;
        // 0x4e3b24: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e3b20) {
            ctx->pc = 0x4E3B5Cu;
            goto label_4e3b5c;
        }
    }
    ctx->pc = 0x4E3B28u;
    // 0x4e3b28: 0xc1fcd82  jal         func_7F3608
    ctx->pc = 0x4E3B28u;
    SET_GPR_U32(ctx, 31, 0x4E3B30u);
    ctx->pc = 0x4E3B2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E3B28u;
    // 0x4e3b2c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3608u, 0x4E3B28u, 0x4E3B30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E3B30u;
label_4e3b30:
    // 0x4e3b30: 0x3c014180  lui         $at, 0x4180
    ctx->pc = 0x4e3b30u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16768 << 16));
    // 0x4e3b34: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4e3b34u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4e3b38: 0x0  nop
    ctx->pc = 0x4e3b38u;
    // NOP
    // 0x4e3b3c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4e3b3cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e3b40: 0x0  nop
    ctx->pc = 0x4e3b40u;
    // NOP
    // 0x4e3b44: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x4E3B44u;
    {
        const bool branch_taken_0x4e3b44 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4E3B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E3B44u;
        // 0x4e3b48: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e3b44) {
            ctx->pc = 0x4E3B58u;
            goto label_4e3b58;
        }
    }
    ctx->pc = 0x4E3B4Cu;
    // 0x4e3b4c: 0xc138ede  jal         func_4E3B78
    ctx->pc = 0x4E3B4Cu;
    SET_GPR_U32(ctx, 31, 0x4E3B54u);
    ctx->pc = 0x4E3B50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E3B4Cu;
    // 0x4e3b50: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E3B78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E3B78u, 0x4E3B4Cu, 0x4E3B54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E3B54u;
label_4e3b54:
    // 0x4e3b54: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x4e3b54u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4e3b58:
    // 0x4e3b58: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x4e3b58u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_4e3b5c:
    // 0x4e3b5c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x4e3b5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4e3b60: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x4e3b60u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4e3b64: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x4e3b64u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4e3b68: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x4e3b68u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4e3b6c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4e3b6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4e3b70: 0x3e00008  jr          $ra
    ctx->pc = 0x4E3B70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4E3B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E3B70u;
        // 0x4e3b74: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4E3B70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4E3B78u;
}
