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

// Function: FUN_004251b0
// Address: 0x4251b0 - 0x4252e8
void FUN_004251b0_0x4251b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004251b0_0x4251b0");
#endif

    switch (ctx->pc) {
        case 0x4251d0u: goto label_4251d0;
        case 0x4251e0u: goto label_4251e0;
        case 0x42520cu: goto label_42520c;
        case 0x42521cu: goto label_42521c;
        case 0x425244u: goto label_425244;
        case 0x425288u: goto label_425288;
        case 0x4252d4u: goto label_4252d4;
        default: break;
    }

    ctx->pc = 0x4251b0u;

    // 0x4251b0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x4251b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x4251b4: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x4251b4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x4251b8: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x4251b8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x4251bc: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x4251bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x4251c0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x4251c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x4251c4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x4251c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x4251c8: 0xc120778  jal         func_481DE0
    ctx->pc = 0x4251C8u;
    SET_GPR_U32(ctx, 31, 0x4251D0u);
    ctx->pc = 0x4251CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4251C8u;
    // 0x4251cc: 0x2405000b  addiu       $a1, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481DE0u, 0x4251C8u, 0x4251D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4251D0u;
label_4251d0:
    // 0x4251d0: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4251D0u;
    {
        const bool branch_taken_0x4251d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4251D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4251D0u;
        // 0x4251d4: 0x3c030094  lui         $v1, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4251d0) {
            ctx->pc = 0x4251E4u;
            goto label_4251e4;
        }
    }
    ctx->pc = 0x4251D8u;
    // 0x4251d8: 0xc1094ba  jal         func_4252E8
    ctx->pc = 0x4251D8u;
    SET_GPR_U32(ctx, 31, 0x4251E0u);
    ctx->pc = 0x4252E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4252E8u, 0x4251D8u, 0x4251E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4251E0u;
label_4251e0:
    // 0x4251e0: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x4251e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
label_4251e4:
    // 0x4251e4: 0x24703a68  addiu       $s0, $v1, 0x3A68
    ctx->pc = 0x4251e4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 14952));
    // 0x4251e8: 0x9202004f  lbu         $v0, 0x4F($s0)
    ctx->pc = 0x4251e8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 79)));
    // 0x4251ec: 0x14400026  bnez        $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x4251ECu;
    {
        const bool branch_taken_0x4251ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4251F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4251ECu;
        // 0x4251f0: 0x60882d  daddu       $s1, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4251ec) {
            ctx->pc = 0x425288u;
            goto label_425288;
        }
    }
    ctx->pc = 0x4251F4u;
    // 0x4251f4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4251f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4251f8: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x4251f8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x4251fc: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x4251fcu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x425200: 0xa202004f  sb          $v0, 0x4F($s0)
    ctx->pc = 0x425200u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 79), (uint8_t)GPR_U32(ctx, 2));
    // 0x425204: 0xc120778  jal         func_481DE0
    ctx->pc = 0x425204u;
    SET_GPR_U32(ctx, 31, 0x42520Cu);
    ctx->pc = 0x425208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x425204u;
    // 0x425208: 0x2405000b  addiu       $a1, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481DE0u, 0x425204u, 0x42520Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42520Cu;
label_42520c:
    // 0x42520c: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x42520Cu;
    {
        const bool branch_taken_0x42520c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x42520c) {
            ctx->pc = 0x425280u;
            goto label_425280;
        }
    }
    ctx->pc = 0x425214u;
    // 0x425214: 0xc10f4ce  jal         func_43D338
    ctx->pc = 0x425214u;
    SET_GPR_U32(ctx, 31, 0x42521Cu);
    ctx->pc = 0x43D338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D338u, 0x425214u, 0x42521Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42521Cu;
label_42521c:
    // 0x42521c: 0xc601003c  lwc1        $f1, 0x3C($s0)
    ctx->pc = 0x42521cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x425220: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x425220u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x425224: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x425224u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x425228: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x425228u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x42522c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x42522cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x425230: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x425230u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x425234: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x425234u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x425238: 0x44040800  mfc1        $a0, $f1
    ctx->pc = 0x425238u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x42523c: 0xc1092b2  jal         func_424AC8
    ctx->pc = 0x42523Cu;
    SET_GPR_U32(ctx, 31, 0x425244u);
    ctx->pc = 0x425240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42523Cu;
    // 0x425240: 0x822018  mult        $a0, $a0, $v0 (Delay Slot)
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x424AC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x424AC8u, 0x42523Cu, 0x425244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x425244u;
label_425244:
    // 0x425244: 0xc6000044  lwc1        $f0, 0x44($s0)
    ctx->pc = 0x425244u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x425248: 0x3c01c0a0  lui         $at, 0xC0A0
    ctx->pc = 0x425248u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49312 << 16));
    // 0x42524c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x42524cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x425250: 0x3c01c20c  lui         $at, 0xC20C
    ctx->pc = 0x425250u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49676 << 16));
    // 0x425254: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x425254u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x425258: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x425258u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x42525c: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x42525cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x425260: 0x0  nop
    ctx->pc = 0x425260u;
    // NOP
    // 0x425264: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x425264u;
    {
        const bool branch_taken_0x425264 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x425268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x425264u;
        // 0x425268: 0xe6000044  swc1        $f0, 0x44($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 68), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x425264) {
            ctx->pc = 0x425270u;
            goto label_425270;
        }
    }
    ctx->pc = 0x42526Cu;
    // 0x42526c: 0xe6020044  swc1        $f2, 0x44($s0)
    ctx->pc = 0x42526cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 68), bits); }
label_425270:
    // 0x425270: 0xc6000044  lwc1        $f0, 0x44($s0)
    ctx->pc = 0x425270u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x425274: 0xe6000040  swc1        $f0, 0x40($s0)
    ctx->pc = 0x425274u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 64), bits); }
    // 0x425278: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x425278u;
    {
        const bool branch_taken_0x425278 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x42527Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x425278u;
        // 0x42527c: 0xe600003c  swc1        $f0, 0x3C($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 60), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x425278) {
            ctx->pc = 0x425288u;
            goto label_425288;
        }
    }
    ctx->pc = 0x425280u;
label_425280:
    // 0x425280: 0xc10933e  jal         func_424CF8
    ctx->pc = 0x425280u;
    SET_GPR_U32(ctx, 31, 0x425288u);
    ctx->pc = 0x425284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x425280u;
    // 0x425284: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x424CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x424CF8u, 0x425280u, 0x425288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x425288u;
label_425288:
    // 0x425288: 0x26233a68  addiu       $v1, $s1, 0x3A68
    ctx->pc = 0x425288u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 14952));
    // 0x42528c: 0x3c01c20c  lui         $at, 0xC20C
    ctx->pc = 0x42528cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49676 << 16));
    // 0x425290: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x425290u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x425294: 0xc460003c  lwc1        $f0, 0x3C($v1)
    ctx->pc = 0x425294u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x425298: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x425298u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x42529c: 0x0  nop
    ctx->pc = 0x42529cu;
    // NOP
    // 0x4252a0: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x4252A0u;
    {
        const bool branch_taken_0x4252a0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4252A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4252A0u;
        // 0x4252a4: 0xe4600040  swc1        $f0, 0x40($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 64), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4252a0) {
            ctx->pc = 0x4252ACu;
            goto label_4252ac;
        }
    }
    ctx->pc = 0x4252A8u;
    // 0x4252a8: 0xe461003c  swc1        $f1, 0x3C($v1)
    ctx->pc = 0x4252a8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 60), bits); }
label_4252ac:
    // 0x4252ac: 0xc460003c  lwc1        $f0, 0x3C($v1)
    ctx->pc = 0x4252acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4252b0: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x4252b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x4252b4: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x4252b4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x4252b8: 0x6ba20007  ldl         $v0, 0x7($sp)
    ctx->pc = 0x4252b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x4252bc: 0x6fa20000  ldr         $v0, 0x0($sp)
    ctx->pc = 0x4252bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x4252c0: 0xb3a20017  sdl         $v0, 0x17($sp)
    ctx->pc = 0x4252c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4252c4: 0xb7a20010  sdr         $v0, 0x10($sp)
    ctx->pc = 0x4252c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4252c8: 0xdfa40010  ld          $a0, 0x10($sp)
    ctx->pc = 0x4252c8u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4252cc: 0xc1781ec  jal         func_5E07B0
    ctx->pc = 0x4252CCu;
    SET_GPR_U32(ctx, 31, 0x4252D4u);
    ctx->pc = 0x5E07B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E07B0u, 0x4252CCu, 0x4252D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4252D4u;
label_4252d4:
    // 0x4252d4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x4252d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4252d8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x4252d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4252dc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x4252dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4252e0: 0x3e00008  jr          $ra
    ctx->pc = 0x4252E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4252E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4252E0u;
        // 0x4252e4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4252E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4252E8u;
}
