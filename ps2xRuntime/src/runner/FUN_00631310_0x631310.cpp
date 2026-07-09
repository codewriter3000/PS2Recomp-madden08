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

// Function: FUN_00631310
// Address: 0x631310 - 0x6315a0
void FUN_00631310_0x631310(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00631310_0x631310");
#endif

    switch (ctx->pc) {
        case 0x631340u: goto label_631340;
        case 0x631378u: goto label_631378;
        case 0x6313b0u: goto label_6313b0;
        case 0x6313c0u: goto label_6313c0;
        case 0x6313e4u: goto label_6313e4;
        case 0x6314a4u: goto label_6314a4;
        case 0x6314d0u: goto label_6314d0;
        case 0x6314f0u: goto label_6314f0;
        case 0x631510u: goto label_631510;
        case 0x63151cu: goto label_63151c;
        case 0x631560u: goto label_631560;
        case 0x63156cu: goto label_63156c;
        default: break;
    }

    ctx->pc = 0x631310u;

    // 0x631310: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x631310u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x631314: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x631314u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x631318: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x631318u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x63131c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x63131cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x631320: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x631320u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x631324: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x631324u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x631328: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x631328u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63132c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x63132cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x631330: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x631330u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x631334: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x631334u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x631338: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x631338u;
    SET_GPR_U32(ctx, 31, 0x631340u);
    ctx->pc = 0x63133Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x631338u;
    // 0x63133c: 0xa2020039  sb          $v0, 0x39($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 57), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x631338u, 0x631340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x631340u;
label_631340:
    // 0x631340: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x631340u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x631344: 0x266401b0  addiu       $a0, $s3, 0x1B0
    ctx->pc = 0x631344u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 432));
    // 0x631348: 0xc4810004  lwc1        $f1, 0x4($a0)
    ctx->pc = 0x631348u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x63134c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x63134cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x631350: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x631350u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x631354: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x631354u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x631358: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x631358u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x63135c: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x63135cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x631360: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x631360u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x631364: 0x0  nop
    ctx->pc = 0x631364u;
    // NOP
    // 0x631368: 0x45030006  bc1tl       . + 4 + (0x6 << 2)
    ctx->pc = 0x631368u;
    {
        const bool branch_taken_0x631368 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x631368) {
            ctx->pc = 0x63136Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x631368u;
            // 0x63136c: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x631384u;
            goto label_631384;
        }
    }
    ctx->pc = 0x631370u;
    // 0x631370: 0xc181624  jal         func_605890
    ctx->pc = 0x631370u;
    SET_GPR_U32(ctx, 31, 0x631378u);
    ctx->pc = 0x605890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605890u, 0x631370u, 0x631378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x631378u;
label_631378:
    // 0x631378: 0x2c42005a  sltiu       $v0, $v0, 0x5A
    ctx->pc = 0x631378u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)90) ? 1 : 0);
    // 0x63137c: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x63137Cu;
    {
        const bool branch_taken_0x63137c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x63137c) {
            ctx->pc = 0x631380u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x63137Cu;
            // 0x631380: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x631384u;
            goto label_631384;
        }
    }
    ctx->pc = 0x631384u;
label_631384:
    // 0x631384: 0x52200005  beql        $s1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x631384u;
    {
        const bool branch_taken_0x631384 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x631384) {
            ctx->pc = 0x631388u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x631384u;
            // 0x631388: 0x92020037  lbu         $v0, 0x37($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 55)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x63139Cu;
            goto label_63139c;
        }
    }
    ctx->pc = 0x63138Cu;
    // 0x63138c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x63138cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x631390: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x631390u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x631394: 0x1000006f  b           . + 4 + (0x6F << 2)
    ctx->pc = 0x631394u;
    {
        const bool branch_taken_0x631394 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x631398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x631394u;
        // 0x631398: 0xe6000068  swc1        $f0, 0x68($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 104), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x631394) {
            ctx->pc = 0x631554u;
            goto label_631554;
        }
    }
    ctx->pc = 0x63139Cu;
label_63139c:
    // 0x63139c: 0x50400068  beql        $v0, $zero, . + 4 + (0x68 << 2)
    ctx->pc = 0x63139Cu;
    {
        const bool branch_taken_0x63139c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x63139c) {
            ctx->pc = 0x6313A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x63139Cu;
            // 0x6313a0: 0xa2000039  sb          $zero, 0x39($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 57), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x631540u;
            goto label_631540;
        }
    }
    ctx->pc = 0x6313A4u;
    // 0x6313a4: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x6313a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6313a8: 0xc14e186  jal         func_538618
    ctx->pc = 0x6313A8u;
    SET_GPR_U32(ctx, 31, 0x6313B0u);
    ctx->pc = 0x6313ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6313A8u;
    // 0x6313ac: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x538618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x538618u, 0x6313A8u, 0x6313B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6313B0u;
label_6313b0:
    // 0x6313b0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x6313b0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6313b4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6313b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6313b8: 0xc18c12c  jal         func_6304B0
    ctx->pc = 0x6313B8u;
    SET_GPR_U32(ctx, 31, 0x6313C0u);
    ctx->pc = 0x6313BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6313B8u;
    // 0x6313bc: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6304B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6304B0u, 0x6313B8u, 0x6313C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6313C0u;
label_6313c0:
    // 0x6313c0: 0x14400051  bnez        $v0, . + 4 + (0x51 << 2)
    ctx->pc = 0x6313C0u;
    {
        const bool branch_taken_0x6313c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6313C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6313C0u;
        // 0x6313c4: 0x3c030020  lui         $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6313c0) {
            ctx->pc = 0x631508u;
            goto label_631508;
        }
    }
    ctx->pc = 0x6313C8u;
    // 0x6313c8: 0x8e060018  lw          $a2, 0x18($s0)
    ctx->pc = 0x6313c8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x6313cc: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x6313ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x6313d0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x6313d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6313d4: 0xc38821  addu        $s1, $a2, $v1
    ctx->pc = 0x6313d4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x6313d8: 0x223102a  slt         $v0, $s1, $v1
    ctx->pc = 0x6313d8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x6313dc: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x6313DCu;
    SET_GPR_U32(ctx, 31, 0x6313E4u);
    ctx->pc = 0x6313E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6313DCu;
    // 0x6313e0: 0x62880b  movn        $s1, $v1, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x6313DCu, 0x6313E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6313E4u;
label_6313e4:
    // 0x6313e4: 0x8e050018  lw          $a1, 0x18($s0)
    ctx->pc = 0x6313e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x6313e8: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x6313e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6313ec: 0x3c0700ff  lui         $a3, 0xFF
    ctx->pc = 0x6313ecu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)255 << 16));
    // 0x6313f0: 0x527c2  srl         $a0, $a1, 31
    ctx->pc = 0x6313f0u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 5), 31));
    // 0x6313f4: 0xc5302a  slt         $a2, $a2, $a1
    ctx->pc = 0x6313f4u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x6313f8: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x6313f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x6313fc: 0x24a30003  addiu       $v1, $a1, 0x3
    ctx->pc = 0x6313fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 3));
    // 0x631400: 0x42043  sra         $a0, $a0, 1
    ctx->pc = 0x631400u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 1));
    // 0x631404: 0xa6180b  movn        $v1, $a1, $a2
    ctx->pc = 0x631404u;
    if (GPR_U64(ctx, 6) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 5));
    // 0x631408: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x631408u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x63140c: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x63140cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x631410: 0x471024  and         $v0, $v0, $a3
    ctx->pc = 0x631410u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 7));
    // 0x631414: 0x31883  sra         $v1, $v1, 2
    ctx->pc = 0x631414u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 2));
    // 0x631418: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x631418u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x63141c: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x63141Cu;
    {
        const bool branch_taken_0x63141c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x63141c) {
            ctx->pc = 0x631420u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x63141Cu;
            // 0x631420: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x631424u;
            goto label_631424;
        }
    }
    ctx->pc = 0x631424u;
label_631424:
    // 0x631424: 0x1012  mflo        $v0
    ctx->pc = 0x631424u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x631428: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x631428u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x63142c: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x63142Cu;
    {
        const bool branch_taken_0x63142c = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x631430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63142Cu;
        // 0x631430: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63142c) {
            ctx->pc = 0x631448u;
            goto label_631448;
        }
    }
    ctx->pc = 0x631434u;
    // 0x631434: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x631434u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x631438: 0x0  nop
    ctx->pc = 0x631438u;
    // NOP
    // 0x63143c: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x63143cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x631440: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x631440u;
    {
        const bool branch_taken_0x631440 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x631440) {
            ctx->pc = 0x631460u;
            goto label_631460;
        }
    }
    ctx->pc = 0x631448u;
label_631448:
    // 0x631448: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x631448u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x63144c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x63144cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x631450: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x631450u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x631454: 0x0  nop
    ctx->pc = 0x631454u;
    // NOP
    // 0x631458: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x631458u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x63145c: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x63145cu;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_631460:
    // 0x631460: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x631460u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x631464: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x631464u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x631468: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x631468u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x63146c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x63146cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x631470: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x631470u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x631474: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x631474u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x631478: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x631478u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x63147c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x63147cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x631480: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x631480u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x631484: 0x46020834  c.lt.s      $f1, $f2
    ctx->pc = 0x631484u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x631488: 0x0  nop
    ctx->pc = 0x631488u;
    // NOP
    // 0x63148c: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x63148Cu;
    {
        const bool branch_taken_0x63148c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x631490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63148Cu;
        // 0x631490: 0xe6010068  swc1        $f1, 0x68($s0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 104), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x63148c) {
            ctx->pc = 0x631498u;
            goto label_631498;
        }
    }
    ctx->pc = 0x631494u;
    // 0x631494: 0xe6020068  swc1        $f2, 0x68($s0)
    ctx->pc = 0x631494u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 104), bits); }
label_631498:
    // 0x631498: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x631498u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63149c: 0xc18c492  jal         func_631248
    ctx->pc = 0x63149Cu;
    SET_GPR_U32(ctx, 31, 0x6314A4u);
    ctx->pc = 0x6314A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63149Cu;
    // 0x6314a0: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x631248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x631248u, 0x63149Cu, 0x6314A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6314A4u;
label_6314a4:
    // 0x6314a4: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x6314A4u;
    {
        const bool branch_taken_0x6314a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6314a4) {
            ctx->pc = 0x6314A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6314A4u;
            // 0x6314a8: 0x8e040014  lw          $a0, 0x14($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6314C8u;
            goto label_6314c8;
        }
    }
    ctx->pc = 0x6314ACu;
    // 0x6314ac: 0xc6000068  lwc1        $f0, 0x68($s0)
    ctx->pc = 0x6314acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6314b0: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x6314b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x6314b4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x6314b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x6314b8: 0x0  nop
    ctx->pc = 0x6314b8u;
    // NOP
    // 0x6314bc: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x6314bcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x6314c0: 0xe6000068  swc1        $f0, 0x68($s0)
    ctx->pc = 0x6314c0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 104), bits); }
    // 0x6314c4: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x6314c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_6314c8:
    // 0x6314c8: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x6314C8u;
    SET_GPR_U32(ctx, 31, 0x6314D0u);
    ctx->pc = 0x6314CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6314C8u;
    // 0x6314cc: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x6314C8u, 0x6314D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6314D0u;
label_6314d0:
    // 0x6314d0: 0x111fc2  srl         $v1, $s1, 31
    ctx->pc = 0x6314d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 17), 31));
    // 0x6314d4: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x6314d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x6314d8: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x6314d8u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
    // 0x6314dc: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x6314dcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x6314e0: 0x5060001d  beql        $v1, $zero, . + 4 + (0x1D << 2)
    ctx->pc = 0x6314E0u;
    {
        const bool branch_taken_0x6314e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x6314e0) {
            ctx->pc = 0x6314E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6314E0u;
            // 0x6314e4: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x631558u;
            goto label_631558;
        }
    }
    ctx->pc = 0x6314E8u;
    // 0x6314e8: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x6314E8u;
    SET_GPR_U32(ctx, 31, 0x6314F0u);
    ctx->pc = 0x6314ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6314E8u;
    // 0x6314ec: 0x8e640324  lw          $a0, 0x324($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x6314E8u, 0x6314F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6314F0u;
label_6314f0:
    // 0x6314f0: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x6314f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x6314f4: 0x2403001a  addiu       $v1, $zero, 0x1A
    ctx->pc = 0x6314f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x6314f8: 0x54430016  bnel        $v0, $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x6314F8u;
    {
        const bool branch_taken_0x6314f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x6314f8) {
            ctx->pc = 0x6314FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6314F8u;
            // 0x6314fc: 0xa2000039  sb          $zero, 0x39($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 57), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x631554u;
            goto label_631554;
        }
    }
    ctx->pc = 0x631500u;
    // 0x631500: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x631500u;
    {
        const bool branch_taken_0x631500 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x631504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x631500u;
        // 0x631504: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x631500) {
            ctx->pc = 0x631558u;
            goto label_631558;
        }
    }
    ctx->pc = 0x631508u;
label_631508:
    // 0x631508: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x631508u;
    SET_GPR_U32(ctx, 31, 0x631510u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x631508u, 0x631510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x631510u;
label_631510:
    // 0x631510: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x631510u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x631514: 0xc18c636  jal         func_6318D8
    ctx->pc = 0x631514u;
    SET_GPR_U32(ctx, 31, 0x63151Cu);
    ctx->pc = 0x631518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x631514u;
    // 0x631518: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6318D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6318D8u, 0x631514u, 0x63151Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63151Cu;
label_63151c:
    // 0x63151c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x63151cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x631520: 0x5443000d  bnel        $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x631520u;
    {
        const bool branch_taken_0x631520 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x631520) {
            ctx->pc = 0x631524u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x631520u;
            // 0x631524: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x631558u;
            goto label_631558;
        }
    }
    ctx->pc = 0x631528u;
    // 0x631528: 0xc6000068  lwc1        $f0, 0x68($s0)
    ctx->pc = 0x631528u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x63152c: 0x3c013f8c  lui         $at, 0x3F8C
    ctx->pc = 0x63152cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16268 << 16));
    // 0x631530: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x631530u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x631534: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x631534u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x631538: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x631538u;
    {
        const bool branch_taken_0x631538 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x63153Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x631538u;
        // 0x63153c: 0x46010002  mul.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x631538) {
            ctx->pc = 0x63154Cu;
            goto label_63154c;
        }
    }
    ctx->pc = 0x631540u;
label_631540:
    // 0x631540: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x631540u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x631544: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x631544u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x631548: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x631548u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_63154c:
    // 0x63154c: 0x0  nop
    ctx->pc = 0x63154cu;
    // NOP
    // 0x631550: 0xe6000068  swc1        $f0, 0x68($s0)
    ctx->pc = 0x631550u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 104), bits); }
label_631554:
    // 0x631554: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x631554u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_631558:
    // 0x631558: 0xc14e186  jal         func_538618
    ctx->pc = 0x631558u;
    SET_GPR_U32(ctx, 31, 0x631560u);
    ctx->pc = 0x63155Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x631558u;
    // 0x63155c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x538618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x538618u, 0x631558u, 0x631560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x631560u;
label_631560:
    // 0x631560: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x631560u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x631564: 0xc18c9c0  jal         func_632700
    ctx->pc = 0x631564u;
    SET_GPR_U32(ctx, 31, 0x63156Cu);
    ctx->pc = 0x631568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x631564u;
    // 0x631568: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x632700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x632700u, 0x631564u, 0x63156Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63156Cu;
label_63156c:
    // 0x63156c: 0x92030078  lbu         $v1, 0x78($s0)
    ctx->pc = 0x63156cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 120)));
    // 0x631570: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x631570u;
    {
        const bool branch_taken_0x631570 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x631574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x631570u;
        // 0x631574: 0xa202007b  sb          $v0, 0x7B($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 123), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x631570) {
            ctx->pc = 0x631584u;
            goto label_631584;
        }
    }
    ctx->pc = 0x631578u;
    // 0x631578: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x631578u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x63157c: 0x56620001  bnel        $s3, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x63157Cu;
    {
        const bool branch_taken_0x63157c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x63157c) {
            ctx->pc = 0x631580u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x63157Cu;
            // 0x631580: 0xa2000078  sb          $zero, 0x78($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 120), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x631584u;
            goto label_631584;
        }
    }
    ctx->pc = 0x631584u;
label_631584:
    // 0x631584: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x631584u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x631588: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x631588u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x63158c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x63158cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x631590: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x631590u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x631594: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x631594u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x631598: 0x3e00008  jr          $ra
    ctx->pc = 0x631598u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x63159Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x631598u;
        // 0x63159c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x631598u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6315A0u;
}
