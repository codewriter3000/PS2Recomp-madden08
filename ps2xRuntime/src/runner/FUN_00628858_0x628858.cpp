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

// Function: FUN_00628858
// Address: 0x628858 - 0x6288f0
void FUN_00628858_0x628858(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00628858_0x628858");
#endif

    switch (ctx->pc) {
        case 0x62887cu: goto label_62887c;
        case 0x628898u: goto label_628898;
        case 0x6288b4u: goto label_6288b4;
        default: break;
    }

    ctx->pc = 0x628858u;

    // 0x628858: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x628858u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x62885c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x62885cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x628860: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x628860u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x628864: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x628864u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x628868: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x628868u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x62886c: 0xe7b40040  swc1        $f20, 0x40($sp)
    ctx->pc = 0x62886cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x628870: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x628870u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x628874: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x628874u;
    SET_GPR_U32(ctx, 31, 0x62887Cu);
    ctx->pc = 0x628878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x628874u;
    // 0x628878: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x628874u, 0x62887Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62887Cu;
label_62887c:
    // 0x62887c: 0x92050000  lbu         $a1, 0x0($s0)
    ctx->pc = 0x62887cu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x628880: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x628880u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x628884: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x628884u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x628888: 0x52e00  sll         $a1, $a1, 24
    ctx->pc = 0x628888u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
    // 0x62888c: 0x52e03  sra         $a1, $a1, 24
    ctx->pc = 0x62888cu;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 24));
    // 0x628890: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x628890u;
    SET_GPR_U32(ctx, 31, 0x628898u);
    ctx->pc = 0x628894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x628890u;
    // 0x628894: 0x30a5ffff  andi        $a1, $a1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x628890u, 0x628898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x628898u;
label_628898:
    // 0x628898: 0x92450000  lbu         $a1, 0x0($s2)
    ctx->pc = 0x628898u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x62889c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x62889cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6288a0: 0xc45401b4  lwc1        $f20, 0x1B4($v0)
    ctx->pc = 0x6288a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x6288a4: 0x52e00  sll         $a1, $a1, 24
    ctx->pc = 0x6288a4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
    // 0x6288a8: 0x52e03  sra         $a1, $a1, 24
    ctx->pc = 0x6288a8u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 24));
    // 0x6288ac: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x6288ACu;
    SET_GPR_U32(ctx, 31, 0x6288B4u);
    ctx->pc = 0x6288B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6288ACu;
    // 0x6288b0: 0x30a5ffff  andi        $a1, $a1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x6288ACu, 0x6288B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6288B4u;
label_6288b4:
    // 0x6288b4: 0xc44001b4  lwc1        $f0, 0x1B4($v0)
    ctx->pc = 0x6288b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6288b8: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x6288b8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x6288bc: 0x4600a501  sub.s       $f20, $f20, $f0
    ctx->pc = 0x6288bcu;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    // 0x6288c0: 0x4601a034  c.lt.s      $f20, $f1
    ctx->pc = 0x6288c0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6288c4: 0x0  nop
    ctx->pc = 0x6288c4u;
    // NOP
    // 0x6288c8: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x6288C8u;
    {
        const bool branch_taken_0x6288c8 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x6288CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6288C8u;
        // 0x6288cc: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6288c8) {
            ctx->pc = 0x6288D4u;
            goto label_6288d4;
        }
    }
    ctx->pc = 0x6288D0u;
    // 0x6288d0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x6288d0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6288d4:
    // 0x6288d4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6288d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6288d8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6288d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6288dc: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x6288dcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6288e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6288e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6288e4: 0xc7b40040  lwc1        $f20, 0x40($sp)
    ctx->pc = 0x6288e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x6288e8: 0x3e00008  jr          $ra
    ctx->pc = 0x6288E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6288ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6288E8u;
        // 0x6288ec: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6288E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6288F0u;
}
