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

// Function: FUN_00735278
// Address: 0x735278 - 0x7356e0
void FUN_00735278_0x735278(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00735278_0x735278");
#endif

    switch (ctx->pc) {
        case 0x7352b0u: goto label_7352b0;
        case 0x7352c0u: goto label_7352c0;
        case 0x7352d0u: goto label_7352d0;
        case 0x7352ecu: goto label_7352ec;
        case 0x735328u: goto label_735328;
        case 0x735344u: goto label_735344;
        case 0x73536cu: goto label_73536c;
        case 0x735388u: goto label_735388;
        case 0x735598u: goto label_735598;
        case 0x7355a0u: goto label_7355a0;
        case 0x7355b4u: goto label_7355b4;
        case 0x7355c4u: goto label_7355c4;
        case 0x7355d4u: goto label_7355d4;
        case 0x735610u: goto label_735610;
        default: break;
    }

    ctx->pc = 0x735278u;

    // 0x735278: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x735278u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x73527c: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x73527cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x735280: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x735280u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x735284: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x735284u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x735288: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x735288u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x73528c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x73528cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x735290: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x735290u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x735294: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x735294u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x735298: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x735298u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x73529c: 0x8c846f9c  lw          $a0, 0x6F9C($a0)
    ctx->pc = 0x73529cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x906F9Cu));
    // 0x7352a0: 0x8e420044  lw          $v0, 0x44($s2)
    ctx->pc = 0x7352a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
    // 0x7352a4: 0x30420003  andi        $v0, $v0, 0x3
    ctx->pc = 0x7352a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
    // 0x7352a8: 0xc16c438  jal         func_5B10E0
    ctx->pc = 0x7352A8u;
    SET_GPR_U32(ctx, 31, 0x7352B0u);
    ctx->pc = 0x7352ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7352A8u;
    // 0x7352ac: 0x2982b  sltu        $s3, $zero, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 19, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B10E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B10E0u, 0x7352A8u, 0x7352B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7352B0u;
label_7352b0:
    // 0x7352b0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7352B0u;
    {
        const bool branch_taken_0x7352b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7352b0) {
            ctx->pc = 0x7352C8u;
            goto label_7352c8;
        }
    }
    ctx->pc = 0x7352B8u;
    // 0x7352b8: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x7352B8u;
    SET_GPR_U32(ctx, 31, 0x7352C0u);
    ctx->pc = 0x7352BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7352B8u;
    // 0x7352bc: 0x3c110200  lui         $s1, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)512 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x7352B8u, 0x7352C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7352C0u;
label_7352c0:
    // 0x7352c0: 0x3842000f  xori        $v0, $v0, 0xF
    ctx->pc = 0x7352c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)15);
    // 0x7352c4: 0x2880a  movz        $s1, $zero, $v0
    ctx->pc = 0x7352c4u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
label_7352c8:
    // 0x7352c8: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x7352C8u;
    SET_GPR_U32(ctx, 31, 0x7352D0u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x7352C8u, 0x7352D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7352D0u;
label_7352d0:
    // 0x7352d0: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x7352d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x7352d4: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x7352d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x7352d8: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x7352d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x7352dc: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x7352dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x7352e0: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x7352e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x7352e4: 0xc1781b0  jal         func_5E06C0
    ctx->pc = 0x7352E4u;
    SET_GPR_U32(ctx, 31, 0x7352ECu);
    ctx->pc = 0x5E06C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E06C0u, 0x7352E4u, 0x7352ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7352ECu;
label_7352ec:
    // 0x7352ec: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x7352ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x7352f0: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x7352f0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x7352f4: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x7352f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x7352f8: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x7352f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x7352fc: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x7352fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x735300: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x735300u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x735304: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x735304u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x735308: 0xc7a10014  lwc1        $f1, 0x14($sp)
    ctx->pc = 0x735308u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x73530c: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x73530cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x735310: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x735310u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x735314: 0x0  nop
    ctx->pc = 0x735314u;
    // NOP
    // 0x735318: 0x45000012  bc1f        . + 4 + (0x12 << 2)
    ctx->pc = 0x735318u;
    {
        const bool branch_taken_0x735318 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x735318) {
            ctx->pc = 0x735364u;
            goto label_735364;
        }
    }
    ctx->pc = 0x735320u;
    // 0x735320: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x735320u;
    SET_GPR_U32(ctx, 31, 0x735328u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x735320u, 0x735328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x735328u;
label_735328:
    // 0x735328: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x735328u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x73532c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x73532cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x735330: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x735330u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x735334: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x735334u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x735338: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x735338u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x73533c: 0xc1781b0  jal         func_5E06C0
    ctx->pc = 0x73533Cu;
    SET_GPR_U32(ctx, 31, 0x735344u);
    ctx->pc = 0x5E06C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E06C0u, 0x73533Cu, 0x735344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x735344u;
label_735344:
    // 0x735344: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x735344u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x735348: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x735348u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x73534c: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x73534cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x735350: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x735350u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
    // 0x735354: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x735354u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x735358: 0xc7a10024  lwc1        $f1, 0x24($sp)
    ctx->pc = 0x735358u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x73535c: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x73535Cu;
    {
        const bool branch_taken_0x73535c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x735360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73535Cu;
        // 0x735360: 0xc7a00034  lwc1        $f0, 0x34($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x73535c) {
            ctx->pc = 0x7353A4u;
            goto label_7353a4;
        }
    }
    ctx->pc = 0x735364u;
label_735364:
    // 0x735364: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x735364u;
    SET_GPR_U32(ctx, 31, 0x73536Cu);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x735364u, 0x73536Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73536Cu;
label_73536c:
    // 0x73536c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x73536cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x735370: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x735370u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x735374: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x735374u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x735378: 0xafa30040  sw          $v1, 0x40($sp)
    ctx->pc = 0x735378u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3));
    // 0x73537c: 0xafa20044  sw          $v0, 0x44($sp)
    ctx->pc = 0x73537cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
    // 0x735380: 0xc1781b0  jal         func_5E06C0
    ctx->pc = 0x735380u;
    SET_GPR_U32(ctx, 31, 0x735388u);
    ctx->pc = 0x5E06C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E06C0u, 0x735380u, 0x735388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x735388u;
label_735388:
    // 0x735388: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x735388u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x73538c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x73538cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x735390: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x735390u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x735394: 0xafa30050  sw          $v1, 0x50($sp)
    ctx->pc = 0x735394u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 3));
    // 0x735398: 0xafa20054  sw          $v0, 0x54($sp)
    ctx->pc = 0x735398u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 2));
    // 0x73539c: 0xc7a10054  lwc1        $f1, 0x54($sp)
    ctx->pc = 0x73539cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7353a0: 0xc7a00044  lwc1        $f0, 0x44($sp)
    ctx->pc = 0x7353a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_7353a4:
    // 0x7353a4: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x7353a4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x7353a8: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x7353a8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x7353ac: 0x44100800  mfc1        $s0, $f1
    ctx->pc = 0x7353acu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 16, bits); }
    // 0x7353b0: 0x8e460028  lw          $a2, 0x28($s2)
    ctx->pc = 0x7353b0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
    // 0x7353b4: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x7353B4u;
    {
        const bool branch_taken_0x7353b4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x7353B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7353B4u;
        // 0x7353b8: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7353b4) {
            ctx->pc = 0x7353C8u;
            goto label_7353c8;
        }
    }
    ctx->pc = 0x7353BCu;
    // 0x7353bc: 0x8e43000c  lw          $v1, 0xC($s2)
    ctx->pc = 0x7353bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x7353c0: 0x50620006  beql        $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7353C0u;
    {
        const bool branch_taken_0x7353c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x7353c0) {
            ctx->pc = 0x7353C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7353C0u;
            // 0x7353c4: 0x8e420018  lw          $v0, 0x18($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7353DCu;
            goto label_7353dc;
        }
    }
    ctx->pc = 0x7353C8u;
label_7353c8:
    // 0x7353c8: 0x8e43000c  lw          $v1, 0xC($s2)
    ctx->pc = 0x7353c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x7353cc: 0x2402fffa  addiu       $v0, $zero, -0x6
    ctx->pc = 0x7353ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967290));
    // 0x7353d0: 0x146200a1  bne         $v1, $v0, . + 4 + (0xA1 << 2)
    ctx->pc = 0x7353D0u;
    {
        const bool branch_taken_0x7353d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7353D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7353D0u;
        // 0x7353d4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7353d0) {
            ctx->pc = 0x735658u;
            goto label_735658;
        }
    }
    ctx->pc = 0x7353D8u;
    // 0x7353d8: 0x8e420018  lw          $v0, 0x18($s2)
    ctx->pc = 0x7353d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
label_7353dc:
    // 0x7353dc: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x7353DCu;
    {
        const bool branch_taken_0x7353dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7353dc) {
            ctx->pc = 0x7353E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7353DCu;
            // 0x7353e0: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7353F0u;
            goto label_7353f0;
        }
    }
    ctx->pc = 0x7353E4u;
    // 0x7353e4: 0x3c020100  lui         $v0, 0x100
    ctx->pc = 0x7353e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)256 << 16));
    // 0x7353e8: 0x2228825  or          $s1, $s1, $v0
    ctx->pc = 0x7353e8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
    // 0x7353ec: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x7353ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_7353f0:
    // 0x7353f0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x7353f0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7353f4: 0x2442fffd  addiu       $v0, $v0, -0x3
    ctx->pc = 0x7353f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967293));
    // 0x7353f8: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x7353f8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x7353fc: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x7353FCu;
    {
        const bool branch_taken_0x7353fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x735400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7353FCu;
        // 0x735400: 0x8e420044  lw          $v0, 0x44($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7353fc) {
            ctx->pc = 0x73542Cu;
            goto label_73542c;
        }
    }
    ctx->pc = 0x735404u;
    // 0x735404: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x735404u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x735408: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x735408u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x73540c: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x73540Cu;
    {
        const bool branch_taken_0x73540c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x735410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73540Cu;
        // 0x735410: 0x61202  srl         $v0, $a2, 8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 6), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73540c) {
            ctx->pc = 0x735450u;
            goto label_735450;
        }
    }
    ctx->pc = 0x735414u;
    // 0x735414: 0x924300bc  lbu         $v1, 0xBC($s2)
    ctx->pc = 0x735414u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 188)));
    // 0x735418: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x735418u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x73541c: 0x36244000  ori         $a0, $s1, 0x4000
    ctx->pc = 0x73541cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)16384);
    // 0x735420: 0x621826  xor         $v1, $v1, $v0
    ctx->pc = 0x735420u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x735424: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x735424u;
    {
        const bool branch_taken_0x735424 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x735428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735424u;
        // 0x735428: 0x83880a  movz        $s1, $a0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x735424) {
            ctx->pc = 0x735450u;
            goto label_735450;
        }
    }
    ctx->pc = 0x73542Cu;
label_73542c:
    // 0x73542c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x73542cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x735430: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x735430u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x735434: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x735434u;
    {
        const bool branch_taken_0x735434 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x735438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735434u;
        // 0x735438: 0x61202  srl         $v0, $a2, 8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 6), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x735434) {
            ctx->pc = 0x735450u;
            goto label_735450;
        }
    }
    ctx->pc = 0x73543Cu;
    // 0x73543c: 0x924300bc  lbu         $v1, 0xBC($s2)
    ctx->pc = 0x73543cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 188)));
    // 0x735440: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x735440u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x735444: 0x36244000  ori         $a0, $s1, 0x4000
    ctx->pc = 0x735444u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)16384);
    // 0x735448: 0x621826  xor         $v1, $v1, $v0
    ctx->pc = 0x735448u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x73544c: 0x83880b  movn        $s1, $a0, $v1
    ctx->pc = 0x73544cu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 4));
label_735450:
    // 0x735450: 0x30a20001  andi        $v0, $a1, 0x1
    ctx->pc = 0x735450u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x735454: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x735454u;
    {
        const bool branch_taken_0x735454 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x735458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735454u;
        // 0x735458: 0x61202  srl         $v0, $a2, 8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 6), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x735454) {
            ctx->pc = 0x735470u;
            goto label_735470;
        }
    }
    ctx->pc = 0x73545Cu;
    // 0x73545c: 0x924300bc  lbu         $v1, 0xBC($s2)
    ctx->pc = 0x73545cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 188)));
    // 0x735460: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x735460u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x735464: 0x36242000  ori         $a0, $s1, 0x2000
    ctx->pc = 0x735464u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)8192);
    // 0x735468: 0x621826  xor         $v1, $v1, $v0
    ctx->pc = 0x735468u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x73546c: 0x83880b  movn        $s1, $a0, $v1
    ctx->pc = 0x73546cu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 4));
label_735470:
    // 0x735470: 0x56600078  bnel        $s3, $zero, . + 4 + (0x78 << 2)
    ctx->pc = 0x735470u;
    {
        const bool branch_taken_0x735470 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x735470) {
            ctx->pc = 0x735474u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x735470u;
            // 0x735474: 0x8e43000c  lw          $v1, 0xC($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x735654u;
            goto label_735654;
        }
    }
    ctx->pc = 0x735478u;
    // 0x735478: 0x924300bd  lbu         $v1, 0xBD($s2)
    ctx->pc = 0x735478u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 189)));
    // 0x73547c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x73547cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x735480: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x735480u;
    {
        const bool branch_taken_0x735480 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x735484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735480u;
        // 0x735484: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x735480) {
            ctx->pc = 0x735490u;
            goto label_735490;
        }
    }
    ctx->pc = 0x735488u;
    // 0x735488: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x735488u;
    {
        const bool branch_taken_0x735488 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73548Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735488u;
        // 0x73548c: 0x3c020040  lui         $v0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x735488) {
            ctx->pc = 0x73549Cu;
            goto label_73549c;
        }
    }
    ctx->pc = 0x735490u;
label_735490:
    // 0x735490: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x735490u;
    {
        const bool branch_taken_0x735490 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x735494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735490u;
        // 0x735494: 0x2ce20005  sltiu       $v0, $a3, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x735490) {
            ctx->pc = 0x7354A4u;
            goto label_7354a4;
        }
    }
    ctx->pc = 0x735498u;
    // 0x735498: 0x3c020080  lui         $v0, 0x80
    ctx->pc = 0x735498u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)128 << 16));
label_73549c:
    // 0x73549c: 0x2228825  or          $s1, $s1, $v0
    ctx->pc = 0x73549cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
    // 0x7354a0: 0x2ce20005  sltiu       $v0, $a3, 0x5
    ctx->pc = 0x7354a0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
label_7354a4:
    // 0x7354a4: 0x1040006a  beqz        $v0, . + 4 + (0x6A << 2)
    ctx->pc = 0x7354A4u;
    {
        const bool branch_taken_0x7354a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7354A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7354A4u;
        // 0x7354a8: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7354a4) {
            ctx->pc = 0x735650u;
            goto label_735650;
        }
    }
    ctx->pc = 0x7354ACu;
    // 0x7354ac: 0x71880  sll         $v1, $a3, 2
    ctx->pc = 0x7354acu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x7354b0: 0x24429e40  addiu       $v0, $v0, -0x61C0
    ctx->pc = 0x7354b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942272));
    // 0x7354b4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7354b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7354b8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x7354b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7354bc: 0x800008  jr          $a0
    ctx->pc = 0x7354BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x7354C4u: goto label_7354c4;
            case 0x735530u: goto label_735530;
            case 0x735570u: goto label_735570;
            case 0x7355F0u: goto label_7355f0;
            case 0x735640u: goto label_735640;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7354BCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x7354C4u;
label_7354c4:
    // 0x7354c4: 0x8e430074  lw          $v1, 0x74($s2)
    ctx->pc = 0x7354c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 116)));
    // 0x7354c8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x7354c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x7354cc: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7354CCu;
    {
        const bool branch_taken_0x7354cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7354D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7354CCu;
        // 0x7354d0: 0x36310001  ori         $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7354cc) {
            ctx->pc = 0x7354E8u;
            goto label_7354e8;
        }
    }
    ctx->pc = 0x7354D4u;
    // 0x7354d4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x7354d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7354d8: 0x24111400  addiu       $s1, $zero, 0x1400
    ctx->pc = 0x7354d8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 5120));
    // 0x7354dc: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x7354dcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x7354e0: 0x24030c00  addiu       $v1, $zero, 0xC00
    ctx->pc = 0x7354e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3072));
    // 0x7354e4: 0x62880a  movz        $s1, $v1, $v0
    ctx->pc = 0x7354e4u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
label_7354e8:
    // 0x7354e8: 0x2a020005  slti        $v0, $s0, 0x5
    ctx->pc = 0x7354e8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x7354ec: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7354ECu;
    {
        const bool branch_taken_0x7354ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7354F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7354ECu;
        // 0x7354f0: 0x2a020014  slti        $v0, $s0, 0x14 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)20) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7354ec) {
            ctx->pc = 0x7354FCu;
            goto label_7354fc;
        }
    }
    ctx->pc = 0x7354F4u;
    // 0x7354f4: 0x10000056  b           . + 4 + (0x56 << 2)
    ctx->pc = 0x7354F4u;
    {
        const bool branch_taken_0x7354f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7354F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7354F4u;
        // 0x7354f8: 0x36310002  ori         $s1, $s1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7354f4) {
            ctx->pc = 0x735650u;
            goto label_735650;
        }
    }
    ctx->pc = 0x7354FCu;
label_7354fc:
    // 0x7354fc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7354FCu;
    {
        const bool branch_taken_0x7354fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x735500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7354FCu;
        // 0x735500: 0x2a020023  slti        $v0, $s0, 0x23 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)35) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7354fc) {
            ctx->pc = 0x73550Cu;
            goto label_73550c;
        }
    }
    ctx->pc = 0x735504u;
    // 0x735504: 0x10000052  b           . + 4 + (0x52 << 2)
    ctx->pc = 0x735504u;
    {
        const bool branch_taken_0x735504 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x735508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735504u;
        // 0x735508: 0x36310004  ori         $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x735504) {
            ctx->pc = 0x735650u;
            goto label_735650;
        }
    }
    ctx->pc = 0x73550Cu;
label_73550c:
    // 0x73550c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x73550Cu;
    {
        const bool branch_taken_0x73550c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x735510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73550Cu;
        // 0x735510: 0x2a020051  slti        $v0, $s0, 0x51 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)81) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x73550c) {
            ctx->pc = 0x73551Cu;
            goto label_73551c;
        }
    }
    ctx->pc = 0x735514u;
    // 0x735514: 0x1000004e  b           . + 4 + (0x4E << 2)
    ctx->pc = 0x735514u;
    {
        const bool branch_taken_0x735514 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x735518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735514u;
        // 0x735518: 0x36310008  ori         $s1, $s1, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        if (branch_taken_0x735514) {
            ctx->pc = 0x735650u;
            goto label_735650;
        }
    }
    ctx->pc = 0x73551Cu;
label_73551c:
    // 0x73551c: 0x5440004c  bnel        $v0, $zero, . + 4 + (0x4C << 2)
    ctx->pc = 0x73551Cu;
    {
        const bool branch_taken_0x73551c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x73551c) {
            ctx->pc = 0x735520u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x73551Cu;
            // 0x735520: 0x36310010  ori         $s1, $s1, 0x10 (Delay Slot)
            SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)16);
            ctx->in_delay_slot = false;
            ctx->pc = 0x735650u;
            goto label_735650;
        }
    }
    ctx->pc = 0x735524u;
    // 0x735524: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x735524u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x735528: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x735528u;
    {
        const bool branch_taken_0x735528 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73552Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735528u;
        // 0x73552c: 0x2228825  or          $s1, $s1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x735528) {
            ctx->pc = 0x735650u;
            goto label_735650;
        }
    }
    ctx->pc = 0x735530u;
label_735530:
    // 0x735530: 0x2a020008  slti        $v0, $s0, 0x8
    ctx->pc = 0x735530u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x735534: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x735534u;
    {
        const bool branch_taken_0x735534 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x735538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735534u;
        // 0x735538: 0x36310020  ori         $s1, $s1, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)32);
        ctx->in_delay_slot = false;
        if (branch_taken_0x735534) {
            ctx->pc = 0x735544u;
            goto label_735544;
        }
    }
    ctx->pc = 0x73553Cu;
    // 0x73553c: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x73553Cu;
    {
        const bool branch_taken_0x73553c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x735540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73553Cu;
        // 0x735540: 0x36310040  ori         $s1, $s1, 0x40 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)64);
        ctx->in_delay_slot = false;
        if (branch_taken_0x73553c) {
            ctx->pc = 0x735650u;
            goto label_735650;
        }
    }
    ctx->pc = 0x735544u;
label_735544:
    // 0x735544: 0x2a020023  slti        $v0, $s0, 0x23
    ctx->pc = 0x735544u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)35) ? 1 : 0);
    // 0x735548: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x735548u;
    {
        const bool branch_taken_0x735548 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x73554Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735548u;
        // 0x73554c: 0x2a030010  slti        $v1, $s0, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)16) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x735548) {
            ctx->pc = 0x73555Cu;
            goto label_73555c;
        }
    }
    ctx->pc = 0x735550u;
    // 0x735550: 0x36220080  ori         $v0, $s1, 0x80
    ctx->pc = 0x735550u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)128);
    // 0x735554: 0x1000003e  b           . + 4 + (0x3E << 2)
    ctx->pc = 0x735554u;
    {
        const bool branch_taken_0x735554 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x735558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735554u;
        // 0x735558: 0x43880a  movz        $s1, $v0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x735554) {
            ctx->pc = 0x735650u;
            goto label_735650;
        }
    }
    ctx->pc = 0x73555Cu;
label_73555c:
    // 0x73555c: 0x2a020032  slti        $v0, $s0, 0x32
    ctx->pc = 0x73555cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)50) ? 1 : 0);
    // 0x735560: 0x5040003b  beql        $v0, $zero, . + 4 + (0x3B << 2)
    ctx->pc = 0x735560u;
    {
        const bool branch_taken_0x735560 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x735560) {
            ctx->pc = 0x735564u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x735560u;
            // 0x735564: 0x36310200  ori         $s1, $s1, 0x200 (Delay Slot)
            SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)512);
            ctx->in_delay_slot = false;
            ctx->pc = 0x735650u;
            goto label_735650;
        }
    }
    ctx->pc = 0x735568u;
    // 0x735568: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x735568u;
    {
        const bool branch_taken_0x735568 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73556Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735568u;
        // 0x73556c: 0x36310100  ori         $s1, $s1, 0x100 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)256);
        ctx->in_delay_slot = false;
        if (branch_taken_0x735568) {
            ctx->pc = 0x735650u;
            goto label_735650;
        }
    }
    ctx->pc = 0x735570u;
label_735570:
    // 0x735570: 0x61202  srl         $v0, $a2, 8
    ctx->pc = 0x735570u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 6), 8));
    // 0x735574: 0x92430031  lbu         $v1, 0x31($s2)
    ctx->pc = 0x735574u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 49)));
    // 0x735578: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x735578u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x73557c: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x73557Cu;
    {
        const bool branch_taken_0x73557c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x735580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73557Cu;
        // 0x735580: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73557c) {
            ctx->pc = 0x735590u;
            goto label_735590;
        }
    }
    ctx->pc = 0x735584u;
    // 0x735584: 0x3c020020  lui         $v0, 0x20
    ctx->pc = 0x735584u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32 << 16));
    // 0x735588: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x735588u;
    {
        const bool branch_taken_0x735588 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73558Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735588u;
        // 0x73558c: 0x2228825  or          $s1, $s1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x735588) {
            ctx->pc = 0x735650u;
            goto label_735650;
        }
    }
    ctx->pc = 0x735590u;
label_735590:
    // 0x735590: 0xc1c597c  jal         func_7165F0
    ctx->pc = 0x735590u;
    SET_GPR_U32(ctx, 31, 0x735598u);
    ctx->pc = 0x735594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x735590u;
    // 0x735594: 0x2228825  or          $s1, $s1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7165F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F0u, 0x735590u, 0x735598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x735598u;
label_735598:
    // 0x735598: 0xc1c597c  jal         func_7165F0
    ctx->pc = 0x735598u;
    SET_GPR_U32(ctx, 31, 0x7355A0u);
    ctx->pc = 0x73559Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x735598u;
    // 0x73559c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7165F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F0u, 0x735598u, 0x7355A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7355A0u;
label_7355a0:
    // 0x7355a0: 0x8603003e  lh          $v1, 0x3E($s0)
    ctx->pc = 0x7355a0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 62)));
    // 0x7355a4: 0x84440040  lh          $a0, 0x40($v0)
    ctx->pc = 0x7355a4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 64)));
    // 0x7355a8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x7355a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x7355ac: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x7355ACu;
    SET_GPR_U32(ctx, 31, 0x7355B4u);
    ctx->pc = 0x7355B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7355ACu;
    // 0x7355b0: 0x2c700001  sltiu       $s0, $v1, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x7355ACu, 0x7355B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7355B4u;
label_7355b4:
    // 0x7355b4: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7355B4u;
    {
        const bool branch_taken_0x7355b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7355b4) {
            ctx->pc = 0x7355CCu;
            goto label_7355cc;
        }
    }
    ctx->pc = 0x7355BCu;
    // 0x7355bc: 0xc1c746c  jal         func_71D1B0
    ctx->pc = 0x7355BCu;
    SET_GPR_U32(ctx, 31, 0x7355C4u);
    ctx->pc = 0x71D1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x71D1B0u, 0x7355BCu, 0x7355C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7355C4u;
label_7355c4:
    // 0x7355c4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x7355C4u;
    {
        const bool branch_taken_0x7355c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7355C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7355C4u;
        // 0x7355c8: 0x30420010  andi        $v0, $v0, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7355c4) {
            ctx->pc = 0x7355D8u;
            goto label_7355d8;
        }
    }
    ctx->pc = 0x7355CCu;
label_7355cc:
    // 0x7355cc: 0xc1c746c  jal         func_71D1B0
    ctx->pc = 0x7355CCu;
    SET_GPR_U32(ctx, 31, 0x7355D4u);
    ctx->pc = 0x71D1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x71D1B0u, 0x7355CCu, 0x7355D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7355D4u;
label_7355d4:
    // 0x7355d4: 0x30420020  andi        $v0, $v0, 0x20
    ctx->pc = 0x7355d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
label_7355d8:
    // 0x7355d8: 0x5440001e  bnel        $v0, $zero, . + 4 + (0x1E << 2)
    ctx->pc = 0x7355D8u;
    {
        const bool branch_taken_0x7355d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7355d8) {
            ctx->pc = 0x7355DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7355D8u;
            // 0x7355dc: 0x8e43000c  lw          $v1, 0xC($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x735654u;
            goto label_735654;
        }
    }
    ctx->pc = 0x7355E0u;
    // 0x7355e0: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
    ctx->pc = 0x7355E0u;
    {
        const bool branch_taken_0x7355e0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x7355E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7355E0u;
        // 0x7355e4: 0x3c020010  lui         $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7355e0) {
            ctx->pc = 0x735650u;
            goto label_735650;
        }
    }
    ctx->pc = 0x7355E8u;
    // 0x7355e8: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x7355E8u;
    {
        const bool branch_taken_0x7355e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7355ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7355E8u;
        // 0x7355ec: 0x2228825  or          $s1, $s1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7355e8) {
            ctx->pc = 0x735650u;
            goto label_735650;
        }
    }
    ctx->pc = 0x7355F0u;
label_7355f0:
    // 0x7355f0: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x7355f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x7355f4: 0xa21024  and         $v0, $a1, $v0
    ctx->pc = 0x7355f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
    // 0x7355f8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7355F8u;
    {
        const bool branch_taken_0x7355f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7355f8) {
            ctx->pc = 0x735608u;
            goto label_735608;
        }
    }
    ctx->pc = 0x735600u;
    // 0x735600: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x735600u;
    {
        const bool branch_taken_0x735600 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x735604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735600u;
        // 0x735604: 0x3c110004  lui         $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)4 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x735600) {
            ctx->pc = 0x735650u;
            goto label_735650;
        }
    }
    ctx->pc = 0x735608u;
label_735608:
    // 0x735608: 0xc1780d0  jal         func_5E0340
    ctx->pc = 0x735608u;
    SET_GPR_U32(ctx, 31, 0x735610u);
    ctx->pc = 0x5E0340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0340u, 0x735608u, 0x735610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x735610u;
label_735610:
    // 0x735610: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x735610u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x735614: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x735614u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x735618: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x735618u;
    {
        const bool branch_taken_0x735618 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x73561Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735618u;
        // 0x73561c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x735618) {
            ctx->pc = 0x735628u;
            goto label_735628;
        }
    }
    ctx->pc = 0x735620u;
    // 0x735620: 0x5462000c  bnel        $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x735620u;
    {
        const bool branch_taken_0x735620 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x735620) {
            ctx->pc = 0x735624u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x735620u;
            // 0x735624: 0x8e43000c  lw          $v1, 0xC($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x735654u;
            goto label_735654;
        }
    }
    ctx->pc = 0x735628u;
label_735628:
    // 0x735628: 0x2a020047  slti        $v0, $s0, 0x47
    ctx->pc = 0x735628u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)71) ? 1 : 0);
    // 0x73562c: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x73562Cu;
    {
        const bool branch_taken_0x73562c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x735630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73562Cu;
        // 0x735630: 0x36318000  ori         $s1, $s1, 0x8000 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)32768);
        ctx->in_delay_slot = false;
        if (branch_taken_0x73562c) {
            ctx->pc = 0x735650u;
            goto label_735650;
        }
    }
    ctx->pc = 0x735634u;
    // 0x735634: 0x3c022000  lui         $v0, 0x2000
    ctx->pc = 0x735634u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
    // 0x735638: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x735638u;
    {
        const bool branch_taken_0x735638 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73563Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735638u;
        // 0x73563c: 0x2228825  or          $s1, $s1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x735638) {
            ctx->pc = 0x735650u;
            goto label_735650;
        }
    }
    ctx->pc = 0x735640u;
label_735640:
    // 0x735640: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x735640u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x735644: 0x3c030008  lui         $v1, 0x8
    ctx->pc = 0x735644u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)8 << 16));
    // 0x735648: 0xa21024  and         $v0, $a1, $v0
    ctx->pc = 0x735648u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
    // 0x73564c: 0x62880b  movn        $s1, $v1, $v0
    ctx->pc = 0x73564cu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
label_735650:
    // 0x735650: 0x8e43000c  lw          $v1, 0xC($s2)
    ctx->pc = 0x735650u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_735654:
    // 0x735654: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x735654u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_735658:
    // 0x735658: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x735658u;
    {
        const bool branch_taken_0x735658 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x73565Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735658u;
        // 0x73565c: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x735658) {
            ctx->pc = 0x735668u;
            goto label_735668;
        }
    }
    ctx->pc = 0x735660u;
    // 0x735660: 0x14620018  bne         $v1, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x735660u;
    {
        const bool branch_taken_0x735660 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x735664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735660u;
        // 0x735664: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x735660) {
            ctx->pc = 0x7356C4u;
            goto label_7356c4;
        }
    }
    ctx->pc = 0x735668u;
label_735668:
    // 0x735668: 0x8e420044  lw          $v0, 0x44($s2)
    ctx->pc = 0x735668u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
    // 0x73566c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x73566cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x735670: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x735670u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x735674: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x735674u;
    {
        const bool branch_taken_0x735674 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x735678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735674u;
        // 0x735678: 0x3c020002  lui         $v0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x735674) {
            ctx->pc = 0x7356ACu;
            goto label_7356ac;
        }
    }
    ctx->pc = 0x73567Cu;
    // 0x73567c: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x73567cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x735680: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x735680u;
    {
        const bool branch_taken_0x735680 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x735684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735680u;
        // 0x735684: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x735680) {
            ctx->pc = 0x735690u;
            goto label_735690;
        }
    }
    ctx->pc = 0x735688u;
    // 0x735688: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x735688u;
    {
        const bool branch_taken_0x735688 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x73568Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735688u;
        // 0x73568c: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x735688) {
            ctx->pc = 0x735698u;
            goto label_735698;
        }
    }
    ctx->pc = 0x735690u;
label_735690:
    // 0x735690: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x735690u;
    {
        const bool branch_taken_0x735690 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x735694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735690u;
        // 0x735694: 0x3c020400  lui         $v0, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1024 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x735690) {
            ctx->pc = 0x7356A4u;
            goto label_7356a4;
        }
    }
    ctx->pc = 0x735698u;
label_735698:
    // 0x735698: 0x14820004  bne         $a0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x735698u;
    {
        const bool branch_taken_0x735698 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x73569Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735698u;
        // 0x73569c: 0x3c020002  lui         $v0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x735698) {
            ctx->pc = 0x7356ACu;
            goto label_7356ac;
        }
    }
    ctx->pc = 0x7356A0u;
    // 0x7356a0: 0x3c020800  lui         $v0, 0x800
    ctx->pc = 0x7356a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2048 << 16));
label_7356a4:
    // 0x7356a4: 0x2228825  or          $s1, $s1, $v0
    ctx->pc = 0x7356a4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
    // 0x7356a8: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x7356a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
label_7356ac:
    // 0x7356ac: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x7356acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x7356b0: 0xa21024  and         $v0, $a1, $v0
    ctx->pc = 0x7356b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
    // 0x7356b4: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x7356B4u;
    {
        const bool branch_taken_0x7356b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7356B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7356B4u;
        // 0x7356b8: 0x3c021000  lui         $v0, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7356b4) {
            ctx->pc = 0x7356C0u;
            goto label_7356c0;
        }
    }
    ctx->pc = 0x7356BCu;
    // 0x7356bc: 0x2228825  or          $s1, $s1, $v0
    ctx->pc = 0x7356bcu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
label_7356c0:
    // 0x7356c0: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x7356c0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7356c4:
    // 0x7356c4: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x7356c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x7356c8: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x7356c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x7356cc: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x7356ccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x7356d0: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x7356d0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7356d4: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x7356d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7356d8: 0x3e00008  jr          $ra
    ctx->pc = 0x7356D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7356DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7356D8u;
        // 0x7356dc: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7356D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7356E0u;
}
