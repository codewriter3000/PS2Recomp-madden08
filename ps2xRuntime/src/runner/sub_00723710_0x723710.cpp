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

// Function: sub_00723710
// Address: 0x723710 - 0x723c90
void sub_00723710_0x723710(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00723710_0x723710");
#endif

    switch (ctx->pc) {
        case 0x723760u: goto label_723760;
        case 0x723770u: goto label_723770;
        case 0x723798u: goto label_723798;
        case 0x7237b0u: goto label_7237b0;
        case 0x7237d0u: goto label_7237d0;
        case 0x7237d8u: goto label_7237d8;
        case 0x723818u: goto label_723818;
        case 0x723820u: goto label_723820;
        case 0x72382cu: goto label_72382c;
        case 0x723870u: goto label_723870;
        case 0x7238dcu: goto label_7238dc;
        case 0x7238fcu: goto label_7238fc;
        case 0x723904u: goto label_723904;
        case 0x72390cu: goto label_72390c;
        case 0x723934u: goto label_723934;
        case 0x7239a0u: goto label_7239a0;
        case 0x723a00u: goto label_723a00;
        case 0x723a58u: goto label_723a58;
        case 0x723a68u: goto label_723a68;
        case 0x723b90u: goto label_723b90;
        case 0x723ba4u: goto label_723ba4;
        case 0x723bc0u: goto label_723bc0;
        case 0x723bd8u: goto label_723bd8;
        case 0x723c28u: goto label_723c28;
        case 0x723c44u: goto label_723c44;
        default: break;
    }

    ctx->pc = 0x723710u;

    // 0x723710: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x723710u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x723714: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x723714u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x723718: 0x7fb60080  sq          $s6, 0x80($sp)
    ctx->pc = 0x723718u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 22));
    // 0x72371c: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x72371cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x723720: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x723720u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x723724: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x723724u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x723728: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x723728u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x72372c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x72372cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x723730: 0x7fbe0060  sq          $fp, 0x60($sp)
    ctx->pc = 0x723730u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 30));
    // 0x723734: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x723734u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x723738: 0xe7b400f0  swc1        $f20, 0xF0($sp)
    ctx->pc = 0x723738u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 240), bits); }
    // 0x72373c: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x72373cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x723740: 0xafa50030  sw          $a1, 0x30($sp)
    ctx->pc = 0x723740u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 5));
    // 0x723744: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x723744u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x723748: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x723748u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x72374c: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x72374cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x723750: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x723750u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x723754: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x723754u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x723758: 0xc1f8016  jal         func_7E0058
    ctx->pc = 0x723758u;
    SET_GPR_U32(ctx, 31, 0x723760u);
    ctx->pc = 0x72375Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x723758u;
    // 0x72375c: 0xe7b500f8  swc1        $f21, 0xF8($sp) (Delay Slot)
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 248), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0058u, 0x723758u, 0x723760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x723760u;
label_723760:
    // 0x723760: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x723760u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x723764: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x723764u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x723768: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x723768u;
    SET_GPR_U32(ctx, 31, 0x723770u);
    ctx->pc = 0x72376Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x723768u;
    // 0x72376c: 0xafa00044  sw          $zero, 0x44($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x723768u, 0x723770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x723770u;
label_723770:
    // 0x723770: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x723770u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x723774: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x723774u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x723778: 0x8c846f9c  lw          $a0, 0x6F9C($a0)
    ctx->pc = 0x723778u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x906F9Cu));
    // 0x72377c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x72377cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x723780: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x723780u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x723784: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x723784u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x723788: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x723788u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x72378c: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x72378cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x723790: 0xc16c468  jal         func_5B11A0
    ctx->pc = 0x723790u;
    SET_GPR_U32(ctx, 31, 0x723798u);
    ctx->pc = 0x723794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x723790u;
    // 0x723794: 0xafa00020  sw          $zero, 0x20($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B11A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B11A0u, 0x723790u, 0x723798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x723798u;
label_723798:
    // 0x723798: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x723798u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x72379c: 0x8c846f9c  lw          $a0, 0x6F9C($a0)
    ctx->pc = 0x72379cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x906F9Cu));
    // 0x7237a0: 0x27a50024  addiu       $a1, $sp, 0x24
    ctx->pc = 0x7237a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x7237a4: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x7237a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x7237a8: 0xc16c474  jal         func_5B11D0
    ctx->pc = 0x7237A8u;
    SET_GPR_U32(ctx, 31, 0x7237B0u);
    ctx->pc = 0x7237ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7237A8u;
    // 0x7237ac: 0xafa00024  sw          $zero, 0x24($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B11D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B11D0u, 0x7237A8u, 0x7237B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7237B0u;
label_7237b0:
    // 0x7237b0: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x7237b0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x7237b4: 0x8c846f9c  lw          $a0, 0x6F9C($a0)
    ctx->pc = 0x7237b4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x906F9Cu));
    // 0x7237b8: 0x27a6002c  addiu       $a2, $sp, 0x2C
    ctx->pc = 0x7237b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x7237bc: 0xafa2003c  sw          $v0, 0x3C($sp)
    ctx->pc = 0x7237bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 2));
    // 0x7237c0: 0x27a50028  addiu       $a1, $sp, 0x28
    ctx->pc = 0x7237c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x7237c4: 0xe7b4002c  swc1        $f20, 0x2C($sp)
    ctx->pc = 0x7237c4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 44), bits); }
    // 0x7237c8: 0xc16c450  jal         func_5B1140
    ctx->pc = 0x7237C8u;
    SET_GPR_U32(ctx, 31, 0x7237D0u);
    ctx->pc = 0x7237CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7237C8u;
    // 0x7237cc: 0xafa00028  sw          $zero, 0x28($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B1140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B1140u, 0x7237C8u, 0x7237D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7237D0u;
label_7237d0:
    // 0x7237d0: 0xc16d99c  jal         func_5B6670
    ctx->pc = 0x7237D0u;
    SET_GPR_U32(ctx, 31, 0x7237D8u);
    ctx->pc = 0x7237D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7237D0u;
    // 0x7237d4: 0xafa20040  sw          $v0, 0x40($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B6670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6670u, 0x7237D0u, 0x7237D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7237D8u;
label_7237d8:
    // 0x7237d8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7237D8u;
    {
        const bool branch_taken_0x7237d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7237DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7237D8u;
        // 0x7237dc: 0xc7a00004  lwc1        $f0, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7237d8) {
            ctx->pc = 0x7237E8u;
            goto label_7237e8;
        }
    }
    ctx->pc = 0x7237E0u;
    // 0x7237e0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x7237E0u;
    {
        const bool branch_taken_0x7237e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7237E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7237E0u;
        // 0x7237e4: 0xc6a10004  lwc1        $f1, 0x4($s5) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7237e0) {
            ctx->pc = 0x7237F8u;
            goto label_7237f8;
        }
    }
    ctx->pc = 0x7237E8u;
label_7237e8:
    // 0x7237e8: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x7237e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7237ec: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7237ECu;
    {
        const bool branch_taken_0x7237ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7237F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7237ECu;
        // 0x7237f0: 0xc7a0002c  lwc1        $f0, 0x2C($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7237ec) {
            ctx->pc = 0x7237FCu;
            goto label_7237fc;
        }
    }
    ctx->pc = 0x7237F4u;
    // 0x7237f4: 0xc6a10004  lwc1        $f1, 0x4($s5)
    ctx->pc = 0x7237f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_7237f8:
    // 0x7237f8: 0x46000d01  sub.s       $f20, $f1, $f0
    ctx->pc = 0x7237f8u;
    ctx->f[20] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
label_7237fc:
    // 0x7237fc: 0x27a30010  addiu       $v1, $sp, 0x10
    ctx->pc = 0x7237fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x723800: 0x26c401b0  addiu       $a0, $s6, 0x1B0
    ctx->pc = 0x723800u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 432));
    // 0x723804: 0x3c014180  lui         $at, 0x4180
    ctx->pc = 0x723804u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16768 << 16));
    // 0x723808: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x723808u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x72380c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x72380cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x723810: 0xafa30048  sw          $v1, 0x48($sp)
    ctx->pc = 0x723810u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 3));
    // 0x723814: 0xafa4004c  sw          $a0, 0x4C($sp)
    ctx->pc = 0x723814u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 4));
label_723818:
    // 0x723818: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x723818u;
    SET_GPR_U32(ctx, 31, 0x723820u);
    ctx->pc = 0x72381Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x723818u;
    // 0x72381c: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x723818u, 0x723820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x723820u;
label_723820:
    // 0x723820: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x723820u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x723824: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x723824u;
    SET_GPR_U32(ctx, 31, 0x72382Cu);
    ctx->pc = 0x723828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x723824u;
    // 0x723828: 0x3245ffff  andi        $a1, $s2, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x723824u, 0x72382Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72382Cu;
label_72382c:
    // 0x72382c: 0xc6a10004  lwc1        $f1, 0x4($s5)
    ctx->pc = 0x72382cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x723830: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x723830u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x723834: 0x6a0501b7  ldl         $a1, 0x1B7($s0)
    ctx->pc = 0x723834u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 439); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x723838: 0x6e0501b0  ldr         $a1, 0x1B0($s0)
    ctx->pc = 0x723838u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 432); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x72383c: 0x8e0201b8  lw          $v0, 0x1B8($s0)
    ctx->pc = 0x72383cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 440)));
    // 0x723840: 0xb3a50017  sdl         $a1, 0x17($sp)
    ctx->pc = 0x723840u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x723844: 0xb7a50010  sdr         $a1, 0x10($sp)
    ctx->pc = 0x723844u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x723848: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x723848u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x72384c: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x72384cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x723850: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x723850u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x723854: 0x0  nop
    ctx->pc = 0x723854u;
    // NOP
    // 0x723858: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x723858u;
    {
        const bool branch_taken_0x723858 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x72385Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x723858u;
        // 0x72385c: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x723858) {
            ctx->pc = 0x723864u;
            goto label_723864;
        }
    }
    ctx->pc = 0x723860u;
    // 0x723860: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x723860u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_723864:
    // 0x723864: 0x8fa4004c  lw          $a0, 0x4C($sp)
    ctx->pc = 0x723864u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x723868: 0xc1fcf8a  jal         func_7F3E28
    ctx->pc = 0x723868u;
    SET_GPR_U32(ctx, 31, 0x723870u);
    ctx->pc = 0x72386Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x723868u;
    // 0x72386c: 0x8fa50048  lw          $a1, 0x48($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3E28u, 0x723868u, 0x723870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x723870u;
label_723870:
    // 0x723870: 0x46150034  c.lt.s      $f0, $f21
    ctx->pc = 0x723870u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x723874: 0x0  nop
    ctx->pc = 0x723874u;
    // NOP
    // 0x723878: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x723878u;
    {
        const bool branch_taken_0x723878 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x72387Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x723878u;
        // 0x72387c: 0x8fa50044  lw          $a1, 0x44($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x723878) {
            ctx->pc = 0x7238A8u;
            goto label_7238a8;
        }
    }
    ctx->pc = 0x723880u;
    // 0x723880: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x723880u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x723884: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x723884u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x723888: 0x14a20005  bne         $a1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x723888u;
    {
        const bool branch_taken_0x723888 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x72388Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x723888u;
        // 0x72388c: 0xafa50044  sw          $a1, 0x44($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x723888) {
            ctx->pc = 0x7238A0u;
            goto label_7238a0;
        }
    }
    ctx->pc = 0x723890u;
    // 0x723890: 0x12e00003  beqz        $s7, . + 4 + (0x3 << 2)
    ctx->pc = 0x723890u;
    {
        const bool branch_taken_0x723890 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x723894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x723890u;
        // 0x723894: 0x241e0001  addiu       $fp, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x723890) {
            ctx->pc = 0x7238A0u;
            goto label_7238a0;
        }
    }
    ctx->pc = 0x723898u;
    // 0x723898: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x723898u;
    {
        const bool branch_taken_0x723898 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72389Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x723898u;
        // 0x72389c: 0x200a02d  daddu       $s4, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x723898) {
            ctx->pc = 0x7238A8u;
            goto label_7238a8;
        }
    }
    ctx->pc = 0x7238A0u;
label_7238a0:
    // 0x7238a0: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x7238a0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7238a4: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x7238a4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7238a8:
    // 0x7238a8: 0x12600005  beqz        $s3, . + 4 + (0x5 << 2)
    ctx->pc = 0x7238A8u;
    {
        const bool branch_taken_0x7238a8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x7238ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7238A8u;
        // 0x7238ac: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7238a8) {
            ctx->pc = 0x7238C0u;
            goto label_7238c0;
        }
    }
    ctx->pc = 0x7238B0u;
    // 0x7238b0: 0x12140003  beq         $s0, $s4, . + 4 + (0x3 << 2)
    ctx->pc = 0x7238B0u;
    {
        const bool branch_taken_0x7238b0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 20));
        if (branch_taken_0x7238b0) {
            ctx->pc = 0x7238C0u;
            goto label_7238c0;
        }
    }
    ctx->pc = 0x7238B8u;
    // 0x7238b8: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x7238b8u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7238bc: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x7238bcu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7238c0:
    // 0x7238c0: 0x2e42000b  sltiu       $v0, $s2, 0xB
    ctx->pc = 0x7238c0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x7238c4: 0x1440ffd4  bnez        $v0, . + 4 + (-0x2C << 2)
    ctx->pc = 0x7238C4u;
    {
        const bool branch_taken_0x7238c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7238c4) {
            ctx->pc = 0x723818u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_723818;
        }
    }
    ctx->pc = 0x7238CCu;
    // 0x7238cc: 0x12c000e1  beqz        $s6, . + 4 + (0xE1 << 2)
    ctx->pc = 0x7238CCu;
    {
        const bool branch_taken_0x7238cc = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x7238D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7238CCu;
        // 0x7238d0: 0x36220004  ori         $v0, $s1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7238cc) {
            ctx->pc = 0x723C54u;
            goto label_723c54;
        }
    }
    ctx->pc = 0x7238D4u;
    // 0x7238d4: 0xc1c597e  jal         func_7165F8
    ctx->pc = 0x7238D4u;
    SET_GPR_U32(ctx, 31, 0x7238DCu);
    ctx->pc = 0x7165F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F8u, 0x7238D4u, 0x7238DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7238DCu;
label_7238dc:
    // 0x7238dc: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x7238dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x7238e0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7238E0u;
    {
        const bool branch_taken_0x7238e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7238e0) {
            ctx->pc = 0x7238F4u;
            goto label_7238f4;
        }
    }
    ctx->pc = 0x7238E8u;
    // 0x7238e8: 0x92c20b30  lbu         $v0, 0xB30($s6)
    ctx->pc = 0x7238e8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 2864)));
    // 0x7238ec: 0x104000d8  beqz        $v0, . + 4 + (0xD8 << 2)
    ctx->pc = 0x7238ECu;
    {
        const bool branch_taken_0x7238ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7238F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7238ECu;
        // 0x7238f0: 0x24110040  addiu       $s1, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7238ec) {
            ctx->pc = 0x723C50u;
            goto label_723c50;
        }
    }
    ctx->pc = 0x7238F4u;
label_7238f4:
    // 0x7238f4: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x7238F4u;
    SET_GPR_U32(ctx, 31, 0x7238FCu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x7238F4u, 0x7238FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7238FCu;
label_7238fc:
    // 0x7238fc: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x7238FCu;
    SET_GPR_U32(ctx, 31, 0x723904u);
    ctx->pc = 0x723900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7238FCu;
    // 0x723900: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x7238FCu, 0x723904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x723904u;
label_723904:
    // 0x723904: 0xc16888c  jal         func_5A2230
    ctx->pc = 0x723904u;
    SET_GPR_U32(ctx, 31, 0x72390Cu);
    ctx->pc = 0x723908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x723904u;
    // 0x723908: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A2230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A2230u, 0x723904u, 0x72390Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72390Cu;
label_72390c:
    // 0x72390c: 0x144000d0  bnez        $v0, . + 4 + (0xD0 << 2)
    ctx->pc = 0x72390Cu;
    {
        const bool branch_taken_0x72390c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x723910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72390Cu;
        // 0x723910: 0x24110200  addiu       $s1, $zero, 0x200 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72390c) {
            ctx->pc = 0x723C50u;
            goto label_723c50;
        }
    }
    ctx->pc = 0x723914u;
    // 0x723914: 0xc6a10004  lwc1        $f1, 0x4($s5)
    ctx->pc = 0x723914u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x723918: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x723918u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x72391c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x72391cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x723920: 0x0  nop
    ctx->pc = 0x723920u;
    // NOP
    // 0x723924: 0x45020024  bc1fl       . + 4 + (0x24 << 2)
    ctx->pc = 0x723924u;
    {
        const bool branch_taken_0x723924 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x723924) {
            ctx->pc = 0x723928u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x723924u;
            // 0x723928: 0xc6a00000  lwc1        $f0, 0x0($s5) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x7239B8u;
            goto label_7239b8;
        }
    }
    ctx->pc = 0x72392Cu;
    // 0x72392c: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x72392Cu;
    SET_GPR_U32(ctx, 31, 0x723934u);
    ctx->pc = 0x723930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72392Cu;
    // 0x723930: 0x24040015  addiu       $a0, $zero, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x72392Cu, 0x723934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x723934u;
label_723934:
    // 0x723934: 0x54400020  bnel        $v0, $zero, . + 4 + (0x20 << 2)
    ctx->pc = 0x723934u;
    {
        const bool branch_taken_0x723934 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x723934) {
            ctx->pc = 0x723938u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x723934u;
            // 0x723938: 0xc6a00000  lwc1        $f0, 0x0($s5) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x7239B8u;
            goto label_7239b8;
        }
    }
    ctx->pc = 0x72393Cu;
    // 0x72393c: 0x92c20b30  lbu         $v0, 0xB30($s6)
    ctx->pc = 0x72393cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 2864)));
    // 0x723940: 0x5440001d  bnel        $v0, $zero, . + 4 + (0x1D << 2)
    ctx->pc = 0x723940u;
    {
        const bool branch_taken_0x723940 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x723940) {
            ctx->pc = 0x723944u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x723940u;
            // 0x723944: 0xc6a00000  lwc1        $f0, 0x0($s5) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x7239B8u;
            goto label_7239b8;
        }
    }
    ctx->pc = 0x723948u;
    // 0x723948: 0x8fa30038  lw          $v1, 0x38($sp)
    ctx->pc = 0x723948u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x72394c: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x72394Cu;
    {
        const bool branch_taken_0x72394c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x723950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72394Cu;
        // 0x723950: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72394c) {
            ctx->pc = 0x723968u;
            goto label_723968;
        }
    }
    ctx->pc = 0x723954u;
    // 0x723954: 0x8fa40034  lw          $a0, 0x34($sp)
    ctx->pc = 0x723954u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x723958: 0x821023  subu        $v0, $a0, $v0
    ctx->pc = 0x723958u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x72395c: 0x2c42005a  sltiu       $v0, $v0, 0x5A
    ctx->pc = 0x72395cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)90) ? 1 : 0);
    // 0x723960: 0x144000bb  bnez        $v0, . + 4 + (0xBB << 2)
    ctx->pc = 0x723960u;
    {
        const bool branch_taken_0x723960 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x723964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x723960u;
        // 0x723964: 0x3c110002  lui         $s1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)2 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x723960) {
            ctx->pc = 0x723C50u;
            goto label_723c50;
        }
    }
    ctx->pc = 0x723968u;
label_723968:
    // 0x723968: 0x8fa5003c  lw          $a1, 0x3C($sp)
    ctx->pc = 0x723968u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x72396c: 0x10a00008  beqz        $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x72396Cu;
    {
        const bool branch_taken_0x72396c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x723970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72396Cu;
        // 0x723970: 0x8fa20024  lw          $v0, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72396c) {
            ctx->pc = 0x723990u;
            goto label_723990;
        }
    }
    ctx->pc = 0x723974u;
    // 0x723974: 0x8fa30034  lw          $v1, 0x34($sp)
    ctx->pc = 0x723974u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x723978: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x723978u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x72397c: 0x2c42005a  sltiu       $v0, $v0, 0x5A
    ctx->pc = 0x72397cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)90) ? 1 : 0);
    // 0x723980: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x723980u;
    {
        const bool branch_taken_0x723980 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x723984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x723980u;
        // 0x723984: 0x8f84982c  lw          $a0, -0x67D4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940716)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x723980) {
            ctx->pc = 0x723998u;
            goto label_723998;
        }
    }
    ctx->pc = 0x723988u;
    // 0x723988: 0x100000b1  b           . + 4 + (0xB1 << 2)
    ctx->pc = 0x723988u;
    {
        const bool branch_taken_0x723988 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72398Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x723988u;
        // 0x72398c: 0x3c110004  lui         $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)4 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x723988) {
            ctx->pc = 0x723C50u;
            goto label_723c50;
        }
    }
    ctx->pc = 0x723990u;
label_723990:
    // 0x723990: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x723990u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x723994: 0x8c846f9c  lw          $a0, 0x6F9C($a0)
    ctx->pc = 0x723994u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x906F9Cu));
label_723998:
    // 0x723998: 0xc16c488  jal         func_5B1220
    ctx->pc = 0x723998u;
    SET_GPR_U32(ctx, 31, 0x7239A0u);
    ctx->pc = 0x72399Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x723998u;
    // 0x72399c: 0x24110020  addiu       $s1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B1220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B1220u, 0x723998u, 0x7239A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7239A0u;
label_7239a0:
    // 0x7239a0: 0x8fa40034  lw          $a0, 0x34($sp)
    ctx->pc = 0x7239a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x7239a4: 0x3c030008  lui         $v1, 0x8
    ctx->pc = 0x7239a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)8 << 16));
    // 0x7239a8: 0x821023  subu        $v0, $a0, $v0
    ctx->pc = 0x7239a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x7239ac: 0x2c42005a  sltiu       $v0, $v0, 0x5A
    ctx->pc = 0x7239acu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)90) ? 1 : 0);
    // 0x7239b0: 0x100000a7  b           . + 4 + (0xA7 << 2)
    ctx->pc = 0x7239B0u;
    {
        const bool branch_taken_0x7239b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7239B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7239B0u;
        // 0x7239b4: 0x62880b  movn        $s1, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7239b0) {
            ctx->pc = 0x723C50u;
            goto label_723c50;
        }
    }
    ctx->pc = 0x7239B8u;
label_7239b8:
    // 0x7239b8: 0x3c0141d5  lui         $at, 0x41D5
    ctx->pc = 0x7239b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16853 << 16));
    // 0x7239bc: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x7239bcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x7239c0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x7239c0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x7239c4: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x7239c4u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x7239c8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x7239c8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7239cc: 0x0  nop
    ctx->pc = 0x7239ccu;
    // NOP
    // 0x7239d0: 0x4502002a  bc1fl       . + 4 + (0x2A << 2)
    ctx->pc = 0x7239D0u;
    {
        const bool branch_taken_0x7239d0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x7239d0) {
            ctx->pc = 0x7239D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7239D0u;
            // 0x7239d4: 0xc6a00004  lwc1        $f0, 0x4($s5) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x723A7Cu;
            goto label_723a7c;
        }
    }
    ctx->pc = 0x7239D8u;
    // 0x7239d8: 0x92c20238  lbu         $v0, 0x238($s6)
    ctx->pc = 0x7239d8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 568)));
    // 0x7239dc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7239DCu;
    {
        const bool branch_taken_0x7239dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7239E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7239DCu;
        // 0x7239e0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7239dc) {
            ctx->pc = 0x7239F0u;
            goto label_7239f0;
        }
    }
    ctx->pc = 0x7239E4u;
    // 0x7239e4: 0x92c20260  lbu         $v0, 0x260($s6)
    ctx->pc = 0x7239e4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 608)));
    // 0x7239e8: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x7239e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x7239ec: 0x2c440001  sltiu       $a0, $v0, 0x1
    ctx->pc = 0x7239ecu;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_7239f0:
    // 0x7239f0: 0x14800006  bnez        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7239F0u;
    {
        const bool branch_taken_0x7239f0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x7239f0) {
            ctx->pc = 0x723A0Cu;
            goto label_723a0c;
        }
    }
    ctx->pc = 0x7239F8u;
    // 0x7239f8: 0xc1c597c  jal         func_7165F0
    ctx->pc = 0x7239F8u;
    SET_GPR_U32(ctx, 31, 0x723A00u);
    ctx->pc = 0x7165F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F0u, 0x7239F8u, 0x723A00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x723A00u;
label_723a00:
    // 0x723a00: 0x90430006  lbu         $v1, 0x6($v0)
    ctx->pc = 0x723a00u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x723a04: 0x10600016  beqz        $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x723A04u;
    {
        const bool branch_taken_0x723a04 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x723a04) {
            ctx->pc = 0x723A60u;
            goto label_723a60;
        }
    }
    ctx->pc = 0x723A0Cu;
label_723a0c:
    // 0x723a0c: 0x3c0141c8  lui         $at, 0x41C8
    ctx->pc = 0x723a0cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16840 << 16));
    // 0x723a10: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x723a10u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x723a14: 0x0  nop
    ctx->pc = 0x723a14u;
    // NOP
    // 0x723a18: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x723a18u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x723a1c: 0x0  nop
    ctx->pc = 0x723a1cu;
    // NOP
    // 0x723a20: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x723A20u;
    {
        const bool branch_taken_0x723a20 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x723A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x723A20u;
        // 0x723a24: 0x24110010  addiu       $s1, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x723a20) {
            ctx->pc = 0x723A50u;
            goto label_723a50;
        }
    }
    ctx->pc = 0x723A28u;
    // 0x723a28: 0xc6a00004  lwc1        $f0, 0x4($s5)
    ctx->pc = 0x723a28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x723a2c: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x723a2cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x723a30: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x723a30u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x723a34: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x723a34u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x723a38: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x723a38u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x723a3c: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x723a3cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x723a40: 0x46020834  c.lt.s      $f1, $f2
    ctx->pc = 0x723a40u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x723a44: 0x0  nop
    ctx->pc = 0x723a44u;
    // NOP
    // 0x723a48: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x723A48u;
    {
        const bool branch_taken_0x723a48 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x723a48) {
            ctx->pc = 0x723A4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x723A48u;
            // 0x723a4c: 0x34118000  ori         $s1, $zero, 0x8000 (Delay Slot)
            SET_GPR_U64(ctx, 17, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
            ctx->in_delay_slot = false;
            ctx->pc = 0x723A50u;
            goto label_723a50;
        }
    }
    ctx->pc = 0x723A50u;
label_723a50:
    // 0x723a50: 0xc1c598a  jal         func_716628
    ctx->pc = 0x723A50u;
    SET_GPR_U32(ctx, 31, 0x723A58u);
    ctx->pc = 0x723A54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x723A50u;
    // 0x723a54: 0x3c040002  lui         $a0, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)2 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x716628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x716628u, 0x723A50u, 0x723A58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x723A58u;
label_723a58:
    // 0x723a58: 0x1000007e  b           . + 4 + (0x7E << 2)
    ctx->pc = 0x723A58u;
    {
        const bool branch_taken_0x723a58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x723A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x723A58u;
        // 0x723a5c: 0x36220004  ori         $v0, $s1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x723a58) {
            ctx->pc = 0x723C54u;
            goto label_723c54;
        }
    }
    ctx->pc = 0x723A60u;
label_723a60:
    // 0x723a60: 0xc1c597e  jal         func_7165F8
    ctx->pc = 0x723A60u;
    SET_GPR_U32(ctx, 31, 0x723A68u);
    ctx->pc = 0x723A64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x723A60u;
    // 0x723a64: 0x24110008  addiu       $s1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7165F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F8u, 0x723A60u, 0x723A68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x723A68u;
label_723a68:
    // 0x723a68: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x723a68u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x723a6c: 0x24040100  addiu       $a0, $zero, 0x100
    ctx->pc = 0x723a6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x723a70: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x723a70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x723a74: 0x10000076  b           . + 4 + (0x76 << 2)
    ctx->pc = 0x723A74u;
    {
        const bool branch_taken_0x723a74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x723A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x723A74u;
        // 0x723a78: 0x82880b  movn        $s1, $a0, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x723a74) {
            ctx->pc = 0x723C50u;
            goto label_723c50;
        }
    }
    ctx->pc = 0x723A7Cu;
label_723a7c:
    // 0x723a7c: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x723a7cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x723a80: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x723a80u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x723a84: 0x46000086  mov.s       $f2, $f0
    ctx->pc = 0x723a84u;
    ctx->f[2] = FPU_MOV_S(ctx->f[0]);
    // 0x723a88: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x723a88u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x723a8c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x723a8cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x723a90: 0x46030000  add.s       $f0, $f0, $f3
    ctx->pc = 0x723a90u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x723a94: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x723a94u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x723a98: 0x0  nop
    ctx->pc = 0x723a98u;
    // NOP
    // 0x723a9c: 0x4501006c  bc1t        . + 4 + (0x6C << 2)
    ctx->pc = 0x723A9Cu;
    {
        const bool branch_taken_0x723a9c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x723AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x723A9Cu;
        // 0x723aa0: 0x3c110001  lui         $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x723a9c) {
            ctx->pc = 0x723C50u;
            goto label_723c50;
        }
    }
    ctx->pc = 0x723AA4u;
    // 0x723aa4: 0x3c0141c8  lui         $at, 0x41C8
    ctx->pc = 0x723aa4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16840 << 16));
    // 0x723aa8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x723aa8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x723aac: 0x0  nop
    ctx->pc = 0x723aacu;
    // NOP
    // 0x723ab0: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x723ab0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x723ab4: 0x0  nop
    ctx->pc = 0x723ab4u;
    // NOP
    // 0x723ab8: 0x4502000a  bc1fl       . + 4 + (0xA << 2)
    ctx->pc = 0x723AB8u;
    {
        const bool branch_taken_0x723ab8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x723ab8) {
            ctx->pc = 0x723ABCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x723AB8u;
            // 0x723abc: 0x8ec2031c  lw          $v0, 0x31C($s6) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x723AE4u;
            goto label_723ae4;
        }
    }
    ctx->pc = 0x723AC0u;
    // 0x723ac0: 0x46021841  sub.s       $f1, $f3, $f2
    ctx->pc = 0x723ac0u;
    ctx->f[1] = FPU_SUB_S(ctx->f[3], ctx->f[2]);
    // 0x723ac4: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x723ac4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x723ac8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x723ac8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x723acc: 0x0  nop
    ctx->pc = 0x723accu;
    // NOP
    // 0x723ad0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x723ad0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x723ad4: 0x0  nop
    ctx->pc = 0x723ad4u;
    // NOP
    // 0x723ad8: 0x4501005d  bc1t        . + 4 + (0x5D << 2)
    ctx->pc = 0x723AD8u;
    {
        const bool branch_taken_0x723ad8 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x723ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x723AD8u;
        // 0x723adc: 0x24114000  addiu       $s1, $zero, 0x4000 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
        ctx->in_delay_slot = false;
        if (branch_taken_0x723ad8) {
            ctx->pc = 0x723C50u;
            goto label_723c50;
        }
    }
    ctx->pc = 0x723AE0u;
    // 0x723ae0: 0x8ec2031c  lw          $v0, 0x31C($s6)
    ctx->pc = 0x723ae0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 796)));
label_723ae4:
    // 0x723ae4: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x723ae4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x723ae8: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x723ae8u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x723aec: 0x1083000c  beq         $a0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x723AECu;
    {
        const bool branch_taken_0x723aec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x723AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x723AECu;
        // 0x723af0: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x723aec) {
            ctx->pc = 0x723B20u;
            goto label_723b20;
        }
    }
    ctx->pc = 0x723AF4u;
    // 0x723af4: 0x1482000c  bne         $a0, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x723AF4u;
    {
        const bool branch_taken_0x723af4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x723AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x723AF4u;
        // 0x723af8: 0xc7a00004  lwc1        $f0, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x723af4) {
            ctx->pc = 0x723B28u;
            goto label_723b28;
        }
    }
    ctx->pc = 0x723AFCu;
    // 0x723afc: 0xc6c101b8  lwc1        $f1, 0x1B8($s6)
    ctx->pc = 0x723afcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 440)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x723b00: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x723b00u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x723b04: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x723b04u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x723b08: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x723b08u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x723b0c: 0x0  nop
    ctx->pc = 0x723b0cu;
    // NOP
    // 0x723b10: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x723b10u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x723b14: 0x0  nop
    ctx->pc = 0x723b14u;
    // NOP
    // 0x723b18: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x723B18u;
    {
        const bool branch_taken_0x723b18 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x723B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x723B18u;
        // 0x723b1c: 0xc7a00004  lwc1        $f0, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x723b18) {
            ctx->pc = 0x723B28u;
            goto label_723b28;
        }
    }
    ctx->pc = 0x723B20u;
label_723b20:
    // 0x723b20: 0x1000004b  b           . + 4 + (0x4B << 2)
    ctx->pc = 0x723B20u;
    {
        const bool branch_taken_0x723b20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x723B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x723B20u;
        // 0x723b24: 0x24110400  addiu       $s1, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        if (branch_taken_0x723b20) {
            ctx->pc = 0x723C50u;
            goto label_723c50;
        }
    }
    ctx->pc = 0x723B28u;
label_723b28:
    // 0x723b28: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x723b28u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x723b2c: 0x0  nop
    ctx->pc = 0x723b2cu;
    // NOP
    // 0x723b30: 0x45010047  bc1t        . + 4 + (0x47 << 2)
    ctx->pc = 0x723B30u;
    {
        const bool branch_taken_0x723b30 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x723B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x723B30u;
        // 0x723b34: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x723b30) {
            ctx->pc = 0x723C50u;
            goto label_723c50;
        }
    }
    ctx->pc = 0x723B38u;
    // 0x723b38: 0x13c0000c  beqz        $fp, . + 4 + (0xC << 2)
    ctx->pc = 0x723B38u;
    {
        const bool branch_taken_0x723b38 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x723B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x723B38u;
        // 0x723b3c: 0x8fa50040  lw          $a1, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x723b38) {
            ctx->pc = 0x723B6Cu;
            goto label_723b6c;
        }
    }
    ctx->pc = 0x723B40u;
    // 0x723b40: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x723b40u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x723b44: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x723b44u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x723b48: 0x3c0141a0  lui         $at, 0x41A0
    ctx->pc = 0x723b48u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16800 << 16));
    // 0x723b4c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x723b4cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x723b50: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x723b50u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x723b54: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x723b54u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x723b58: 0x0  nop
    ctx->pc = 0x723b58u;
    // NOP
    // 0x723b5c: 0x4500003c  bc1f        . + 4 + (0x3C << 2)
    ctx->pc = 0x723B5Cu;
    {
        const bool branch_taken_0x723b5c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x723B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x723B5Cu;
        // 0x723b60: 0x24111000  addiu       $s1, $zero, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
        ctx->in_delay_slot = false;
        if (branch_taken_0x723b5c) {
            ctx->pc = 0x723C50u;
            goto label_723c50;
        }
    }
    ctx->pc = 0x723B64u;
    // 0x723b64: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x723B64u;
    {
        const bool branch_taken_0x723b64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x723B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x723B64u;
        // 0x723b68: 0x24112000  addiu       $s1, $zero, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
        ctx->in_delay_slot = false;
        if (branch_taken_0x723b64) {
            ctx->pc = 0x723C50u;
            goto label_723c50;
        }
    }
    ctx->pc = 0x723B6Cu;
label_723b6c:
    // 0x723b6c: 0x10a00006  beqz        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x723B6Cu;
    {
        const bool branch_taken_0x723b6c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x723B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x723B6Cu;
        // 0x723b70: 0x8fa20028  lw          $v0, 0x28($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x723b6c) {
            ctx->pc = 0x723B88u;
            goto label_723b88;
        }
    }
    ctx->pc = 0x723B74u;
    // 0x723b74: 0x8fa30034  lw          $v1, 0x34($sp)
    ctx->pc = 0x723b74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x723b78: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x723b78u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x723b7c: 0x2c42001e  sltiu       $v0, $v0, 0x1E
    ctx->pc = 0x723b7cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)30) ? 1 : 0);
    // 0x723b80: 0x14400033  bnez        $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x723B80u;
    {
        const bool branch_taken_0x723b80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x723B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x723B80u;
        // 0x723b84: 0x24110800  addiu       $s1, $zero, 0x800 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
        ctx->in_delay_slot = false;
        if (branch_taken_0x723b80) {
            ctx->pc = 0x723C50u;
            goto label_723c50;
        }
    }
    ctx->pc = 0x723B88u;
label_723b88:
    // 0x723b88: 0xc1c597e  jal         func_7165F8
    ctx->pc = 0x723B88u;
    SET_GPR_U32(ctx, 31, 0x723B90u);
    ctx->pc = 0x7165F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F8u, 0x723B88u, 0x723B90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x723B90u;
label_723b90:
    // 0x723b90: 0x30421000  andi        $v0, $v0, 0x1000
    ctx->pc = 0x723b90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4096);
    // 0x723b94: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x723B94u;
    {
        const bool branch_taken_0x723b94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x723B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x723B94u;
        // 0x723b98: 0x8fa40030  lw          $a0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x723b94) {
            ctx->pc = 0x723BC8u;
            goto label_723bc8;
        }
    }
    ctx->pc = 0x723B9Cu;
    // 0x723b9c: 0xc1c597e  jal         func_7165F8
    ctx->pc = 0x723B9Cu;
    SET_GPR_U32(ctx, 31, 0x723BA4u);
    ctx->pc = 0x7165F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F8u, 0x723B9Cu, 0x723BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x723BA4u;
label_723ba4:
    // 0x723ba4: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x723ba4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x723ba8: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x723ba8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x723bac: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x723BACu;
    {
        const bool branch_taken_0x723bac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x723BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x723BACu;
        // 0x723bb0: 0x8fa40030  lw          $a0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x723bac) {
            ctx->pc = 0x723BC8u;
            goto label_723bc8;
        }
    }
    ctx->pc = 0x723BB4u;
    // 0x723bb4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x723bb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x723bb8: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x723BB8u;
    SET_GPR_U32(ctx, 31, 0x723BC0u);
    ctx->pc = 0x723BBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x723BB8u;
    // 0x723bbc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x723BB8u, 0x723BC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x723BC0u;
label_723bc0:
    // 0x723bc0: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x723BC0u;
    {
        const bool branch_taken_0x723bc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x723BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x723BC0u;
        // 0x723bc4: 0x2c510001  sltiu       $s1, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x723bc0) {
            ctx->pc = 0x723C50u;
            goto label_723c50;
        }
    }
    ctx->pc = 0x723BC8u;
label_723bc8:
    // 0x723bc8: 0x10800009  beqz        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x723BC8u;
    {
        const bool branch_taken_0x723bc8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x723BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x723BC8u;
        // 0x723bcc: 0x8fa30044  lw          $v1, 0x44($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x723bc8) {
            ctx->pc = 0x723BF0u;
            goto label_723bf0;
        }
    }
    ctx->pc = 0x723BD0u;
    // 0x723bd0: 0xc1c597c  jal         func_7165F0
    ctx->pc = 0x723BD0u;
    SET_GPR_U32(ctx, 31, 0x723BD8u);
    ctx->pc = 0x7165F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F0u, 0x723BD0u, 0x723BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x723BD8u;
label_723bd8:
    // 0x723bd8: 0x8c430064  lw          $v1, 0x64($v0)
    ctx->pc = 0x723bd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
    // 0x723bdc: 0x8fa50030  lw          $a1, 0x30($sp)
    ctx->pc = 0x723bdcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x723be0: 0x14a30003  bne         $a1, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x723BE0u;
    {
        const bool branch_taken_0x723be0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        ctx->pc = 0x723BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x723BE0u;
        // 0x723be4: 0x8fa30044  lw          $v1, 0x44($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x723be0) {
            ctx->pc = 0x723BF0u;
            goto label_723bf0;
        }
    }
    ctx->pc = 0x723BE8u;
    // 0x723be8: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x723BE8u;
    {
        const bool branch_taken_0x723be8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x723BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x723BE8u;
        // 0x723bec: 0x3c110020  lui         $s1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)32 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x723be8) {
            ctx->pc = 0x723C50u;
            goto label_723c50;
        }
    }
    ctx->pc = 0x723BF0u;
label_723bf0:
    // 0x723bf0: 0x2c620002  sltiu       $v0, $v1, 0x2
    ctx->pc = 0x723bf0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x723bf4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x723BF4u;
    {
        const bool branch_taken_0x723bf4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x723BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x723BF4u;
        // 0x723bf8: 0x8fa40030  lw          $a0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x723bf4) {
            ctx->pc = 0x723C04u;
            goto label_723c04;
        }
    }
    ctx->pc = 0x723BFCu;
    // 0x723bfc: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x723BFCu;
    {
        const bool branch_taken_0x723bfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x723C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x723BFCu;
        // 0x723c00: 0x3c110010  lui         $s1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x723bfc) {
            ctx->pc = 0x723C50u;
            goto label_723c50;
        }
    }
    ctx->pc = 0x723C04u;
label_723c04:
    // 0x723c04: 0x10800012  beqz        $a0, . + 4 + (0x12 << 2)
    ctx->pc = 0x723C04u;
    {
        const bool branch_taken_0x723c04 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x723C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x723C04u;
        // 0x723c08: 0x24110080  addiu       $s1, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x723c04) {
            ctx->pc = 0x723C50u;
            goto label_723c50;
        }
    }
    ctx->pc = 0x723C0Cu;
    // 0x723c0c: 0x8c82031c  lw          $v0, 0x31C($a0)
    ctx->pc = 0x723c0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 796)));
    // 0x723c10: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x723c10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x723c14: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x723c14u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x723c18: 0x10640008  beq         $v1, $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x723C18u;
    {
        const bool branch_taken_0x723c18 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x723C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x723C18u;
        // 0x723c1c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x723c18) {
            ctx->pc = 0x723C3Cu;
            goto label_723c3c;
        }
    }
    ctx->pc = 0x723C20u;
    // 0x723c20: 0xc1c597c  jal         func_7165F0
    ctx->pc = 0x723C20u;
    SET_GPR_U32(ctx, 31, 0x723C28u);
    ctx->pc = 0x7165F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F0u, 0x723C20u, 0x723C28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x723C28u;
label_723c28:
    // 0x723c28: 0x8c430068  lw          $v1, 0x68($v0)
    ctx->pc = 0x723c28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 104)));
    // 0x723c2c: 0x8fa50030  lw          $a1, 0x30($sp)
    ctx->pc = 0x723c2cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x723c30: 0x14a30008  bne         $a1, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x723C30u;
    {
        const bool branch_taken_0x723c30 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        ctx->pc = 0x723C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x723C30u;
        // 0x723c34: 0x36220004  ori         $v0, $s1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x723c30) {
            ctx->pc = 0x723C54u;
            goto label_723c54;
        }
    }
    ctx->pc = 0x723C38u;
    // 0x723c38: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x723c38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_723c3c:
    // 0x723c3c: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x723C3Cu;
    SET_GPR_U32(ctx, 31, 0x723C44u);
    ctx->pc = 0x723C40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x723C3Cu;
    // 0x723c40: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x723C3Cu, 0x723C44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x723C44u;
label_723c44:
    // 0x723c44: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x723c44u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x723c48: 0x3c030040  lui         $v1, 0x40
    ctx->pc = 0x723c48u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)64 << 16));
    // 0x723c4c: 0x62880a  movz        $s1, $v1, $v0
    ctx->pc = 0x723c4cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
label_723c50:
    // 0x723c50: 0x36220004  ori         $v0, $s1, 0x4
    ctx->pc = 0x723c50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)4);
label_723c54:
    // 0x723c54: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x723c54u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x723c58: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x723c58u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x723c5c: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x723c5cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x723c60: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x723c60u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x723c64: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x723c64u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x723c68: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x723c68u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x723c6c: 0x7bb60080  lq          $s6, 0x80($sp)
    ctx->pc = 0x723c6cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x723c70: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x723c70u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x723c74: 0x7bbe0060  lq          $fp, 0x60($sp)
    ctx->pc = 0x723c74u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x723c78: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x723c78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x723c7c: 0xc7b500f8  lwc1        $f21, 0xF8($sp)
    ctx->pc = 0x723c7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 248)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x723c80: 0xc7b400f0  lwc1        $f20, 0xF0($sp)
    ctx->pc = 0x723c80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 240)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x723c84: 0x3e00008  jr          $ra
    ctx->pc = 0x723C84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x723C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x723C84u;
        // 0x723c88: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x723C84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x723C8Cu;
    // 0x723c8c: 0x0  nop
    ctx->pc = 0x723c8cu;
    // NOP
}
