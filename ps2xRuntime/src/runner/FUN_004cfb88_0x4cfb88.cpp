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

// Function: FUN_004cfb88
// Address: 0x4cfb88 - 0x4cfcc8
void FUN_004cfb88_0x4cfb88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004cfb88_0x4cfb88");
#endif

    switch (ctx->pc) {
        case 0x4cfbd8u: goto label_4cfbd8;
        case 0x4cfc0cu: goto label_4cfc0c;
        case 0x4cfc50u: goto label_4cfc50;
        case 0x4cfc64u: goto label_4cfc64;
        case 0x4cfca8u: goto label_4cfca8;
        default: break;
    }

    ctx->pc = 0x4cfb88u;

    // 0x4cfb88: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x4cfb88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x4cfb8c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x4cfb8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x4cfb90: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x4cfb90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x4cfb94: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x4cfb94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cfb98: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x4cfb98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x4cfb9c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x4cfb9cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cfba0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x4cfba0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x4cfba4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x4cfba4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cfba8: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x4cfba8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x4cfbac: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x4cfbacu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cfbb0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4cfbb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4cfbb4: 0x1240003c  beqz        $s2, . + 4 + (0x3C << 2)
    ctx->pc = 0x4CFBB4u;
    {
        const bool branch_taken_0x4cfbb4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CFBB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CFBB4u;
        // 0x4cfbb8: 0x311400ff  andi        $s4, $t0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 20, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cfbb4) {
            ctx->pc = 0x4CFCA8u;
            goto label_4cfca8;
        }
    }
    ctx->pc = 0x4CFBBCu;
    // 0x4cfbbc: 0x5260003b  beql        $s3, $zero, . + 4 + (0x3B << 2)
    ctx->pc = 0x4CFBBCu;
    {
        const bool branch_taken_0x4cfbbc = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x4cfbbc) {
            ctx->pc = 0x4CFBC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4CFBBCu;
            // 0x4cfbc0: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4CFCACu;
            goto label_4cfcac;
        }
    }
    ctx->pc = 0x4CFBC4u;
    // 0x4cfbc4: 0x12000038  beqz        $s0, . + 4 + (0x38 << 2)
    ctx->pc = 0x4CFBC4u;
    {
        const bool branch_taken_0x4cfbc4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CFBC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CFBC4u;
        // 0x4cfbc8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cfbc4) {
            ctx->pc = 0x4CFCA8u;
            goto label_4cfca8;
        }
    }
    ctx->pc = 0x4CFBCCu;
    // 0x4cfbcc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4cfbccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cfbd0: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4CFBD0u;
    SET_GPR_U32(ctx, 31, 0x4CFBD8u);
    ctx->pc = 0x4CFBD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CFBD0u;
    // 0x4cfbd4: 0x264601b0  addiu       $a2, $s2, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4CFBD0u, 0x4CFBD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CFBD8u;
label_4cfbd8:
    // 0x4cfbd8: 0x8e43031c  lw          $v1, 0x31C($s2)
    ctx->pc = 0x4cfbd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x4cfbdc: 0x90620002  lbu         $v0, 0x2($v1)
    ctx->pc = 0x4cfbdcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x4cfbe0: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x4cfbe0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x4cfbe4: 0x54400026  bnel        $v0, $zero, . + 4 + (0x26 << 2)
    ctx->pc = 0x4CFBE4u;
    {
        const bool branch_taken_0x4cfbe4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4cfbe4) {
            ctx->pc = 0x4CFBE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4CFBE4u;
            // 0x4cfbe8: 0xc64201b4  lwc1        $f2, 0x1B4($s2) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4CFC80u;
            goto label_4cfc80;
        }
    }
    ctx->pc = 0x4CFBECu;
    // 0x4cfbec: 0xc6200004  lwc1        $f0, 0x4($s1)
    ctx->pc = 0x4cfbecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4cfbf0: 0xc64101b4  lwc1        $f1, 0x1B4($s2)
    ctx->pc = 0x4cfbf0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4cfbf4: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x4cfbf4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x4cfbf8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4cfbf8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4cfbfc: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x4cfbfcu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x4cfc00: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x4cfc00u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x4cfc04: 0xc183808  jal         func_60E020
    ctx->pc = 0x4CFC04u;
    SET_GPR_U32(ctx, 31, 0x4CFC0Cu);
    ctx->pc = 0x4CFC08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CFC04u;
    // 0x4cfc08: 0xe6000004  swc1        $f0, 0x4($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x60E020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60E020u, 0x4CFC04u, 0x4CFC0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CFC0Cu;
label_4cfc0c:
    // 0x4cfc0c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4cfc0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4cfc10: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x4CFC10u;
    {
        const bool branch_taken_0x4cfc10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x4CFC14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CFC10u;
        // 0x4cfc14: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cfc10) {
            ctx->pc = 0x4CFC20u;
            goto label_4cfc20;
        }
    }
    ctx->pc = 0x4CFC18u;
    // 0x4cfc18: 0x1682000b  bne         $s4, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x4CFC18u;
    {
        const bool branch_taken_0x4cfc18 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        if (branch_taken_0x4cfc18) {
            ctx->pc = 0x4CFC48u;
            goto label_4cfc48;
        }
    }
    ctx->pc = 0x4CFC20u;
label_4cfc20:
    // 0x4cfc20: 0x92630b30  lbu         $v1, 0xB30($s3)
    ctx->pc = 0x4cfc20u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2864)));
    // 0x4cfc24: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x4cfc24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4cfc28: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4CFC28u;
    {
        const bool branch_taken_0x4cfc28 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x4cfc28) {
            ctx->pc = 0x4CFC48u;
            goto label_4cfc48;
        }
    }
    ctx->pc = 0x4CFC30u;
    // 0x4cfc30: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x4cfc30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4cfc34: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x4cfc34u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x4cfc38: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4cfc38u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4cfc3c: 0x0  nop
    ctx->pc = 0x4cfc3cu;
    // NOP
    // 0x4cfc40: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x4cfc40u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x4cfc44: 0xe6000004  swc1        $f0, 0x4($s0)
    ctx->pc = 0x4cfc44u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
label_4cfc48:
    // 0x4cfc48: 0xc187750  jal         func_61DD40
    ctx->pc = 0x4CFC48u;
    SET_GPR_U32(ctx, 31, 0x4CFC50u);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x4CFC48u, 0x4CFC50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CFC50u;
label_4cfc50:
    // 0x4cfc50: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x4cfc50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4cfc54: 0x14430012  bne         $v0, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x4CFC54u;
    {
        const bool branch_taken_0x4cfc54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4CFC58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CFC54u;
        // 0x4cfc58: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cfc54) {
            ctx->pc = 0x4CFCA0u;
            goto label_4cfca0;
        }
    }
    ctx->pc = 0x4CFC5Cu;
    // 0x4cfc5c: 0xc134b90  jal         func_4D2E40
    ctx->pc = 0x4CFC5Cu;
    SET_GPR_U32(ctx, 31, 0x4CFC64u);
    ctx->pc = 0x4CFC60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CFC5Cu;
    // 0x4cfc60: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4D2E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4D2E40u, 0x4CFC5Cu, 0x4CFC64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CFC64u;
label_4cfc64:
    // 0x4cfc64: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x4CFC64u;
    {
        const bool branch_taken_0x4cfc64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4cfc64) {
            ctx->pc = 0x4CFCA0u;
            goto label_4cfca0;
        }
    }
    ctx->pc = 0x4CFC6Cu;
    // 0x4cfc6c: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x4cfc6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4cfc70: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x4cfc70u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x4cfc74: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4cfc74u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4cfc78: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x4CFC78u;
    {
        const bool branch_taken_0x4cfc78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CFC7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CFC78u;
        // 0x4cfc7c: 0x46010000  add.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cfc78) {
            ctx->pc = 0x4CFC9Cu;
            goto label_4cfc9c;
        }
    }
    ctx->pc = 0x4CFC80u;
label_4cfc80:
    // 0x4cfc80: 0xc66001b4  lwc1        $f0, 0x1B4($s3)
    ctx->pc = 0x4cfc80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4cfc84: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x4cfc84u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4cfc88: 0xc6200004  lwc1        $f0, 0x4($s1)
    ctx->pc = 0x4cfc88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4cfc8c: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x4cfc8cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x4cfc90: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4cfc90u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4cfc94: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x4cfc94u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x4cfc98: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x4cfc98u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
label_4cfc9c:
    // 0x4cfc9c: 0xe6000004  swc1        $f0, 0x4($s0)
    ctx->pc = 0x4cfc9cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
label_4cfca0:
    // 0x4cfca0: 0xc133dcc  jal         func_4CF730
    ctx->pc = 0x4CFCA0u;
    SET_GPR_U32(ctx, 31, 0x4CFCA8u);
    ctx->pc = 0x4CFCA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CFCA0u;
    // 0x4cfca4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4CF730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4CF730u, 0x4CFCA0u, 0x4CFCA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CFCA8u;
label_4cfca8:
    // 0x4cfca8: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x4cfca8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_4cfcac:
    // 0x4cfcac: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x4cfcacu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4cfcb0: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x4cfcb0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4cfcb4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x4cfcb4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4cfcb8: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x4cfcb8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4cfcbc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4cfcbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4cfcc0: 0x3e00008  jr          $ra
    ctx->pc = 0x4CFCC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4CFCC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CFCC0u;
        // 0x4cfcc4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4CFCC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4CFCC8u;
}
