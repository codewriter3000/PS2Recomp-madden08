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

// Function: FUN_006bda70
// Address: 0x6bda70 - 0x6bdb28
void FUN_006bda70_0x6bda70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006bda70_0x6bda70");
#endif

    switch (ctx->pc) {
        case 0x6bdaa0u: goto label_6bdaa0;
        case 0x6bdaa8u: goto label_6bdaa8;
        case 0x6bdac8u: goto label_6bdac8;
        case 0x6bdad0u: goto label_6bdad0;
        default: break;
    }

    ctx->pc = 0x6bda70u;

    // 0x6bda70: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x6bda70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x6bda74: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x6bda74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x6bda78: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x6bda78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x6bda7c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x6bda7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bda80: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x6bda80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x6bda84: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x6bda84u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bda88: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x6bda88u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bda8c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6bda8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x6bda90: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6bda90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bda94: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x6bda94u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bda98: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x6BDA98u;
    SET_GPR_U32(ctx, 31, 0x6BDAA0u);
    ctx->pc = 0x6BDA9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BDA98u;
    // 0x6bda9c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x6BDA98u, 0x6BDAA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BDAA0u;
label_6bdaa0:
    // 0x6bdaa0: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x6BDAA0u;
    SET_GPR_U32(ctx, 31, 0x6BDAA8u);
    ctx->pc = 0x6BDAA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BDAA0u;
    // 0x6bdaa4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x6BDAA0u, 0x6BDAA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BDAA8u;
label_6bdaa8:
    // 0x6bdaa8: 0x3c013ecc  lui         $at, 0x3ECC
    ctx->pc = 0x6bdaa8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16076 << 16));
    // 0x6bdaac: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x6bdaacu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x6bdab0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x6bdab0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x6bdab4: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x6bdab4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x6bdab8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x6bdab8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bdabc: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x6bdabcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x6bdac0: 0xc1fcdac  jal         func_7F36B0
    ctx->pc = 0x6BDAC0u;
    SET_GPR_U32(ctx, 31, 0x6BDAC8u);
    ctx->pc = 0x6BDAC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BDAC0u;
    // 0x6bdac4: 0xe6400000  swc1        $f0, 0x0($s2) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F36B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F36B0u, 0x6BDAC0u, 0x6BDAC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BDAC8u;
label_6bdac8:
    // 0x6bdac8: 0xc1f0ec2  jal         func_7C3B08
    ctx->pc = 0x6BDAC8u;
    SET_GPR_U32(ctx, 31, 0x6BDAD0u);
    ctx->pc = 0x6BDACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BDAC8u;
    // 0x6bdacc: 0xc7ac0010  lwc1        $f12, 0x10($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B08u, 0x6BDAC8u, 0x6BDAD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BDAD0u;
label_6bdad0:
    // 0x6bdad0: 0x3c014265  lui         $at, 0x4265
    ctx->pc = 0x6bdad0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16997 << 16));
    // 0x6bdad4: 0x34212ee4  ori         $at, $at, 0x2EE4
    ctx->pc = 0x6bdad4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)12004);
    // 0x6bdad8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x6bdad8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x6bdadc: 0x0  nop
    ctx->pc = 0x6bdadcu;
    // NOP
    // 0x6bdae0: 0x46010082  mul.s       $f2, $f0, $f1
    ctx->pc = 0x6bdae0u;
    ctx->f[2] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x6bdae4: 0xe6420004  swc1        $f2, 0x4($s2)
    ctx->pc = 0x6bdae4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
    // 0x6bdae8: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x6bdae8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x6bdaec: 0xc6200004  lwc1        $f0, 0x4($s1)
    ctx->pc = 0x6bdaecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6bdaf0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x6bdaf0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6bdaf4: 0x0  nop
    ctx->pc = 0x6bdaf4u;
    // NOP
    // 0x6bdaf8: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x6BDAF8u;
    {
        const bool branch_taken_0x6bdaf8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x6BDAFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BDAF8u;
        // 0x6bdafc: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bdaf8) {
            ctx->pc = 0x6BDB14u;
            goto label_6bdb14;
        }
    }
    ctx->pc = 0x6BDB00u;
    // 0x6bdb00: 0x3c0143b4  lui         $at, 0x43B4
    ctx->pc = 0x6bdb00u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17332 << 16));
    // 0x6bdb04: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6bdb04u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6bdb08: 0x0  nop
    ctx->pc = 0x6bdb08u;
    // NOP
    // 0x6bdb0c: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x6bdb0cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x6bdb10: 0xe6400004  swc1        $f0, 0x4($s2)
    ctx->pc = 0x6bdb10u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
label_6bdb14:
    // 0x6bdb14: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x6bdb14u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6bdb18: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x6bdb18u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6bdb1c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6bdb1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6bdb20: 0x3e00008  jr          $ra
    ctx->pc = 0x6BDB20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6BDB24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BDB20u;
        // 0x6bdb24: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6BDB20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6BDB28u;
}
