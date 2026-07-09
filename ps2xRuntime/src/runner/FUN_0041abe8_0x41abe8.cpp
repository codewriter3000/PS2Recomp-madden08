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

// Function: FUN_0041abe8
// Address: 0x41abe8 - 0x41ad00
void FUN_0041abe8_0x41abe8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0041abe8_0x41abe8");
#endif

    switch (ctx->pc) {
        case 0x41ac20u: goto label_41ac20;
        case 0x41ac28u: goto label_41ac28;
        case 0x41ac30u: goto label_41ac30;
        case 0x41ac38u: goto label_41ac38;
        case 0x41ac54u: goto label_41ac54;
        case 0x41ac5cu: goto label_41ac5c;
        case 0x41ac6cu: goto label_41ac6c;
        case 0x41ac74u: goto label_41ac74;
        case 0x41ac7cu: goto label_41ac7c;
        case 0x41ac90u: goto label_41ac90;
        case 0x41acb8u: goto label_41acb8;
        case 0x41acc4u: goto label_41acc4;
        case 0x41ace4u: goto label_41ace4;
        case 0x41acecu: goto label_41acec;
        default: break;
    }

    ctx->pc = 0x41abe8u;

    // 0x41abe8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x41abe8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x41abec: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x41abecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x41abf0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x41abf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x41abf4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x41abf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x41abf8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x41abf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x41abfc: 0x24713830  addiu       $s1, $v1, 0x3830
    ctx->pc = 0x41abfcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 14384));
    // 0x41ac00: 0x9222000d  lbu         $v0, 0xD($s1)
    ctx->pc = 0x41ac00u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x94383Du));
    // 0x41ac04: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x41AC04u;
    {
        const bool branch_taken_0x41ac04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x41AC08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41AC04u;
        // 0x41ac08: 0x60802d  daddu       $s0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41ac04) {
            ctx->pc = 0x41AC18u;
            goto label_41ac18;
        }
    }
    ctx->pc = 0x41AC0Cu;
    // 0x41ac0c: 0xc6003830  lwc1        $f0, 0x3830($s0)
    ctx->pc = 0x41ac0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 14384)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x41ac10: 0x460c0000  add.s       $f0, $f0, $f12
    ctx->pc = 0x41ac10u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[12]);
    // 0x41ac14: 0xe6003830  swc1        $f0, 0x3830($s0)
    ctx->pc = 0x41ac14u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 14384), bits); }
label_41ac18:
    // 0x41ac18: 0xc106836  jal         func_41A0D8
    ctx->pc = 0x41AC18u;
    SET_GPR_U32(ctx, 31, 0x41AC20u);
    ctx->pc = 0x41A0D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x41A0D8u, 0x41AC18u, 0x41AC20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41AC20u;
label_41ac20:
    // 0x41ac20: 0xc106812  jal         func_41A048
    ctx->pc = 0x41AC20u;
    SET_GPR_U32(ctx, 31, 0x41AC28u);
    ctx->pc = 0x41A048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x41A048u, 0x41AC20u, 0x41AC28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41AC28u;
label_41ac28:
    // 0x41ac28: 0xc1068ea  jal         func_41A3A8
    ctx->pc = 0x41AC28u;
    SET_GPR_U32(ctx, 31, 0x41AC30u);
    ctx->pc = 0x41A3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x41A3A8u, 0x41AC28u, 0x41AC30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41AC30u;
label_41ac30:
    // 0x41ac30: 0xc10f69e  jal         func_43DA78
    ctx->pc = 0x41AC30u;
    SET_GPR_U32(ctx, 31, 0x41AC38u);
    ctx->pc = 0x43DA78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DA78u, 0x41AC30u, 0x41AC38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41AC38u;
label_41ac38:
    // 0x41ac38: 0x54400010  bnel        $v0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x41AC38u;
    {
        const bool branch_taken_0x41ac38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x41ac38) {
            ctx->pc = 0x41AC3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x41AC38u;
            // 0x41ac3c: 0x26103830  addiu       $s0, $s0, 0x3830 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 14384));
            ctx->in_delay_slot = false;
            ctx->pc = 0x41AC7Cu;
            goto label_41ac7c;
        }
    }
    ctx->pc = 0x41AC40u;
    // 0x41ac40: 0x9222000d  lbu         $v0, 0xD($s1)
    ctx->pc = 0x41ac40u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 13)));
    // 0x41ac44: 0x5040000d  beql        $v0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x41AC44u;
    {
        const bool branch_taken_0x41ac44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x41ac44) {
            ctx->pc = 0x41AC48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x41AC44u;
            // 0x41ac48: 0x26103830  addiu       $s0, $s0, 0x3830 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 14384));
            ctx->in_delay_slot = false;
            ctx->pc = 0x41AC7Cu;
            goto label_41ac7c;
        }
    }
    ctx->pc = 0x41AC4Cu;
    // 0x41ac4c: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x41AC4Cu;
    SET_GPR_U32(ctx, 31, 0x41AC54u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x41AC4Cu, 0x41AC54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41AC54u;
label_41ac54:
    // 0x41ac54: 0xc147460  jal         func_51D180
    ctx->pc = 0x41AC54u;
    SET_GPR_U32(ctx, 31, 0x41AC5Cu);
    ctx->pc = 0x41AC58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41AC54u;
    // 0x41ac58: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D180u, 0x41AC54u, 0x41AC5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41AC5Cu;
label_41ac5c:
    // 0x41ac5c: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x41AC5Cu;
    {
        const bool branch_taken_0x41ac5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x41AC60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41AC5Cu;
        // 0x41ac60: 0x26103830  addiu       $s0, $s0, 0x3830 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 14384));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41ac5c) {
            ctx->pc = 0x41AC7Cu;
            goto label_41ac7c;
        }
    }
    ctx->pc = 0x41AC64u;
    // 0x41ac64: 0xc105ae4  jal         func_416B90
    ctx->pc = 0x41AC64u;
    SET_GPR_U32(ctx, 31, 0x41AC6Cu);
    ctx->pc = 0x416B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416B90u, 0x41AC64u, 0x41AC6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41AC6Cu;
label_41ac6c:
    // 0x41ac6c: 0xc10f4ce  jal         func_43D338
    ctx->pc = 0x41AC6Cu;
    SET_GPR_U32(ctx, 31, 0x41AC74u);
    ctx->pc = 0x43D338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D338u, 0x41AC6Cu, 0x41AC74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41AC74u;
label_41ac74:
    // 0x41ac74: 0xc1061f8  jal         func_4187E0
    ctx->pc = 0x41AC74u;
    SET_GPR_U32(ctx, 31, 0x41AC7Cu);
    ctx->pc = 0x4187E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4187E0u, 0x41AC74u, 0x41AC7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41AC7Cu;
label_41ac7c:
    // 0x41ac7c: 0x9202000c  lbu         $v0, 0xC($s0)
    ctx->pc = 0x41ac7cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x41ac80: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x41AC80u;
    {
        const bool branch_taken_0x41ac80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x41ac80) {
            ctx->pc = 0x41ACE4u;
            goto label_41ace4;
        }
    }
    ctx->pc = 0x41AC88u;
    // 0x41ac88: 0xc164b6c  jal         func_592DB0
    ctx->pc = 0x41AC88u;
    SET_GPR_U32(ctx, 31, 0x41AC90u);
    ctx->pc = 0x41AC8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41AC88u;
    // 0x41ac8c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x592DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x592DB0u, 0x41AC88u, 0x41AC90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41AC90u;
label_41ac90:
    // 0x41ac90: 0xc441001c  lwc1        $f1, 0x1C($v0)
    ctx->pc = 0x41ac90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x41ac94: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x41ac94u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x41ac98: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x41ac98u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x41ac9c: 0x0  nop
    ctx->pc = 0x41ac9cu;
    // NOP
    // 0x41aca0: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x41aca0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x41aca4: 0x0  nop
    ctx->pc = 0x41aca4u;
    // NOP
    // 0x41aca8: 0x4500000e  bc1f        . + 4 + (0xE << 2)
    ctx->pc = 0x41ACA8u;
    {
        const bool branch_taken_0x41aca8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x41aca8) {
            ctx->pc = 0x41ACE4u;
            goto label_41ace4;
        }
    }
    ctx->pc = 0x41ACB0u;
    // 0x41acb0: 0xc105c90  jal         func_417240
    ctx->pc = 0x41ACB0u;
    SET_GPR_U32(ctx, 31, 0x41ACB8u);
    ctx->pc = 0x41ACB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41ACB0u;
    // 0x41acb4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417240u, 0x41ACB0u, 0x41ACB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41ACB8u;
label_41acb8:
    // 0x41acb8: 0x96050008  lhu         $a1, 0x8($s0)
    ctx->pc = 0x41acb8u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x41acbc: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x41ACBCu;
    SET_GPR_U32(ctx, 31, 0x41ACC4u);
    ctx->pc = 0x41ACC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41ACBCu;
    // 0x41acc0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x41ACBCu, 0x41ACC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41ACC4u;
label_41acc4:
    // 0x41acc4: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x41acc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x41acc8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x41acc8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x41accc: 0x24a5e358  addiu       $a1, $a1, -0x1CA8
    ctx->pc = 0x41acccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959960));
    // 0x41acd0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x41acd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41acd4: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x41acd4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x41acd8: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x41acd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x41acdc: 0xc164bce  jal         func_592F38
    ctx->pc = 0x41ACDCu;
    SET_GPR_U32(ctx, 31, 0x41ACE4u);
    ctx->pc = 0x41ACE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41ACDCu;
    // 0x41ace0: 0x94650000  lhu         $a1, 0x0($v1) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x592F38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x592F38u, 0x41ACDCu, 0x41ACE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41ACE4u;
label_41ace4:
    // 0x41ace4: 0xc123caa  jal         func_48F2A8
    ctx->pc = 0x41ACE4u;
    SET_GPR_U32(ctx, 31, 0x41ACECu);
    ctx->pc = 0x48F2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F2A8u, 0x41ACE4u, 0x41ACECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41ACECu;
label_41acec:
    // 0x41acec: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x41acecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x41acf0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x41acf0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x41acf4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x41acf4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x41acf8: 0x3e00008  jr          $ra
    ctx->pc = 0x41ACF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41ACFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41ACF8u;
        // 0x41acfc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41ACF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41AD00u;
}
