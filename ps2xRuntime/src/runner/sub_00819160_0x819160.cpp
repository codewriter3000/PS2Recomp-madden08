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

// Function: sub_00819160
// Address: 0x819160 - 0x819230
void sub_00819160_0x819160(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00819160_0x819160");
#endif

    switch (ctx->pc) {
        case 0x8191e8u: goto label_8191e8;
        case 0x81920cu: goto label_81920c;
        default: break;
    }

    ctx->pc = 0x819160u;

    // 0x819160: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x819160u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x819164: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x819164u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x819168: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x819168u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x81916c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x81916cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x819170: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x819170u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x819174: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x819174u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x819178: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x819178u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
    // 0x81917c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x81917cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x819180: 0xe6020000  swc1        $f2, 0x0($s0)
    ctx->pc = 0x819180u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x819184: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x819184u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x819188: 0xc4a10008  lwc1        $f1, 0x8($a1)
    ctx->pc = 0x819188u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x81918c: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x81918cu;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x819190: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x819190u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x819194: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x819194u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x819198: 0xe6020014  swc1        $f2, 0x14($s0)
    ctx->pc = 0x819198u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
    // 0x81919c: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x81919cu;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x8191a0: 0xe6000020  swc1        $f0, 0x20($s0)
    ctx->pc = 0x8191a0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 32), bits); }
    // 0x8191a4: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x8191a4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x8191a8: 0xc4a00008  lwc1        $f0, 0x8($a1)
    ctx->pc = 0x8191a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x8191ac: 0xc4a10004  lwc1        $f1, 0x4($a1)
    ctx->pc = 0x8191acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x8191b0: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x8191b0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
    // 0x8191b4: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x8191b4u;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x8191b8: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x8191b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x8191bc: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x8191bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x8191c0: 0xae000028  sw          $zero, 0x28($s0)
    ctx->pc = 0x8191c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
    // 0x8191c4: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x8191c4u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[1] = ctx->f[1] / ctx->f[0];
    // 0x8191c8: 0xae00002c  sw          $zero, 0x2C($s0)
    ctx->pc = 0x8191c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
    // 0x8191cc: 0xae000030  sw          $zero, 0x30($s0)
    ctx->pc = 0x8191ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 0));
    // 0x8191d0: 0xae000034  sw          $zero, 0x34($s0)
    ctx->pc = 0x8191d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 0));
    // 0x8191d4: 0xae000038  sw          $zero, 0x38($s0)
    ctx->pc = 0x8191d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 0));
    // 0x8191d8: 0xe602003c  swc1        $f2, 0x3C($s0)
    ctx->pc = 0x8191d8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 60), bits); }
    // 0x8191dc: 0xe7a10004  swc1        $f1, 0x4($sp)
    ctx->pc = 0x8191dcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x8191e0: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x8191E0u;
    SET_GPR_U32(ctx, 31, 0x8191E8u);
    ctx->pc = 0x8191E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8191E0u;
    // 0x8191e4: 0xe6010024  swc1        $f1, 0x24($s0) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 36), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x8191E0u, 0x8191E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8191E8u;
label_8191e8:
    // 0x8191e8: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x8191e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x8191ec: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x8191ecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x8191f0: 0x0  nop
    ctx->pc = 0x8191f0u;
    // NOP
    // 0x8191f4: 0x46006034  c.lt.s      $f12, $f0
    ctx->pc = 0x8191f4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x8191f8: 0x0  nop
    ctx->pc = 0x8191f8u;
    // NOP
    // 0x8191fc: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x8191FCu;
    {
        const bool branch_taken_0x8191fc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x819200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8191FCu;
        // 0x819200: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8191fc) {
            ctx->pc = 0x81921Cu;
            goto label_81921c;
        }
    }
    ctx->pc = 0x819204u;
    // 0x819204: 0xc1fcde8  jal         func_7F37A0
    ctx->pc = 0x819204u;
    SET_GPR_U32(ctx, 31, 0x81920Cu);
    ctx->pc = 0x819208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x819204u;
    // 0x819208: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F37A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F37A0u, 0x819204u, 0x81920Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81920Cu;
label_81920c:
    // 0x81920c: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x81920cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x819210: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x819210u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x819214: 0xe6000020  swc1        $f0, 0x20($s0)
    ctx->pc = 0x819214u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 32), bits); }
    // 0x819218: 0xe6010024  swc1        $f1, 0x24($s0)
    ctx->pc = 0x819218u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 36), bits); }
label_81921c:
    // 0x81921c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x81921cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x819220: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x819220u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x819224: 0x3e00008  jr          $ra
    ctx->pc = 0x819224u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x819228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x819224u;
        // 0x819228: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x819224u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x81922Cu;
    // 0x81922c: 0x0  nop
    ctx->pc = 0x81922cu;
    // NOP
}
