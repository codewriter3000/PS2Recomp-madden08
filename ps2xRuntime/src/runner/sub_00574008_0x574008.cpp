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

// Function: sub_00574008
// Address: 0x574008 - 0x5743a8
void sub_00574008_0x574008(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00574008_0x574008");
#endif

    switch (ctx->pc) {
        case 0x57404cu: goto label_57404c;
        case 0x574064u: goto label_574064;
        case 0x57409cu: goto label_57409c;
        case 0x5740b0u: goto label_5740b0;
        case 0x5740d4u: goto label_5740d4;
        case 0x5740e0u: goto label_5740e0;
        case 0x5740f8u: goto label_5740f8;
        case 0x57411cu: goto label_57411c;
        case 0x57413cu: goto label_57413c;
        case 0x574164u: goto label_574164;
        case 0x574174u: goto label_574174;
        case 0x574184u: goto label_574184;
        case 0x57419cu: goto label_57419c;
        case 0x5741acu: goto label_5741ac;
        case 0x5741c0u: goto label_5741c0;
        case 0x5741ecu: goto label_5741ec;
        case 0x57420cu: goto label_57420c;
        case 0x574214u: goto label_574214;
        case 0x57421cu: goto label_57421c;
        case 0x574224u: goto label_574224;
        case 0x57422cu: goto label_57422c;
        case 0x574238u: goto label_574238;
        case 0x574264u: goto label_574264;
        case 0x57427cu: goto label_57427c;
        case 0x5742b8u: goto label_5742b8;
        case 0x5742d8u: goto label_5742d8;
        case 0x5742f0u: goto label_5742f0;
        case 0x574314u: goto label_574314;
        case 0x57431cu: goto label_57431c;
        case 0x574338u: goto label_574338;
        case 0x574358u: goto label_574358;
        case 0x574368u: goto label_574368;
        case 0x574370u: goto label_574370;
        case 0x574378u: goto label_574378;
        case 0x574380u: goto label_574380;
        case 0x574388u: goto label_574388;
        default: break;
    }

    ctx->pc = 0x574008u;

    // 0x574008: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x574008u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x57400c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x57400cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x574010: 0xe7b40040  swc1        $f20, 0x40($sp)
    ctx->pc = 0x574010u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x574014: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x574014u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x574018: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x574018u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x57401c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x57401cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x574020: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x574020u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x574024: 0x3c0133d6  lui         $at, 0x33D6
    ctx->pc = 0x574024u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)13270 << 16));
    // 0x574028: 0x3421bf95  ori         $at, $at, 0xBF95
    ctx->pc = 0x574028u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)49045);
    // 0x57402c: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x57402cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x574030: 0xc6000008  lwc1        $f0, 0x8($s0)
    ctx->pc = 0x574030u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x574034: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x574034u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x574038: 0x0  nop
    ctx->pc = 0x574038u;
    // NOP
    // 0x57403c: 0x4502002f  bc1fl       . + 4 + (0x2F << 2)
    ctx->pc = 0x57403Cu;
    {
        const bool branch_taken_0x57403c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x57403c) {
            ctx->pc = 0x574040u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x57403Cu;
            // 0x574040: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5740FCu;
            goto label_5740fc;
        }
    }
    ctx->pc = 0x574044u;
    // 0x574044: 0xc15cf62  jal         func_573D88
    ctx->pc = 0x574044u;
    SET_GPR_U32(ctx, 31, 0x57404Cu);
    ctx->pc = 0x573D88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x573D88u, 0x574044u, 0x57404Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57404Cu;
label_57404c:
    // 0x57404c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x57404Cu;
    {
        const bool branch_taken_0x57404c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x574050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57404Cu;
        // 0x574050: 0xc781c884  lwc1        $f1, -0x377C($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294953092)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x57404c) {
            ctx->pc = 0x57406Cu;
            goto label_57406c;
        }
    }
    ctx->pc = 0x574054u;
    // 0x574054: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x574054u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x574058: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x574058u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x57405c: 0xc1c0f30  jal         func_703CC0
    ctx->pc = 0x57405Cu;
    SET_GPR_U32(ctx, 31, 0x574064u);
    ctx->pc = 0x703CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703CC0u, 0x57405Cu, 0x574064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x574064u;
label_574064:
    // 0x574064: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x574064u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x574068: 0xc4219ff4  lwc1        $f1, -0x600C($at)
    ctx->pc = 0x574068u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_57406c:
    // 0x57406c: 0xc6000008  lwc1        $f0, 0x8($s0)
    ctx->pc = 0x57406cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x574070: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x574070u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x574074: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x574074u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x574078: 0x0  nop
    ctx->pc = 0x574078u;
    // NOP
    // 0x57407c: 0x4500001e  bc1f        . + 4 + (0x1E << 2)
    ctx->pc = 0x57407Cu;
    {
        const bool branch_taken_0x57407c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x574080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57407Cu;
        // 0x574080: 0xe6000008  swc1        $f0, 0x8($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x57407c) {
            ctx->pc = 0x5740F8u;
            goto label_5740f8;
        }
    }
    ctx->pc = 0x574084u;
    // 0x574084: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x574084u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x574088: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x574088u;
    {
        const bool branch_taken_0x574088 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x57408Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x574088u;
        // 0x57408c: 0xae000008  sw          $zero, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x574088) {
            ctx->pc = 0x5740E8u;
            goto label_5740e8;
        }
    }
    ctx->pc = 0x574090u;
    // 0x574090: 0x90440001  lbu         $a0, 0x1($v0)
    ctx->pc = 0x574090u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x574094: 0xc123e88  jal         func_48FA20
    ctx->pc = 0x574094u;
    SET_GPR_U32(ctx, 31, 0x57409Cu);
    ctx->pc = 0x574098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x574094u;
    // 0x574098: 0x2405000f  addiu       $a1, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA20u, 0x574094u, 0x57409Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57409Cu;
label_57409c:
    // 0x57409c: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x57409Cu;
    {
        const bool branch_taken_0x57409c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5740A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57409Cu;
        // 0x5740a0: 0x24050011  addiu       $a1, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57409c) {
            ctx->pc = 0x5740E8u;
            goto label_5740e8;
        }
    }
    ctx->pc = 0x5740A4u;
    // 0x5740a4: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x5740a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x5740a8: 0xc123e88  jal         func_48FA20
    ctx->pc = 0x5740A8u;
    SET_GPR_U32(ctx, 31, 0x5740B0u);
    ctx->pc = 0x5740ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5740A8u;
    // 0x5740ac: 0x90440001  lbu         $a0, 0x1($v0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA20u, 0x5740A8u, 0x5740B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5740B0u;
label_5740b0:
    // 0x5740b0: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x5740B0u;
    {
        const bool branch_taken_0x5740b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5740b0) {
            ctx->pc = 0x5740B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5740B0u;
            // 0x5740b4: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5740D8u;
            goto label_5740d8;
        }
    }
    ctx->pc = 0x5740B8u;
    // 0x5740b8: 0x92020004  lbu         $v0, 0x4($s0)
    ctx->pc = 0x5740b8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x5740bc: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x5740BCu;
    {
        const bool branch_taken_0x5740bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5740bc) {
            ctx->pc = 0x5740C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5740BCu;
            // 0x5740c0: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5740D8u;
            goto label_5740d8;
        }
    }
    ctx->pc = 0x5740C4u;
    // 0x5740c4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5740c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5740c8: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5740c8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5740cc: 0xc1c0f30  jal         func_703CC0
    ctx->pc = 0x5740CCu;
    SET_GPR_U32(ctx, 31, 0x5740D4u);
    ctx->pc = 0x703CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703CC0u, 0x5740CCu, 0x5740D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5740D4u;
label_5740d4:
    // 0x5740d4: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x5740d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_5740d8:
    // 0x5740d8: 0xc1516ea  jal         func_545BA8
    ctx->pc = 0x5740D8u;
    SET_GPR_U32(ctx, 31, 0x5740E0u);
    ctx->pc = 0x5740DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5740D8u;
    // 0x5740dc: 0x90440008  lbu         $a0, 0x8($v0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545BA8u, 0x5740D8u, 0x5740E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5740E0u;
label_5740e0:
    // 0x5740e0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x5740E0u;
    {
        const bool branch_taken_0x5740e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5740E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5740E0u;
        // 0x5740e4: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5740e0) {
            ctx->pc = 0x5740FCu;
            goto label_5740fc;
        }
    }
    ctx->pc = 0x5740E8u;
label_5740e8:
    // 0x5740e8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5740e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5740ec: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5740ecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5740f0: 0xc1c0f30  jal         func_703CC0
    ctx->pc = 0x5740F0u;
    SET_GPR_U32(ctx, 31, 0x5740F8u);
    ctx->pc = 0x703CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703CC0u, 0x5740F0u, 0x5740F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5740F8u;
label_5740f8:
    // 0x5740f8: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x5740f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_5740fc:
    // 0x5740fc: 0x5040004f  beql        $v0, $zero, . + 4 + (0x4F << 2)
    ctx->pc = 0x5740FCu;
    {
        const bool branch_taken_0x5740fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5740fc) {
            ctx->pc = 0x574100u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5740FCu;
            // 0x574100: 0xc600000c  lwc1        $f0, 0xC($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x57423Cu;
            goto label_57423c;
        }
    }
    ctx->pc = 0x574104u;
    // 0x574104: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x574104u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x574108: 0x30420400  andi        $v0, $v0, 0x400
    ctx->pc = 0x574108u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1024);
    // 0x57410c: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x57410Cu;
    {
        const bool branch_taken_0x57410c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x57410c) {
            ctx->pc = 0x57416Cu;
            goto label_57416c;
        }
    }
    ctx->pc = 0x574114u;
    // 0x574114: 0xc147480  jal         func_51D200
    ctx->pc = 0x574114u;
    SET_GPR_U32(ctx, 31, 0x57411Cu);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x574114u, 0x57411Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57411Cu;
label_57411c:
    // 0x57411c: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x57411cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x574120: 0x54620046  bnel        $v1, $v0, . + 4 + (0x46 << 2)
    ctx->pc = 0x574120u;
    {
        const bool branch_taken_0x574120 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x574120) {
            ctx->pc = 0x574124u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x574120u;
            // 0x574124: 0xc600000c  lwc1        $f0, 0xC($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x57423Cu;
            goto label_57423c;
        }
    }
    ctx->pc = 0x574128u;
    // 0x574128: 0x8c65031c  lw          $a1, 0x31C($v1)
    ctx->pc = 0x574128u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 796)));
    // 0x57412c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x57412cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x574130: 0x24060063  addiu       $a2, $zero, 0x63
    ctx->pc = 0x574130u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x574134: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x574134u;
    SET_GPR_U32(ctx, 31, 0x57413Cu);
    ctx->pc = 0x574138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x574134u;
    // 0x574138: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x574134u, 0x57413Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57413Cu;
label_57413c:
    // 0x57413c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x57413cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x574140: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x574140u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x574144: 0x5622003d  bnel        $s1, $v0, . + 4 + (0x3D << 2)
    ctx->pc = 0x574144u;
    {
        const bool branch_taken_0x574144 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x574144) {
            ctx->pc = 0x574148u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x574144u;
            // 0x574148: 0xc600000c  lwc1        $f0, 0xC($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x57423Cu;
            goto label_57423c;
        }
    }
    ctx->pc = 0x57414Cu;
    // 0x57414c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x57414cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x574150: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x574150u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x574154: 0x24060019  addiu       $a2, $zero, 0x19
    ctx->pc = 0x574154u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x574158: 0x3407ffff  ori         $a3, $zero, 0xFFFF
    ctx->pc = 0x574158u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x57415c: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x57415Cu;
    SET_GPR_U32(ctx, 31, 0x574164u);
    ctx->pc = 0x574160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57415Cu;
    // 0x574160: 0x8c45031c  lw          $a1, 0x31C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x57415Cu, 0x574164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x574164u;
label_574164:
    // 0x574164: 0x54510035  bnel        $v0, $s1, . + 4 + (0x35 << 2)
    ctx->pc = 0x574164u;
    {
        const bool branch_taken_0x574164 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x574164) {
            ctx->pc = 0x574168u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x574164u;
            // 0x574168: 0xc600000c  lwc1        $f0, 0xC($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x57423Cu;
            goto label_57423c;
        }
    }
    ctx->pc = 0x57416Cu;
label_57416c:
    // 0x57416c: 0xc14af3a  jal         func_52BCE8
    ctx->pc = 0x57416Cu;
    SET_GPR_U32(ctx, 31, 0x574174u);
    ctx->pc = 0x574170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57416Cu;
    // 0x574170: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BCE8u, 0x57416Cu, 0x574174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x574174u;
label_574174:
    // 0x574174: 0x50400031  beql        $v0, $zero, . + 4 + (0x31 << 2)
    ctx->pc = 0x574174u;
    {
        const bool branch_taken_0x574174 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x574174) {
            ctx->pc = 0x574178u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x574174u;
            // 0x574178: 0xc600000c  lwc1        $f0, 0xC($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x57423Cu;
            goto label_57423c;
        }
    }
    ctx->pc = 0x57417Cu;
    // 0x57417c: 0xc18cd5e  jal         func_633578
    ctx->pc = 0x57417Cu;
    SET_GPR_U32(ctx, 31, 0x574184u);
    ctx->pc = 0x574180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57417Cu;
    // 0x574180: 0x8f849e80  lw          $a0, -0x6180($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x633578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633578u, 0x57417Cu, 0x574184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x574184u;
label_574184:
    // 0x574184: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x574184u;
    {
        const bool branch_taken_0x574184 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x574184) {
            ctx->pc = 0x5741A4u;
            goto label_5741a4;
        }
    }
    ctx->pc = 0x57418Cu;
    // 0x57418c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x57418cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x574190: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x574190u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x574194: 0xc1c0f30  jal         func_703CC0
    ctx->pc = 0x574194u;
    SET_GPR_U32(ctx, 31, 0x57419Cu);
    ctx->pc = 0x703CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703CC0u, 0x574194u, 0x57419Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57419Cu;
label_57419c:
    // 0x57419c: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x57419Cu;
    {
        const bool branch_taken_0x57419c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5741A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57419Cu;
        // 0x5741a0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57419c) {
            ctx->pc = 0x574230u;
            goto label_574230;
        }
    }
    ctx->pc = 0x5741A4u;
label_5741a4:
    // 0x5741a4: 0xc15cf2a  jal         func_573CA8
    ctx->pc = 0x5741A4u;
    SET_GPR_U32(ctx, 31, 0x5741ACu);
    ctx->pc = 0x5741A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5741A4u;
    // 0x5741a8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x573CA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x573CA8u, 0x5741A4u, 0x5741ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5741ACu;
label_5741ac:
    // 0x5741ac: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x5741ACu;
    {
        const bool branch_taken_0x5741ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5741B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5741ACu;
        // 0x5741b0: 0x24050011  addiu       $a1, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5741ac) {
            ctx->pc = 0x574204u;
            goto label_574204;
        }
    }
    ctx->pc = 0x5741B4u;
    // 0x5741b4: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x5741b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x5741b8: 0xc123e88  jal         func_48FA20
    ctx->pc = 0x5741B8u;
    SET_GPR_U32(ctx, 31, 0x5741C0u);
    ctx->pc = 0x5741BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5741B8u;
    // 0x5741bc: 0x90440001  lbu         $a0, 0x1($v0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA20u, 0x5741B8u, 0x5741C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5741C0u;
label_5741c0:
    // 0x5741c0: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x5741C0u;
    {
        const bool branch_taken_0x5741c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5741c0) {
            ctx->pc = 0x574204u;
            goto label_574204;
        }
    }
    ctx->pc = 0x5741C8u;
    // 0x5741c8: 0x92020004  lbu         $v0, 0x4($s0)
    ctx->pc = 0x5741c8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x5741cc: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x5741CCu;
    {
        const bool branch_taken_0x5741cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5741cc) {
            ctx->pc = 0x574204u;
            goto label_574204;
        }
    }
    ctx->pc = 0x5741D4u;
    // 0x5741d4: 0x3c014170  lui         $at, 0x4170
    ctx->pc = 0x5741d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16752 << 16));
    // 0x5741d8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5741d8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5741dc: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x5741dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x5741e0: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5741e0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5741e4: 0xc1c0f30  jal         func_703CC0
    ctx->pc = 0x5741E4u;
    SET_GPR_U32(ctx, 31, 0x5741ECu);
    ctx->pc = 0x5741E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5741E4u;
    // 0x5741e8: 0xe600000c  swc1        $f0, 0xC($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x703CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703CC0u, 0x5741E4u, 0x5741ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5741ECu;
label_5741ec:
    // 0x5741ec: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x5741ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x5741f0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5741f0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5741f4: 0x3c014140  lui         $at, 0x4140
    ctx->pc = 0x5741f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16704 << 16));
    // 0x5741f8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5741f8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5741fc: 0xe6000010  swc1        $f0, 0x10($s0)
    ctx->pc = 0x5741fcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
    // 0x574200: 0xe6010014  swc1        $f1, 0x14($s0)
    ctx->pc = 0x574200u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
label_574204:
    // 0x574204: 0xc14af3a  jal         func_52BCE8
    ctx->pc = 0x574204u;
    SET_GPR_U32(ctx, 31, 0x57420Cu);
    ctx->pc = 0x574208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x574204u;
    // 0x574208: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BCE8u, 0x574204u, 0x57420Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57420Cu;
label_57420c:
    // 0x57420c: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x57420Cu;
    SET_GPR_U32(ctx, 31, 0x574214u);
    ctx->pc = 0x574210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57420Cu;
    // 0x574210: 0x8c4400a0  lw          $a0, 0xA0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 160)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x57420Cu, 0x574214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x574214u;
label_574214:
    // 0x574214: 0xc14af3a  jal         func_52BCE8
    ctx->pc = 0x574214u;
    SET_GPR_U32(ctx, 31, 0x57421Cu);
    ctx->pc = 0x574218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x574214u;
    // 0x574218: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BCE8u, 0x574214u, 0x57421Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57421Cu;
label_57421c:
    // 0x57421c: 0xc148b24  jal         func_522C90
    ctx->pc = 0x57421Cu;
    SET_GPR_U32(ctx, 31, 0x574224u);
    ctx->pc = 0x574220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57421Cu;
    // 0x574220: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522C90u, 0x57421Cu, 0x574224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x574224u;
label_574224:
    // 0x574224: 0xc163a72  jal         func_58E9C8
    ctx->pc = 0x574224u;
    SET_GPR_U32(ctx, 31, 0x57422Cu);
    ctx->pc = 0x574228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x574224u;
    // 0x574228: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58E9C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58E9C8u, 0x574224u, 0x57422Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57422Cu;
label_57422c:
    // 0x57422c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x57422cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_574230:
    // 0x574230: 0xc15d2e0  jal         func_574B80
    ctx->pc = 0x574230u;
    SET_GPR_U32(ctx, 31, 0x574238u);
    ctx->pc = 0x574234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x574230u;
    // 0x574234: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x574B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x574B80u, 0x574230u, 0x574238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x574238u;
label_574238:
    // 0x574238: 0xc600000c  lwc1        $f0, 0xC($s0)
    ctx->pc = 0x574238u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_57423c:
    // 0x57423c: 0x3c0133d6  lui         $at, 0x33D6
    ctx->pc = 0x57423cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)13270 << 16));
    // 0x574240: 0x3421bf95  ori         $at, $at, 0xBF95
    ctx->pc = 0x574240u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)49045);
    // 0x574244: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x574244u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x574248: 0x0  nop
    ctx->pc = 0x574248u;
    // NOP
    // 0x57424c: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x57424cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x574250: 0x0  nop
    ctx->pc = 0x574250u;
    // NOP
    // 0x574254: 0x45020019  bc1fl       . + 4 + (0x19 << 2)
    ctx->pc = 0x574254u;
    {
        const bool branch_taken_0x574254 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x574254) {
            ctx->pc = 0x574258u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x574254u;
            // 0x574258: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5742BCu;
            goto label_5742bc;
        }
    }
    ctx->pc = 0x57425Cu;
    // 0x57425c: 0xc15cf62  jal         func_573D88
    ctx->pc = 0x57425Cu;
    SET_GPR_U32(ctx, 31, 0x574264u);
    ctx->pc = 0x574260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57425Cu;
    // 0x574260: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x573D88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x573D88u, 0x57425Cu, 0x574264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x574264u;
label_574264:
    // 0x574264: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x574264u;
    {
        const bool branch_taken_0x574264 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x574268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x574264u;
        // 0x574268: 0xc781c884  lwc1        $f1, -0x377C($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294953092)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x574264) {
            ctx->pc = 0x574284u;
            goto label_574284;
        }
    }
    ctx->pc = 0x57426Cu;
    // 0x57426c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x57426cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x574270: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x574270u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x574274: 0xc1c0f30  jal         func_703CC0
    ctx->pc = 0x574274u;
    SET_GPR_U32(ctx, 31, 0x57427Cu);
    ctx->pc = 0x703CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703CC0u, 0x574274u, 0x57427Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57427Cu;
label_57427c:
    // 0x57427c: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x57427cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x574280: 0xc4219ff4  lwc1        $f1, -0x600C($at)
    ctx->pc = 0x574280u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_574284:
    // 0x574284: 0xc600000c  lwc1        $f0, 0xC($s0)
    ctx->pc = 0x574284u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x574288: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x574288u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x57428c: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x57428cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x574290: 0x0  nop
    ctx->pc = 0x574290u;
    // NOP
    // 0x574294: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x574294u;
    {
        const bool branch_taken_0x574294 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x574298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x574294u;
        // 0x574298: 0xe600000c  swc1        $f0, 0xC($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x574294) {
            ctx->pc = 0x5742B8u;
            goto label_5742b8;
        }
    }
    ctx->pc = 0x57429Cu;
    // 0x57429c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x57429cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5742a0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5742a0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5742a4: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x5742a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x5742a8: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x5742a8u;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    // 0x5742ac: 0xe6000010  swc1        $f0, 0x10($s0)
    ctx->pc = 0x5742acu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
    // 0x5742b0: 0xc1c0f30  jal         func_703CC0
    ctx->pc = 0x5742B0u;
    SET_GPR_U32(ctx, 31, 0x5742B8u);
    ctx->pc = 0x5742B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5742B0u;
    // 0x5742b4: 0xe6000014  swc1        $f0, 0x14($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x703CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703CC0u, 0x5742B0u, 0x5742B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5742B8u;
label_5742b8:
    // 0x5742b8: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x5742b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_5742bc:
    // 0x5742bc: 0x1040002c  beqz        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x5742BCu;
    {
        const bool branch_taken_0x5742bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5742bc) {
            ctx->pc = 0x574370u;
            goto label_574370;
        }
    }
    ctx->pc = 0x5742C4u;
    // 0x5742c4: 0x8c420264  lw          $v0, 0x264($v0)
    ctx->pc = 0x5742c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 612)));
    // 0x5742c8: 0x10400029  beqz        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x5742C8u;
    {
        const bool branch_taken_0x5742c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5742c8) {
            ctx->pc = 0x574370u;
            goto label_574370;
        }
    }
    ctx->pc = 0x5742D0u;
    // 0x5742d0: 0xc181624  jal         func_605890
    ctx->pc = 0x5742D0u;
    SET_GPR_U32(ctx, 31, 0x5742D8u);
    ctx->pc = 0x605890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605890u, 0x5742D0u, 0x5742D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5742D8u;
label_5742d8:
    // 0x5742d8: 0x2c42003c  sltiu       $v0, $v0, 0x3C
    ctx->pc = 0x5742d8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)60) ? 1 : 0);
    // 0x5742dc: 0x10400024  beqz        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x5742DCu;
    {
        const bool branch_taken_0x5742dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5742dc) {
            ctx->pc = 0x574370u;
            goto label_574370;
        }
    }
    ctx->pc = 0x5742E4u;
    // 0x5742e4: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x5742e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x5742e8: 0xc186736  jal         func_619CD8
    ctx->pc = 0x5742E8u;
    SET_GPR_U32(ctx, 31, 0x5742F0u);
    ctx->pc = 0x5742ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5742E8u;
    // 0x5742ec: 0x90440001  lbu         $a0, 0x1($v0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x619CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619CD8u, 0x5742E8u, 0x5742F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5742F0u;
label_5742f0:
    // 0x5742f0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x5742f0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5742f4: 0x2c620002  sltiu       $v0, $v1, 0x2
    ctx->pc = 0x5742f4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x5742f8: 0x1440001d  bnez        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x5742F8u;
    {
        const bool branch_taken_0x5742f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5742FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5742F8u;
        // 0x5742fc: 0x2c620004  sltiu       $v0, $v1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5742f8) {
            ctx->pc = 0x574370u;
            goto label_574370;
        }
    }
    ctx->pc = 0x574300u;
    // 0x574300: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x574300u;
    {
        const bool branch_taken_0x574300 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x574300) {
            ctx->pc = 0x574370u;
            goto label_574370;
        }
    }
    ctx->pc = 0x574308u;
    // 0x574308: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x574308u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x57430c: 0xc14df20  jal         func_537C80
    ctx->pc = 0x57430Cu;
    SET_GPR_U32(ctx, 31, 0x574314u);
    ctx->pc = 0x574310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57430Cu;
    // 0x574310: 0x24840264  addiu       $a0, $a0, 0x264 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 612));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x57430Cu, 0x574314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x574314u;
label_574314:
    // 0x574314: 0xc147480  jal         func_51D200
    ctx->pc = 0x574314u;
    SET_GPR_U32(ctx, 31, 0x57431Cu);
    ctx->pc = 0x574318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x574314u;
    // 0x574318: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x574314u, 0x57431Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57431Cu;
label_57431c:
    // 0x57431c: 0x16220014  bne         $s1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x57431Cu;
    {
        const bool branch_taken_0x57431c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x574320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57431Cu;
        // 0x574320: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57431c) {
            ctx->pc = 0x574370u;
            goto label_574370;
        }
    }
    ctx->pc = 0x574324u;
    // 0x574324: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x574324u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x574328: 0x2406001b  addiu       $a2, $zero, 0x1B
    ctx->pc = 0x574328u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x57432c: 0x3407ffff  ori         $a3, $zero, 0xFFFF
    ctx->pc = 0x57432cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x574330: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x574330u;
    SET_GPR_U32(ctx, 31, 0x574338u);
    ctx->pc = 0x574334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x574330u;
    // 0x574334: 0x8c45031c  lw          $a1, 0x31C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x574330u, 0x574338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x574338u;
label_574338:
    // 0x574338: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x574338u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57433c: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x57433cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x574340: 0x1642000b  bne         $s2, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x574340u;
    {
        const bool branch_taken_0x574340 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x574344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x574340u;
        // 0x574344: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x574340) {
            ctx->pc = 0x574370u;
            goto label_574370;
        }
    }
    ctx->pc = 0x574348u;
    // 0x574348: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x574348u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x57434c: 0x24060061  addiu       $a2, $zero, 0x61
    ctx->pc = 0x57434cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 97));
    // 0x574350: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x574350u;
    SET_GPR_U32(ctx, 31, 0x574358u);
    ctx->pc = 0x574354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x574350u;
    // 0x574354: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x574350u, 0x574358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x574358u;
label_574358:
    // 0x574358: 0x10520005  beq         $v0, $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x574358u;
    {
        const bool branch_taken_0x574358 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        if (branch_taken_0x574358) {
            ctx->pc = 0x574370u;
            goto label_574370;
        }
    }
    ctx->pc = 0x574360u;
    // 0x574360: 0xc174dfa  jal         func_5D37E8
    ctx->pc = 0x574360u;
    SET_GPR_U32(ctx, 31, 0x574368u);
    ctx->pc = 0x574364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x574360u;
    // 0x574364: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D37E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D37E8u, 0x574360u, 0x574368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x574368u;
label_574368:
    // 0x574368: 0xc174e54  jal         func_5D3950
    ctx->pc = 0x574368u;
    SET_GPR_U32(ctx, 31, 0x574370u);
    ctx->pc = 0x5D3950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D3950u, 0x574368u, 0x574370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x574370u;
label_574370:
    // 0x574370: 0xc15ceb4  jal         func_573AD0
    ctx->pc = 0x574370u;
    SET_GPR_U32(ctx, 31, 0x574378u);
    ctx->pc = 0x574374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x574370u;
    // 0x574374: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x573AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x573AD0u, 0x574370u, 0x574378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x574378u;
label_574378:
    // 0x574378: 0xc15cee8  jal         func_573BA0
    ctx->pc = 0x574378u;
    SET_GPR_U32(ctx, 31, 0x574380u);
    ctx->pc = 0x57437Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x574378u;
    // 0x57437c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x573BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x573BA0u, 0x574378u, 0x574380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x574380u;
label_574380:
    // 0x574380: 0xc15cf76  jal         func_573DD8
    ctx->pc = 0x574380u;
    SET_GPR_U32(ctx, 31, 0x574388u);
    ctx->pc = 0x574384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x574380u;
    // 0x574384: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x573DD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x573DD8u, 0x574380u, 0x574388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x574388u;
label_574388:
    // 0x574388: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x574388u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x57438c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x57438cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x574390: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x574390u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x574394: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x574394u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x574398: 0xc7b40040  lwc1        $f20, 0x40($sp)
    ctx->pc = 0x574398u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x57439c: 0x3e00008  jr          $ra
    ctx->pc = 0x57439Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5743A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57439Cu;
        // 0x5743a0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57439Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5743A4u;
    // 0x5743a4: 0x0  nop
    ctx->pc = 0x5743a4u;
    // NOP
}
