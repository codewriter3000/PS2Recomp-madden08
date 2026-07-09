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

// Function: FUN_00520478
// Address: 0x520478 - 0x520570
void FUN_00520478_0x520478(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00520478_0x520478");
#endif

    switch (ctx->pc) {
        case 0x5204d0u: goto label_5204d0;
        case 0x5204d8u: goto label_5204d8;
        case 0x52053cu: goto label_52053c;
        case 0x520550u: goto label_520550;
        default: break;
    }

    ctx->pc = 0x520478u;

    // 0x520478: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x520478u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x52047c: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x52047cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x520480: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x520480u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x520484: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x520484u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x520488: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x520488u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52048c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x52048cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x520490: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x520490u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x520494: 0xe7b60050  swc1        $f22, 0x50($sp)
    ctx->pc = 0x520494u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x520498: 0x2606000c  addiu       $a2, $s0, 0xC
    ctx->pc = 0x520498u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x52049c: 0xe7b50048  swc1        $f21, 0x48($sp)
    ctx->pc = 0x52049cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    // 0x5204a0: 0x46006d86  mov.s       $f22, $f13
    ctx->pc = 0x5204a0u;
    ctx->f[22] = FPU_MOV_S(ctx->f[13]);
    // 0x5204a4: 0xe7b40040  swc1        $f20, 0x40($sp)
    ctx->pc = 0x5204a4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x5204a8: 0x46007546  mov.s       $f21, $f14
    ctx->pc = 0x5204a8u;
    ctx->f[21] = FPU_MOV_S(ctx->f[14]);
    // 0x5204ac: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x5204acu;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x5204b0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5204b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5204b4: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x5204b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5204b8: 0xe6000048  swc1        $f0, 0x48($s0)
    ctx->pc = 0x5204b8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 72), bits); }
    // 0x5204bc: 0xc4410004  lwc1        $f1, 0x4($v0)
    ctx->pc = 0x5204bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5204c0: 0xe601004c  swc1        $f1, 0x4C($s0)
    ctx->pc = 0x5204c0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 76), bits); }
    // 0x5204c4: 0xc4400008  lwc1        $f0, 0x8($v0)
    ctx->pc = 0x5204c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5204c8: 0xc1fcf10  jal         func_7F3C40
    ctx->pc = 0x5204C8u;
    SET_GPR_U32(ctx, 31, 0x5204D0u);
    ctx->pc = 0x5204CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5204C8u;
    // 0x5204cc: 0xe6000050  swc1        $f0, 0x50($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 80), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C40u, 0x5204C8u, 0x5204D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5204D0u;
label_5204d0:
    // 0x5204d0: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x5204D0u;
    SET_GPR_U32(ctx, 31, 0x5204D8u);
    ctx->pc = 0x5204D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5204D0u;
    // 0x5204d4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x5204D0u, 0x5204D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5204D8u;
label_5204d8:
    // 0x5204d8: 0x0  nop
    ctx->pc = 0x5204d8u;
    // NOP
    // 0x5204dc: 0x0  nop
    ctx->pc = 0x5204dcu;
    // NOP
    // 0x5204e0: 0x46140003  div.s       $f0, $f0, $f20
    ctx->pc = 0x5204e0u;
    if (ctx->f[20] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[20];
    // 0x5204e4: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x5204e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x5204e8: 0xc4239ff4  lwc1        $f3, -0x600C($at)
    ctx->pc = 0x5204e8u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x5204ec: 0x3c013b43  lui         $at, 0x3B43
    ctx->pc = 0x5204ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15171 << 16));
    // 0x5204f0: 0x342164f6  ori         $at, $at, 0x64F6
    ctx->pc = 0x5204f0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)25846);
    // 0x5204f4: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5204f4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5204f8: 0x26040054  addiu       $a0, $s0, 0x54
    ctx->pc = 0x5204f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 84));
    // 0x5204fc: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5204fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x520500: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x520500u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x520504: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x520504u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x520508: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x520508u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x52050c: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x52050cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x520510: 0xc7a10008  lwc1        $f1, 0x8($sp)
    ctx->pc = 0x520510u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x520514: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x520514u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x520518: 0x46020082  mul.s       $f2, $f0, $f2
    ctx->pc = 0x520518u;
    ctx->f[2] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x52051c: 0x0  nop
    ctx->pc = 0x52051cu;
    // NOP
    // 0x520520: 0x0  nop
    ctx->pc = 0x520520u;
    // NOP
    // 0x520524: 0x46006303  div.s       $f12, $f12, $f0
    ctx->pc = 0x520524u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[12] * 0.0f); } else ctx->f[12] = ctx->f[12] / ctx->f[0];
    // 0x520528: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x520528u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x52052c: 0x46040002  mul.s       $f0, $f0, $f4
    ctx->pc = 0x52052cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[4]);
    // 0x520530: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x520530u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x520534: 0xc1fcdde  jal         func_7F3778
    ctx->pc = 0x520534u;
    SET_GPR_U32(ctx, 31, 0x52053Cu);
    ctx->pc = 0x520538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x520534u;
    // 0x520538: 0xe7a10008  swc1        $f1, 0x8($sp) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3778u, 0x520534u, 0x52053Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52053Cu;
label_52053c:
    // 0x52053c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x52053cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x520540: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x520540u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x520544: 0x4600b306  mov.s       $f12, $f22
    ctx->pc = 0x520544u;
    ctx->f[12] = FPU_MOV_S(ctx->f[22]);
    // 0x520548: 0xc147dac  jal         func_51F6B0
    ctx->pc = 0x520548u;
    SET_GPR_U32(ctx, 31, 0x520550u);
    ctx->pc = 0x52054Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x520548u;
    // 0x52054c: 0x4600ab46  mov.s       $f13, $f21 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x51F6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51F6B0u, 0x520548u, 0x520550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x520550u;
label_520550:
    // 0x520550: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x520550u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x520554: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x520554u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x520558: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x520558u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x52055c: 0xc7b60050  lwc1        $f22, 0x50($sp)
    ctx->pc = 0x52055cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x520560: 0xc7b50048  lwc1        $f21, 0x48($sp)
    ctx->pc = 0x520560u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x520564: 0xc7b40040  lwc1        $f20, 0x40($sp)
    ctx->pc = 0x520564u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x520568: 0x3e00008  jr          $ra
    ctx->pc = 0x520568u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x52056Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x520568u;
        // 0x52056c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x520568u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x520570u;
}
