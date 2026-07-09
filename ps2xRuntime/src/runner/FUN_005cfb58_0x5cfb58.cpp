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

// Function: FUN_005cfb58
// Address: 0x5cfb58 - 0x5cfc88
void FUN_005cfb58_0x5cfb58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005cfb58_0x5cfb58");
#endif

    switch (ctx->pc) {
        case 0x5cfb70u: goto label_5cfb70;
        case 0x5cfb78u: goto label_5cfb78;
        case 0x5cfb88u: goto label_5cfb88;
        case 0x5cfb90u: goto label_5cfb90;
        default: break;
    }

    ctx->pc = 0x5cfb58u;

    // 0x5cfb58: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x5cfb58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x5cfb5c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x5cfb5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x5cfb60: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x5cfb60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x5cfb64: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5cfb64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5cfb68: 0xc1783fa  jal         func_5E0FE8
    ctx->pc = 0x5CFB68u;
    SET_GPR_U32(ctx, 31, 0x5CFB70u);
    ctx->pc = 0x5E0FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0FE8u, 0x5CFB68u, 0x5CFB70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CFB70u;
label_5cfb70:
    // 0x5cfb70: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x5CFB70u;
    SET_GPR_U32(ctx, 31, 0x5CFB78u);
    ctx->pc = 0x5CFB74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CFB70u;
    // 0x5cfb74: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x5CFB70u, 0x5CFB78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CFB78u;
label_5cfb78:
    // 0x5cfb78: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5cfb78u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cfb7c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x5cfb7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cfb80: 0xc14750a  jal         func_51D428
    ctx->pc = 0x5CFB80u;
    SET_GPR_U32(ctx, 31, 0x5CFB88u);
    ctx->pc = 0x5CFB84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CFB80u;
    // 0x5cfb84: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x5CFB80u, 0x5CFB88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CFB88u;
label_5cfb88:
    // 0x5cfb88: 0xc147460  jal         func_51D180
    ctx->pc = 0x5CFB88u;
    SET_GPR_U32(ctx, 31, 0x5CFB90u);
    ctx->pc = 0x5CFB8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CFB88u;
    // 0x5cfb8c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D180u, 0x5CFB88u, 0x5CFB90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CFB90u;
label_5cfb90:
    // 0x5cfb90: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x5cfb90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5cfb94: 0x3c0141d5  lui         $at, 0x41D5
    ctx->pc = 0x5cfb94u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16853 << 16));
    // 0x5cfb98: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x5cfb98u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x5cfb9c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5cfb9cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5cfba0: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x5cfba0u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x5cfba4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5cfba4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5cfba8: 0x0  nop
    ctx->pc = 0x5cfba8u;
    // NOP
    // 0x5cfbac: 0x45000010  bc1f        . + 4 + (0x10 << 2)
    ctx->pc = 0x5CFBACu;
    {
        const bool branch_taken_0x5cfbac = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5CFBB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CFBACu;
        // 0x5cfbb0: 0xc7a10004  lwc1        $f1, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cfbac) {
            ctx->pc = 0x5CFBF0u;
            goto label_5cfbf0;
        }
    }
    ctx->pc = 0x5CFBB4u;
    // 0x5cfbb4: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x5cfbb4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x5cfbb8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5cfbb8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5cfbbc: 0x0  nop
    ctx->pc = 0x5cfbbcu;
    // NOP
    // 0x5cfbc0: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5cfbc0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5cfbc4: 0x0  nop
    ctx->pc = 0x5cfbc4u;
    // NOP
    // 0x5cfbc8: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x5CFBC8u;
    {
        const bool branch_taken_0x5cfbc8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5CFBCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CFBC8u;
        // 0x5cfbcc: 0xc7a00004  lwc1        $f0, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cfbc8) {
            ctx->pc = 0x5CFBF4u;
            goto label_5cfbf4;
        }
    }
    ctx->pc = 0x5CFBD0u;
    // 0x5cfbd0: 0x3c014246  lui         $at, 0x4246
    ctx->pc = 0x5cfbd0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16966 << 16));
    // 0x5cfbd4: 0x3421ae14  ori         $at, $at, 0xAE14
    ctx->pc = 0x5cfbd4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)44564);
    // 0x5cfbd8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5cfbd8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5cfbdc: 0x3c0143c8  lui         $at, 0x43C8
    ctx->pc = 0x5cfbdcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17352 << 16));
    // 0x5cfbe0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5cfbe0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5cfbe4: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x5cfbe4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x5cfbe8: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x5CFBE8u;
    {
        const bool branch_taken_0x5cfbe8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CFBECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CFBE8u;
        // 0x5cfbec: 0xe6210008  swc1        $f1, 0x8($s1) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cfbe8) {
            ctx->pc = 0x5CFC64u;
            goto label_5cfc64;
        }
    }
    ctx->pc = 0x5CFBF0u;
label_5cfbf0:
    // 0x5cfbf0: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x5cfbf0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_5cfbf4:
    // 0x5cfbf4: 0x3c0141d5  lui         $at, 0x41D5
    ctx->pc = 0x5cfbf4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16853 << 16));
    // 0x5cfbf8: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x5cfbf8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x5cfbfc: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5cfbfcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5cfc00: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x5cfc00u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x5cfc04: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x5cfc04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5cfc08: 0x46000845  abs.s       $f1, $f1
    ctx->pc = 0x5cfc08u;
    ctx->f[1] = FPU_ABS_S(ctx->f[1]);
    // 0x5cfc0c: 0x46011034  c.lt.s      $f2, $f1
    ctx->pc = 0x5cfc0cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5cfc10: 0x0  nop
    ctx->pc = 0x5cfc10u;
    // NOP
    // 0x5cfc14: 0x4500000f  bc1f        . + 4 + (0xF << 2)
    ctx->pc = 0x5CFC14u;
    {
        const bool branch_taken_0x5cfc14 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5cfc14) {
            ctx->pc = 0x5CFC54u;
            goto label_5cfc54;
        }
    }
    ctx->pc = 0x5CFC1Cu;
    // 0x5cfc1c: 0xc6210008  lwc1        $f1, 0x8($s1)
    ctx->pc = 0x5cfc1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5cfc20: 0x3c0143c8  lui         $at, 0x43C8
    ctx->pc = 0x5cfc20u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17352 << 16));
    // 0x5cfc24: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5cfc24u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5cfc28: 0x0  nop
    ctx->pc = 0x5cfc28u;
    // NOP
    // 0x5cfc2c: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x5cfc2cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5cfc30: 0x0  nop
    ctx->pc = 0x5cfc30u;
    // NOP
    // 0x5cfc34: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x5CFC34u;
    {
        const bool branch_taken_0x5cfc34 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5CFC38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CFC34u;
        // 0x5cfc38: 0xc7a00004  lwc1        $f0, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cfc34) {
            ctx->pc = 0x5CFC40u;
            goto label_5cfc40;
        }
    }
    ctx->pc = 0x5CFC3Cu;
    // 0x5cfc3c: 0xe6200008  swc1        $f0, 0x8($s1)
    ctx->pc = 0x5cfc3cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
label_5cfc40:
    // 0x5cfc40: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x5cfc40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5cfc44: 0xc6210008  lwc1        $f1, 0x8($s1)
    ctx->pc = 0x5cfc44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5cfc48: 0x46010029  min.s       $f0, $f0, $f1
    ctx->pc = 0x5cfc48u;
    ctx->f[0] = std::min(ctx->f[0], ctx->f[1]);
    // 0x5cfc4c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x5CFC4Cu;
    {
        const bool branch_taken_0x5cfc4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CFC50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CFC4Cu;
        // 0x5cfc50: 0xe6200000  swc1        $f0, 0x0($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cfc4c) {
            ctx->pc = 0x5CFC64u;
            goto label_5cfc64;
        }
    }
    ctx->pc = 0x5CFC54u;
label_5cfc54:
    // 0x5cfc54: 0x3c0143c8  lui         $at, 0x43C8
    ctx->pc = 0x5cfc54u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17352 << 16));
    // 0x5cfc58: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5cfc58u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5cfc5c: 0x0  nop
    ctx->pc = 0x5cfc5cu;
    // NOP
    // 0x5cfc60: 0xe6200008  swc1        $f0, 0x8($s1)
    ctx->pc = 0x5cfc60u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
label_5cfc64:
    // 0x5cfc64: 0x8c4301c8  lw          $v1, 0x1C8($v0)
    ctx->pc = 0x5cfc64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 456)));
    // 0x5cfc68: 0x2402ff9c  addiu       $v0, $zero, -0x64
    ctx->pc = 0x5cfc68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967196));
    // 0x5cfc6c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x5cfc6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5cfc70: 0xa6220014  sh          $v0, 0x14($s1)
    ctx->pc = 0x5cfc70u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 20), (uint16_t)GPR_U32(ctx, 2));
    // 0x5cfc74: 0xae23000c  sw          $v1, 0xC($s1)
    ctx->pc = 0x5cfc74u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
    // 0x5cfc78: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x5cfc78u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5cfc7c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5cfc7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5cfc80: 0x3e00008  jr          $ra
    ctx->pc = 0x5CFC80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5CFC84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CFC80u;
        // 0x5cfc84: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5CFC80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5CFC88u;
}
