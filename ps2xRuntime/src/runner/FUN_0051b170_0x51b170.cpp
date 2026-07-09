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

// Function: FUN_0051b170
// Address: 0x51b170 - 0x51b268
void FUN_0051b170_0x51b170(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0051b170_0x51b170");
#endif

    switch (ctx->pc) {
        case 0x51b18cu: goto label_51b18c;
        case 0x51b1b8u: goto label_51b1b8;
        case 0x51b1c8u: goto label_51b1c8;
        case 0x51b244u: goto label_51b244;
        case 0x51b250u: goto label_51b250;
        default: break;
    }

    ctx->pc = 0x51b170u;

    // 0x51b170: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x51b170u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x51b174: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x51b174u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x51b178: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x51b178u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x51b17c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x51b17cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51b180: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x51b180u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x51b184: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x51B184u;
    SET_GPR_U32(ctx, 31, 0x51B18Cu);
    ctx->pc = 0x51B188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51B184u;
    // 0x51b188: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x51B184u, 0x51B18Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51B18Cu;
label_51b18c:
    // 0x51b18c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x51b18cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x51b190: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x51b190u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x51b194: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x51b194u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x51b198: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x51b198u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
    // 0x51b19c: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x51b19cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x51b1a0: 0x6ba20037  ldl         $v0, 0x37($sp)
    ctx->pc = 0x51b1a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x51b1a4: 0x6fa20030  ldr         $v0, 0x30($sp)
    ctx->pc = 0x51b1a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x51b1a8: 0xb3a20017  sdl         $v0, 0x17($sp)
    ctx->pc = 0x51b1a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x51b1ac: 0xb7a20010  sdr         $v0, 0x10($sp)
    ctx->pc = 0x51b1acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x51b1b0: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x51B1B0u;
    SET_GPR_U32(ctx, 31, 0x51B1B8u);
    ctx->pc = 0x51B1B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51B1B0u;
    // 0x51b1b4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x51B1B0u, 0x51B1B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51B1B8u;
label_51b1b8:
    // 0x51b1b8: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x51B1B8u;
    {
        const bool branch_taken_0x51b1b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x51B1BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51B1B8u;
        // 0x51b1bc: 0xc7a40010  lwc1        $f4, 0x10($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x51b1b8) {
            ctx->pc = 0x51B1FCu;
            goto label_51b1fc;
        }
    }
    ctx->pc = 0x51B1C0u;
    // 0x51b1c0: 0xc1533aa  jal         func_54CEA8
    ctx->pc = 0x51B1C0u;
    SET_GPR_U32(ctx, 31, 0x51B1C8u);
    ctx->pc = 0x51B1C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51B1C0u;
    // 0x51b1c4: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54CEA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54CEA8u, 0x51B1C0u, 0x51B1C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51B1C8u;
label_51b1c8:
    // 0x51b1c8: 0xc7a20020  lwc1        $f2, 0x20($sp)
    ctx->pc = 0x51b1c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x51b1cc: 0xc7a30024  lwc1        $f3, 0x24($sp)
    ctx->pc = 0x51b1ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x51b1d0: 0x3c01c110  lui         $at, 0xC110
    ctx->pc = 0x51b1d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49424 << 16));
    // 0x51b1d4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x51b1d4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x51b1d8: 0x3c01c130  lui         $at, 0xC130
    ctx->pc = 0x51b1d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49456 << 16));
    // 0x51b1dc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x51b1dcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x51b1e0: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x51b1e0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x51b1e4: 0xe7a20000  swc1        $f2, 0x0($sp)
    ctx->pc = 0x51b1e4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x51b1e8: 0x46011840  add.s       $f1, $f3, $f1
    ctx->pc = 0x51b1e8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[3], ctx->f[1]);
    // 0x51b1ec: 0xe7a30004  swc1        $f3, 0x4($sp)
    ctx->pc = 0x51b1ecu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x51b1f0: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x51b1f0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x51b1f4: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x51B1F4u;
    {
        const bool branch_taken_0x51b1f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x51B1F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51B1F4u;
        // 0x51b1f8: 0xe6010004  swc1        $f1, 0x4($s0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x51b1f4) {
            ctx->pc = 0x51B234u;
            goto label_51b234;
        }
    }
    ctx->pc = 0x51B1FCu;
label_51b1fc:
    // 0x51b1fc: 0xc7a20014  lwc1        $f2, 0x14($sp)
    ctx->pc = 0x51b1fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x51b200: 0x3c01c110  lui         $at, 0xC110
    ctx->pc = 0x51b200u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49424 << 16));
    // 0x51b204: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x51b204u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x51b208: 0x3c01c130  lui         $at, 0xC130
    ctx->pc = 0x51b208u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49456 << 16));
    // 0x51b20c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x51b20cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x51b210: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x51b210u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x51b214: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x51b214u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x51b218: 0x46002000  add.s       $f0, $f4, $f0
    ctx->pc = 0x51b218u;
    ctx->f[0] = FPU_ADD_S(ctx->f[4], ctx->f[0]);
    // 0x51b21c: 0x46011040  add.s       $f1, $f2, $f1
    ctx->pc = 0x51b21cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x51b220: 0xe7a40000  swc1        $f4, 0x0($sp)
    ctx->pc = 0x51b220u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x51b224: 0x46031081  sub.s       $f2, $f2, $f3
    ctx->pc = 0x51b224u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[3]);
    // 0x51b228: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x51b228u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x51b22c: 0xe6010004  swc1        $f1, 0x4($s0)
    ctx->pc = 0x51b22cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x51b230: 0xe7a20004  swc1        $f2, 0x4($sp)
    ctx->pc = 0x51b230u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
label_51b234:
    // 0x51b234: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x51b234u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51b238: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x51b238u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51b23c: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x51B23Cu;
    SET_GPR_U32(ctx, 31, 0x51B244u);
    ctx->pc = 0x51B240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51B23Cu;
    // 0x51b240: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x51B23Cu, 0x51B244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51B244u;
label_51b244:
    // 0x51b244: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x51b244u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x51b248: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x51B248u;
    SET_GPR_U32(ctx, 31, 0x51B250u);
    ctx->pc = 0x51B24Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51B248u;
    // 0x51b24c: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x51B248u, 0x51B250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51B250u;
label_51b250:
    // 0x51b250: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x51b250u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x51b254: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x51b254u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x51b258: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x51b258u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x51b25c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x51b25cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x51b260: 0x3e00008  jr          $ra
    ctx->pc = 0x51B260u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x51B264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51B260u;
        // 0x51b264: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x51B260u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x51B268u;
}
