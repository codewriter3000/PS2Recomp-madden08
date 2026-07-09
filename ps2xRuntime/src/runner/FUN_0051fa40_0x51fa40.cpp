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

// Function: FUN_0051fa40
// Address: 0x51fa40 - 0x51fbf0
void FUN_0051fa40_0x51fa40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0051fa40_0x51fa40");
#endif

    switch (ctx->pc) {
        case 0x51fa64u: goto label_51fa64;
        case 0x51fa6cu: goto label_51fa6c;
        case 0x51fa94u: goto label_51fa94;
        case 0x51fac4u: goto label_51fac4;
        case 0x51fad4u: goto label_51fad4;
        case 0x51fb10u: goto label_51fb10;
        case 0x51fb20u: goto label_51fb20;
        case 0x51fb58u: goto label_51fb58;
        case 0x51fb84u: goto label_51fb84;
        case 0x51fb94u: goto label_51fb94;
        case 0x51fbbcu: goto label_51fbbc;
        case 0x51fbd4u: goto label_51fbd4;
        default: break;
    }

    ctx->pc = 0x51fa40u;

    // 0x51fa40: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x51fa40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x51fa44: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x51fa44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x51fa48: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x51fa48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51fa4c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x51fa4cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51fa50: 0xe7b40050  swc1        $f20, 0x50($sp)
    ctx->pc = 0x51fa50u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x51fa54: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x51fa54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x51fa58: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x51fa58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x51fa5c: 0xc147b18  jal         func_51EC60
    ctx->pc = 0x51FA5Cu;
    SET_GPR_U32(ctx, 31, 0x51FA64u);
    ctx->pc = 0x51FA60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51FA5Cu;
    // 0x51fa60: 0xe7b50058  swc1        $f21, 0x58($sp) (Delay Slot)
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x51EC60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51EC60u, 0x51FA5Cu, 0x51FA64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51FA64u;
label_51fa64:
    // 0x51fa64: 0xc1fcd76  jal         func_7F35D8
    ctx->pc = 0x51FA64u;
    SET_GPR_U32(ctx, 31, 0x51FA6Cu);
    ctx->pc = 0x51FA68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51FA64u;
    // 0x51fa68: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35D8u, 0x51FA64u, 0x51FA6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51FA6Cu;
label_51fa6c:
    // 0x51fa6c: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x51fa6cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x51fa70: 0x3c0141a0  lui         $at, 0x41A0
    ctx->pc = 0x51fa70u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16800 << 16));
    // 0x51fa74: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x51fa74u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x51fa78: 0x0  nop
    ctx->pc = 0x51fa78u;
    // NOP
    // 0x51fa7c: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x51fa7cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x51fa80: 0x0  nop
    ctx->pc = 0x51fa80u;
    // NOP
    // 0x51fa84: 0x45020027  bc1fl       . + 4 + (0x27 << 2)
    ctx->pc = 0x51FA84u;
    {
        const bool branch_taken_0x51fa84 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x51fa84) {
            ctx->pc = 0x51FA88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x51FA84u;
            // 0x51fa88: 0x8e2200a8  lw          $v0, 0xA8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 168)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x51FB24u;
            goto label_51fb24;
        }
    }
    ctx->pc = 0x51FA8Cu;
    // 0x51fa8c: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x51FA8Cu;
    SET_GPR_U32(ctx, 31, 0x51FA94u);
    ctx->pc = 0x51FA90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51FA8Cu;
    // 0x51fa90: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x51FA8Cu, 0x51FA94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51FA94u;
label_51fa94:
    // 0x51fa94: 0x3c013ecc  lui         $at, 0x3ECC
    ctx->pc = 0x51fa94u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16076 << 16));
    // 0x51fa98: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x51fa98u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x51fa9c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x51fa9cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x51faa0: 0x0  nop
    ctx->pc = 0x51faa0u;
    // NOP
    // 0x51faa4: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x51faa4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x51faa8: 0x0  nop
    ctx->pc = 0x51faa8u;
    // NOP
    // 0x51faac: 0x4502001d  bc1fl       . + 4 + (0x1D << 2)
    ctx->pc = 0x51FAACu;
    {
        const bool branch_taken_0x51faac = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x51faac) {
            ctx->pc = 0x51FAB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x51FAACu;
            // 0x51fab0: 0x8e2200a8  lw          $v0, 0xA8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 168)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x51FB24u;
            goto label_51fb24;
        }
    }
    ctx->pc = 0x51FAB4u;
    // 0x51fab4: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x51fab4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x51fab8: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x51fab8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x51fabc: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x51FABCu;
    SET_GPR_U32(ctx, 31, 0x51FAC4u);
    ctx->pc = 0x51FAC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51FABCu;
    // 0x51fac0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x51FABCu, 0x51FAC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51FAC4u;
label_51fac4:
    // 0x51fac4: 0x46150001  sub.s       $f0, $f0, $f21
    ctx->pc = 0x51fac4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[21]);
    // 0x51fac8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x51fac8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51facc: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x51FACCu;
    SET_GPR_U32(ctx, 31, 0x51FAD4u);
    ctx->pc = 0x51FAD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51FACCu;
    // 0x51fad0: 0xe7a00010  swc1        $f0, 0x10($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x51FACCu, 0x51FAD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51FAD4u;
label_51fad4:
    // 0x51fad4: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x51fad4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x51fad8: 0x46000086  mov.s       $f2, $f0
    ctx->pc = 0x51fad8u;
    ctx->f[2] = FPU_MOV_S(ctx->f[0]);
    // 0x51fadc: 0xc6210058  lwc1        $f1, 0x58($s1)
    ctx->pc = 0x51fadcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x51fae0: 0xc7a00018  lwc1        $f0, 0x18($sp)
    ctx->pc = 0x51fae0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x51fae4: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x51fae4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x51fae8: 0x0  nop
    ctx->pc = 0x51fae8u;
    // NOP
    // 0x51faec: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x51FAECu;
    {
        const bool branch_taken_0x51faec = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x51FAF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51FAECu;
        // 0x51faf0: 0xe7a20014  swc1        $f2, 0x14($sp) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x51faec) {
            ctx->pc = 0x51FAFCu;
            goto label_51fafc;
        }
    }
    ctx->pc = 0x51FAF4u;
    // 0x51faf4: 0x46001007  neg.s       $f0, $f2
    ctx->pc = 0x51faf4u;
    ctx->f[0] = FPU_NEG_S(ctx->f[2]);
    // 0x51faf8: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x51faf8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
label_51fafc:
    // 0x51fafc: 0x4615a302  mul.s       $f12, $f20, $f21
    ctx->pc = 0x51fafcu;
    ctx->f[12] = FPU_MUL_S(ctx->f[20], ctx->f[21]);
    // 0x51fb00: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x51fb00u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x51fb04: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x51fb04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51fb08: 0xc1fcdfc  jal         func_7F37F0
    ctx->pc = 0x51FB08u;
    SET_GPR_U32(ctx, 31, 0x51FB10u);
    ctx->pc = 0x51FB0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51FB08u;
    // 0x51fb0c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F37F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F37F0u, 0x51FB08u, 0x51FB10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51FB10u;
label_51fb10:
    // 0x51fb10: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x51fb10u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51fb14: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x51fb14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51fb18: 0xc1fcef8  jal         func_7F3BE0
    ctx->pc = 0x51FB18u;
    SET_GPR_U32(ctx, 31, 0x51FB20u);
    ctx->pc = 0x51FB1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51FB18u;
    // 0x51fb1c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BE0u, 0x51FB18u, 0x51FB20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51FB20u;
label_51fb20:
    // 0x51fb20: 0x8e2200a8  lw          $v0, 0xA8($s1)
    ctx->pc = 0x51fb20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 168)));
label_51fb24:
    // 0x51fb24: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x51fb24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x51fb28: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x51fb28u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x51fb2c: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x51FB2Cu;
    {
        const bool branch_taken_0x51fb2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x51fb2c) {
            ctx->pc = 0x51FB30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x51FB2Cu;
            // 0x51fb30: 0x8e230008  lw          $v1, 0x8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x51FB5Cu;
            goto label_51fb5c;
        }
    }
    ctx->pc = 0x51FB34u;
    // 0x51fb34: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x51fb34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x51fb38: 0x30420040  andi        $v0, $v0, 0x40
    ctx->pc = 0x51fb38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64);
    // 0x51fb3c: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x51FB3Cu;
    {
        const bool branch_taken_0x51fb3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x51fb3c) {
            ctx->pc = 0x51FB40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x51FB3Cu;
            // 0x51fb40: 0x8e230008  lw          $v1, 0x8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x51FB5Cu;
            goto label_51fb5c;
        }
    }
    ctx->pc = 0x51FB44u;
    // 0x51fb44: 0x3c013e4c  lui         $at, 0x3E4C
    ctx->pc = 0x51fb44u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15948 << 16));
    // 0x51fb48: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x51fb48u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x51fb4c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x51fb4cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x51fb50: 0xc147b32  jal         func_51ECC8
    ctx->pc = 0x51FB50u;
    SET_GPR_U32(ctx, 31, 0x51FB58u);
    ctx->pc = 0x51FB54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51FB50u;
    // 0x51fb54: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51ECC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51ECC8u, 0x51FB50u, 0x51FB58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51FB58u;
label_51fb58:
    // 0x51fb58: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x51fb58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_51fb5c:
    // 0x51fb5c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x51fb5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x51fb60: 0x3442ffbf  ori         $v0, $v0, 0xFFBF
    ctx->pc = 0x51fb60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65471);
    // 0x51fb64: 0x3c013d4c  lui         $at, 0x3D4C
    ctx->pc = 0x51fb64u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15692 << 16));
    // 0x51fb68: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x51fb68u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x51fb6c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x51fb6cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x51fb70: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x51fb70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x51fb74: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x51fb74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51fb78: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x51fb78u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
    // 0x51fb7c: 0xc147b46  jal         func_51ED18
    ctx->pc = 0x51FB7Cu;
    SET_GPR_U32(ctx, 31, 0x51FB84u);
    ctx->pc = 0x51FB80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51FB7Cu;
    // 0x51fb80: 0x2630000c  addiu       $s0, $s1, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51ED18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51ED18u, 0x51FB7Cu, 0x51FB84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51FB84u;
label_51fb84:
    // 0x51fb84: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x51fb84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51fb88: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x51fb88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51fb8c: 0xc147a2a  jal         func_51E8A8
    ctx->pc = 0x51FB8Cu;
    SET_GPR_U32(ctx, 31, 0x51FB94u);
    ctx->pc = 0x51FB90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51FB8Cu;
    // 0x51fb90: 0x26260094  addiu       $a2, $s1, 0x94 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 148));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51E8A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51E8A8u, 0x51FB8Cu, 0x51FB94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51FB94u;
label_51fb94:
    // 0x51fb94: 0xc621009c  lwc1        $f1, 0x9C($s1)
    ctx->pc = 0x51fb94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 156)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x51fb98: 0xc6200014  lwc1        $f0, 0x14($s1)
    ctx->pc = 0x51fb98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x51fb9c: 0xc7a20008  lwc1        $f2, 0x8($sp)
    ctx->pc = 0x51fb9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x51fba0: 0x3c014780  lui         $at, 0x4780
    ctx->pc = 0x51fba0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18304 << 16));
    // 0x51fba4: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x51fba4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x51fba8: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x51fba8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x51fbac: 0xae2000e4  sw          $zero, 0xE4($s1)
    ctx->pc = 0x51fbacu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 228), GPR_U32(ctx, 0));
    // 0x51fbb0: 0x460c1302  mul.s       $f12, $f2, $f12
    ctx->pc = 0x51fbb0u;
    ctx->f[12] = FPU_MUL_S(ctx->f[2], ctx->f[12]);
    // 0x51fbb4: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x51FBB4u;
    SET_GPR_U32(ctx, 31, 0x51FBBCu);
    ctx->pc = 0x51FBB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51FBB4u;
    // 0x51fbb8: 0xe6200014  swc1        $f0, 0x14($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x51FBB4u, 0x51FBBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51FBBCu;
label_51fbbc:
    // 0x51fbbc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x51fbbcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51fbc0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x51fbc0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51fbc4: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x51fbc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x51fbc8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x51fbc8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51fbcc: 0xc1c3e2e  jal         func_70F8B8
    ctx->pc = 0x51FBCCu;
    SET_GPR_U32(ctx, 31, 0x51FBD4u);
    ctx->pc = 0x51FBD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51FBCCu;
    // 0x51fbd0: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F8B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F8B8u, 0x51FBCCu, 0x51FBD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51FBD4u;
label_51fbd4:
    // 0x51fbd4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x51fbd4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x51fbd8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x51fbd8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x51fbdc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x51fbdcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x51fbe0: 0xc7b50058  lwc1        $f21, 0x58($sp)
    ctx->pc = 0x51fbe0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x51fbe4: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x51fbe4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x51fbe8: 0x3e00008  jr          $ra
    ctx->pc = 0x51FBE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x51FBECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51FBE8u;
        // 0x51fbec: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x51FBE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x51FBF0u;
}
