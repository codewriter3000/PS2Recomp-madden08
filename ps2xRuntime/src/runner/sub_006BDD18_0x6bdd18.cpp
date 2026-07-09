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

// Function: sub_006BDD18
// Address: 0x6bdd18 - 0x6bddb0
void sub_006BDD18_0x6bdd18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006BDD18_0x6bdd18");
#endif

    switch (ctx->pc) {
        case 0x6bdd74u: goto label_6bdd74;
        case 0x6bdd7cu: goto label_6bdd7c;
        default: break;
    }

    ctx->pc = 0x6bdd18u;

    // 0x6bdd18: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6bdd18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6bdd1c: 0x8f83b990  lw          $v1, -0x4670($gp)
    ctx->pc = 0x6bdd1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6bdd20: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x6bdd20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x6bdd24: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6bdd24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6bdd28: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x6bdd28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x6bdd2c: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x6bdd2cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x6bdd30: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x6bdd30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x6bdd34: 0x3c014020  lui         $at, 0x4020
    ctx->pc = 0x6bdd34u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16416 << 16));
    // 0x6bdd38: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6bdd38u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6bdd3c: 0xc4412134  lwc1        $f1, 0x2134($v0)
    ctx->pc = 0x6bdd3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8500)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x6bdd40: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6bdd40u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bdd44: 0x46006b42  mul.s       $f13, $f13, $f0
    ctx->pc = 0x6bdd44u;
    ctx->f[13] = FPU_MUL_S(ctx->f[13], ctx->f[0]);
    // 0x6bdd48: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x6bdd48u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x6bdd4c: 0xe7a10000  swc1        $f1, 0x0($sp)
    ctx->pc = 0x6bdd4cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x6bdd50: 0x46006302  mul.s       $f12, $f12, $f0
    ctx->pc = 0x6bdd50u;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x6bdd54: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6bdd54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bdd58: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x6bdd58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x6bdd5c: 0xc4602138  lwc1        $f0, 0x2138($v1)
    ctx->pc = 0x6bdd5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8504)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6bdd60: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6bdd60u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bdd64: 0xe7ac0010  swc1        $f12, 0x10($sp)
    ctx->pc = 0x6bdd64u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x6bdd68: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x6bdd68u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x6bdd6c: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x6BDD6Cu;
    SET_GPR_U32(ctx, 31, 0x6BDD74u);
    ctx->pc = 0x6BDD70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BDD6Cu;
    // 0x6bdd70: 0xe7ad0014  swc1        $f13, 0x14($sp) (Delay Slot)
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x6BDD6Cu, 0x6BDD74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BDD74u;
label_6bdd74:
    // 0x6bdd74: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x6BDD74u;
    SET_GPR_U32(ctx, 31, 0x6BDD7Cu);
    ctx->pc = 0x6BDD78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BDD74u;
    // 0x6bdd78: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x6BDD74u, 0x6BDD7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BDD7Cu;
label_6bdd7c:
    // 0x6bdd7c: 0x3c0141c8  lui         $at, 0x41C8
    ctx->pc = 0x6bdd7cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16840 << 16));
    // 0x6bdd80: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x6bdd80u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x6bdd84: 0x0  nop
    ctx->pc = 0x6bdd84u;
    // NOP
    // 0x6bdd88: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x6bdd88u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6bdd8c: 0x0  nop
    ctx->pc = 0x6bdd8cu;
    // NOP
    // 0x6bdd90: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x6BDD90u;
    {
        const bool branch_taken_0x6bdd90 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x6BDD94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BDD90u;
        // 0x6bdd94: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bdd90) {
            ctx->pc = 0x6BDD9Cu;
            goto label_6bdd9c;
        }
    }
    ctx->pc = 0x6BDD98u;
    // 0x6bdd98: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x6bdd98u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6bdd9c:
    // 0x6bdd9c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6bdd9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6bdda0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x6bdda0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6bdda4: 0x3e00008  jr          $ra
    ctx->pc = 0x6BDDA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6BDDA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BDDA4u;
        // 0x6bdda8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6BDDA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6BDDACu;
    // 0x6bddac: 0x0  nop
    ctx->pc = 0x6bddacu;
    // NOP
}
