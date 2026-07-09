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

// Function: FUN_00421608
// Address: 0x421608 - 0x4216f0
void FUN_00421608_0x421608(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00421608_0x421608");
#endif

    switch (ctx->pc) {
        case 0x421644u: goto label_421644;
        case 0x421670u: goto label_421670;
        case 0x4216b0u: goto label_4216b0;
        case 0x4216dcu: goto label_4216dc;
        default: break;
    }

    ctx->pc = 0x421608u;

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
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4214F0u, 0x4216A8u, 0x4216B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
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
