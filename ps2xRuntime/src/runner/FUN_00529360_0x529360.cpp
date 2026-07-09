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

// Function: FUN_00529360
// Address: 0x529360 - 0x529478
void FUN_00529360_0x529360(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00529360_0x529360");
#endif

    switch (ctx->pc) {
        case 0x5293c4u: goto label_5293c4;
        case 0x5293dcu: goto label_5293dc;
        case 0x529418u: goto label_529418;
        case 0x529434u: goto label_529434;
        default: break;
    }

    ctx->pc = 0x529360u;

    // 0x529360: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x529360u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x529364: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x529364u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x529368: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x529368u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x52936c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x52936cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x529370: 0xe7b40090  swc1        $f20, 0x90($sp)
    ctx->pc = 0x529370u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x529374: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x529374u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x529378: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x529378u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x52937c: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x52937cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x529380: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x529380u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x529384: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x529384u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x529388: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x529388u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x52938c: 0x1220002b  beqz        $s1, . + 4 + (0x2B << 2)
    ctx->pc = 0x52938Cu;
    {
        const bool branch_taken_0x52938c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x529390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52938Cu;
        // 0x529390: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52938c) {
            ctx->pc = 0x52943Cu;
            goto label_52943c;
        }
    }
    ctx->pc = 0x529394u;
    // 0x529394: 0x3c140086  lui         $s4, 0x86
    ctx->pc = 0x529394u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)134 << 16));
    // 0x529398: 0xc680be18  lwc1        $f0, -0x41E8($s4)
    ctx->pc = 0x529398u;
    { uint32_t bits = FAST_READ32(0x85BE18u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x52939c: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x52939cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5293a0: 0x0  nop
    ctx->pc = 0x5293a0u;
    // NOP
    // 0x5293a4: 0x4500001e  bc1f        . + 4 + (0x1E << 2)
    ctx->pc = 0x5293A4u;
    {
        const bool branch_taken_0x5293a4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5293A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5293A4u;
        // 0x5293a8: 0x2693be18  addiu       $s3, $s4, -0x41E8 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 20), 4294950424));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5293a4) {
            ctx->pc = 0x529420u;
            goto label_529420;
        }
    }
    ctx->pc = 0x5293ACu;
    // 0x5293ac: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x5293acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x5293b0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x5293b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5293b4: 0x8e650004  lw          $a1, 0x4($s3)
    ctx->pc = 0x5293b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x5293b8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x5293b8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5293bc: 0xc1606d4  jal         func_581B50
    ctx->pc = 0x5293BCu;
    SET_GPR_U32(ctx, 31, 0x5293C4u);
    ctx->pc = 0x5293C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5293BCu;
    // 0x5293c0: 0x26700008  addiu       $s0, $s3, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x581B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x581B50u, 0x5293BCu, 0x5293C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5293C4u;
label_5293c4:
    // 0x5293c4: 0x27b50010  addiu       $s5, $sp, 0x10
    ctx->pc = 0x5293c4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x5293c8: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x5293c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x5293cc: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x5293ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x5293d0: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x5293d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5293d4: 0xc1606d4  jal         func_581B50
    ctx->pc = 0x5293D4u;
    SET_GPR_U32(ctx, 31, 0x5293DCu);
    ctx->pc = 0x5293D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5293D4u;
    // 0x5293d8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x581B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x581B50u, 0x5293D4u, 0x5293DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5293DCu;
label_5293dc:
    // 0x5293dc: 0xc681be18  lwc1        $f1, -0x41E8($s4)
    ctx->pc = 0x5293dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 4294950424)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5293e0: 0xc6600008  lwc1        $f0, 0x8($s3)
    ctx->pc = 0x5293e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5293e4: 0x44801800  mtc1        $zero, $f3
    ctx->pc = 0x5293e4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x5293e8: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x5293e8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x5293ec: 0x4601a081  sub.s       $f2, $f20, $f1
    ctx->pc = 0x5293ecu;
    ctx->f[2] = FPU_SUB_S(ctx->f[20], ctx->f[1]);
    // 0x5293f0: 0x46030032  c.eq.s      $f0, $f3
    ctx->pc = 0x5293f0u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5293f4: 0x0  nop
    ctx->pc = 0x5293f4u;
    // NOP
    // 0x5293f8: 0x0  nop
    ctx->pc = 0x5293f8u;
    // NOP
    // 0x5293fc: 0x46001303  div.s       $f12, $f2, $f0
    ctx->pc = 0x5293fcu;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[2] * 0.0f); } else ctx->f[12] = ctx->f[2] / ctx->f[0];
    // 0x529400: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x529400u;
    {
        const bool branch_taken_0x529400 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x529400) {
            ctx->pc = 0x529404u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x529400u;
            // 0x529404: 0x46001b06  mov.s       $f12, $f3 (Delay Slot)
            ctx->f[12] = FPU_MOV_S(ctx->f[3]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x529408u;
            goto label_529408;
        }
    }
    ctx->pc = 0x529408u;
label_529408:
    // 0x529408: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x529408u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52940c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x52940cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x529410: 0xc1fcfa4  jal         func_7F3E90
    ctx->pc = 0x529410u;
    SET_GPR_U32(ctx, 31, 0x529418u);
    ctx->pc = 0x529414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x529410u;
    // 0x529414: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3E90u, 0x529410u, 0x529418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x529418u;
label_529418:
    // 0x529418: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x529418u;
    {
        const bool branch_taken_0x529418 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52941Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x529418u;
        // 0x52941c: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x529418) {
            ctx->pc = 0x529454u;
            goto label_529454;
        }
    }
    ctx->pc = 0x529420u;
label_529420:
    // 0x529420: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x529420u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x529424: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x529424u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x529428: 0x8e650004  lw          $a1, 0x4($s3)
    ctx->pc = 0x529428u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x52942c: 0xc1606d4  jal         func_581B50
    ctx->pc = 0x52942Cu;
    SET_GPR_U32(ctx, 31, 0x529434u);
    ctx->pc = 0x529430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52942Cu;
    // 0x529430: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x581B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x581B50u, 0x52942Cu, 0x529434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x529434u;
label_529434:
    // 0x529434: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x529434u;
    {
        const bool branch_taken_0x529434 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x529438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x529434u;
        // 0x529438: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x529434) {
            ctx->pc = 0x529454u;
            goto label_529454;
        }
    }
    ctx->pc = 0x52943Cu;
label_52943c:
    // 0x52943c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x52943cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x529440: 0x0  nop
    ctx->pc = 0x529440u;
    // NOP
    // 0x529444: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x529444u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x529448: 0xe6400008  swc1        $f0, 0x8($s2)
    ctx->pc = 0x529448u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
    // 0x52944c: 0xe6400004  swc1        $f0, 0x4($s2)
    ctx->pc = 0x52944cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
    // 0x529450: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x529450u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_529454:
    // 0x529454: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x529454u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x529458: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x529458u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x52945c: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x52945cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x529460: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x529460u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x529464: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x529464u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x529468: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x529468u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x52946c: 0xc7b40090  lwc1        $f20, 0x90($sp)
    ctx->pc = 0x52946cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x529470: 0x3e00008  jr          $ra
    ctx->pc = 0x529470u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x529474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x529470u;
        // 0x529474: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x529470u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x529478u;
}
