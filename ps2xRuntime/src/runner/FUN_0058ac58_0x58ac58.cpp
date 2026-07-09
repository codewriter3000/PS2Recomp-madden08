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

// Function: FUN_0058ac58
// Address: 0x58ac58 - 0x58ad00
void FUN_0058ac58_0x58ac58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0058ac58_0x58ac58");
#endif

    switch (ctx->pc) {
        case 0x58ac80u: goto label_58ac80;
        case 0x58ac8cu: goto label_58ac8c;
        case 0x58ac94u: goto label_58ac94;
        case 0x58acacu: goto label_58acac;
        case 0x58acd8u: goto label_58acd8;
        case 0x58acecu: goto label_58acec;
        default: break;
    }

    ctx->pc = 0x58ac58u;

    // 0x58ac58: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x58ac58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x58ac5c: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x58ac5cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x58ac60: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x58ac60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x58ac64: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x58ac64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58ac68: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x58ac68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x58ac6c: 0x37a50004  ori         $a1, $sp, 0x4
    ctx->pc = 0x58ac6cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x58ac70: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x58ac70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x58ac74: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x58ac74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x58ac78: 0xc125392  jal         func_494E48
    ctx->pc = 0x58AC78u;
    SET_GPR_U32(ctx, 31, 0x58AC80u);
    ctx->pc = 0x58AC7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58AC78u;
    // 0x58ac7c: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x494E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x494E48u, 0x58AC78u, 0x58AC80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58AC80u;
label_58ac80:
    // 0x58ac80: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x58ac80u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x58ac84: 0xc1c2758  jal         func_709D60
    ctx->pc = 0x58AC84u;
    SET_GPR_U32(ctx, 31, 0x58AC8Cu);
    ctx->pc = 0x58AC88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58AC84u;
    // 0x58ac88: 0x24848548  addiu       $a0, $a0, -0x7AB8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935880));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709D60u, 0x58AC84u, 0x58AC8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58AC8Cu;
label_58ac8c:
    // 0x58ac8c: 0xc184bb2  jal         func_612EC8
    ctx->pc = 0x58AC8Cu;
    SET_GPR_U32(ctx, 31, 0x58AC94u);
    ctx->pc = 0x58AC90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58AC8Cu;
    // 0x58ac90: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x612EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612EC8u, 0x58AC8Cu, 0x58AC94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58AC94u;
label_58ac94:
    // 0x58ac94: 0x8c430038  lw          $v1, 0x38($v0)
    ctx->pc = 0x58ac94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 56)));
    // 0x58ac98: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x58ac98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x58ac9c: 0x1462000c  bne         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x58AC9Cu;
    {
        const bool branch_taken_0x58ac9c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x58ACA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58AC9Cu;
        // 0x58aca0: 0x8fa50004  lw          $a1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58ac9c) {
            ctx->pc = 0x58ACD0u;
            goto label_58acd0;
        }
    }
    ctx->pc = 0x58ACA4u;
    // 0x58aca4: 0xc184bb2  jal         func_612EC8
    ctx->pc = 0x58ACA4u;
    SET_GPR_U32(ctx, 31, 0x58ACACu);
    ctx->pc = 0x612EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612EC8u, 0x58ACA4u, 0x58ACACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58ACACu;
label_58acac:
    // 0x58acac: 0xc4410020  lwc1        $f1, 0x20($v0)
    ctx->pc = 0x58acacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x58acb0: 0x3c013ecc  lui         $at, 0x3ECC
    ctx->pc = 0x58acb0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16076 << 16));
    // 0x58acb4: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x58acb4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x58acb8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x58acb8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x58acbc: 0x0  nop
    ctx->pc = 0x58acbcu;
    // NOP
    // 0x58acc0: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x58acc0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x58acc4: 0x0  nop
    ctx->pc = 0x58acc4u;
    // NOP
    // 0x58acc8: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x58ACC8u;
    {
        const bool branch_taken_0x58acc8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x58ACCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58ACC8u;
        // 0x58accc: 0x8fa50004  lw          $a1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58acc8) {
            ctx->pc = 0x58ACE0u;
            goto label_58ace0;
        }
    }
    ctx->pc = 0x58ACD0u;
label_58acd0:
    // 0x58acd0: 0xc1ddcbc  jal         func_7772F0
    ctx->pc = 0x58ACD0u;
    SET_GPR_U32(ctx, 31, 0x58ACD8u);
    ctx->pc = 0x58ACD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58ACD0u;
    // 0x58acd4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7772F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7772F0u, 0x58ACD0u, 0x58ACD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58ACD8u;
label_58acd8:
    // 0x58acd8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x58ACD8u;
    {
        const bool branch_taken_0x58acd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x58ACDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58ACD8u;
        // 0x58acdc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58acd8) {
            ctx->pc = 0x58ACF0u;
            goto label_58acf0;
        }
    }
    ctx->pc = 0x58ACE0u;
label_58ace0:
    // 0x58ace0: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x58ace0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x58ace4: 0xc1ddcbc  jal         func_7772F0
    ctx->pc = 0x58ACE4u;
    SET_GPR_U32(ctx, 31, 0x58ACECu);
    ctx->pc = 0x58ACE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58ACE4u;
    // 0x58ace8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7772F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7772F0u, 0x58ACE4u, 0x58ACECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58ACECu;
label_58acec:
    // 0x58acec: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x58acecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_58acf0:
    // 0x58acf0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x58acf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x58acf4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x58acf4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x58acf8: 0x3e00008  jr          $ra
    ctx->pc = 0x58ACF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x58ACFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58ACF8u;
        // 0x58acfc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58ACF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x58AD00u;
}
