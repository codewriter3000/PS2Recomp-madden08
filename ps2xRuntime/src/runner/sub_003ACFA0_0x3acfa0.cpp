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

// Function: sub_003ACFA0
// Address: 0x3acfa0 - 0x3ad1a0
void sub_003ACFA0_0x3acfa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003ACFA0_0x3acfa0");
#endif

    switch (ctx->pc) {
        case 0x3acfa0u: goto label_3acfa0;
        case 0x3acfa4u: goto label_3acfa4;
        case 0x3acfa8u: goto label_3acfa8;
        case 0x3acfacu: goto label_3acfac;
        case 0x3acfb0u: goto label_3acfb0;
        case 0x3acfb4u: goto label_3acfb4;
        case 0x3acfb8u: goto label_3acfb8;
        case 0x3acfbcu: goto label_3acfbc;
        case 0x3acfc0u: goto label_3acfc0;
        case 0x3acfc4u: goto label_3acfc4;
        case 0x3acfc8u: goto label_3acfc8;
        case 0x3acfccu: goto label_3acfcc;
        case 0x3acfd0u: goto label_3acfd0;
        case 0x3acfd4u: goto label_3acfd4;
        case 0x3acfd8u: goto label_3acfd8;
        case 0x3acfdcu: goto label_3acfdc;
        case 0x3acfe0u: goto label_3acfe0;
        case 0x3acfe4u: goto label_3acfe4;
        case 0x3acfe8u: goto label_3acfe8;
        case 0x3acfecu: goto label_3acfec;
        case 0x3acff0u: goto label_3acff0;
        case 0x3acff4u: goto label_3acff4;
        case 0x3acff8u: goto label_3acff8;
        case 0x3acffcu: goto label_3acffc;
        case 0x3ad000u: goto label_3ad000;
        case 0x3ad004u: goto label_3ad004;
        case 0x3ad008u: goto label_3ad008;
        case 0x3ad00cu: goto label_3ad00c;
        case 0x3ad010u: goto label_3ad010;
        case 0x3ad014u: goto label_3ad014;
        case 0x3ad018u: goto label_3ad018;
        case 0x3ad01cu: goto label_3ad01c;
        case 0x3ad020u: goto label_3ad020;
        case 0x3ad024u: goto label_3ad024;
        case 0x3ad028u: goto label_3ad028;
        case 0x3ad02cu: goto label_3ad02c;
        case 0x3ad030u: goto label_3ad030;
        case 0x3ad034u: goto label_3ad034;
        case 0x3ad038u: goto label_3ad038;
        case 0x3ad03cu: goto label_3ad03c;
        case 0x3ad040u: goto label_3ad040;
        case 0x3ad044u: goto label_3ad044;
        case 0x3ad048u: goto label_3ad048;
        case 0x3ad04cu: goto label_3ad04c;
        case 0x3ad050u: goto label_3ad050;
        case 0x3ad054u: goto label_3ad054;
        case 0x3ad058u: goto label_3ad058;
        case 0x3ad05cu: goto label_3ad05c;
        case 0x3ad060u: goto label_3ad060;
        case 0x3ad064u: goto label_3ad064;
        case 0x3ad068u: goto label_3ad068;
        case 0x3ad06cu: goto label_3ad06c;
        case 0x3ad070u: goto label_3ad070;
        case 0x3ad074u: goto label_3ad074;
        case 0x3ad078u: goto label_3ad078;
        case 0x3ad07cu: goto label_3ad07c;
        case 0x3ad080u: goto label_3ad080;
        case 0x3ad084u: goto label_3ad084;
        case 0x3ad088u: goto label_3ad088;
        case 0x3ad08cu: goto label_3ad08c;
        case 0x3ad090u: goto label_3ad090;
        case 0x3ad094u: goto label_3ad094;
        case 0x3ad098u: goto label_3ad098;
        case 0x3ad09cu: goto label_3ad09c;
        case 0x3ad0a0u: goto label_3ad0a0;
        case 0x3ad0a4u: goto label_3ad0a4;
        case 0x3ad0a8u: goto label_3ad0a8;
        case 0x3ad0acu: goto label_3ad0ac;
        case 0x3ad0b0u: goto label_3ad0b0;
        case 0x3ad0b4u: goto label_3ad0b4;
        case 0x3ad0b8u: goto label_3ad0b8;
        case 0x3ad0bcu: goto label_3ad0bc;
        case 0x3ad0c0u: goto label_3ad0c0;
        case 0x3ad0c4u: goto label_3ad0c4;
        case 0x3ad0c8u: goto label_3ad0c8;
        case 0x3ad0ccu: goto label_3ad0cc;
        case 0x3ad0d0u: goto label_3ad0d0;
        case 0x3ad0d4u: goto label_3ad0d4;
        case 0x3ad0d8u: goto label_3ad0d8;
        case 0x3ad0dcu: goto label_3ad0dc;
        case 0x3ad0e0u: goto label_3ad0e0;
        case 0x3ad0e4u: goto label_3ad0e4;
        case 0x3ad0e8u: goto label_3ad0e8;
        case 0x3ad0ecu: goto label_3ad0ec;
        case 0x3ad0f0u: goto label_3ad0f0;
        case 0x3ad0f4u: goto label_3ad0f4;
        case 0x3ad0f8u: goto label_3ad0f8;
        case 0x3ad0fcu: goto label_3ad0fc;
        case 0x3ad100u: goto label_3ad100;
        case 0x3ad104u: goto label_3ad104;
        case 0x3ad108u: goto label_3ad108;
        case 0x3ad10cu: goto label_3ad10c;
        case 0x3ad110u: goto label_3ad110;
        case 0x3ad114u: goto label_3ad114;
        case 0x3ad118u: goto label_3ad118;
        case 0x3ad11cu: goto label_3ad11c;
        case 0x3ad120u: goto label_3ad120;
        case 0x3ad124u: goto label_3ad124;
        case 0x3ad128u: goto label_3ad128;
        case 0x3ad12cu: goto label_3ad12c;
        case 0x3ad130u: goto label_3ad130;
        case 0x3ad134u: goto label_3ad134;
        case 0x3ad138u: goto label_3ad138;
        case 0x3ad13cu: goto label_3ad13c;
        case 0x3ad140u: goto label_3ad140;
        case 0x3ad144u: goto label_3ad144;
        case 0x3ad148u: goto label_3ad148;
        case 0x3ad14cu: goto label_3ad14c;
        case 0x3ad150u: goto label_3ad150;
        case 0x3ad154u: goto label_3ad154;
        case 0x3ad158u: goto label_3ad158;
        case 0x3ad15cu: goto label_3ad15c;
        case 0x3ad160u: goto label_3ad160;
        case 0x3ad164u: goto label_3ad164;
        case 0x3ad168u: goto label_3ad168;
        case 0x3ad16cu: goto label_3ad16c;
        case 0x3ad170u: goto label_3ad170;
        case 0x3ad174u: goto label_3ad174;
        case 0x3ad178u: goto label_3ad178;
        case 0x3ad17cu: goto label_3ad17c;
        case 0x3ad180u: goto label_3ad180;
        case 0x3ad184u: goto label_3ad184;
        case 0x3ad188u: goto label_3ad188;
        case 0x3ad18cu: goto label_3ad18c;
        case 0x3ad190u: goto label_3ad190;
        case 0x3ad194u: goto label_3ad194;
        case 0x3ad198u: goto label_3ad198;
        case 0x3ad19cu: goto label_3ad19c;
        default: break;
    }

    ctx->pc = 0x3acfa0u;

label_3acfa0:
    // 0x3acfa0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3acfa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3acfa4:
    // 0x3acfa4: 0x8f865c20  lw          $a2, 0x5C20($gp)
    ctx->pc = 0x3acfa4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23584)));
label_3acfa8:
    // 0x3acfa8: 0x10c00007  beqz        $a2, . + 4 + (0x7 << 2)
label_3acfac:
    if (ctx->pc == 0x3ACFACu) {
        ctx->pc = 0x3ACFACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ACFA8u;
        // 0x3acfac: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ACFB0u;
        goto label_3acfb0;
    }
    ctx->pc = 0x3ACFA8u;
    {
        const bool branch_taken_0x3acfa8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3ACFACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ACFA8u;
        // 0x3acfac: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3acfa8) {
            ctx->pc = 0x3ACFC8u;
            goto label_3acfc8;
        }
    }
    ctx->pc = 0x3ACFB0u;
label_3acfb0:
    // 0x3acfb0: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x3acfb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3acfb4:
    // 0x3acfb4: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x3acfb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_3acfb8:
    // 0x3acfb8: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3acfb8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3acfbc:
    // 0x3acfbc: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3acfbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3acfc0:
    // 0x3acfc0: 0x60f809  jalr        $v1
label_3acfc4:
    if (ctx->pc == 0x3ACFC4u) {
        ctx->pc = 0x3ACFC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ACFC0u;
        // 0x3acfc4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ACFC8u;
        goto label_3acfc8;
    }
    ctx->pc = 0x3ACFC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3ACFC8u);
        ctx->pc = 0x3ACFC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ACFC0u;
        // 0x3acfc4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3ACFC0u, 0x3ACFC8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3ACFC8u;
label_3acfc8:
    // 0x3acfc8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3acfc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3acfcc:
    // 0x3acfcc: 0x3e00008  jr          $ra
label_3acfd0:
    if (ctx->pc == 0x3ACFD0u) {
        ctx->pc = 0x3ACFD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ACFCCu;
        // 0x3acfd0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ACFD4u;
        goto label_3acfd4;
    }
    ctx->pc = 0x3ACFCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3ACFD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ACFCCu;
        // 0x3acfd0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3ACFCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3ACFD4u;
label_3acfd4:
    // 0x3acfd4: 0x0  nop
    ctx->pc = 0x3acfd4u;
    // NOP
label_3acfd8:
    // 0x3acfd8: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x3acfd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_3acfdc:
    // 0x3acfdc: 0x50e00001  beql        $a3, $zero, . + 4 + (0x1 << 2)
label_3acfe0:
    if (ctx->pc == 0x3ACFE0u) {
        ctx->pc = 0x3ACFE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ACFDCu;
        // 0x3acfe0: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ACFE4u;
        goto label_3acfe4;
    }
    ctx->pc = 0x3ACFDCu;
    {
        const bool branch_taken_0x3acfdc = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x3acfdc) {
            ctx->pc = 0x3ACFE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3ACFDCu;
            // 0x3acfe0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x3ACFE4u;
            goto label_3acfe4;
        }
    }
    ctx->pc = 0x3ACFE4u;
label_3acfe4:
    // 0x3acfe4: 0x1024018  mult        $t0, $t0, $v0
    ctx->pc = 0x3acfe4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 8, (int32_t)result); }
label_3acfe8:
    // 0x3acfe8: 0x107001b  divu        $zero, $t0, $a3
    ctx->pc = 0x3acfe8u;
    { uint32_t divisor = GPR_U32(ctx, 7); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 8) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 8) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,8); } }
label_3acfec:
    // 0x3acfec: 0x4012  mflo        $t0
    ctx->pc = 0x3acfecu;
    SET_GPR_U64(ctx, 8, ctx->lo);
label_3acff0:
    // 0x3acff0: 0x3e00008  jr          $ra
label_3acff4:
    if (ctx->pc == 0x3ACFF4u) {
        ctx->pc = 0x3ACFF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ACFF0u;
        // 0x3acff4: 0xac880010  sw          $t0, 0x10($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ACFF8u;
        goto label_3acff8;
    }
    ctx->pc = 0x3ACFF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3ACFF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ACFF0u;
        // 0x3acff4: 0xac880010  sw          $t0, 0x10($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3ACFF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3ACFF8u;
label_3acff8:
    // 0x3acff8: 0x27bdfe50  addiu       $sp, $sp, -0x1B0
    ctx->pc = 0x3acff8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966864));
label_3acffc:
    // 0x3acffc: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x3acffcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_3ad000:
    // 0x3ad000: 0x7fb30170  sq          $s3, 0x170($sp)
    ctx->pc = 0x3ad000u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 19));
label_3ad004:
    // 0x3ad004: 0x7fb40160  sq          $s4, 0x160($sp)
    ctx->pc = 0x3ad004u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 20));
label_3ad008:
    // 0x3ad008: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x3ad008u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3ad00c:
    // 0x3ad00c: 0x7fb001a0  sq          $s0, 0x1A0($sp)
    ctx->pc = 0x3ad00cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 16));
label_3ad010:
    // 0x3ad010: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x3ad010u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_3ad014:
    // 0x3ad014: 0x7fb10190  sq          $s1, 0x190($sp)
    ctx->pc = 0x3ad014u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 17));
label_3ad018:
    // 0x3ad018: 0x7fb20180  sq          $s2, 0x180($sp)
    ctx->pc = 0x3ad018u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 18));
label_3ad01c:
    // 0x3ad01c: 0x11020043  beq         $t0, $v0, . + 4 + (0x43 << 2)
label_3ad020:
    if (ctx->pc == 0x3AD020u) {
        ctx->pc = 0x3AD020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD01Cu;
        // 0x3ad020: 0xffbf0150  sd          $ra, 0x150($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 336), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AD024u;
        goto label_3ad024;
    }
    ctx->pc = 0x3AD01Cu;
    {
        const bool branch_taken_0x3ad01c = (GPR_U64(ctx, 8) == GPR_U64(ctx, 2));
        ctx->pc = 0x3AD020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD01Cu;
        // 0x3ad020: 0xffbf0150  sd          $ra, 0x150($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 336), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ad01c) {
            ctx->pc = 0x3AD12Cu;
            goto label_3ad12c;
        }
    }
    ctx->pc = 0x3AD024u;
label_3ad024:
    // 0x3ad024: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x3ad024u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_3ad028:
    // 0x3ad028: 0x1502004b  bne         $t0, $v0, . + 4 + (0x4B << 2)
label_3ad02c:
    if (ctx->pc == 0x3AD02Cu) {
        ctx->pc = 0x3AD02Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD028u;
        // 0x3ad02c: 0x24020064  addiu       $v0, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AD030u;
        goto label_3ad030;
    }
    ctx->pc = 0x3AD028u;
    {
        const bool branch_taken_0x3ad028 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 2));
        ctx->pc = 0x3AD02Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD028u;
        // 0x3ad02c: 0x24020064  addiu       $v0, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ad028) {
            ctx->pc = 0x3AD158u;
            goto label_3ad158;
        }
    }
    ctx->pc = 0x3AD030u;
label_3ad030:
    // 0x3ad030: 0x8f8520f0  lw          $a1, 0x20F0($gp)
    ctx->pc = 0x3ad030u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_3ad034:
    // 0x3ad034: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x3ad034u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_3ad038:
    // 0x3ad038: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x3ad038u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_3ad03c:
    // 0x3ad03c: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x3ad03cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_3ad040:
    // 0x3ad040: 0x40f809  jalr        $v0
label_3ad044:
    if (ctx->pc == 0x3AD044u) {
        ctx->pc = 0x3AD044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD040u;
        // 0x3ad044: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AD048u;
        goto label_3ad048;
    }
    ctx->pc = 0x3AD040u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3AD048u);
        ctx->pc = 0x3AD044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD040u;
        // 0x3ad044: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AD040u, 0x3AD048u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AD048u;
label_3ad048:
    // 0x3ad048: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3ad048u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3ad04c:
    // 0x3ad04c: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x3ad04cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_3ad050:
    // 0x3ad050: 0x8c65001c  lw          $a1, 0x1C($v1)
    ctx->pc = 0x3ad050u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_3ad054:
    // 0x3ad054: 0xa0f809  jalr        $a1
label_3ad058:
    if (ctx->pc == 0x3AD058u) {
        ctx->pc = 0x3AD058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD054u;
        // 0x3ad058: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AD05Cu;
        goto label_3ad05c;
    }
    ctx->pc = 0x3AD054u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3AD05Cu);
        ctx->pc = 0x3AD058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD054u;
        // 0x3ad058: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AD054u, 0x3AD05Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AD05Cu;
label_3ad05c:
    // 0x3ad05c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3ad05cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3ad060:
    // 0x3ad060: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x3ad060u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
label_3ad064:
    // 0x3ad064: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x3ad064u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_3ad068:
    // 0x3ad068: 0x26101a60  addiu       $s0, $s0, 0x1A60
    ctx->pc = 0x3ad068u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 6752));
label_3ad06c:
    // 0x3ad06c: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3ad06cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_3ad070:
    // 0x3ad070: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x3ad070u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3ad074:
    // 0x3ad074: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x3ad074u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_3ad078:
    // 0x3ad078: 0x24a573c8  addiu       $a1, $a1, 0x73C8
    ctx->pc = 0x3ad078u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29640));
label_3ad07c:
    // 0x3ad07c: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x3ad07cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_3ad080:
    // 0x3ad080: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3ad080u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3ad084:
    // 0x3ad084: 0x2242021  addu        $a0, $s1, $a0
    ctx->pc = 0x3ad084u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
label_3ad088:
    // 0x3ad088: 0x40f809  jalr        $v0
label_3ad08c:
    if (ctx->pc == 0x3AD08Cu) {
        ctx->pc = 0x3AD08Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD088u;
        // 0x3ad08c: 0x24080100  addiu       $t0, $zero, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AD090u;
        goto label_3ad090;
    }
    ctx->pc = 0x3AD088u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3AD090u);
        ctx->pc = 0x3AD08Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD088u;
        // 0x3ad08c: 0x24080100  addiu       $t0, $zero, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AD088u, 0x3AD090u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AD090u;
label_3ad090:
    // 0x3ad090: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x3ad090u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_3ad094:
    // 0x3ad094: 0x27b20100  addiu       $s2, $sp, 0x100
    ctx->pc = 0x3ad094u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
label_3ad098:
    // 0x3ad098: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3ad098u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_3ad09c:
    // 0x3ad09c: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x3ad09cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3ad0a0:
    // 0x3ad0a0: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x3ad0a0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_3ad0a4:
    // 0x3ad0a4: 0x24080040  addiu       $t0, $zero, 0x40
    ctx->pc = 0x3ad0a4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_3ad0a8:
    // 0x3ad0a8: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x3ad0a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_3ad0ac:
    // 0x3ad0ac: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3ad0acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3ad0b0:
    // 0x3ad0b0: 0x2242021  addu        $a0, $s1, $a0
    ctx->pc = 0x3ad0b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
label_3ad0b4:
    // 0x3ad0b4: 0x40f809  jalr        $v0
label_3ad0b8:
    if (ctx->pc == 0x3AD0B8u) {
        ctx->pc = 0x3AD0B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD0B4u;
        // 0x3ad0b8: 0x24a573d8  addiu       $a1, $a1, 0x73D8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29656));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AD0BCu;
        goto label_3ad0bc;
    }
    ctx->pc = 0x3AD0B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3AD0BCu);
        ctx->pc = 0x3AD0B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD0B4u;
        // 0x3ad0b8: 0x24a573d8  addiu       $a1, $a1, 0x73D8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29656));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AD0B4u, 0x3AD0BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AD0BCu;
label_3ad0bc:
    // 0x3ad0bc: 0x8e830004  lw          $v1, 0x4($s4)
    ctx->pc = 0x3ad0bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_3ad0c0:
    // 0x3ad0c0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3ad0c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3ad0c4:
    // 0x3ad0c4: 0x27a60140  addiu       $a2, $sp, 0x140
    ctx->pc = 0x3ad0c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
label_3ad0c8:
    // 0x3ad0c8: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x3ad0c8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_3ad0cc:
    // 0x3ad0cc: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x3ad0ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_3ad0d0:
    // 0x3ad0d0: 0x40f809  jalr        $v0
label_3ad0d4:
    if (ctx->pc == 0x3AD0D4u) {
        ctx->pc = 0x3AD0D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD0D0u;
        // 0x3ad0d4: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AD0D8u;
        goto label_3ad0d8;
    }
    ctx->pc = 0x3AD0D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3AD0D8u);
        ctx->pc = 0x3AD0D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD0D0u;
        // 0x3ad0d4: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AD0D0u, 0x3AD0D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AD0D8u;
label_3ad0d8:
    // 0x3ad0d8: 0x8f8542e8  lw          $a1, 0x42E8($gp)
    ctx->pc = 0x3ad0d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17128)));
label_3ad0dc:
    // 0x3ad0dc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3ad0dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3ad0e0:
    // 0x3ad0e0: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x3ad0e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_3ad0e4:
    // 0x3ad0e4: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x3ad0e4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_3ad0e8:
    // 0x3ad0e8: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x3ad0e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_3ad0ec:
    // 0x3ad0ec: 0x40f809  jalr        $v0
label_3ad0f0:
    if (ctx->pc == 0x3AD0F0u) {
        ctx->pc = 0x3AD0F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD0ECu;
        // 0x3ad0f0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AD0F4u;
        goto label_3ad0f4;
    }
    ctx->pc = 0x3AD0ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3AD0F4u);
        ctx->pc = 0x3AD0F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD0ECu;
        // 0x3ad0f0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AD0ECu, 0x3AD0F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AD0F4u;
label_3ad0f4:
    // 0x3ad0f4: 0x8c490000  lw          $t1, 0x0($v0)
    ctx->pc = 0x3ad0f4u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3ad0f8:
    // 0x3ad0f8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x3ad0f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3ad0fc:
    // 0x3ad0fc: 0x8fa80140  lw          $t0, 0x140($sp)
    ctx->pc = 0x3ad0fcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 320)));
label_3ad100:
    // 0x3ad100: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3ad100u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3ad104:
    // 0x3ad104: 0x85240010  lh          $a0, 0x10($t1)
    ctx->pc = 0x3ad104u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 9), 16)));
label_3ad108:
    // 0x3ad108: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x3ad108u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3ad10c:
    // 0x3ad10c: 0x8d230014  lw          $v1, 0x14($t1)
    ctx->pc = 0x3ad10cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 20)));
label_3ad110:
    // 0x3ad110: 0x60f809  jalr        $v1
label_3ad114:
    if (ctx->pc == 0x3AD114u) {
        ctx->pc = 0x3AD114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD110u;
        // 0x3ad114: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AD118u;
        goto label_3ad118;
    }
    ctx->pc = 0x3AD110u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3AD118u);
        ctx->pc = 0x3AD114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD110u;
        // 0x3ad114: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AD110u, 0x3AD118u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AD118u;
label_3ad118:
    // 0x3ad118: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x3ad118u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_3ad11c:
    // 0x3ad11c: 0x8e66000c  lw          $a2, 0xC($s3)
    ctx->pc = 0x3ad11cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
label_3ad120:
    // 0x3ad120: 0xae620010  sw          $v0, 0x10($s3)
    ctx->pc = 0x3ad120u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 16), GPR_U32(ctx, 2));
label_3ad124:
    // 0x3ad124: 0x10000005  b           . + 4 + (0x5 << 2)
label_3ad128:
    if (ctx->pc == 0x3AD128u) {
        ctx->pc = 0x3AD128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD124u;
        // 0x3ad128: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AD12Cu;
        goto label_3ad12c;
    }
    ctx->pc = 0x3AD124u;
    {
        const bool branch_taken_0x3ad124 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AD128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD124u;
        // 0x3ad128: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ad124) {
            ctx->pc = 0x3AD13Cu;
            goto label_3ad13c;
        }
    }
    ctx->pc = 0x3AD12Cu;
label_3ad12c:
    // 0x3ad12c: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x3ad12cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_3ad130:
    // 0x3ad130: 0x8e66000c  lw          $a2, 0xC($s3)
    ctx->pc = 0x3ad130u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
label_3ad134:
    // 0x3ad134: 0xae620010  sw          $v0, 0x10($s3)
    ctx->pc = 0x3ad134u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 16), GPR_U32(ctx, 2));
label_3ad138:
    // 0x3ad138: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x3ad138u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3ad13c:
    // 0x3ad13c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3ad13cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3ad140:
    // 0x3ad140: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3ad140u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3ad144:
    // 0x3ad144: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3ad144u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3ad148:
    // 0x3ad148: 0x60f809  jalr        $v1
label_3ad14c:
    if (ctx->pc == 0x3AD14Cu) {
        ctx->pc = 0x3AD14Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD148u;
        // 0x3ad14c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AD150u;
        goto label_3ad150;
    }
    ctx->pc = 0x3AD148u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3AD150u);
        ctx->pc = 0x3AD14Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD148u;
        // 0x3ad14c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AD148u, 0x3AD150u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AD150u;
label_3ad150:
    // 0x3ad150: 0x1000000a  b           . + 4 + (0xA << 2)
label_3ad154:
    if (ctx->pc == 0x3AD154u) {
        ctx->pc = 0x3AD154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD150u;
        // 0x3ad154: 0xae60000c  sw          $zero, 0xC($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AD158u;
        goto label_3ad158;
    }
    ctx->pc = 0x3AD150u;
    {
        const bool branch_taken_0x3ad150 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AD154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD150u;
        // 0x3ad154: 0xae60000c  sw          $zero, 0xC($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ad150) {
            ctx->pc = 0x3AD17Cu;
            goto label_3ad17c;
        }
    }
    ctx->pc = 0x3AD158u;
label_3ad158:
    // 0x3ad158: 0x8e66000c  lw          $a2, 0xC($s3)
    ctx->pc = 0x3ad158u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
label_3ad15c:
    // 0x3ad15c: 0xae620010  sw          $v0, 0x10($s3)
    ctx->pc = 0x3ad15cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 16), GPR_U32(ctx, 2));
label_3ad160:
    // 0x3ad160: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x3ad160u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_3ad164:
    // 0x3ad164: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3ad164u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3ad168:
    // 0x3ad168: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3ad168u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3ad16c:
    // 0x3ad16c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3ad16cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3ad170:
    // 0x3ad170: 0x60f809  jalr        $v1
label_3ad174:
    if (ctx->pc == 0x3AD174u) {
        ctx->pc = 0x3AD174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD170u;
        // 0x3ad174: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AD178u;
        goto label_3ad178;
    }
    ctx->pc = 0x3AD170u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3AD178u);
        ctx->pc = 0x3AD174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD170u;
        // 0x3ad174: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AD170u, 0x3AD178u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AD178u;
label_3ad178:
    // 0x3ad178: 0xae60000c  sw          $zero, 0xC($s3)
    ctx->pc = 0x3ad178u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 0));
label_3ad17c:
    // 0x3ad17c: 0x7bb001a0  lq          $s0, 0x1A0($sp)
    ctx->pc = 0x3ad17cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 416)));
label_3ad180:
    // 0x3ad180: 0x7bb10190  lq          $s1, 0x190($sp)
    ctx->pc = 0x3ad180u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 400)));
label_3ad184:
    // 0x3ad184: 0x7bb20180  lq          $s2, 0x180($sp)
    ctx->pc = 0x3ad184u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 384)));
label_3ad188:
    // 0x3ad188: 0x7bb30170  lq          $s3, 0x170($sp)
    ctx->pc = 0x3ad188u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 368)));
label_3ad18c:
    // 0x3ad18c: 0x7bb40160  lq          $s4, 0x160($sp)
    ctx->pc = 0x3ad18cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 352)));
label_3ad190:
    // 0x3ad190: 0xdfbf0150  ld          $ra, 0x150($sp)
    ctx->pc = 0x3ad190u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 336)));
label_3ad194:
    // 0x3ad194: 0x3e00008  jr          $ra
label_3ad198:
    if (ctx->pc == 0x3AD198u) {
        ctx->pc = 0x3AD198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD194u;
        // 0x3ad198: 0x27bd01b0  addiu       $sp, $sp, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 432));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AD19Cu;
        goto label_3ad19c;
    }
    ctx->pc = 0x3AD194u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AD198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD194u;
        // 0x3ad198: 0x27bd01b0  addiu       $sp, $sp, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 432));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AD194u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AD19Cu;
label_3ad19c:
    // 0x3ad19c: 0x0  nop
    ctx->pc = 0x3ad19cu;
    // NOP
}
