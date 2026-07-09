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

// Function: FUN_005262e0
// Address: 0x5262e0 - 0x5263d0
void FUN_005262e0_0x5262e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005262e0_0x5262e0");
#endif

    switch (ctx->pc) {
        case 0x526340u: goto label_526340;
        case 0x526348u: goto label_526348;
        case 0x526350u: goto label_526350;
        case 0x526358u: goto label_526358;
        case 0x52638cu: goto label_52638c;
        default: break;
    }

    ctx->pc = 0x5262e0u;

    // 0x5262e0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x5262e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x5262e4: 0x3c020092  lui         $v0, 0x92
    ctx->pc = 0x5262e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
    // 0x5262e8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x5262e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x5262ec: 0x3c04008b  lui         $a0, 0x8B
    ctx->pc = 0x5262ecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)139 << 16));
    // 0x5262f0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x5262f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x5262f4: 0x2450b378  addiu       $s0, $v0, -0x4C88
    ctx->pc = 0x5262f4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947704));
    // 0x5262f8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5262f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5262fc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5262fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x526300: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x526300u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x526304: 0x86030082  lh          $v1, 0x82($s0)
    ctx->pc = 0x526304u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x91B3FAu));
    // 0x526308: 0x24882cb8  addiu       $t0, $a0, 0x2CB8
    ctx->pc = 0x526308u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 4), 11448));
    // 0x52630c: 0x69050007  ldl         $a1, 0x7($t0)
    ctx->pc = 0x52630cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x526310: 0x6d050000  ldr         $a1, 0x0($t0)
    ctx->pc = 0x526310u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x526314: 0x8d060008  lw          $a2, 0x8($t0)
    ctx->pc = 0x526314u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x8B2CC0u));
    // 0x526318: 0xb3a50007  sdl         $a1, 0x7($sp)
    ctx->pc = 0x526318u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x52631c: 0xb7a50000  sdr         $a1, 0x0($sp)
    ctx->pc = 0x52631cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x526320: 0xafa60008  sw          $a2, 0x8($sp)
    ctx->pc = 0x526320u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 6));
    // 0x526324: 0x50620012  beql        $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x526324u;
    {
        const bool branch_taken_0x526324 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x526324) {
            ctx->pc = 0x526328u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x526324u;
            // 0x526328: 0x2630b378  addiu       $s0, $s1, -0x4C88 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 4294947704));
            ctx->in_delay_slot = false;
            ctx->pc = 0x526370u;
            goto label_526370;
        }
    }
    ctx->pc = 0x52632Cu;
    // 0x52632c: 0x8e020084  lw          $v0, 0x84($s0)
    ctx->pc = 0x52632cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 132)));
    // 0x526330: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x526330u;
    {
        const bool branch_taken_0x526330 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x526330) {
            ctx->pc = 0x526348u;
            goto label_526348;
        }
    }
    ctx->pc = 0x526338u;
    // 0x526338: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x526338u;
    SET_GPR_U32(ctx, 31, 0x526340u);
    ctx->pc = 0x52633Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x526338u;
    // 0x52633c: 0xae000084  sw          $zero, 0x84($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 132), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x526338u, 0x526340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x526340u;
label_526340:
    // 0x526340: 0xc164b84  jal         func_592E10
    ctx->pc = 0x526340u;
    SET_GPR_U32(ctx, 31, 0x526348u);
    ctx->pc = 0x526344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x526340u;
    // 0x526344: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x592E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x592E10u, 0x526340u, 0x526348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x526348u;
label_526348:
    // 0x526348: 0xc163a72  jal         func_58E9C8
    ctx->pc = 0x526348u;
    SET_GPR_U32(ctx, 31, 0x526350u);
    ctx->pc = 0x52634Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x526348u;
    // 0x52634c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58E9C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58E9C8u, 0x526348u, 0x526350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x526350u;
label_526350:
    // 0x526350: 0xc1494f6  jal         func_5253D8
    ctx->pc = 0x526350u;
    SET_GPR_U32(ctx, 31, 0x526358u);
    ctx->pc = 0x526354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x526350u;
    // 0x526354: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5253D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5253D8u, 0x526350u, 0x526358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x526358u;
label_526358:
    // 0x526358: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x526358u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x52635c: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x52635cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x526360: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x526360u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x526364: 0x0  nop
    ctx->pc = 0x526364u;
    // NOP
    // 0x526368: 0xe6000074  swc1        $f0, 0x74($s0)
    ctx->pc = 0x526368u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 116), bits); }
    // 0x52636c: 0x2630b378  addiu       $s0, $s1, -0x4C88
    ctx->pc = 0x52636cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 4294947704));
label_526370:
    // 0x526370: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x526370u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x526374: 0x8e020044  lw          $v0, 0x44($s0)
    ctx->pc = 0x526374u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x526378: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x526378u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52637c: 0x2442369d  addiu       $v0, $v0, 0x369D
    ctx->pc = 0x52637cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 13981));
    // 0x526380: 0x23023  negu        $a2, $v0
    ctx->pc = 0x526380u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x526384: 0xc1fce2c  jal         func_7F38B0
    ctx->pc = 0x526384u;
    SET_GPR_U32(ctx, 31, 0x52638Cu);
    ctx->pc = 0x526388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x526384u;
    // 0x526388: 0xae020044  sw          $v0, 0x44($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F38B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F38B0u, 0x526384u, 0x52638Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52638Cu;
label_52638c:
    // 0x52638c: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x52638cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x526390: 0x26020024  addiu       $v0, $s0, 0x24
    ctx->pc = 0x526390u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
    // 0x526394: 0xc7a30000  lwc1        $f3, 0x0($sp)
    ctx->pc = 0x526394u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x526398: 0x26030030  addiu       $v1, $s0, 0x30
    ctx->pc = 0x526398u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
    // 0x52639c: 0xc7a20004  lwc1        $f2, 0x4($sp)
    ctx->pc = 0x52639cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5263a0: 0xc7a00008  lwc1        $f0, 0x8($sp)
    ctx->pc = 0x5263a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5263a4: 0xe6010030  swc1        $f1, 0x30($s0)
    ctx->pc = 0x5263a4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 48), bits); }
    // 0x5263a8: 0xe4400008  swc1        $f0, 0x8($v0)
    ctx->pc = 0x5263a8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
    // 0x5263ac: 0xe6030024  swc1        $f3, 0x24($s0)
    ctx->pc = 0x5263acu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 36), bits); }
    // 0x5263b0: 0xe4420004  swc1        $f2, 0x4($v0)
    ctx->pc = 0x5263b0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
    // 0x5263b4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x5263b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5263b8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x5263b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5263bc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5263bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5263c0: 0xe4610004  swc1        $f1, 0x4($v1)
    ctx->pc = 0x5263c0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
    // 0x5263c4: 0xe4610008  swc1        $f1, 0x8($v1)
    ctx->pc = 0x5263c4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 8), bits); }
    // 0x5263c8: 0x3e00008  jr          $ra
    ctx->pc = 0x5263C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5263CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5263C8u;
        // 0x5263cc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5263C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5263D0u;
}
