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

// Function: sub_004214F0
// Address: 0x4214f0 - 0x4216f0
void sub_004214F0_0x4214f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004214F0_0x4214f0");
#endif

    switch (ctx->pc) {
        case 0x421504u: goto label_421504;
        case 0x421530u: goto label_421530;
        case 0x421554u: goto label_421554;
        case 0x42156cu: goto label_42156c;
        case 0x4215c4u: goto label_4215c4;
        case 0x4215e4u: goto label_4215e4;
        case 0x4215f4u: goto label_4215f4;
        case 0x421644u: goto label_421644;
        case 0x421670u: goto label_421670;
        case 0x4216b0u: goto label_4216b0;
        case 0x4216dcu: goto label_4216dc;
        default: break;
    }

    ctx->pc = 0x4214f0u;

label_4214f0:
    // 0x4214f0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x4214f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x4214f4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x4214f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x4214f8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x4214f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x4214fc: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4214FCu;
    SET_GPR_U32(ctx, 31, 0x421504u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4214FCu, 0x421504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x421504u;
label_421504:
    // 0x421504: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x421504u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x421508: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x421508u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x42150c: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x42150cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x421510: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x421510u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x421514: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x421514u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x421518: 0x6ba20017  ldl         $v0, 0x17($sp)
    ctx->pc = 0x421518u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x42151c: 0x6fa20010  ldr         $v0, 0x10($sp)
    ctx->pc = 0x42151cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x421520: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x421520u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x421524: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x421524u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x421528: 0xc173f22  jal         func_5CFC88
    ctx->pc = 0x421528u;
    SET_GPR_U32(ctx, 31, 0x421530u);
    ctx->pc = 0x5CFC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CFC88u, 0x421528u, 0x421530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x421530u;
label_421530:
    // 0x421530: 0x3c0143c8  lui         $at, 0x43C8
    ctx->pc = 0x421530u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17352 << 16));
    // 0x421534: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x421534u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x421538: 0x0  nop
    ctx->pc = 0x421538u;
    // NOP
    // 0x42153c: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x42153cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x421540: 0x0  nop
    ctx->pc = 0x421540u;
    // NOP
    // 0x421544: 0x45010013  bc1t        . + 4 + (0x13 << 2)
    ctx->pc = 0x421544u;
    {
        const bool branch_taken_0x421544 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x421548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x421544u;
        // 0x421548: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x421544) {
            ctx->pc = 0x421594u;
            goto label_421594;
        }
    }
    ctx->pc = 0x42154Cu;
    // 0x42154c: 0xc173f22  jal         func_5CFC88
    ctx->pc = 0x42154Cu;
    SET_GPR_U32(ctx, 31, 0x421554u);
    ctx->pc = 0x5CFC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CFC88u, 0x42154Cu, 0x421554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x421554u;
label_421554:
    // 0x421554: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x421554u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x421558: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x421558u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x42155c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x42155cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x421560: 0x44100800  mfc1        $s0, $f1
    ctx->pc = 0x421560u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 16, bits); }
    // 0x421564: 0xc173f22  jal         func_5CFC88
    ctx->pc = 0x421564u;
    SET_GPR_U32(ctx, 31, 0x42156Cu);
    ctx->pc = 0x5CFC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CFC88u, 0x421564u, 0x42156Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42156Cu;
label_42156c:
    // 0x42156c: 0x3c01c20c  lui         $at, 0xC20C
    ctx->pc = 0x42156cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49676 << 16));
    // 0x421570: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x421570u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x421574: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x421574u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x421578: 0x24443a00  addiu       $a0, $v0, 0x3A00
    ctx->pc = 0x421578u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 14848));
    // 0x42157c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x42157cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x421580: 0x0  nop
    ctx->pc = 0x421580u;
    // NOP
    // 0x421584: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x421584u;
    {
        const bool branch_taken_0x421584 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x421588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x421584u;
        // 0x421588: 0xe4800020  swc1        $f0, 0x20($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 32), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x421584) {
            ctx->pc = 0x421598u;
            goto label_421598;
        }
    }
    ctx->pc = 0x42158Cu;
    // 0x42158c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x42158Cu;
    {
        const bool branch_taken_0x42158c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x421590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42158Cu;
        // 0x421590: 0xe4810020  swc1        $f1, 0x20($a0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 32), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x42158c) {
            ctx->pc = 0x421598u;
            goto label_421598;
        }
    }
    ctx->pc = 0x421594u;
label_421594:
    // 0x421594: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x421594u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
label_421598:
    // 0x421598: 0x24433a00  addiu       $v1, $v0, 0x3A00
    ctx->pc = 0x421598u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 14848));
    // 0x42159c: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x42159cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4215a0: 0xc4600020  lwc1        $f0, 0x20($v1)
    ctx->pc = 0x4215a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4215a4: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x4215a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x4215a8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4215a8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4215ac: 0x0  nop
    ctx->pc = 0x4215acu;
    // NOP
    // 0x4215b0: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x4215B0u;
    {
        const bool branch_taken_0x4215b0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4215B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4215B0u;
        // 0x4215b4: 0x2028018  mult        $s0, $s0, $v0 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4215b0) {
            ctx->pc = 0x4215CCu;
            goto label_4215cc;
        }
    }
    ctx->pc = 0x4215B8u;
    // 0x4215b8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4215b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4215bc: 0xc108508  jal         func_421420
    ctx->pc = 0x4215BCu;
    SET_GPR_U32(ctx, 31, 0x4215C4u);
    ctx->pc = 0x4215C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4215BCu;
    // 0x4215c0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x421420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x421420u, 0x4215BCu, 0x4215C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4215C4u;
label_4215c4:
    // 0x4215c4: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x4215C4u;
    {
        const bool branch_taken_0x4215c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4215C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4215C4u;
        // 0x4215c8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4215c4) {
            ctx->pc = 0x4215F8u;
            goto label_4215f8;
        }
    }
    ctx->pc = 0x4215CCu;
label_4215cc:
    // 0x4215cc: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4215ccu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4215d0: 0x0  nop
    ctx->pc = 0x4215d0u;
    // NOP
    // 0x4215d4: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x4215D4u;
    {
        const bool branch_taken_0x4215d4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4215D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4215D4u;
        // 0x4215d8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4215d4) {
            ctx->pc = 0x4215ECu;
            goto label_4215ec;
        }
    }
    ctx->pc = 0x4215DCu;
    // 0x4215dc: 0xc108508  jal         func_421420
    ctx->pc = 0x4215DCu;
    SET_GPR_U32(ctx, 31, 0x4215E4u);
    ctx->pc = 0x4215E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4215DCu;
    // 0x4215e0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x421420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x421420u, 0x4215DCu, 0x4215E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4215E4u;
label_4215e4:
    // 0x4215e4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x4215E4u;
    {
        const bool branch_taken_0x4215e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4215E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4215E4u;
        // 0x4215e8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4215e4) {
            ctx->pc = 0x4215F8u;
            goto label_4215f8;
        }
    }
    ctx->pc = 0x4215ECu;
label_4215ec:
    // 0x4215ec: 0xc108508  jal         func_421420
    ctx->pc = 0x4215ECu;
    SET_GPR_U32(ctx, 31, 0x4215F4u);
    ctx->pc = 0x4215F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4215ECu;
    // 0x4215f0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x421420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x421420u, 0x4215ECu, 0x4215F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4215F4u;
label_4215f4:
    // 0x4215f4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x4215f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_4215f8:
    // 0x4215f8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x4215f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4215fc: 0x3e00008  jr          $ra
    ctx->pc = 0x4215FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x421600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4215FCu;
        // 0x421600: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4215FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x421604u;
    // 0x421604: 0x0  nop
    ctx->pc = 0x421604u;
    // NOP
    // 0x421608: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x421608u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x42160c: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x42160cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x421610: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x421610u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x421614: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x421614u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x421618: 0x24703a00  addiu       $s0, $v1, 0x3A00
    ctx->pc = 0x421618u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 14848));
    // 0x42161c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x42161cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x421620: 0x9202002f  lbu         $v0, 0x2F($s0)
    ctx->pc = 0x421620u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x943A2Fu));
    // 0x421624: 0x14400022  bnez        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x421624u;
    {
        const bool branch_taken_0x421624 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x421628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x421624u;
        // 0x421628: 0x60882d  daddu       $s1, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x421624) {
            ctx->pc = 0x4216B0u;
            goto label_4216b0;
        }
    }
    ctx->pc = 0x42162Cu;
    // 0x42162c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x42162cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x421630: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x421630u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x421634: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x421634u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x421638: 0xa202002f  sb          $v0, 0x2F($s0)
    ctx->pc = 0x421638u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 47), (uint8_t)GPR_U32(ctx, 2));
    // 0x42163c: 0xc120778  jal         func_481DE0
    ctx->pc = 0x42163Cu;
    SET_GPR_U32(ctx, 31, 0x421644u);
    ctx->pc = 0x421640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42163Cu;
    // 0x421640: 0x2405000b  addiu       $a1, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481DE0u, 0x42163Cu, 0x421644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x421644u;
label_421644:
    // 0x421644: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x421644u;
    {
        const bool branch_taken_0x421644 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x421648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x421644u;
        // 0x421648: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x421644) {
            ctx->pc = 0x4216A8u;
            goto label_4216a8;
        }
    }
    ctx->pc = 0x42164Cu;
    // 0x42164c: 0xc6010020  lwc1        $f1, 0x20($s0)
    ctx->pc = 0x42164cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x421650: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x421650u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x421654: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x421654u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x421658: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x421658u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x42165c: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x42165cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x421660: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x421660u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x421664: 0x44040800  mfc1        $a0, $f1
    ctx->pc = 0x421664u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x421668: 0xc108508  jal         func_421420
    ctx->pc = 0x421668u;
    SET_GPR_U32(ctx, 31, 0x421670u);
    ctx->pc = 0x42166Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x421668u;
    // 0x42166c: 0x822018  mult        $a0, $a0, $v0 (Delay Slot)
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x421420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x421420u, 0x421668u, 0x421670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x421670u;
label_421670:
    // 0x421670: 0xc6000024  lwc1        $f0, 0x24($s0)
    ctx->pc = 0x421670u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x421674: 0x3c01c0a0  lui         $at, 0xC0A0
    ctx->pc = 0x421674u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49312 << 16));
    // 0x421678: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x421678u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x42167c: 0x3c01c20c  lui         $at, 0xC20C
    ctx->pc = 0x42167cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49676 << 16));
    // 0x421680: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x421680u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x421684: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x421684u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x421688: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x421688u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x42168c: 0x0  nop
    ctx->pc = 0x42168cu;
    // NOP
    // 0x421690: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x421690u;
    {
        const bool branch_taken_0x421690 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x421694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x421690u;
        // 0x421694: 0xe6000024  swc1        $f0, 0x24($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 36), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x421690) {
            ctx->pc = 0x42169Cu;
            goto label_42169c;
        }
    }
    ctx->pc = 0x421698u;
    // 0x421698: 0xe6020024  swc1        $f2, 0x24($s0)
    ctx->pc = 0x421698u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 36), bits); }
label_42169c:
    // 0x42169c: 0xc6000024  lwc1        $f0, 0x24($s0)
    ctx->pc = 0x42169cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4216a0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x4216A0u;
    {
        const bool branch_taken_0x4216a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4216A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4216A0u;
        // 0x4216a4: 0xe6000020  swc1        $f0, 0x20($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 32), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4216a0) {
            ctx->pc = 0x4216B0u;
            goto label_4216b0;
        }
    }
    ctx->pc = 0x4216A8u;
label_4216a8:
    // 0x4216a8: 0xc10853c  jal         func_4214F0
    ctx->pc = 0x4216A8u;
    SET_GPR_U32(ctx, 31, 0x4216B0u);
    ctx->pc = 0x4214F0u;
    goto label_4214f0;
    ctx->pc = 0x4216B0u;
label_4216b0:
    // 0x4216b0: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x4216b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x4216b4: 0x26223a00  addiu       $v0, $s1, 0x3A00
    ctx->pc = 0x4216b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 14848));
    // 0x4216b8: 0xc4400020  lwc1        $f0, 0x20($v0)
    ctx->pc = 0x4216b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4216bc: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x4216bcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x4216c0: 0x6ba20007  ldl         $v0, 0x7($sp)
    ctx->pc = 0x4216c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x4216c4: 0x6fa20000  ldr         $v0, 0x0($sp)
    ctx->pc = 0x4216c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x4216c8: 0xb3a20017  sdl         $v0, 0x17($sp)
    ctx->pc = 0x4216c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4216cc: 0xb7a20010  sdr         $v0, 0x10($sp)
    ctx->pc = 0x4216ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4216d0: 0xdfa40010  ld          $a0, 0x10($sp)
    ctx->pc = 0x4216d0u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4216d4: 0xc1781ec  jal         func_5E07B0
    ctx->pc = 0x4216D4u;
    SET_GPR_U32(ctx, 31, 0x4216DCu);
    ctx->pc = 0x5E07B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E07B0u, 0x4216D4u, 0x4216DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4216DCu;
label_4216dc:
    // 0x4216dc: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x4216dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4216e0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x4216e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4216e4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x4216e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4216e8: 0x3e00008  jr          $ra
    ctx->pc = 0x4216E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4216ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4216E8u;
        // 0x4216ec: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4216E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4216F0u;
}
