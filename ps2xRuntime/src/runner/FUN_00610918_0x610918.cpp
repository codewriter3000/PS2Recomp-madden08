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

// Function: FUN_00610918
// Address: 0x610918 - 0x610a28
void FUN_00610918_0x610918(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00610918_0x610918");
#endif

    switch (ctx->pc) {
        case 0x610988u: goto label_610988;
        case 0x6109b0u: goto label_6109b0;
        default: break;
    }

    ctx->pc = 0x610918u;

    // 0x610918: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x610918u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x61091c: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x61091cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x610920: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x610920u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x610924: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x610924u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x610928: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x610928u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x61092c: 0xc4219ff4  lwc1        $f1, -0x600C($at)
    ctx->pc = 0x61092cu;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x610930: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x610930u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x610934: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x610934u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x610938: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x610938u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x61093c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x61093cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x610940: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x610940u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x610944: 0xe7b40050  swc1        $f20, 0x50($sp)
    ctx->pc = 0x610944u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x610948: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x610948u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61094c: 0x3c013eeb  lui         $at, 0x3EEB
    ctx->pc = 0x61094cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16107 << 16));
    // 0x610950: 0x3421851f  ori         $at, $at, 0x851F
    ctx->pc = 0x610950u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34079);
    // 0x610954: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x610954u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x610958: 0xc60001cc  lwc1        $f0, 0x1CC($s0)
    ctx->pc = 0x610958u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x61095c: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x61095cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x610960: 0x0  nop
    ctx->pc = 0x610960u;
    // NOP
    // 0x610964: 0x0  nop
    ctx->pc = 0x610964u;
    // NOP
    // 0x610968: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x610968u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x61096c: 0xe7a20000  swc1        $f2, 0x0($sp)
    ctx->pc = 0x61096cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x610970: 0x46001836  c.le.s      $f3, $f0
    ctx->pc = 0x610970u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x610974: 0x0  nop
    ctx->pc = 0x610974u;
    // NOP
    // 0x610978: 0x45000024  bc1f        . + 4 + (0x24 << 2)
    ctx->pc = 0x610978u;
    {
        const bool branch_taken_0x610978 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x61097Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x610978u;
        // 0x61097c: 0xe7a20004  swc1        $f2, 0x4($sp) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x610978) {
            ctx->pc = 0x610A0Cu;
            goto label_610a0c;
        }
    }
    ctx->pc = 0x610980u;
    // 0x610980: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x610980u;
    SET_GPR_U32(ctx, 31, 0x610988u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x610980u, 0x610988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x610988u;
label_610988:
    // 0x610988: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x610988u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x61098c: 0x3c014220  lui         $at, 0x4220
    ctx->pc = 0x61098cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16928 << 16));
    // 0x610990: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x610990u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x610994: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x610994u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x610998: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x610998u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x61099c: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x61099cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x6109a0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6109a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6109a4: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x6109a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x6109a8: 0xc14e162  jal         func_538588
    ctx->pc = 0x6109A8u;
    SET_GPR_U32(ctx, 31, 0x6109B0u);
    ctx->pc = 0x6109ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6109A8u;
    // 0x6109ac: 0xc7b40010  lwc1        $f20, 0x10($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x538588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x538588u, 0x6109A8u, 0x6109B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6109B0u;
label_6109b0:
    // 0x6109b0: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x6109b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x6109b4: 0x3c0140c0  lui         $at, 0x40C0
    ctx->pc = 0x6109b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16576 << 16));
    // 0x6109b8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x6109b8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x6109bc: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x6109bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x6109c0: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x6109c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x6109c4: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x6109c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x6109c8: 0x4602a000  add.s       $f0, $f20, $f2
    ctx->pc = 0x6109c8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[20], ctx->f[2]);
    // 0x6109cc: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x6109ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x6109d0: 0x6ba20017  ldl         $v0, 0x17($sp)
    ctx->pc = 0x6109d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x6109d4: 0x6fa20010  ldr         $v0, 0x10($sp)
    ctx->pc = 0x6109d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x6109d8: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x6109d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6109dc: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x6109dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6109e0: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x6109e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x6109e4: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x6109e4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6109e8: 0x0  nop
    ctx->pc = 0x6109e8u;
    // NOP
    // 0x6109ec: 0x45030007  bc1tl       . + 4 + (0x7 << 2)
    ctx->pc = 0x6109ECu;
    {
        const bool branch_taken_0x6109ec = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x6109ec) {
            ctx->pc = 0x6109F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6109ECu;
            // 0x6109f0: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x610A0Cu;
            goto label_610a0c;
        }
    }
    ctx->pc = 0x6109F4u;
    // 0x6109f4: 0x4602a001  sub.s       $f0, $f20, $f2
    ctx->pc = 0x6109f4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[20], ctx->f[2]);
    // 0x6109f8: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x6109f8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6109fc: 0x0  nop
    ctx->pc = 0x6109fcu;
    // NOP
    // 0x610a00: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x610A00u;
    {
        const bool branch_taken_0x610a00 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x610A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x610A00u;
        // 0x610a04: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x610a00) {
            ctx->pc = 0x610A10u;
            goto label_610a10;
        }
    }
    ctx->pc = 0x610A08u;
    // 0x610a08: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x610a08u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_610a0c:
    // 0x610a0c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x610a0cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_610a10:
    // 0x610a10: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x610a10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x610a14: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x610a14u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x610a18: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x610a18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x610a1c: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x610a1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x610a20: 0x3e00008  jr          $ra
    ctx->pc = 0x610A20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x610A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x610A20u;
        // 0x610a24: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x610A20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x610A28u;
}
