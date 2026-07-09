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

// Function: sub_0052B360
// Address: 0x52b360 - 0x52b430
void sub_0052B360_0x52b360(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0052B360_0x52b360");
#endif

    switch (ctx->pc) {
        case 0x52b384u: goto label_52b384;
        case 0x52b3f4u: goto label_52b3f4;
        case 0x52b414u: goto label_52b414;
        default: break;
    }

    ctx->pc = 0x52b360u;

    // 0x52b360: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x52b360u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x52b364: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x52b364u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x52b368: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x52b368u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x52b36c: 0x30b100ff  andi        $s1, $a1, 0xFF
    ctx->pc = 0x52b36cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x52b370: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x52b370u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x52b374: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x52b374u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52b378: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x52b378u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x52b37c: 0xc15709a  jal         func_55C268
    ctx->pc = 0x52B37Cu;
    SET_GPR_U32(ctx, 31, 0x52B384u);
    ctx->pc = 0x52B380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52B37Cu;
    // 0x52b380: 0x265000f8  addiu       $s0, $s2, 0xF8 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 248));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x52B37Cu, 0x52B384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52B384u;
label_52b384:
    // 0x52b384: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x52b384u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x52b388: 0x14430009  bne         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x52B388u;
    {
        const bool branch_taken_0x52b388 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x52b388) {
            ctx->pc = 0x52B3B0u;
            goto label_52b3b0;
        }
    }
    ctx->pc = 0x52B390u;
    // 0x52b390: 0x3c013d23  lui         $at, 0x3D23
    ctx->pc = 0x52b390u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15651 << 16));
    // 0x52b394: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x52b394u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x52b398: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x52b398u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x52b39c: 0x3c013cf5  lui         $at, 0x3CF5
    ctx->pc = 0x52b39cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15605 << 16));
    // 0x52b3a0: 0x3421c28f  ori         $at, $at, 0xC28F
    ctx->pc = 0x52b3a0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)49807);
    // 0x52b3a4: 0x44817000  mtc1        $at, $f14
    ctx->pc = 0x52b3a4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x52b3a8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x52B3A8u;
    {
        const bool branch_taken_0x52b3a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x52b3a8) {
            ctx->pc = 0x52B3C8u;
            goto label_52b3c8;
        }
    }
    ctx->pc = 0x52B3B0u;
label_52b3b0:
    // 0x52b3b0: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x52b3b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x52b3b4: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x52b3b4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x52b3b8: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x52b3b8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x52b3bc: 0x3c013be5  lui         $at, 0x3BE5
    ctx->pc = 0x52b3bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15333 << 16));
    // 0x52b3c0: 0x34216042  ori         $at, $at, 0x6042
    ctx->pc = 0x52b3c0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)24642);
    // 0x52b3c4: 0x44817000  mtc1        $at, $f14
    ctx->pc = 0x52b3c4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
label_52b3c8:
    // 0x52b3c8: 0x5220000d  beql        $s1, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x52B3C8u;
    {
        const bool branch_taken_0x52b3c8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x52b3c8) {
            ctx->pc = 0x52B3CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x52B3C8u;
            // 0x52b3cc: 0xc600001c  lwc1        $f0, 0x1C($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x52B400u;
            goto label_52b400;
        }
    }
    ctx->pc = 0x52B3D0u;
    // 0x52b3d0: 0xc6000018  lwc1        $f0, 0x18($s0)
    ctx->pc = 0x52b3d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x52b3d4: 0xc60c001c  lwc1        $f12, 0x1C($s0)
    ctx->pc = 0x52b3d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x52b3d8: 0x460c0032  c.eq.s      $f0, $f12
    ctx->pc = 0x52b3d8u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x52b3dc: 0x0  nop
    ctx->pc = 0x52b3dcu;
    // NOP
    // 0x52b3e0: 0x45010009  bc1t        . + 4 + (0x9 << 2)
    ctx->pc = 0x52B3E0u;
    {
        const bool branch_taken_0x52b3e0 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x52B3E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52B3E0u;
        // 0x52b3e4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52b3e0) {
            ctx->pc = 0x52B408u;
            goto label_52b408;
        }
    }
    ctx->pc = 0x52B3E8u;
    // 0x52b3e8: 0x26040018  addiu       $a0, $s0, 0x18
    ctx->pc = 0x52b3e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    // 0x52b3ec: 0xc1ebc94  jal         func_7AF250
    ctx->pc = 0x52B3ECu;
    SET_GPR_U32(ctx, 31, 0x52B3F4u);
    ctx->pc = 0x52B3F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52B3ECu;
    // 0x52b3f0: 0x26050020  addiu       $a1, $s0, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AF250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AF250u, 0x52B3ECu, 0x52B3F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52B3F4u;
label_52b3f4:
    // 0x52b3f4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x52B3F4u;
    {
        const bool branch_taken_0x52b3f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x52B3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52B3F4u;
        // 0x52b3f8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52b3f4) {
            ctx->pc = 0x52B408u;
            goto label_52b408;
        }
    }
    ctx->pc = 0x52B3FCu;
    // 0x52b3fc: 0xc600001c  lwc1        $f0, 0x1C($s0)
    ctx->pc = 0x52b3fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_52b400:
    // 0x52b400: 0xe6000018  swc1        $f0, 0x18($s0)
    ctx->pc = 0x52b400u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 24), bits); }
    // 0x52b404: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x52b404u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_52b408:
    // 0x52b408: 0xc60c0018  lwc1        $f12, 0x18($s0)
    ctx->pc = 0x52b408u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x52b40c: 0xc1ebce0  jal         func_7AF380
    ctx->pc = 0x52B40Cu;
    SET_GPR_U32(ctx, 31, 0x52B414u);
    ctx->pc = 0x52B410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52B40Cu;
    // 0x52b410: 0xc48d0024  lwc1        $f13, 0x24($a0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AF380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AF380u, 0x52B40Cu, 0x52B414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52B414u;
label_52b414:
    // 0x52b414: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x52b414u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x52b418: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x52b418u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x52b41c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x52b41cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x52b420: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x52b420u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x52b424: 0x3e00008  jr          $ra
    ctx->pc = 0x52B424u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x52B428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52B424u;
        // 0x52b428: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x52B424u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x52B42Cu;
    // 0x52b42c: 0x0  nop
    ctx->pc = 0x52b42cu;
    // NOP
}
