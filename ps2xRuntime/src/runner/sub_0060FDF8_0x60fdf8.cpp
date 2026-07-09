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

// Function: sub_0060FDF8
// Address: 0x60fdf8 - 0x60fea8
void sub_0060FDF8_0x60fdf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0060FDF8_0x60fdf8");
#endif

    switch (ctx->pc) {
        case 0x60fe0cu: goto label_60fe0c;
        case 0x60fe20u: goto label_60fe20;
        case 0x60fe38u: goto label_60fe38;
        case 0x60fe64u: goto label_60fe64;
        default: break;
    }

    ctx->pc = 0x60fdf8u;

    // 0x60fdf8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x60fdf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x60fdfc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x60fdfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x60fe00: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x60fe00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x60fe04: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x60FE04u;
    SET_GPR_U32(ctx, 31, 0x60FE0Cu);
    ctx->pc = 0x60FE08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60FE04u;
    // 0x60fe08: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x60FE04u, 0x60FE0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60FE0Cu;
label_60fe0c:
    // 0x60fe0c: 0x50400022  beql        $v0, $zero, . + 4 + (0x22 << 2)
    ctx->pc = 0x60FE0Cu;
    {
        const bool branch_taken_0x60fe0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x60fe0c) {
            ctx->pc = 0x60FE10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x60FE0Cu;
            // 0x60fe10: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x60FE98u;
            goto label_60fe98;
        }
    }
    ctx->pc = 0x60FE14u;
    // 0x60fe14: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x60fe14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60fe18: 0xc1475a8  jal         func_51D6A0
    ctx->pc = 0x60FE18u;
    SET_GPR_U32(ctx, 31, 0x60FE20u);
    ctx->pc = 0x60FE1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60FE18u;
    // 0x60fe1c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D6A0u, 0x60FE18u, 0x60FE20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60FE20u;
label_60fe20:
    // 0x60fe20: 0x5040001d  beql        $v0, $zero, . + 4 + (0x1D << 2)
    ctx->pc = 0x60FE20u;
    {
        const bool branch_taken_0x60fe20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x60fe20) {
            ctx->pc = 0x60FE24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x60FE20u;
            // 0x60fe24: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x60FE98u;
            goto label_60fe98;
        }
    }
    ctx->pc = 0x60FE28u;
    // 0x60fe28: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x60fe28u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x60fe2c: 0x8c846fa0  lw          $a0, 0x6FA0($a0)
    ctx->pc = 0x60fe2cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x906FA0u));
    // 0x60fe30: 0xc16cd82  jal         func_5B3608
    ctx->pc = 0x60FE30u;
    SET_GPR_U32(ctx, 31, 0x60FE38u);
    ctx->pc = 0x60FE34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60FE30u;
    // 0x60fe34: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B3608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B3608u, 0x60FE30u, 0x60FE38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60FE38u;
label_60fe38:
    // 0x60fe38: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x60FE38u;
    {
        const bool branch_taken_0x60fe38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x60fe38) {
            ctx->pc = 0x60FE5Cu;
            goto label_60fe5c;
        }
    }
    ctx->pc = 0x60FE40u;
    // 0x60fe40: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x60fe40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x60fe44: 0x3c013e19  lui         $at, 0x3E19
    ctx->pc = 0x60fe44u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15897 << 16));
    // 0x60fe48: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x60fe48u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x60fe4c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x60fe4cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x60fe50: 0x0  nop
    ctx->pc = 0x60fe50u;
    // NOP
    // 0x60fe54: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x60fe54u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x60fe58: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x60fe58u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
label_60fe5c:
    // 0x60fe5c: 0xc16cdfe  jal         func_5B37F8
    ctx->pc = 0x60FE5Cu;
    SET_GPR_U32(ctx, 31, 0x60FE64u);
    ctx->pc = 0x60FE60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60FE5Cu;
    // 0x60fe60: 0x8f849830  lw          $a0, -0x67D0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940720)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B37F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B37F8u, 0x60FE5Cu, 0x60FE64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60FE64u;
label_60fe64:
    // 0x60fe64: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x60fe64u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x60fe68: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x60fe68u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x60fe6c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x60fe6cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x60fe70: 0xc6020000  lwc1        $f2, 0x0($s0)
    ctx->pc = 0x60fe70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x60fe74: 0x46010029  min.s       $f0, $f0, $f1
    ctx->pc = 0x60fe74u;
    ctx->f[0] = std::min(ctx->f[0], ctx->f[1]);
    // 0x60fe78: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x60fe78u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x60fe7c: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x60fe7cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x60fe80: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x60fe80u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x60fe84: 0x0  nop
    ctx->pc = 0x60fe84u;
    // NOP
    // 0x60fe88: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x60fe88u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x60fe8c: 0x46001080  add.s       $f2, $f2, $f0
    ctx->pc = 0x60fe8cu;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x60fe90: 0xe6020000  swc1        $f2, 0x0($s0)
    ctx->pc = 0x60fe90u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x60fe94: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x60fe94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_60fe98:
    // 0x60fe98: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x60fe98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x60fe9c: 0x3e00008  jr          $ra
    ctx->pc = 0x60FE9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x60FEA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60FE9Cu;
        // 0x60fea0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x60FE9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x60FEA4u;
    // 0x60fea4: 0x0  nop
    ctx->pc = 0x60fea4u;
    // NOP
}
