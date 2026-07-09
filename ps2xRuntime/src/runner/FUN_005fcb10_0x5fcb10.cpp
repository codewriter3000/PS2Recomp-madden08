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

// Function: FUN_005fcb10
// Address: 0x5fcb10 - 0x5fd1d8
void FUN_005fcb10_0x5fcb10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005fcb10_0x5fcb10");
#endif

    switch (ctx->pc) {
        case 0x5fcb50u: goto label_5fcb50;
        case 0x5fcb58u: goto label_5fcb58;
        case 0x5fcb60u: goto label_5fcb60;
        case 0x5fcb80u: goto label_5fcb80;
        case 0x5fcb98u: goto label_5fcb98;
        case 0x5fcbb4u: goto label_5fcbb4;
        case 0x5fcbc4u: goto label_5fcbc4;
        case 0x5fcc04u: goto label_5fcc04;
        case 0x5fcc24u: goto label_5fcc24;
        case 0x5fcc40u: goto label_5fcc40;
        case 0x5fcc54u: goto label_5fcc54;
        case 0x5fcc60u: goto label_5fcc60;
        case 0x5fcc74u: goto label_5fcc74;
        case 0x5fcc88u: goto label_5fcc88;
        case 0x5fccdcu: goto label_5fccdc;
        case 0x5fccf0u: goto label_5fccf0;
        case 0x5fcd0cu: goto label_5fcd0c;
        case 0x5fcd3cu: goto label_5fcd3c;
        case 0x5fcd74u: goto label_5fcd74;
        case 0x5fcd94u: goto label_5fcd94;
        case 0x5fcd9cu: goto label_5fcd9c;
        case 0x5fcdb4u: goto label_5fcdb4;
        case 0x5fce00u: goto label_5fce00;
        case 0x5fce98u: goto label_5fce98;
        case 0x5fceccu: goto label_5fcecc;
        case 0x5fcef0u: goto label_5fcef0;
        case 0x5fcf38u: goto label_5fcf38;
        case 0x5fcf40u: goto label_5fcf40;
        case 0x5fcf54u: goto label_5fcf54;
        case 0x5fcf88u: goto label_5fcf88;
        case 0x5fd0b0u: goto label_5fd0b0;
        case 0x5fd0b8u: goto label_5fd0b8;
        case 0x5fd0d8u: goto label_5fd0d8;
        case 0x5fd110u: goto label_5fd110;
        case 0x5fd118u: goto label_5fd118;
        case 0x5fd12cu: goto label_5fd12c;
        case 0x5fd148u: goto label_5fd148;
        case 0x5fd158u: goto label_5fd158;
        case 0x5fd174u: goto label_5fd174;
        default: break;
    }

    ctx->pc = 0x5fcb10u;

    // 0x5fcb10: 0x27bdfd50  addiu       $sp, $sp, -0x2B0
    ctx->pc = 0x5fcb10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966608));
    // 0x5fcb14: 0x7fbe0210  sq          $fp, 0x210($sp)
    ctx->pc = 0x5fcb14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 528), GPR_VEC(ctx, 30));
    // 0x5fcb18: 0xafa401c4  sw          $a0, 0x1C4($sp)
    ctx->pc = 0x5fcb18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 452), GPR_U32(ctx, 4));
    // 0x5fcb1c: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x5fcb1cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fcb20: 0x7fb00290  sq          $s0, 0x290($sp)
    ctx->pc = 0x5fcb20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 656), GPR_VEC(ctx, 16));
    // 0x5fcb24: 0x7fb10280  sq          $s1, 0x280($sp)
    ctx->pc = 0x5fcb24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 640), GPR_VEC(ctx, 17));
    // 0x5fcb28: 0x7fb20270  sq          $s2, 0x270($sp)
    ctx->pc = 0x5fcb28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 624), GPR_VEC(ctx, 18));
    // 0x5fcb2c: 0x7fb30260  sq          $s3, 0x260($sp)
    ctx->pc = 0x5fcb2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 608), GPR_VEC(ctx, 19));
    // 0x5fcb30: 0x7fb40250  sq          $s4, 0x250($sp)
    ctx->pc = 0x5fcb30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 592), GPR_VEC(ctx, 20));
    // 0x5fcb34: 0x7fb50240  sq          $s5, 0x240($sp)
    ctx->pc = 0x5fcb34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 576), GPR_VEC(ctx, 21));
    // 0x5fcb38: 0x7fb60230  sq          $s6, 0x230($sp)
    ctx->pc = 0x5fcb38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 560), GPR_VEC(ctx, 22));
    // 0x5fcb3c: 0x7fb70220  sq          $s7, 0x220($sp)
    ctx->pc = 0x5fcb3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 544), GPR_VEC(ctx, 23));
    // 0x5fcb40: 0xffbf0200  sd          $ra, 0x200($sp)
    ctx->pc = 0x5fcb40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 512), GPR_U64(ctx, 31));
    // 0x5fcb44: 0xe7b402a0  swc1        $f20, 0x2A0($sp)
    ctx->pc = 0x5fcb44u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 672), bits); }
    // 0x5fcb48: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5FCB48u;
    SET_GPR_U32(ctx, 31, 0x5FCB50u);
    ctx->pc = 0x5FCB4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FCB48u;
    // 0x5fcb4c: 0xafa001d0  sw          $zero, 0x1D0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 464), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5FCB48u, 0x5FCB50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FCB50u;
label_5fcb50:
    // 0x5fcb50: 0xc147480  jal         func_51D200
    ctx->pc = 0x5FCB50u;
    SET_GPR_U32(ctx, 31, 0x5FCB58u);
    ctx->pc = 0x5FCB54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FCB50u;
    // 0x5fcb54: 0xafa201c8  sw          $v0, 0x1C8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 456), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x5FCB50u, 0x5FCB58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FCB58u;
label_5fcb58:
    // 0x5fcb58: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x5FCB58u;
    SET_GPR_U32(ctx, 31, 0x5FCB60u);
    ctx->pc = 0x5FCB5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FCB58u;
    // 0x5fcb5c: 0xafa201cc  sw          $v0, 0x1CC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 460), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x5FCB58u, 0x5FCB60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FCB60u;
label_5fcb60:
    // 0x5fcb60: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x5fcb60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5fcb64: 0x27a40170  addiu       $a0, $sp, 0x170
    ctx->pc = 0x5fcb64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
    // 0x5fcb68: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x5fcb68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5fcb6c: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5fcb6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5fcb70: 0xafa301a0  sw          $v1, 0x1A0($sp)
    ctx->pc = 0x5fcb70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 416), GPR_U32(ctx, 3));
    // 0x5fcb74: 0xafa201a4  sw          $v0, 0x1A4($sp)
    ctx->pc = 0x5fcb74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 420), GPR_U32(ctx, 2));
    // 0x5fcb78: 0xc1802a0  jal         func_600A80
    ctx->pc = 0x5FCB78u;
    SET_GPR_U32(ctx, 31, 0x5FCB80u);
    ctx->pc = 0x5FCB7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FCB78u;
    // 0x5fcb7c: 0x27a501c0  addiu       $a1, $sp, 0x1C0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 448));
    ctx->in_delay_slot = false;
    ctx->pc = 0x600A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x600A80u, 0x5FCB78u, 0x5FCB80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FCB80u;
label_5fcb80:
    // 0x5fcb80: 0x27a20180  addiu       $v0, $sp, 0x180
    ctx->pc = 0x5fcb80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
    // 0x5fcb84: 0x27a30190  addiu       $v1, $sp, 0x190
    ctx->pc = 0x5fcb84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
    // 0x5fcb88: 0xafa201ec  sw          $v0, 0x1EC($sp)
    ctx->pc = 0x5fcb88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 492), GPR_U32(ctx, 2));
    // 0x5fcb8c: 0xafa301f0  sw          $v1, 0x1F0($sp)
    ctx->pc = 0x5fcb8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 496), GPR_U32(ctx, 3));
    // 0x5fcb90: 0x8fa401c4  lw          $a0, 0x1C4($sp)
    ctx->pc = 0x5fcb90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 452)));
    // 0x5fcb94: 0x0  nop
    ctx->pc = 0x5fcb94u;
    // NOP
label_5fcb98:
    // 0x5fcb98: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5FCB98u;
    {
        const bool branch_taken_0x5fcb98 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FCB9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FCB98u;
        // 0x5fcb9c: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fcb98) {
            ctx->pc = 0x5FCBA8u;
            goto label_5fcba8;
        }
    }
    ctx->pc = 0x5FCBA0u;
    // 0x5fcba0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x5FCBA0u;
    {
        const bool branch_taken_0x5fcba0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FCBA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FCBA0u;
        // 0x5fcba4: 0x241e000a  addiu       $fp, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fcba0) {
            ctx->pc = 0x5FCBB8u;
            goto label_5fcbb8;
        }
    }
    ctx->pc = 0x5FCBA8u;
label_5fcba8:
    // 0x5fcba8: 0x8fa401c8  lw          $a0, 0x1C8($sp)
    ctx->pc = 0x5fcba8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 456)));
    // 0x5fcbac: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5FCBACu;
    SET_GPR_U32(ctx, 31, 0x5FCBB4u);
    ctx->pc = 0x5FCBB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FCBACu;
    // 0x5fcbb0: 0x3c0282d  daddu       $a1, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5FCBACu, 0x5FCBB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FCBB4u;
label_5fcbb4:
    // 0x5fcbb4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x5fcbb4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_5fcbb8:
    // 0x5fcbb8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5fcbb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fcbbc: 0xc17e7c2  jal         func_5F9F08
    ctx->pc = 0x5FCBBCu;
    SET_GPR_U32(ctx, 31, 0x5FCBC4u);
    ctx->pc = 0x5FCBC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FCBBCu;
    // 0x5fcbc0: 0x27d60001  addiu       $s6, $fp, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F9F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F9F08u, 0x5FCBBCu, 0x5FCBC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FCBC4u;
label_5fcbc4:
    // 0x5fcbc4: 0x10400172  beqz        $v0, . + 4 + (0x172 << 2)
    ctx->pc = 0x5FCBC4u;
    {
        const bool branch_taken_0x5fcbc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FCBC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FCBC4u;
        // 0x5fcbc8: 0x26450400  addiu       $a1, $s2, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 1024));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fcbc4) {
            ctx->pc = 0x5FD190u;
            goto label_5fd190;
        }
    }
    ctx->pc = 0x5FCBCCu;
    // 0x5fcbcc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5fcbccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5fcbd0: 0x8fa301cc  lw          $v1, 0x1CC($sp)
    ctx->pc = 0x5fcbd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 460)));
    // 0x5fcbd4: 0xafa501d4  sw          $a1, 0x1D4($sp)
    ctx->pc = 0x5fcbd4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 468), GPR_U32(ctx, 5));
    // 0x5fcbd8: 0xafa001d8  sw          $zero, 0x1D8($sp)
    ctx->pc = 0x5fcbd8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 472), GPR_U32(ctx, 0));
    // 0x5fcbdc: 0xafa201dc  sw          $v0, 0x1DC($sp)
    ctx->pc = 0x5fcbdcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 476), GPR_U32(ctx, 2));
    // 0x5fcbe0: 0x1072016b  beq         $v1, $s2, . + 4 + (0x16B << 2)
    ctx->pc = 0x5FCBE0u;
    {
        const bool branch_taken_0x5fcbe0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 18));
        ctx->pc = 0x5FCBE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FCBE0u;
        // 0x5fcbe4: 0xafa001e0  sw          $zero, 0x1E0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 480), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fcbe0) {
            ctx->pc = 0x5FD190u;
            goto label_5fd190;
        }
    }
    ctx->pc = 0x5FCBE8u;
    // 0x5fcbe8: 0x8e420400  lw          $v0, 0x400($s2)
    ctx->pc = 0x5fcbe8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1024)));
    // 0x5fcbec: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x5fcbecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
    // 0x5fcbf0: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x5fcbf0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x5fcbf4: 0x50400167  beql        $v0, $zero, . + 4 + (0x167 << 2)
    ctx->pc = 0x5FCBF4u;
    {
        const bool branch_taken_0x5fcbf4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5fcbf4) {
            ctx->pc = 0x5FCBF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5FCBF4u;
            // 0x5fcbf8: 0x32de00ff  andi        $fp, $s6, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 30, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5FD194u;
            goto label_5fd194;
        }
    }
    ctx->pc = 0x5FCBFCu;
    // 0x5fcbfc: 0xc127aac  jal         func_49EAB0
    ctx->pc = 0x5FCBFCu;
    SET_GPR_U32(ctx, 31, 0x5FCC04u);
    ctx->pc = 0x5FCC00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FCBFCu;
    // 0x5fcc00: 0x265001b0  addiu       $s0, $s2, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49EAB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49EAB0u, 0x5FCBFCu, 0x5FCC04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FCC04u;
label_5fcc04:
    // 0x5fcc04: 0x3c013ecc  lui         $at, 0x3ECC
    ctx->pc = 0x5fcc04u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16076 << 16));
    // 0x5fcc08: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x5fcc08u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x5fcc0c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5fcc0cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5fcc10: 0x26440404  addiu       $a0, $s2, 0x404
    ctx->pc = 0x5fcc10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 1028));
    // 0x5fcc14: 0xafb001f4  sw          $s0, 0x1F4($sp)
    ctx->pc = 0x5fcc14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 500), GPR_U32(ctx, 16));
    // 0x5fcc18: 0x3c110092  lui         $s1, 0x92
    ctx->pc = 0x5fcc18u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)146 << 16));
    // 0x5fcc1c: 0xc14df20  jal         func_537C80
    ctx->pc = 0x5FCC1Cu;
    SET_GPR_U32(ctx, 31, 0x5FCC24u);
    ctx->pc = 0x5FCC20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FCC1Cu;
    // 0x5fcc20: 0x46010500  add.s       $f20, $f0, $f1 (Delay Slot)
    ctx->f[20] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x5FCC1Cu, 0x5FCC24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FCC24u;
label_5fcc24:
    // 0x5fcc24: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x5fcc24u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fcc28: 0x8e4401c8  lw          $a0, 0x1C8($s2)
    ctx->pc = 0x5fcc28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
    // 0x5fcc2c: 0x26650400  addiu       $a1, $s3, 0x400
    ctx->pc = 0x5fcc2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 1024));
    // 0x5fcc30: 0x4614a502  mul.s       $f20, $f20, $f20
    ctx->pc = 0x5fcc30u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[20]);
    // 0x5fcc34: 0xafa501e4  sw          $a1, 0x1E4($sp)
    ctx->pc = 0x5fcc34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 484), GPR_U32(ctx, 5));
    // 0x5fcc38: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x5FCC38u;
    SET_GPR_U32(ctx, 31, 0x5FCC40u);
    ctx->pc = 0x5FCC3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FCC38u;
    // 0x5fcc3c: 0x8e6501c8  lw          $a1, 0x1C8($s3) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 456)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x5FCC38u, 0x5FCC40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FCC40u;
label_5fcc40:
    // 0x5fcc40: 0x8fa401ec  lw          $a0, 0x1EC($sp)
    ctx->pc = 0x5fcc40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 492)));
    // 0x5fcc44: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5fcc44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fcc48: 0xafa201e8  sw          $v0, 0x1E8($sp)
    ctx->pc = 0x5fcc48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 488), GPR_U32(ctx, 2));
    // 0x5fcc4c: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x5FCC4Cu;
    SET_GPR_U32(ctx, 31, 0x5FCC54u);
    ctx->pc = 0x5FCC50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FCC4Cu;
    // 0x5fcc50: 0x266601b0  addiu       $a2, $s3, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x5FCC4Cu, 0x5FCC54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FCC54u;
label_5fcc54:
    // 0x5fcc54: 0xc7ad0180  lwc1        $f13, 0x180($sp)
    ctx->pc = 0x5fcc54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 384)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x5fcc58: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x5FCC58u;
    SET_GPR_U32(ctx, 31, 0x5FCC60u);
    ctx->pc = 0x5FCC5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FCC58u;
    // 0x5fcc5c: 0xc7ac0184  lwc1        $f12, 0x184($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 388)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x5FCC58u, 0x5FCC60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FCC60u;
label_5fcc60:
    // 0x5fcc60: 0x2624ce80  addiu       $a0, $s1, -0x3180
    ctx->pc = 0x5fcc60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4294954624));
    // 0x5fcc64: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x5fcc64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fcc68: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x5fcc68u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fcc6c: 0xc15db86  jal         func_576E18
    ctx->pc = 0x5FCC6Cu;
    SET_GPR_U32(ctx, 31, 0x5FCC74u);
    ctx->pc = 0x5FCC70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FCC6Cu;
    // 0x5fcc70: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x576E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x576E18u, 0x5FCC6Cu, 0x5FCC74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FCC74u;
label_5fcc74:
    // 0x5fcc74: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x5fcc74u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fcc78: 0x8fa401ec  lw          $a0, 0x1EC($sp)
    ctx->pc = 0x5fcc78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 492)));
    // 0x5fcc7c: 0x26a2fff9  addiu       $v0, $s5, -0x7
    ctx->pc = 0x5fcc7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 4294967289));
    // 0x5fcc80: 0xc1fcd82  jal         func_7F3608
    ctx->pc = 0x5FCC80u;
    SET_GPR_U32(ctx, 31, 0x5FCC88u);
    ctx->pc = 0x5FCC84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FCC80u;
    // 0x5fcc84: 0x2c570002  sltiu       $s7, $v0, 0x2 (Delay Slot)
    SET_GPR_U64(ctx, 23, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3608u, 0x5FCC80u, 0x5FCC88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FCC88u;
label_5fcc88:
    // 0x5fcc88: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x5fcc88u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5fcc8c: 0x0  nop
    ctx->pc = 0x5fcc8cu;
    // NOP
    // 0x5fcc90: 0x4500013f  bc1f        . + 4 + (0x13F << 2)
    ctx->pc = 0x5FCC90u;
    {
        const bool branch_taken_0x5fcc90 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5FCC94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FCC90u;
        // 0x5fcc94: 0xc781c884  lwc1        $f1, -0x377C($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294953092)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fcc90) {
            ctx->pc = 0x5FD190u;
            goto label_5fd190;
        }
    }
    ctx->pc = 0x5FCC98u;
    // 0x5fcc98: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x5fcc98u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x5fcc9c: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x5fcc9cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x5fcca0: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5fcca0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5fcca4: 0xc64001cc  lwc1        $f0, 0x1CC($s2)
    ctx->pc = 0x5fcca4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5fcca8: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x5fcca8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x5fccac: 0x3c013eeb  lui         $at, 0x3EEB
    ctx->pc = 0x5fccacu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16107 << 16));
    // 0x5fccb0: 0x3421851f  ori         $at, $at, 0x851F
    ctx->pc = 0x5fccb0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34079);
    // 0x5fccb4: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x5fccb4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x5fccb8: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x5fccb8u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x5fccbc: 0x46001836  c.le.s      $f3, $f0
    ctx->pc = 0x5fccbcu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5fccc0: 0x0  nop
    ctx->pc = 0x5fccc0u;
    // NOP
    // 0x5fccc4: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x5FCCC4u;
    {
        const bool branch_taken_0x5fccc4 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x5FCCC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FCCC4u;
        // 0x5fccc8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fccc4) {
            ctx->pc = 0x5FCCD4u;
            goto label_5fccd4;
        }
    }
    ctx->pc = 0x5FCCCCu;
    // 0x5fcccc: 0x52e00131  beql        $s7, $zero, . + 4 + (0x131 << 2)
    ctx->pc = 0x5FCCCCu;
    {
        const bool branch_taken_0x5fcccc = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        if (branch_taken_0x5fcccc) {
            ctx->pc = 0x5FCCD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5FCCCCu;
            // 0x5fccd0: 0x32de00ff  andi        $fp, $s6, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 30, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5FD194u;
            goto label_5fd194;
        }
    }
    ctx->pc = 0x5FCCD4u;
label_5fccd4:
    // 0x5fccd4: 0xc17fcdc  jal         func_5FF370
    ctx->pc = 0x5FCCD4u;
    SET_GPR_U32(ctx, 31, 0x5FCCDCu);
    ctx->pc = 0x5FCCD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FCCD4u;
    // 0x5fccd8: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5FF370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5FF370u, 0x5FCCD4u, 0x5FCCDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FCCDCu;
label_5fccdc:
    // 0x5fccdc: 0x1040012c  beqz        $v0, . + 4 + (0x12C << 2)
    ctx->pc = 0x5FCCDCu;
    {
        const bool branch_taken_0x5fccdc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FCCE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FCCDCu;
        // 0x5fcce0: 0x27d60001  addiu       $s6, $fp, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fccdc) {
            ctx->pc = 0x5FD190u;
            goto label_5fd190;
        }
    }
    ctx->pc = 0x5FCCE4u;
    // 0x5fcce4: 0x8e64020c  lw          $a0, 0x20C($s3)
    ctx->pc = 0x5fcce4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 524)));
    // 0x5fcce8: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x5FCCE8u;
    SET_GPR_U32(ctx, 31, 0x5FCCF0u);
    ctx->pc = 0x5FCCECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FCCE8u;
    // 0x5fccec: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x5FCCE8u, 0x5FCCF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FCCF0u;
label_5fccf0:
    // 0x5fccf0: 0x3c03000a  lui         $v1, 0xA
    ctx->pc = 0x5fccf0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)10 << 16));
    // 0x5fccf4: 0x3463aaaa  ori         $v1, $v1, 0xAAAA
    ctx->pc = 0x5fccf4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)43690);
    // 0x5fccf8: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x5fccf8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x5fccfc: 0x1060000c  beqz        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x5FCCFCu;
    {
        const bool branch_taken_0x5fccfc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FCD00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FCCFCu;
        // 0x5fcd00: 0x266501b0  addiu       $a1, $s3, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fccfc) {
            ctx->pc = 0x5FCD30u;
            goto label_5fcd30;
        }
    }
    ctx->pc = 0x5FCD04u;
    // 0x5fcd04: 0xc181624  jal         func_605890
    ctx->pc = 0x5FCD04u;
    SET_GPR_U32(ctx, 31, 0x5FCD0Cu);
    ctx->pc = 0x605890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605890u, 0x5FCD04u, 0x5FCD0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FCD0Cu;
label_5fcd0c:
    // 0x5fcd0c: 0x2c42001f  sltiu       $v0, $v0, 0x1F
    ctx->pc = 0x5fcd0cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)31) ? 1 : 0);
    // 0x5fcd10: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5FCD10u;
    {
        const bool branch_taken_0x5fcd10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5FCD14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FCD10u;
        // 0x5fcd14: 0x266501b0  addiu       $a1, $s3, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fcd10) {
            ctx->pc = 0x5FCD30u;
            goto label_5fcd30;
        }
    }
    ctx->pc = 0x5FCD18u;
    // 0x5fcd18: 0x8fa301d4  lw          $v1, 0x1D4($sp)
    ctx->pc = 0x5fcd18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 468)));
    // 0x5fcd1c: 0x8fa401dc  lw          $a0, 0x1DC($sp)
    ctx->pc = 0x5fcd1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 476)));
    // 0x5fcd20: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x5fcd20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x5fcd24: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x5fcd24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x5fcd28: 0x2200b  movn        $a0, $zero, $v0
    ctx->pc = 0x5fcd28u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
    // 0x5fcd2c: 0xafa401dc  sw          $a0, 0x1DC($sp)
    ctx->pc = 0x5fcd2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 476), GPR_U32(ctx, 4));
label_5fcd30:
    // 0x5fcd30: 0x8fa401f4  lw          $a0, 0x1F4($sp)
    ctx->pc = 0x5fcd30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 500)));
    // 0x5fcd34: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x5FCD34u;
    SET_GPR_U32(ctx, 31, 0x5FCD3Cu);
    ctx->pc = 0x5FCD38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FCD34u;
    // 0x5fcd38: 0xafa501f8  sw          $a1, 0x1F8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 504), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x5FCD34u, 0x5FCD3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FCD3Cu;
label_5fcd3c:
    // 0x5fcd3c: 0x3c014144  lui         $at, 0x4144
    ctx->pc = 0x5fcd3cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16708 << 16));
    // 0x5fcd40: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5fcd40u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5fcd44: 0x0  nop
    ctx->pc = 0x5fcd44u;
    // NOP
    // 0x5fcd48: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5fcd48u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5fcd4c: 0x0  nop
    ctx->pc = 0x5fcd4cu;
    // NOP
    // 0x5fcd50: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    ctx->pc = 0x5FCD50u;
    {
        const bool branch_taken_0x5fcd50 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x5FCD54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FCD50u;
        // 0x5fcd54: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fcd50) {
            ctx->pc = 0x5FCD64u;
            goto label_5fcd64;
        }
    }
    ctx->pc = 0x5FCD58u;
    // 0x5fcd58: 0x12e0010d  beqz        $s7, . + 4 + (0x10D << 2)
    ctx->pc = 0x5FCD58u;
    {
        const bool branch_taken_0x5fcd58 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FCD5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FCD58u;
        // 0x5fcd5c: 0x27d60001  addiu       $s6, $fp, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fcd58) {
            ctx->pc = 0x5FD190u;
            goto label_5fd190;
        }
    }
    ctx->pc = 0x5FCD60u;
    // 0x5fcd60: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5fcd60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_5fcd64:
    // 0x5fcd64: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x5fcd64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fcd68: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5fcd68u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fcd6c: 0xc18bbd8  jal         func_62EF60
    ctx->pc = 0x5FCD6Cu;
    SET_GPR_U32(ctx, 31, 0x5FCD74u);
    ctx->pc = 0x5FCD70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FCD6Cu;
    // 0x5fcd70: 0x27d60001  addiu       $s6, $fp, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x62EF60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62EF60u, 0x5FCD6Cu, 0x5FCD74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FCD74u;
label_5fcd74:
    // 0x5fcd74: 0x50400107  beql        $v0, $zero, . + 4 + (0x107 << 2)
    ctx->pc = 0x5FCD74u;
    {
        const bool branch_taken_0x5fcd74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5fcd74) {
            ctx->pc = 0x5FCD78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5FCD74u;
            // 0x5fcd78: 0x32de00ff  andi        $fp, $s6, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 30, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5FD194u;
            goto label_5fd194;
        }
    }
    ctx->pc = 0x5FCD7Cu;
    // 0x5fcd7c: 0x6ba50177  ldl         $a1, 0x177($sp)
    ctx->pc = 0x5fcd7cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 375); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x5fcd80: 0x6fa50170  ldr         $a1, 0x170($sp)
    ctx->pc = 0x5fcd80u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 368); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x5fcd84: 0xb3a501b7  sdl         $a1, 0x1B7($sp)
    ctx->pc = 0x5fcd84u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 439); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5fcd88: 0xb7a501b0  sdr         $a1, 0x1B0($sp)
    ctx->pc = 0x5fcd88u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 432); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5fcd8c: 0xc1843de  jal         func_610F78
    ctx->pc = 0x5FCD8Cu;
    SET_GPR_U32(ctx, 31, 0x5FCD94u);
    ctx->pc = 0x5FCD90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FCD8Cu;
    // 0x5fcd90: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x610F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x610F78u, 0x5FCD8Cu, 0x5FCD94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FCD94u;
label_5fcd94:
    // 0x5fcd94: 0xc17e79e  jal         func_5F9E78
    ctx->pc = 0x5FCD94u;
    SET_GPR_U32(ctx, 31, 0x5FCD9Cu);
    ctx->pc = 0x5FCD98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FCD94u;
    // 0x5fcd98: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F9E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F9E78u, 0x5FCD94u, 0x5FCD9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FCD9Cu;
label_5fcd9c:
    // 0x5fcd9c: 0xdfa601b0  ld          $a2, 0x1B0($sp)
    ctx->pc = 0x5fcd9cu;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x5fcda0: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x5fcda0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fcda4: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x5fcda4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fcda8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5fcda8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fcdac: 0xc17f814  jal         func_5FE050
    ctx->pc = 0x5FCDACu;
    SET_GPR_U32(ctx, 31, 0x5FCDB4u);
    ctx->pc = 0x5FCDB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FCDACu;
    // 0x5fcdb0: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5FE050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5FE050u, 0x5FCDACu, 0x5FCDB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FCDB4u;
label_5fcdb4:
    // 0x5fcdb4: 0x8f839b88  lw          $v1, -0x6478($gp)
    ctx->pc = 0x5fcdb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941576)));
    // 0x5fcdb8: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x5fcdb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
    // 0x5fcdbc: 0x2c42002e  sltiu       $v0, $v0, 0x2E
    ctx->pc = 0x5fcdbcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)46) ? 1 : 0);
    // 0x5fcdc0: 0x14400079  bnez        $v0, . + 4 + (0x79 << 2)
    ctx->pc = 0x5FCDC0u;
    {
        const bool branch_taken_0x5fcdc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5FCDC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FCDC0u;
        // 0x5fcdc4: 0x8fa401d4  lw          $a0, 0x1D4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 468)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fcdc0) {
            ctx->pc = 0x5FCFA8u;
            goto label_5fcfa8;
        }
    }
    ctx->pc = 0x5FCDC8u;
    // 0x5fcdc8: 0x8fa501d4  lw          $a1, 0x1D4($sp)
    ctx->pc = 0x5fcdc8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 468)));
    // 0x5fcdcc: 0x8fa201e4  lw          $v0, 0x1E4($sp)
    ctx->pc = 0x5fcdccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 484)));
    // 0x5fcdd0: 0xc4a00040  lwc1        $f0, 0x40($a1)
    ctx->pc = 0x5fcdd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5fcdd4: 0xc44c0040  lwc1        $f12, 0x40($v0)
    ctx->pc = 0x5fcdd4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5fcdd8: 0x46006034  c.lt.s      $f12, $f0
    ctx->pc = 0x5fcdd8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5fcddc: 0x0  nop
    ctx->pc = 0x5fcddcu;
    // NOP
    // 0x5fcde0: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x5FCDE0u;
    {
        const bool branch_taken_0x5fcde0 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x5FCDE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FCDE0u;
        // 0x5fcde4: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fcde0) {
            ctx->pc = 0x5FCDF0u;
            goto label_5fcdf0;
        }
    }
    ctx->pc = 0x5FCDE8u;
    // 0x5fcde8: 0x16a20051  bne         $s5, $v0, . + 4 + (0x51 << 2)
    ctx->pc = 0x5FCDE8u;
    {
        const bool branch_taken_0x5fcde8 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 2));
        if (branch_taken_0x5fcde8) {
            ctx->pc = 0x5FCF30u;
            goto label_5fcf30;
        }
    }
    ctx->pc = 0x5FCDF0u;
label_5fcdf0:
    // 0x5fcdf0: 0x12a20004  beq         $s5, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5FCDF0u;
    {
        const bool branch_taken_0x5fcdf0 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 2));
        ctx->pc = 0x5FCDF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FCDF0u;
        // 0x5fcdf4: 0x24110096  addiu       $s1, $zero, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fcdf0) {
            ctx->pc = 0x5FCE04u;
            goto label_5fce04;
        }
    }
    ctx->pc = 0x5FCDF8u;
    // 0x5fcdf8: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x5FCDF8u;
    SET_GPR_U32(ctx, 31, 0x5FCE00u);
    ctx->pc = 0x5FCDFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FCDF8u;
    // 0x5fcdfc: 0x460c0301  sub.s       $f12, $f0, $f12 (Delay Slot)
    ctx->f[12] = FPU_SUB_S(ctx->f[0], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x5FCDF8u, 0x5FCE00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FCE00u;
label_5fce00:
    // 0x5fce00: 0x28842  srl         $s1, $v0, 1
    ctx->pc = 0x5fce00u;
    SET_GPR_S32(ctx, 17, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
label_5fce04:
    // 0x5fce04: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x5fce04u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x5fce08: 0xc4219ff4  lwc1        $f1, -0x600C($at)
    ctx->pc = 0x5fce08u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5fce0c: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x5fce0cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x5fce10: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x5fce10u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x5fce14: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5fce14u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5fce18: 0xc64001cc  lwc1        $f0, 0x1CC($s2)
    ctx->pc = 0x5fce18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5fce1c: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x5fce1cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x5fce20: 0x3c013f4c  lui         $at, 0x3F4C
    ctx->pc = 0x5fce20u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16204 << 16));
    // 0x5fce24: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x5fce24u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x5fce28: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x5fce28u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x5fce2c: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x5fce2cu;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x5fce30: 0x46001836  c.le.s      $f3, $f0
    ctx->pc = 0x5fce30u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5fce34: 0x0  nop
    ctx->pc = 0x5fce34u;
    // NOP
    // 0x5fce38: 0x45000015  bc1f        . + 4 + (0x15 << 2)
    ctx->pc = 0x5FCE38u;
    {
        const bool branch_taken_0x5fce38 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5FCE3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FCE38u;
        // 0x5fce3c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fce38) {
            ctx->pc = 0x5FCE90u;
            goto label_5fce90;
        }
    }
    ctx->pc = 0x5FCE40u;
    // 0x5fce40: 0x6200006  bltz        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x5FCE40u;
    {
        const bool branch_taken_0x5fce40 = (GPR_S32(ctx, 17) < 0);
        ctx->pc = 0x5FCE44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FCE40u;
        // 0x5fce44: 0x111842  srl         $v1, $s1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fce40) {
            ctx->pc = 0x5FCE5Cu;
            goto label_5fce5c;
        }
    }
    ctx->pc = 0x5FCE48u;
    // 0x5fce48: 0x44910800  mtc1        $s1, $f1
    ctx->pc = 0x5fce48u;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5fce4c: 0x0  nop
    ctx->pc = 0x5fce4cu;
    // NOP
    // 0x5fce50: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x5fce50u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x5fce54: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x5FCE54u;
    {
        const bool branch_taken_0x5fce54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5fce54) {
            ctx->pc = 0x5FCE74u;
            goto label_5fce74;
        }
    }
    ctx->pc = 0x5FCE5Cu;
label_5fce5c:
    // 0x5fce5c: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x5fce5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x5fce60: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x5fce60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x5fce64: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x5fce64u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5fce68: 0x0  nop
    ctx->pc = 0x5fce68u;
    // NOP
    // 0x5fce6c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x5fce6cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x5fce70: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x5fce70u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_5fce74:
    // 0x5fce74: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x5fce74u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x5fce78: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5fce78u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5fce7c: 0x0  nop
    ctx->pc = 0x5fce7cu;
    // NOP
    // 0x5fce80: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x5fce80u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x5fce84: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5fce84u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x5fce88: 0x44112000  mfc1        $s1, $f4
    ctx->pc = 0x5fce88u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 17, bits); }
    // 0x5fce8c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5fce8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5fce90:
    // 0x5fce90: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x5FCE90u;
    SET_GPR_U32(ctx, 31, 0x5FCE98u);
    ctx->pc = 0x5FCE94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FCE90u;
    // 0x5fce94: 0x24050096  addiu       $a1, $zero, 0x96 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x5FCE90u, 0x5FCE98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FCE98u;
label_5fce98:
    // 0x5fce98: 0x51102b  sltu        $v0, $v0, $s1
    ctx->pc = 0x5fce98u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x5fce9c: 0x10400041  beqz        $v0, . + 4 + (0x41 << 2)
    ctx->pc = 0x5FCE9Cu;
    {
        const bool branch_taken_0x5fce9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FCEA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FCE9Cu;
        // 0x5fcea0: 0x3c02003c  lui         $v0, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fce9c) {
            ctx->pc = 0x5FCFA4u;
            goto label_5fcfa4;
        }
    }
    ctx->pc = 0x5FCEA4u;
    // 0x5fcea4: 0x8fa301e8  lw          $v1, 0x1E8($sp)
    ctx->pc = 0x5fcea4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
    // 0x5fcea8: 0x344271c6  ori         $v0, $v0, 0x71C6
    ctx->pc = 0x5fcea8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29126);
    // 0x5fceac: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x5fceacu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x5fceb0: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x5FCEB0u;
    {
        const bool branch_taken_0x5fceb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5FCEB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FCEB0u;
        // 0x5fceb4: 0x3c050087  lui         $a1, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fceb0) {
            ctx->pc = 0x5FCF10u;
            goto label_5fcf10;
        }
    }
    ctx->pc = 0x5FCEB8u;
    // 0x5fceb8: 0x8fa401cc  lw          $a0, 0x1CC($sp)
    ctx->pc = 0x5fceb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 460)));
    // 0x5fcebc: 0x10800039  beqz        $a0, . + 4 + (0x39 << 2)
    ctx->pc = 0x5FCEBCu;
    {
        const bool branch_taken_0x5fcebc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FCEC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FCEBCu;
        // 0x5fcec0: 0x8fa501f4  lw          $a1, 0x1F4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 500)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fcebc) {
            ctx->pc = 0x5FCFA4u;
            goto label_5fcfa4;
        }
    }
    ctx->pc = 0x5FCEC4u;
    // 0x5fcec4: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x5FCEC4u;
    SET_GPR_U32(ctx, 31, 0x5FCECCu);
    ctx->pc = 0x5FCEC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FCEC4u;
    // 0x5fcec8: 0x248401b0  addiu       $a0, $a0, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x5FCEC4u, 0x5FCECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FCECCu;
label_5fcecc:
    // 0x5fcecc: 0x3c014170  lui         $at, 0x4170
    ctx->pc = 0x5fceccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16752 << 16));
    // 0x5fced0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5fced0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5fced4: 0x0  nop
    ctx->pc = 0x5fced4u;
    // NOP
    // 0x5fced8: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x5fced8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5fcedc: 0x0  nop
    ctx->pc = 0x5fcedcu;
    // NOP
    // 0x5fcee0: 0x45000031  bc1f        . + 4 + (0x31 << 2)
    ctx->pc = 0x5FCEE0u;
    {
        const bool branch_taken_0x5fcee0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5FCEE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FCEE0u;
        // 0x5fcee4: 0x8fa401d4  lw          $a0, 0x1D4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 468)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fcee0) {
            ctx->pc = 0x5FCFA8u;
            goto label_5fcfa8;
        }
    }
    ctx->pc = 0x5FCEE8u;
    // 0x5fcee8: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x5FCEE8u;
    SET_GPR_U32(ctx, 31, 0x5FCEF0u);
    ctx->pc = 0x5FCEECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FCEE8u;
    // 0x5fceec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x5FCEE8u, 0x5FCEF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FCEF0u;
label_5fcef0:
    // 0x5fcef0: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x5fcef0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x5fcef4: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x5fcef4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x5fcef8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5fcef8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5fcefc: 0x0  nop
    ctx->pc = 0x5fcefcu;
    // NOP
    // 0x5fcf00: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5fcf00u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5fcf04: 0x0  nop
    ctx->pc = 0x5fcf04u;
    // NOP
    // 0x5fcf08: 0x45000026  bc1f        . + 4 + (0x26 << 2)
    ctx->pc = 0x5FCF08u;
    {
        const bool branch_taken_0x5fcf08 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5FCF0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FCF08u;
        // 0x5fcf0c: 0x3c050087  lui         $a1, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fcf08) {
            ctx->pc = 0x5FCFA4u;
            goto label_5fcfa4;
        }
    }
    ctx->pc = 0x5FCF10u;
label_5fcf10:
    // 0x5fcf10: 0x8fa401f0  lw          $a0, 0x1F0($sp)
    ctx->pc = 0x5fcf10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x5fcf14: 0x24a58648  addiu       $a1, $a1, -0x79B8
    ctx->pc = 0x5fcf14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936136));
    // 0x5fcf18: 0x141080  sll         $v0, $s4, 2
    ctx->pc = 0x5fcf18u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    // 0x5fcf1c: 0x8ca30024  lw          $v1, 0x24($a1)
    ctx->pc = 0x5fcf1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 36)));
    // 0x5fcf20: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x5fcf20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x5fcf24: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x5fcf24u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5fcf28: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x5FCF28u;
    {
        const bool branch_taken_0x5fcf28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FCF2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FCF28u;
        // 0x5fcf2c: 0xac430000  sw          $v1, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fcf28) {
            ctx->pc = 0x5FCFA4u;
            goto label_5fcfa4;
        }
    }
    ctx->pc = 0x5FCF30u;
label_5fcf30:
    // 0x5fcf30: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x5FCF30u;
    SET_GPR_U32(ctx, 31, 0x5FCF38u);
    ctx->pc = 0x5FCF34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FCF30u;
    // 0x5fcf34: 0x46006301  sub.s       $f12, $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_SUB_S(ctx->f[12], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x5FCF30u, 0x5FCF38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FCF38u;
label_5fcf38:
    // 0x5fcf38: 0xc187750  jal         func_61DD40
    ctx->pc = 0x5FCF38u;
    SET_GPR_U32(ctx, 31, 0x5FCF40u);
    ctx->pc = 0x5FCF3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FCF38u;
    // 0x5fcf3c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x5FCF38u, 0x5FCF40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FCF40u;
label_5fcf40:
    // 0x5fcf40: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x5fcf40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5fcf44: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x5FCF44u;
    {
        const bool branch_taken_0x5fcf44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5FCF48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FCF44u;
        // 0x5fcf48: 0x108842  srl         $s1, $s0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)SRL32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fcf44) {
            ctx->pc = 0x5FCF5Cu;
            goto label_5fcf5c;
        }
    }
    ctx->pc = 0x5FCF4Cu;
    // 0x5fcf4c: 0xc1780d0  jal         func_5E0340
    ctx->pc = 0x5FCF4Cu;
    SET_GPR_U32(ctx, 31, 0x5FCF54u);
    ctx->pc = 0x5E0340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0340u, 0x5FCF4Cu, 0x5FCF54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FCF54u;
label_5fcf54:
    // 0x5fcf54: 0x101942  srl         $v1, $s0, 5
    ctx->pc = 0x5fcf54u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 16), 5));
    // 0x5fcf58: 0x62880a  movz        $s1, $v1, $v0
    ctx->pc = 0x5fcf58u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
label_5fcf5c:
    // 0x5fcf5c: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x5fcf5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x5fcf60: 0x8fa501e8  lw          $a1, 0x1E8($sp)
    ctx->pc = 0x5fcf60u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
    // 0x5fcf64: 0x3aa40007  xori        $a0, $s5, 0x7
    ctx->pc = 0x5fcf64u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 21) ^ (uint64_t)(uint16_t)7);
    // 0x5fcf68: 0x24030096  addiu       $v1, $zero, 0x96
    ctx->pc = 0x5fcf68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
    // 0x5fcf6c: 0x344271c6  ori         $v0, $v0, 0x71C6
    ctx->pc = 0x5fcf6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29126);
    // 0x5fcf70: 0x45102a  slt         $v0, $v0, $a1
    ctx->pc = 0x5fcf70u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x5fcf74: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x5FCF74u;
    {
        const bool branch_taken_0x5fcf74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FCF78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FCF74u;
        // 0x5fcf78: 0x64880a  movz        $s1, $v1, $a0 (Delay Slot)
        if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fcf74) {
            ctx->pc = 0x5FCFA4u;
            goto label_5fcfa4;
        }
    }
    ctx->pc = 0x5FCF7Cu;
    // 0x5fcf7c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5fcf7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fcf80: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x5FCF80u;
    SET_GPR_U32(ctx, 31, 0x5FCF88u);
    ctx->pc = 0x5FCF84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FCF80u;
    // 0x5fcf84: 0x24050096  addiu       $a1, $zero, 0x96 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x5FCF80u, 0x5FCF88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FCF88u;
label_5fcf88:
    // 0x5fcf88: 0x51102b  sltu        $v0, $v0, $s1
    ctx->pc = 0x5fcf88u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x5fcf8c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5FCF8Cu;
    {
        const bool branch_taken_0x5fcf8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FCF90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FCF8Cu;
        // 0x5fcf90: 0x3c030087  lui         $v1, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fcf8c) {
            ctx->pc = 0x5FCFA4u;
            goto label_5fcfa4;
        }
    }
    ctx->pc = 0x5FCF94u;
    // 0x5fcf94: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x5fcf94u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5fcf98: 0x24638648  addiu       $v1, $v1, -0x79B8
    ctx->pc = 0x5fcf98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936136));
    // 0x5fcf9c: 0x8c620010  lw          $v0, 0x10($v1)
    ctx->pc = 0x5fcf9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x5fcfa0: 0xafa20190  sw          $v0, 0x190($sp)
    ctx->pc = 0x5fcfa0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 400), GPR_U32(ctx, 2));
label_5fcfa4:
    // 0x5fcfa4: 0x8fa401d4  lw          $a0, 0x1D4($sp)
    ctx->pc = 0x5fcfa4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 468)));
label_5fcfa8:
    // 0x5fcfa8: 0x8fa501e4  lw          $a1, 0x1E4($sp)
    ctx->pc = 0x5fcfa8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 484)));
    // 0x5fcfac: 0xc4810038  lwc1        $f1, 0x38($a0)
    ctx->pc = 0x5fcfacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5fcfb0: 0xc4a00038  lwc1        $f0, 0x38($a1)
    ctx->pc = 0x5fcfb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5fcfb4: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x5fcfb4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5fcfb8: 0x0  nop
    ctx->pc = 0x5fcfb8u;
    // NOP
    // 0x5fcfbc: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x5FCFBCu;
    {
        const bool branch_taken_0x5fcfbc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5fcfbc) {
            ctx->pc = 0x5FCFE4u;
            goto label_5fcfe4;
        }
    }
    ctx->pc = 0x5FCFC4u;
    // 0x5fcfc4: 0x16e00032  bnez        $s7, . + 4 + (0x32 << 2)
    ctx->pc = 0x5FCFC4u;
    {
        const bool branch_taken_0x5fcfc4 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 0));
        ctx->pc = 0x5FCFC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FCFC4u;
        // 0x5fcfc8: 0x27d60001  addiu       $s6, $fp, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fcfc4) {
            ctx->pc = 0x5FD090u;
            goto label_5fd090;
        }
    }
    ctx->pc = 0x5FCFCCu;
    // 0x5fcfcc: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x5fcfccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x5fcfd0: 0x8fa501f0  lw          $a1, 0x1F0($sp)
    ctx->pc = 0x5fcfd0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x5fcfd4: 0x24638648  addiu       $v1, $v1, -0x79B8
    ctx->pc = 0x5fcfd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936136));
    // 0x5fcfd8: 0x141080  sll         $v0, $s4, 2
    ctx->pc = 0x5fcfd8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    // 0x5fcfdc: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x5FCFDCu;
    {
        const bool branch_taken_0x5fcfdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FCFE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FCFDCu;
        // 0x5fcfe0: 0x8c640020  lw          $a0, 0x20($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fcfdc) {
            ctx->pc = 0x5FD008u;
            goto label_5fd008;
        }
    }
    ctx->pc = 0x5FCFE4u;
label_5fcfe4:
    // 0x5fcfe4: 0x16e0002a  bnez        $s7, . + 4 + (0x2A << 2)
    ctx->pc = 0x5FCFE4u;
    {
        const bool branch_taken_0x5fcfe4 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 0));
        ctx->pc = 0x5FCFE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FCFE4u;
        // 0x5fcfe8: 0x27d60001  addiu       $s6, $fp, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fcfe4) {
            ctx->pc = 0x5FD090u;
            goto label_5fd090;
        }
    }
    ctx->pc = 0x5FCFECu;
    // 0x5fcfec: 0x8fa201dc  lw          $v0, 0x1DC($sp)
    ctx->pc = 0x5fcfecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 476)));
    // 0x5fcff0: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x5FCFF0u;
    {
        const bool branch_taken_0x5fcff0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FCFF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FCFF0u;
        // 0x5fcff4: 0x3c030087  lui         $v1, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fcff0) {
            ctx->pc = 0x5FD01Cu;
            goto label_5fd01c;
        }
    }
    ctx->pc = 0x5FCFF8u;
    // 0x5fcff8: 0x8fa501f0  lw          $a1, 0x1F0($sp)
    ctx->pc = 0x5fcff8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x5fcffc: 0x24638648  addiu       $v1, $v1, -0x79B8
    ctx->pc = 0x5fcffcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936136));
    // 0x5fd000: 0x141080  sll         $v0, $s4, 2
    ctx->pc = 0x5fd000u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    // 0x5fd004: 0x8c64000c  lw          $a0, 0xC($v1)
    ctx->pc = 0x5fd004u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_5fd008:
    // 0x5fd008: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x5fd008u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x5fd00c: 0x26830001  addiu       $v1, $s4, 0x1
    ctx->pc = 0x5fd00cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x5fd010: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x5fd010u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
    // 0x5fd014: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x5FD014u;
    {
        const bool branch_taken_0x5fd014 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FD018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FD014u;
        // 0x5fd018: 0x307400ff  andi        $s4, $v1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 20, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fd014) {
            ctx->pc = 0x5FD08Cu;
            goto label_5fd08c;
        }
    }
    ctx->pc = 0x5FD01Cu;
label_5fd01c:
    // 0x5fd01c: 0xc66001b0  lwc1        $f0, 0x1B0($s3)
    ctx->pc = 0x5fd01cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5fd020: 0xc7a101a0  lwc1        $f1, 0x1A0($sp)
    ctx->pc = 0x5fd020u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 416)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5fd024: 0x3c0140c0  lui         $at, 0x40C0
    ctx->pc = 0x5fd024u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16576 << 16));
    // 0x5fd028: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5fd028u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5fd02c: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x5fd02cu;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x5fd030: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x5fd030u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x5fd034: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5fd034u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5fd038: 0x0  nop
    ctx->pc = 0x5fd038u;
    // NOP
    // 0x5fd03c: 0x45000013  bc1f        . + 4 + (0x13 << 2)
    ctx->pc = 0x5FD03Cu;
    {
        const bool branch_taken_0x5fd03c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5FD040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FD03Cu;
        // 0x5fd040: 0x8fa201f8  lw          $v0, 0x1F8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 504)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fd03c) {
            ctx->pc = 0x5FD08Cu;
            goto label_5fd08c;
        }
    }
    ctx->pc = 0x5FD044u;
    // 0x5fd044: 0xc7a001a4  lwc1        $f0, 0x1A4($sp)
    ctx->pc = 0x5fd044u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 420)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5fd048: 0xc4410004  lwc1        $f1, 0x4($v0)
    ctx->pc = 0x5fd048u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5fd04c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x5fd04cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5fd050: 0x0  nop
    ctx->pc = 0x5fd050u;
    // NOP
    // 0x5fd054: 0x4500000d  bc1f        . + 4 + (0xD << 2)
    ctx->pc = 0x5FD054u;
    {
        const bool branch_taken_0x5fd054 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5FD058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FD054u;
        // 0x5fd058: 0x3c030087  lui         $v1, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fd054) {
            ctx->pc = 0x5FD08Cu;
            goto label_5fd08c;
        }
    }
    ctx->pc = 0x5FD05Cu;
    // 0x5fd05c: 0x8fa501f0  lw          $a1, 0x1F0($sp)
    ctx->pc = 0x5fd05cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x5fd060: 0x24638648  addiu       $v1, $v1, -0x79B8
    ctx->pc = 0x5fd060u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936136));
    // 0x5fd064: 0x141080  sll         $v0, $s4, 2
    ctx->pc = 0x5fd064u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    // 0x5fd068: 0x8c640020  lw          $a0, 0x20($v1)
    ctx->pc = 0x5fd068u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x5fd06c: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x5fd06cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x5fd070: 0xafb401d8  sw          $s4, 0x1D8($sp)
    ctx->pc = 0x5fd070u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 472), GPR_U32(ctx, 20));
    // 0x5fd074: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x5fd074u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
    // 0x5fd078: 0x8fa201d8  lw          $v0, 0x1D8($sp)
    ctx->pc = 0x5fd078u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 472)));
    // 0x5fd07c: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x5fd07cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x5fd080: 0x307400ff  andi        $s4, $v1, 0xFF
    ctx->pc = 0x5fd080u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x5fd084: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5fd084u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5fd088: 0xafa301e0  sw          $v1, 0x1E0($sp)
    ctx->pc = 0x5fd088u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 480), GPR_U32(ctx, 3));
label_5fd08c:
    // 0x5fd08c: 0x27d60001  addiu       $s6, $fp, 0x1
    ctx->pc = 0x5fd08cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
label_5fd090:
    // 0x5fd090: 0x1280003f  beqz        $s4, . + 4 + (0x3F << 2)
    ctx->pc = 0x5FD090u;
    {
        const bool branch_taken_0x5fd090 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FD094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FD090u;
        // 0x5fd094: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fd090) {
            ctx->pc = 0x5FD190u;
            goto label_5fd190;
        }
    }
    ctx->pc = 0x5FD098u;
    // 0x5fd098: 0x3c013ecc  lui         $at, 0x3ECC
    ctx->pc = 0x5fd098u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16076 << 16));
    // 0x5fd09c: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x5fd09cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x5fd0a0: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x5fd0a0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x5fd0a4: 0x27b50190  addiu       $s5, $sp, 0x190
    ctx->pc = 0x5fd0a4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
    // 0x5fd0a8: 0x27b10150  addiu       $s1, $sp, 0x150
    ctx->pc = 0x5fd0a8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
    // 0x5fd0ac: 0x3c1e0020  lui         $fp, 0x20
    ctx->pc = 0x5fd0acu;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)32 << 16));
label_5fd0b0:
    // 0x5fd0b0: 0xc127a24  jal         func_49E890
    ctx->pc = 0x5FD0B0u;
    SET_GPR_U32(ctx, 31, 0x5FD0B8u);
    ctx->pc = 0x5FD0B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FD0B0u;
    // 0x5fd0b4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E890u, 0x5FD0B0u, 0x5FD0B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FD0B8u;
label_5fd0b8:
    // 0x5fd0b8: 0xafb20000  sw          $s2, 0x0($sp)
    ctx->pc = 0x5fd0b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 18));
    // 0x5fd0bc: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x5fd0bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x5fd0c0: 0xafb30004  sw          $s3, 0x4($sp)
    ctx->pc = 0x5fd0c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 19));
    // 0x5fd0c4: 0x2a31821  addu        $v1, $s5, $v1
    ctx->pc = 0x5fd0c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
    // 0x5fd0c8: 0x27a40150  addiu       $a0, $sp, 0x150
    ctx->pc = 0x5fd0c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
    // 0x5fd0cc: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x5fd0ccu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5fd0d0: 0xc127a4a  jal         func_49E928
    ctx->pc = 0x5FD0D0u;
    SET_GPR_U32(ctx, 31, 0x5FD0D8u);
    ctx->pc = 0x5FD0D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FD0D0u;
    // 0x5fd0d4: 0xa7a20140  sh          $v0, 0x140($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 320), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E928u, 0x5FD0D0u, 0x5FD0D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FD0D8u;
label_5fd0d8:
    // 0x5fd0d8: 0x8fa401e0  lw          $a0, 0x1E0($sp)
    ctx->pc = 0x5fd0d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x5fd0dc: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5FD0DCu;
    {
        const bool branch_taken_0x5fd0dc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FD0E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FD0DCu;
        // 0x5fd0e0: 0xe7b40154  swc1        $f20, 0x154($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 340), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fd0dc) {
            ctx->pc = 0x5FD100u;
            goto label_5fd100;
        }
    }
    ctx->pc = 0x5FD0E4u;
    // 0x5fd0e4: 0x8fa501d8  lw          $a1, 0x1D8($sp)
    ctx->pc = 0x5fd0e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 472)));
    // 0x5fd0e8: 0x56050006  bnel        $s0, $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x5FD0E8u;
    {
        const bool branch_taken_0x5fd0e8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 5));
        if (branch_taken_0x5fd0e8) {
            ctx->pc = 0x5FD0ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5FD0E8u;
            // 0x5fd0ec: 0xafbe0030  sw          $fp, 0x30($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 30));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5FD104u;
            goto label_5fd104;
        }
    }
    ctx->pc = 0x5FD0F0u;
    // 0x5fd0f0: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x5fd0f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5fd0f4: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x5fd0f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x5fd0f8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5FD0F8u;
    {
        const bool branch_taken_0x5fd0f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FD0FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FD0F8u;
        // 0x5fd0fc: 0xafa20030  sw          $v0, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fd0f8) {
            ctx->pc = 0x5FD104u;
            goto label_5fd104;
        }
    }
    ctx->pc = 0x5FD100u;
label_5fd100:
    // 0x5fd100: 0xafbe0030  sw          $fp, 0x30($sp)
    ctx->pc = 0x5fd100u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 30));
label_5fd104:
    // 0x5fd104: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5fd104u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fd108: 0xc127a6a  jal         func_49E9A8
    ctx->pc = 0x5FD108u;
    SET_GPR_U32(ctx, 31, 0x5FD110u);
    ctx->pc = 0x5FD10Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FD108u;
    // 0x5fd10c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E9A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E9A8u, 0x5FD108u, 0x5FD110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FD110u;
label_5fd110:
    // 0x5fd110: 0xc127aac  jal         func_49EAB0
    ctx->pc = 0x5FD110u;
    SET_GPR_U32(ctx, 31, 0x5FD118u);
    ctx->pc = 0x49EAB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49EAB0u, 0x5FD110u, 0x5FD118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FD118u;
label_5fd118:
    // 0x5fd118: 0xc7a10154  lwc1        $f1, 0x154($sp)
    ctx->pc = 0x5fd118u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 340)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5fd11c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5fd11cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fd120: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x5fd120u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x5fd124: 0xc12795e  jal         func_49E578
    ctx->pc = 0x5FD124u;
    SET_GPR_U32(ctx, 31, 0x5FD12Cu);
    ctx->pc = 0x5FD128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FD124u;
    // 0x5fd128: 0xe7a1013c  swc1        $f1, 0x13C($sp) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 316), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E578u, 0x5FD124u, 0x5FD12Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FD12Cu;
label_5fd12c:
    // 0x5fd12c: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x5FD12Cu;
    {
        const bool branch_taken_0x5fd12c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FD130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FD12Cu;
        // 0x5fd130: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fd12c) {
            ctx->pc = 0x5FD17Cu;
            goto label_5fd17c;
        }
    }
    ctx->pc = 0x5FD134u;
    // 0x5fd134: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5fd134u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fd138: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x5fd138u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fd13c: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x5fd13cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x5fd140: 0xc181632  jal         func_6058C8
    ctx->pc = 0x5FD140u;
    SET_GPR_U32(ctx, 31, 0x5FD148u);
    ctx->pc = 0x5FD144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FD140u;
    // 0x5fd144: 0xafa201d0  sw          $v0, 0x1D0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 464), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6058C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6058C8u, 0x5FD140u, 0x5FD148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FD148u;
label_5fd148:
    // 0x5fd148: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5fd148u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fd14c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x5fd14cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fd150: 0xc18168a  jal         func_605A28
    ctx->pc = 0x5FD150u;
    SET_GPR_U32(ctx, 31, 0x5FD158u);
    ctx->pc = 0x5FD154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FD150u;
    // 0x5fd154: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605A28u, 0x5FD150u, 0x5FD158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FD158u;
label_5fd158:
    // 0x5fd158: 0x12e0000d  beqz        $s7, . + 4 + (0xD << 2)
    ctx->pc = 0x5FD158u;
    {
        const bool branch_taken_0x5fd158 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FD15Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FD158u;
        // 0x5fd15c: 0x3c030092  lui         $v1, 0x92 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)146 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fd158) {
            ctx->pc = 0x5FD190u;
            goto label_5fd190;
        }
    }
    ctx->pc = 0x5FD160u;
    // 0x5fd160: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x5fd160u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fd164: 0x2464ce80  addiu       $a0, $v1, -0x3180
    ctx->pc = 0x5fd164u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294954624));
    // 0x5fd168: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x5fd168u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fd16c: 0xc15dbf6  jal         func_576FD8
    ctx->pc = 0x5FD16Cu;
    SET_GPR_U32(ctx, 31, 0x5FD174u);
    ctx->pc = 0x5FD170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FD16Cu;
    // 0x5fd170: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x576FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x576FD8u, 0x5FD16Cu, 0x5FD174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FD174u;
label_5fd174:
    // 0x5fd174: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x5FD174u;
    {
        const bool branch_taken_0x5fd174 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FD178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FD174u;
        // 0x5fd178: 0x32de00ff  andi        $fp, $s6, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 30, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fd174) {
            ctx->pc = 0x5FD194u;
            goto label_5fd194;
        }
    }
    ctx->pc = 0x5FD17Cu;
label_5fd17c:
    // 0x5fd17c: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x5fd17cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x5fd180: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x5fd180u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5fd184: 0x214182b  sltu        $v1, $s0, $s4
    ctx->pc = 0x5fd184u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
    // 0x5fd188: 0x1460ffc9  bnez        $v1, . + 4 + (-0x37 << 2)
    ctx->pc = 0x5FD188u;
    {
        const bool branch_taken_0x5fd188 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x5fd188) {
            ctx->pc = 0x5FD0B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5fd0b0;
        }
    }
    ctx->pc = 0x5FD190u;
label_5fd190:
    // 0x5fd190: 0x32de00ff  andi        $fp, $s6, 0xFF
    ctx->pc = 0x5fd190u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)255);
label_5fd194:
    // 0x5fd194: 0x2fc2000b  sltiu       $v0, $fp, 0xB
    ctx->pc = 0x5fd194u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 30) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x5fd198: 0x1440fe7f  bnez        $v0, . + 4 + (-0x181 << 2)
    ctx->pc = 0x5FD198u;
    {
        const bool branch_taken_0x5fd198 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5FD19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FD198u;
        // 0x5fd19c: 0x8fa401c4  lw          $a0, 0x1C4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 452)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fd198) {
            ctx->pc = 0x5FCB98u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5fcb98;
        }
    }
    ctx->pc = 0x5FD1A0u;
    // 0x5fd1a0: 0x8fa201d0  lw          $v0, 0x1D0($sp)
    ctx->pc = 0x5fd1a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x5fd1a4: 0x7bb00290  lq          $s0, 0x290($sp)
    ctx->pc = 0x5fd1a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 656)));
    // 0x5fd1a8: 0x7bb10280  lq          $s1, 0x280($sp)
    ctx->pc = 0x5fd1a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 640)));
    // 0x5fd1ac: 0x7bb20270  lq          $s2, 0x270($sp)
    ctx->pc = 0x5fd1acu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 624)));
    // 0x5fd1b0: 0x7bb30260  lq          $s3, 0x260($sp)
    ctx->pc = 0x5fd1b0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 608)));
    // 0x5fd1b4: 0x7bb40250  lq          $s4, 0x250($sp)
    ctx->pc = 0x5fd1b4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 592)));
    // 0x5fd1b8: 0x7bb50240  lq          $s5, 0x240($sp)
    ctx->pc = 0x5fd1b8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 576)));
    // 0x5fd1bc: 0x7bb60230  lq          $s6, 0x230($sp)
    ctx->pc = 0x5fd1bcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 560)));
    // 0x5fd1c0: 0x7bb70220  lq          $s7, 0x220($sp)
    ctx->pc = 0x5fd1c0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 544)));
    // 0x5fd1c4: 0x7bbe0210  lq          $fp, 0x210($sp)
    ctx->pc = 0x5fd1c4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 528)));
    // 0x5fd1c8: 0xdfbf0200  ld          $ra, 0x200($sp)
    ctx->pc = 0x5fd1c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 512)));
    // 0x5fd1cc: 0xc7b402a0  lwc1        $f20, 0x2A0($sp)
    ctx->pc = 0x5fd1ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 672)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5fd1d0: 0x3e00008  jr          $ra
    ctx->pc = 0x5FD1D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5FD1D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FD1D0u;
        // 0x5fd1d4: 0x27bd02b0  addiu       $sp, $sp, 0x2B0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 688));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5FD1D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5FD1D8u;
}
