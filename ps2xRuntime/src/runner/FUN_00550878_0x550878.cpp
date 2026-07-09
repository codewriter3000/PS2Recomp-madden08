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

// Function: FUN_00550878
// Address: 0x550878 - 0x550970
void FUN_00550878_0x550878(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00550878_0x550878");
#endif

    switch (ctx->pc) {
        case 0x5508b8u: goto label_5508b8;
        case 0x5508c8u: goto label_5508c8;
        case 0x5508dcu: goto label_5508dc;
        case 0x5508ecu: goto label_5508ec;
        case 0x5508f4u: goto label_5508f4;
        default: break;
    }

    ctx->pc = 0x550878u;

    // 0x550878: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x550878u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x55087c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x55087cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x550880: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x550880u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x550884: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x550884u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x550888: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x550888u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55088c: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x55088cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x550890: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x550890u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x550894: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x550894u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x550898: 0x26640004  addiu       $a0, $s3, 0x4
    ctx->pc = 0x550898u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    // 0x55089c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x55089cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x5508a0: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x5508a0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5508a4: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x5508a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5508a8: 0xa2620000  sb          $v0, 0x0($s3)
    ctx->pc = 0x5508a8u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x5508ac: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x5508acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5508b0: 0xc1fcef8  jal         func_7F3BE0
    ctx->pc = 0x5508B0u;
    SET_GPR_U32(ctx, 31, 0x5508B8u);
    ctx->pc = 0x5508B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5508B0u;
    // 0x5508b4: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BE0u, 0x5508B0u, 0x5508B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5508B8u;
label_5508b8:
    // 0x5508b8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5508b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5508bc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x5508bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5508c0: 0xc1fcf10  jal         func_7F3C40
    ctx->pc = 0x5508C0u;
    SET_GPR_U32(ctx, 31, 0x5508C8u);
    ctx->pc = 0x5508C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5508C0u;
    // 0x5508c4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C40u, 0x5508C0u, 0x5508C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5508C8u;
label_5508c8:
    // 0x5508c8: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x5508c8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x5508cc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x5508ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5508d0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5508d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5508d4: 0xc1fcf52  jal         func_7F3D48
    ctx->pc = 0x5508D4u;
    SET_GPR_U32(ctx, 31, 0x5508DCu);
    ctx->pc = 0x5508D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5508D4u;
    // 0x5508d8: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3D48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3D48u, 0x5508D4u, 0x5508DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5508DCu;
label_5508dc:
    // 0x5508dc: 0x26640010  addiu       $a0, $s3, 0x10
    ctx->pc = 0x5508dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
    // 0x5508e0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x5508e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5508e4: 0xc1fcef8  jal         func_7F3BE0
    ctx->pc = 0x5508E4u;
    SET_GPR_U32(ctx, 31, 0x5508ECu);
    ctx->pc = 0x5508E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5508E4u;
    // 0x5508e8: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BE0u, 0x5508E4u, 0x5508ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5508ECu;
label_5508ec:
    // 0x5508ec: 0xc1fcd76  jal         func_7F35D8
    ctx->pc = 0x5508ECu;
    SET_GPR_U32(ctx, 31, 0x5508F4u);
    ctx->pc = 0x5508F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5508ECu;
    // 0x5508f0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35D8u, 0x5508ECu, 0x5508F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5508F4u;
label_5508f4:
    // 0x5508f4: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x5508f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x5508f8: 0xc4229ff4  lwc1        $f2, -0x600C($at)
    ctx->pc = 0x5508f8u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5508fc: 0x3c01468b  lui         $at, 0x468B
    ctx->pc = 0x5508fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18059 << 16));
    // 0x550900: 0x34215352  ori         $at, $at, 0x5352
    ctx->pc = 0x550900u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21330);
    // 0x550904: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x550904u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x550908: 0x0  nop
    ctx->pc = 0x550908u;
    // NOP
    // 0x55090c: 0x46011082  mul.s       $f2, $f2, $f1
    ctx->pc = 0x55090cu;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x550910: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x550910u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x550914: 0x0  nop
    ctx->pc = 0x550914u;
    // NOP
    // 0x550918: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x550918u;
    {
        const bool branch_taken_0x550918 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x55091Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x550918u;
        // 0x55091c: 0x460000c6  mov.s       $f3, $f0 (Delay Slot)
        ctx->f[3] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x550918) {
            ctx->pc = 0x550924u;
            goto label_550924;
        }
    }
    ctx->pc = 0x550920u;
    // 0x550920: 0x460010c6  mov.s       $f3, $f2
    ctx->pc = 0x550920u;
    ctx->f[3] = FPU_MOV_S(ctx->f[2]);
label_550924:
    // 0x550924: 0xc660001c  lwc1        $f0, 0x1C($s3)
    ctx->pc = 0x550924u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x550928: 0x46030034  c.lt.s      $f0, $f3
    ctx->pc = 0x550928u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x55092c: 0x0  nop
    ctx->pc = 0x55092cu;
    // NOP
    // 0x550930: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x550930u;
    {
        const bool branch_taken_0x550930 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x550930) {
            ctx->pc = 0x550934u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x550930u;
            // 0x550934: 0xe663001c  swc1        $f3, 0x1C($s3) (Delay Slot)
            { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 28), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x550938u;
            goto label_550938;
        }
    }
    ctx->pc = 0x550938u;
label_550938:
    // 0x550938: 0xc6620020  lwc1        $f2, 0x20($s3)
    ctx->pc = 0x550938u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x55093c: 0x46001806  mov.s       $f0, $f3
    ctx->pc = 0x55093cu;
    ctx->f[0] = FPU_MOV_S(ctx->f[3]);
    // 0x550940: 0xc6610024  lwc1        $f1, 0x24($s3)
    ctx->pc = 0x550940u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x550944: 0x46031080  add.s       $f2, $f2, $f3
    ctx->pc = 0x550944u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[3]);
    // 0x550948: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x550948u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x55094c: 0x46030840  add.s       $f1, $f1, $f3
    ctx->pc = 0x55094cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x550950: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x550950u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x550954: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x550954u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x550958: 0xe6620020  swc1        $f2, 0x20($s3)
    ctx->pc = 0x550958u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 32), bits); }
    // 0x55095c: 0xe6610024  swc1        $f1, 0x24($s3)
    ctx->pc = 0x55095cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 36), bits); }
    // 0x550960: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x550960u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x550964: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x550964u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x550968: 0x3e00008  jr          $ra
    ctx->pc = 0x550968u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x55096Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x550968u;
        // 0x55096c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x550968u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x550970u;
}
