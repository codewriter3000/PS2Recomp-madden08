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

// Function: sub_0052C590
// Address: 0x52c590 - 0x52c958
void sub_0052C590_0x52c590(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0052C590_0x52c590");
#endif

    switch (ctx->pc) {
        case 0x52c5acu: goto label_52c5ac;
        case 0x52c5b4u: goto label_52c5b4;
        case 0x52c5e4u: goto label_52c5e4;
        case 0x52c5f4u: goto label_52c5f4;
        case 0x52c604u: goto label_52c604;
        case 0x52c614u: goto label_52c614;
        case 0x52c858u: goto label_52c858;
        default: break;
    }

    ctx->pc = 0x52c590u;

    // 0x52c590: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x52c590u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x52c594: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x52c594u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x52c598: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x52c598u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x52c59c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x52c59cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52c5a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x52c5a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x52c5a4: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x52C5A4u;
    SET_GPR_U32(ctx, 31, 0x52C5ACu);
    ctx->pc = 0x52C5A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52C5A4u;
    // 0x52c5a8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x52C5A4u, 0x52C5ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52C5ACu;
label_52c5ac:
    // 0x52c5ac: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x52C5ACu;
    SET_GPR_U32(ctx, 31, 0x52C5B4u);
    ctx->pc = 0x52C5B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52C5ACu;
    // 0x52c5b0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x52C5ACu, 0x52C5B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52C5B4u;
label_52c5b4:
    // 0x52c5b4: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x52c5b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x52c5b8: 0x10430023  beq         $v0, $v1, . + 4 + (0x23 << 2)
    ctx->pc = 0x52C5B8u;
    {
        const bool branch_taken_0x52c5b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x52C5BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52C5B8u;
        // 0x52c5bc: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52c5b8) {
            ctx->pc = 0x52C648u;
            goto label_52c648;
        }
    }
    ctx->pc = 0x52C5C0u;
    // 0x52c5c0: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x52c5c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x52c5c4: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x52c5c4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x52c5c8: 0x1460001f  bnez        $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x52C5C8u;
    {
        const bool branch_taken_0x52c5c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x52C5CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52C5C8u;
        // 0x52c5cc: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52c5c8) {
            ctx->pc = 0x52C648u;
            goto label_52c648;
        }
    }
    ctx->pc = 0x52C5D0u;
    // 0x52c5d0: 0x92020b30  lbu         $v0, 0xB30($s0)
    ctx->pc = 0x52c5d0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2864)));
    // 0x52c5d4: 0x1440001c  bnez        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x52C5D4u;
    {
        const bool branch_taken_0x52c5d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x52C5D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52C5D4u;
        // 0x52c5d8: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52c5d4) {
            ctx->pc = 0x52C648u;
            goto label_52c648;
        }
    }
    ctx->pc = 0x52C5DCu;
    // 0x52c5dc: 0xc16d9a6  jal         func_5B6698
    ctx->pc = 0x52C5DCu;
    SET_GPR_U32(ctx, 31, 0x52C5E4u);
    ctx->pc = 0x5B6698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6698u, 0x52C5DCu, 0x52C5E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52C5E4u;
label_52c5e4:
    // 0x52c5e4: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x52C5E4u;
    {
        const bool branch_taken_0x52c5e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x52C5E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52C5E4u;
        // 0x52c5e8: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52c5e4) {
            ctx->pc = 0x52C648u;
            goto label_52c648;
        }
    }
    ctx->pc = 0x52C5ECu;
    // 0x52c5ec: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x52C5ECu;
    SET_GPR_U32(ctx, 31, 0x52C5F4u);
    ctx->pc = 0x52C5F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52C5ECu;
    // 0x52c5f0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x52C5ECu, 0x52C5F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52C5F4u;
label_52c5f4:
    // 0x52c5f4: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x52C5F4u;
    {
        const bool branch_taken_0x52c5f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x52C5F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52C5F4u;
        // 0x52c5f8: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52c5f4) {
            ctx->pc = 0x52C648u;
            goto label_52c648;
        }
    }
    ctx->pc = 0x52C5FCu;
    // 0x52c5fc: 0xc1548a6  jal         func_552298
    ctx->pc = 0x52C5FCu;
    SET_GPR_U32(ctx, 31, 0x52C604u);
    ctx->pc = 0x552298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552298u, 0x52C5FCu, 0x52C604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52C604u;
label_52c604:
    // 0x52c604: 0x5440000f  bnel        $v0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x52C604u;
    {
        const bool branch_taken_0x52c604 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x52c604) {
            ctx->pc = 0x52C608u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x52C604u;
            // 0x52c608: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x52C644u;
            goto label_52c644;
        }
    }
    ctx->pc = 0x52C60Cu;
    // 0x52c60c: 0xc15499e  jal         func_552678
    ctx->pc = 0x52C60Cu;
    SET_GPR_U32(ctx, 31, 0x52C614u);
    ctx->pc = 0x552678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552678u, 0x52C60Cu, 0x52C614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52C614u;
label_52c614:
    // 0x52c614: 0x5440000b  bnel        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x52C614u;
    {
        const bool branch_taken_0x52c614 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x52c614) {
            ctx->pc = 0x52C618u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x52C614u;
            // 0x52c618: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x52C644u;
            goto label_52c644;
        }
    }
    ctx->pc = 0x52C61Cu;
    // 0x52c61c: 0x8e04031c  lw          $a0, 0x31C($s0)
    ctx->pc = 0x52c61cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x52c620: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x52c620u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x52c624: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x52c624u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x52c628: 0x14430007  bne         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x52C628u;
    {
        const bool branch_taken_0x52c628 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x52C62Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52C628u;
        // 0x52c62c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52c628) {
            ctx->pc = 0x52C648u;
            goto label_52c648;
        }
    }
    ctx->pc = 0x52C630u;
    // 0x52c630: 0x90830001  lbu         $v1, 0x1($a0)
    ctx->pc = 0x52c630u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x52c634: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x52c634u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x52c638: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x52C638u;
    {
        const bool branch_taken_0x52c638 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x52C63Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52C638u;
        // 0x52c63c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52c638) {
            ctx->pc = 0x52C648u;
            goto label_52c648;
        }
    }
    ctx->pc = 0x52C640u;
    // 0x52c640: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x52c640u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_52c644:
    // 0x52c644: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x52c644u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_52c648:
    // 0x52c648: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x52c648u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x52c64c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x52c64cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x52c650: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x52c650u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x52c654: 0x3e00008  jr          $ra
    ctx->pc = 0x52C654u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x52C658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52C654u;
        // 0x52c658: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x52C654u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x52C65Cu;
    // 0x52c65c: 0x0  nop
    ctx->pc = 0x52c65cu;
    // NOP
    // 0x52c660: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x52c660u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x52c664: 0x8c850094  lw          $a1, 0x94($a0)
    ctx->pc = 0x52c664u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 148)));
    // 0x52c668: 0x2442bfb8  addiu       $v0, $v0, -0x4048
    ctx->pc = 0x52c668u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950840));
    // 0x52c66c: 0x3c030053  lui         $v1, 0x53
    ctx->pc = 0x52c66cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)83 << 16));
    // 0x52c670: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x52c670u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x52c674: 0xac222740  sw          $v0, 0x2740($at)
    ctx->pc = 0x52c674u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x912740u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912740u, _value); } while (0);
    // 0x52c678: 0x2463eff8  addiu       $v1, $v1, -0x1008
    ctx->pc = 0x52c678u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963192));
    // 0x52c67c: 0xac8000e0  sw          $zero, 0xE0($a0)
    ctx->pc = 0x52c67cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 224), GPR_U32(ctx, 0));
    // 0x52c680: 0x34a50010  ori         $a1, $a1, 0x10
    ctx->pc = 0x52c680u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16);
    // 0x52c684: 0xac8300dc  sw          $v1, 0xDC($a0)
    ctx->pc = 0x52c684u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 220), GPR_U32(ctx, 3));
    // 0x52c688: 0xc48000e0  lwc1        $f0, 0xE0($a0)
    ctx->pc = 0x52c688u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x52c68c: 0xac850094  sw          $a1, 0x94($a0)
    ctx->pc = 0x52c68cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 148), GPR_U32(ctx, 5));
    // 0x52c690: 0xe48000e8  swc1        $f0, 0xE8($a0)
    ctx->pc = 0x52c690u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 232), bits); }
    // 0x52c694: 0xa08000e4  sb          $zero, 0xE4($a0)
    ctx->pc = 0x52c694u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 228), (uint8_t)GPR_U32(ctx, 0));
    // 0x52c698: 0xa08000e5  sb          $zero, 0xE5($a0)
    ctx->pc = 0x52c698u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 229), (uint8_t)GPR_U32(ctx, 0));
    // 0x52c69c: 0xe48000f0  swc1        $f0, 0xF0($a0)
    ctx->pc = 0x52c69cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 240), bits); }
    // 0x52c6a0: 0x3e00008  jr          $ra
    ctx->pc = 0x52C6A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x52C6A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52C6A0u;
        // 0x52c6a4: 0xe48000ec  swc1        $f0, 0xEC($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 236), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x52C6A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x52C6A8u;
    // 0x52c6a8: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x52c6a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x52c6ac: 0x8c850094  lw          $a1, 0x94($a0)
    ctx->pc = 0x52c6acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 148)));
    // 0x52c6b0: 0x2442c128  addiu       $v0, $v0, -0x3ED8
    ctx->pc = 0x52c6b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951208));
    // 0x52c6b4: 0x3c030053  lui         $v1, 0x53
    ctx->pc = 0x52c6b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)83 << 16));
    // 0x52c6b8: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x52c6b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x52c6bc: 0xac222740  sw          $v0, 0x2740($at)
    ctx->pc = 0x52c6bcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x912740u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912740u, _value); } while (0);
    // 0x52c6c0: 0x2463eff8  addiu       $v1, $v1, -0x1008
    ctx->pc = 0x52c6c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963192));
    // 0x52c6c4: 0xac8000e0  sw          $zero, 0xE0($a0)
    ctx->pc = 0x52c6c4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 224), GPR_U32(ctx, 0));
    // 0x52c6c8: 0x34a50010  ori         $a1, $a1, 0x10
    ctx->pc = 0x52c6c8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16);
    // 0x52c6cc: 0xac8300dc  sw          $v1, 0xDC($a0)
    ctx->pc = 0x52c6ccu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 220), GPR_U32(ctx, 3));
    // 0x52c6d0: 0xc48000e0  lwc1        $f0, 0xE0($a0)
    ctx->pc = 0x52c6d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x52c6d4: 0xac850094  sw          $a1, 0x94($a0)
    ctx->pc = 0x52c6d4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 148), GPR_U32(ctx, 5));
    // 0x52c6d8: 0xe48000e8  swc1        $f0, 0xE8($a0)
    ctx->pc = 0x52c6d8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 232), bits); }
    // 0x52c6dc: 0xa08000e4  sb          $zero, 0xE4($a0)
    ctx->pc = 0x52c6dcu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 228), (uint8_t)GPR_U32(ctx, 0));
    // 0x52c6e0: 0xa08000e5  sb          $zero, 0xE5($a0)
    ctx->pc = 0x52c6e0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 229), (uint8_t)GPR_U32(ctx, 0));
    // 0x52c6e4: 0xe48000f0  swc1        $f0, 0xF0($a0)
    ctx->pc = 0x52c6e4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 240), bits); }
    // 0x52c6e8: 0x3e00008  jr          $ra
    ctx->pc = 0x52C6E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x52C6ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52C6E8u;
        // 0x52c6ec: 0xe48000ec  swc1        $f0, 0xEC($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 236), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x52C6E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x52C6F0u;
    // 0x52c6f0: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x52c6f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x52c6f4: 0x8c850094  lw          $a1, 0x94($a0)
    ctx->pc = 0x52c6f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 148)));
    // 0x52c6f8: 0x2442c260  addiu       $v0, $v0, -0x3DA0
    ctx->pc = 0x52c6f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951520));
    // 0x52c6fc: 0x3c030053  lui         $v1, 0x53
    ctx->pc = 0x52c6fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)83 << 16));
    // 0x52c700: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x52c700u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x52c704: 0xac222740  sw          $v0, 0x2740($at)
    ctx->pc = 0x52c704u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x912740u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912740u, _value); } while (0);
    // 0x52c708: 0x2463eff8  addiu       $v1, $v1, -0x1008
    ctx->pc = 0x52c708u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963192));
    // 0x52c70c: 0xac8000e0  sw          $zero, 0xE0($a0)
    ctx->pc = 0x52c70cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 224), GPR_U32(ctx, 0));
    // 0x52c710: 0x34a50010  ori         $a1, $a1, 0x10
    ctx->pc = 0x52c710u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16);
    // 0x52c714: 0xac8300dc  sw          $v1, 0xDC($a0)
    ctx->pc = 0x52c714u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 220), GPR_U32(ctx, 3));
    // 0x52c718: 0xc48000e0  lwc1        $f0, 0xE0($a0)
    ctx->pc = 0x52c718u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x52c71c: 0xac850094  sw          $a1, 0x94($a0)
    ctx->pc = 0x52c71cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 148), GPR_U32(ctx, 5));
    // 0x52c720: 0xe48000e8  swc1        $f0, 0xE8($a0)
    ctx->pc = 0x52c720u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 232), bits); }
    // 0x52c724: 0xa08000e4  sb          $zero, 0xE4($a0)
    ctx->pc = 0x52c724u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 228), (uint8_t)GPR_U32(ctx, 0));
    // 0x52c728: 0xa08000e5  sb          $zero, 0xE5($a0)
    ctx->pc = 0x52c728u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 229), (uint8_t)GPR_U32(ctx, 0));
    // 0x52c72c: 0xe48000f0  swc1        $f0, 0xF0($a0)
    ctx->pc = 0x52c72cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 240), bits); }
    // 0x52c730: 0x3e00008  jr          $ra
    ctx->pc = 0x52C730u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x52C734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52C730u;
        // 0x52c734: 0xe48000ec  swc1        $f0, 0xEC($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 236), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x52C730u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x52C738u;
    // 0x52c738: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x52c738u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x52c73c: 0x8c850094  lw          $a1, 0x94($a0)
    ctx->pc = 0x52c73cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 148)));
    // 0x52c740: 0x2442c398  addiu       $v0, $v0, -0x3C68
    ctx->pc = 0x52c740u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951832));
    // 0x52c744: 0x3c030053  lui         $v1, 0x53
    ctx->pc = 0x52c744u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)83 << 16));
    // 0x52c748: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x52c748u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x52c74c: 0xac222740  sw          $v0, 0x2740($at)
    ctx->pc = 0x52c74cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x912740u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912740u, _value); } while (0);
    // 0x52c750: 0x2463eff8  addiu       $v1, $v1, -0x1008
    ctx->pc = 0x52c750u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963192));
    // 0x52c754: 0xac8000e0  sw          $zero, 0xE0($a0)
    ctx->pc = 0x52c754u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 224), GPR_U32(ctx, 0));
    // 0x52c758: 0x34a50010  ori         $a1, $a1, 0x10
    ctx->pc = 0x52c758u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16);
    // 0x52c75c: 0xac8300dc  sw          $v1, 0xDC($a0)
    ctx->pc = 0x52c75cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 220), GPR_U32(ctx, 3));
    // 0x52c760: 0xc48000e0  lwc1        $f0, 0xE0($a0)
    ctx->pc = 0x52c760u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x52c764: 0xac850094  sw          $a1, 0x94($a0)
    ctx->pc = 0x52c764u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 148), GPR_U32(ctx, 5));
    // 0x52c768: 0xe48000e8  swc1        $f0, 0xE8($a0)
    ctx->pc = 0x52c768u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 232), bits); }
    // 0x52c76c: 0xa08000e4  sb          $zero, 0xE4($a0)
    ctx->pc = 0x52c76cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 228), (uint8_t)GPR_U32(ctx, 0));
    // 0x52c770: 0xa08000e5  sb          $zero, 0xE5($a0)
    ctx->pc = 0x52c770u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 229), (uint8_t)GPR_U32(ctx, 0));
    // 0x52c774: 0xe48000f0  swc1        $f0, 0xF0($a0)
    ctx->pc = 0x52c774u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 240), bits); }
    // 0x52c778: 0x3e00008  jr          $ra
    ctx->pc = 0x52C778u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x52C77Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52C778u;
        // 0x52c77c: 0xe48000ec  swc1        $f0, 0xEC($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 236), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x52C778u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x52C780u;
    // 0x52c780: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x52c780u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x52c784: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x52c784u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52c788: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x52c788u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x52c78c: 0x3c040053  lui         $a0, 0x53
    ctx->pc = 0x52c78cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)83 << 16));
    // 0x52c790: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x52c790u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x52c794: 0x2484eff8  addiu       $a0, $a0, -0x1008
    ctx->pc = 0x52c794u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963192));
    // 0x52c798: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x52c798u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x52c79c: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x52c79cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x52c7a0: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x52c7a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x52c7a4: 0x24a52768  addiu       $a1, $a1, 0x2768
    ctx->pc = 0x52c7a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10088));
    // 0x52c7a8: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x52c7a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x52c7ac: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x52c7acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x52c7b0: 0x3c140086  lui         $s4, 0x86
    ctx->pc = 0x52c7b0u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)134 << 16));
    // 0x52c7b4: 0x2690c4d0  addiu       $s0, $s4, -0x3B30
    ctx->pc = 0x52c7b4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 4294952144));
    // 0x52c7b8: 0x8c430094  lw          $v1, 0x94($v0)
    ctx->pc = 0x52c7b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 148)));
    // 0x52c7bc: 0x260c0030  addiu       $t4, $s0, 0x30
    ctx->pc = 0x52c7bcu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
    // 0x52c7c0: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x52c7c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x52c7c4: 0xac302740  sw          $s0, 0x2740($at)
    ctx->pc = 0x52c7c4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x912740u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912740u, _value); } while (0);
    // 0x52c7c8: 0x2606003c  addiu       $a2, $s0, 0x3C
    ctx->pc = 0x52c7c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 60));
    // 0x52c7cc: 0xac4000e0  sw          $zero, 0xE0($v0)
    ctx->pc = 0x52c7ccu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 224), GPR_U32(ctx, 0));
    // 0x52c7d0: 0x34630010  ori         $v1, $v1, 0x10
    ctx->pc = 0x52c7d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16);
    // 0x52c7d4: 0xac430094  sw          $v1, 0x94($v0)
    ctx->pc = 0x52c7d4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 148), GPR_U32(ctx, 3));
    // 0x52c7d8: 0x26070040  addiu       $a3, $s0, 0x40
    ctx->pc = 0x52c7d8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    // 0x52c7dc: 0xc44000e0  lwc1        $f0, 0xE0($v0)
    ctx->pc = 0x52c7dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x52c7e0: 0x26080044  addiu       $t0, $s0, 0x44
    ctx->pc = 0x52c7e0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 68));
    // 0x52c7e4: 0xac4400dc  sw          $a0, 0xDC($v0)
    ctx->pc = 0x52c7e4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 220), GPR_U32(ctx, 4));
    // 0x52c7e8: 0x2609004c  addiu       $t1, $s0, 0x4C
    ctx->pc = 0x52c7e8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), 76));
    // 0x52c7ec: 0xe44000e8  swc1        $f0, 0xE8($v0)
    ctx->pc = 0x52c7ecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 232), bits); }
    // 0x52c7f0: 0x260a0020  addiu       $t2, $s0, 0x20
    ctx->pc = 0x52c7f0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    // 0x52c7f4: 0x260b0024  addiu       $t3, $s0, 0x24
    ctx->pc = 0x52c7f4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
    // 0x52c7f8: 0xafa60000  sw          $a2, 0x0($sp)
    ctx->pc = 0x52c7f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 6));
    // 0x52c7fc: 0xafa70008  sw          $a3, 0x8($sp)
    ctx->pc = 0x52c7fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 7));
    // 0x52c800: 0x2613000c  addiu       $s3, $s0, 0xC
    ctx->pc = 0x52c800u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x52c804: 0xafa80010  sw          $t0, 0x10($sp)
    ctx->pc = 0x52c804u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 8));
    // 0x52c808: 0x2611001c  addiu       $s1, $s0, 0x1C
    ctx->pc = 0x52c808u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
    // 0x52c80c: 0xafa90018  sw          $t1, 0x18($sp)
    ctx->pc = 0x52c80cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 9));
    // 0x52c810: 0x26120028  addiu       $s2, $s0, 0x28
    ctx->pc = 0x52c810u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
    // 0x52c814: 0xafaa0028  sw          $t2, 0x28($sp)
    ctx->pc = 0x52c814u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 10));
    // 0x52c818: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x52c818u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52c81c: 0xafab0030  sw          $t3, 0x30($sp)
    ctx->pc = 0x52c81cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 11));
    // 0x52c820: 0x26070004  addiu       $a3, $s0, 0x4
    ctx->pc = 0x52c820u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x52c824: 0xafac0040  sw          $t4, 0x40($sp)
    ctx->pc = 0x52c824u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 12));
    // 0x52c828: 0x26080008  addiu       $t0, $s0, 0x8
    ctx->pc = 0x52c828u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x52c82c: 0xe44000f0  swc1        $f0, 0xF0($v0)
    ctx->pc = 0x52c82cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 240), bits); }
    // 0x52c830: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x52c830u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52c834: 0xe44000ec  swc1        $f0, 0xEC($v0)
    ctx->pc = 0x52c834u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 236), bits); }
    // 0x52c838: 0x260a0014  addiu       $t2, $s0, 0x14
    ctx->pc = 0x52c838u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
    // 0x52c83c: 0xa04000e4  sb          $zero, 0xE4($v0)
    ctx->pc = 0x52c83cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 228), (uint8_t)GPR_U32(ctx, 0));
    // 0x52c840: 0x260b0038  addiu       $t3, $s0, 0x38
    ctx->pc = 0x52c840u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 16), 56));
    // 0x52c844: 0xa04000e5  sb          $zero, 0xE5($v0)
    ctx->pc = 0x52c844u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 229), (uint8_t)GPR_U32(ctx, 0));
    // 0x52c848: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x52c848u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52c84c: 0xafb10020  sw          $s1, 0x20($sp)
    ctx->pc = 0x52c84cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 17));
    // 0x52c850: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x52C850u;
    SET_GPR_U32(ctx, 31, 0x52C858u);
    ctx->pc = 0x52C854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52C850u;
    // 0x52c854: 0xafb20038  sw          $s2, 0x38($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x52C850u, 0x52C858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52C858u;
label_52c858:
    // 0x52c858: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x52c858u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
    // 0x52c85c: 0x26090054  addiu       $t1, $s0, 0x54
    ctx->pc = 0x52c85cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), 84));
    // 0x52c860: 0xae00002c  sw          $zero, 0x2C($s0)
    ctx->pc = 0x52c860u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
    // 0x52c864: 0x260a0060  addiu       $t2, $s0, 0x60
    ctx->pc = 0x52c864u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 16), 96));
    // 0x52c868: 0xc601001c  lwc1        $f1, 0x1C($s0)
    ctx->pc = 0x52c868u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x52c86c: 0x260b008c  addiu       $t3, $s0, 0x8C
    ctx->pc = 0x52c86cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 16), 140));
    // 0x52c870: 0xc6230008  lwc1        $f3, 0x8($s1)
    ctx->pc = 0x52c870u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x52c874: 0x26080098  addiu       $t0, $s0, 0x98
    ctx->pc = 0x52c874u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 152));
    // 0x52c878: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x52c878u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x52c87c: 0xc685c4d0  lwc1        $f5, -0x3B30($s4)
    ctx->pc = 0x52c87cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 4294952144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x52c880: 0x8e650008  lw          $a1, 0x8($s3)
    ctx->pc = 0x52c880u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x52c884: 0xc6220004  lwc1        $f2, 0x4($s1)
    ctx->pc = 0x52c884u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x52c888: 0x8e470004  lw          $a3, 0x4($s2)
    ctx->pc = 0x52c888u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x52c88c: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x52c88cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x52c890: 0x8e060028  lw          $a2, 0x28($s0)
    ctx->pc = 0x52c890u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x52c894: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x52c894u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x52c898: 0xc6040004  lwc1        $f4, 0x4($s0)
    ctx->pc = 0x52c898u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x52c89c: 0xc6000008  lwc1        $f0, 0x8($s0)
    ctx->pc = 0x52c89cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x52c8a0: 0xe5230008  swc1        $f3, 0x8($t1)
    ctx->pc = 0x52c8a0u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 9), 8), bits); }
    // 0x52c8a4: 0xad440008  sw          $a0, 0x8($t2)
    ctx->pc = 0x52c8a4u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 8), GPR_U32(ctx, 4));
    // 0x52c8a8: 0xe5600008  swc1        $f0, 0x8($t3)
    ctx->pc = 0x52c8a8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 11), 8), bits); }
    // 0x52c8ac: 0xae020098  sw          $v0, 0x98($s0)
    ctx->pc = 0x52c8acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 152), GPR_U32(ctx, 2));
    // 0x52c8b0: 0xad050008  sw          $a1, 0x8($t0)
    ctx->pc = 0x52c8b0u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 5));
    // 0x52c8b4: 0xe6010054  swc1        $f1, 0x54($s0)
    ctx->pc = 0x52c8b4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 84), bits); }
    // 0x52c8b8: 0xe5220004  swc1        $f2, 0x4($t1)
    ctx->pc = 0x52c8b8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 9), 4), bits); }
    // 0x52c8bc: 0xae060060  sw          $a2, 0x60($s0)
    ctx->pc = 0x52c8bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 96), GPR_U32(ctx, 6));
    // 0x52c8c0: 0xad470004  sw          $a3, 0x4($t2)
    ctx->pc = 0x52c8c0u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 4), GPR_U32(ctx, 7));
    // 0x52c8c4: 0xe605008c  swc1        $f5, 0x8C($s0)
    ctx->pc = 0x52c8c4u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 140), bits); }
    // 0x52c8c8: 0xe5640004  swc1        $f4, 0x4($t3)
    ctx->pc = 0x52c8c8u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 11), 4), bits); }
    // 0x52c8cc: 0xad030004  sw          $v1, 0x4($t0)
    ctx->pc = 0x52c8ccu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 4), GPR_U32(ctx, 3));
    // 0x52c8d0: 0xae000048  sw          $zero, 0x48($s0)
    ctx->pc = 0x52c8d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 0));
    // 0x52c8d4: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x52c8d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x52c8d8: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x52c8d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x52c8dc: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x52c8dcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x52c8e0: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x52c8e0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x52c8e4: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x52c8e4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x52c8e8: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x52c8e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x52c8ec: 0x3e00008  jr          $ra
    ctx->pc = 0x52C8ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x52C8F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52C8ECu;
        // 0x52c8f0: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x52C8ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x52C8F4u;
    // 0x52c8f4: 0x0  nop
    ctx->pc = 0x52c8f4u;
    // NOP
    // 0x52c8f8: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x52c8f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x52c8fc: 0x8c850094  lw          $a1, 0x94($a0)
    ctx->pc = 0x52c8fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 148)));
    // 0x52c900: 0x2442c608  addiu       $v0, $v0, -0x39F8
    ctx->pc = 0x52c900u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952456));
    // 0x52c904: 0x3c030053  lui         $v1, 0x53
    ctx->pc = 0x52c904u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)83 << 16));
    // 0x52c908: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x52c908u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x52c90c: 0xac222740  sw          $v0, 0x2740($at)
    ctx->pc = 0x52c90cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x912740u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912740u, _value); } while (0);
    // 0x52c910: 0x2463eff8  addiu       $v1, $v1, -0x1008
    ctx->pc = 0x52c910u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963192));
    // 0x52c914: 0xac8000e0  sw          $zero, 0xE0($a0)
    ctx->pc = 0x52c914u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 224), GPR_U32(ctx, 0));
    // 0x52c918: 0x34a50010  ori         $a1, $a1, 0x10
    ctx->pc = 0x52c918u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16);
    // 0x52c91c: 0xac8300dc  sw          $v1, 0xDC($a0)
    ctx->pc = 0x52c91cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 220), GPR_U32(ctx, 3));
    // 0x52c920: 0xc48000e0  lwc1        $f0, 0xE0($a0)
    ctx->pc = 0x52c920u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x52c924: 0xac850094  sw          $a1, 0x94($a0)
    ctx->pc = 0x52c924u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 148), GPR_U32(ctx, 5));
    // 0x52c928: 0xe48000e8  swc1        $f0, 0xE8($a0)
    ctx->pc = 0x52c928u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 232), bits); }
    // 0x52c92c: 0xa08000e4  sb          $zero, 0xE4($a0)
    ctx->pc = 0x52c92cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 228), (uint8_t)GPR_U32(ctx, 0));
    // 0x52c930: 0xa08000e5  sb          $zero, 0xE5($a0)
    ctx->pc = 0x52c930u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 229), (uint8_t)GPR_U32(ctx, 0));
    // 0x52c934: 0xe48000f0  swc1        $f0, 0xF0($a0)
    ctx->pc = 0x52c934u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 240), bits); }
    // 0x52c938: 0x3e00008  jr          $ra
    ctx->pc = 0x52C938u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x52C93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52C938u;
        // 0x52c93c: 0xe48000ec  swc1        $f0, 0xEC($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 236), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x52C938u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x52C940u;
    // 0x52c940: 0x8c820094  lw          $v0, 0x94($a0)
    ctx->pc = 0x52c940u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 148)));
    // 0x52c944: 0x2403ffef  addiu       $v1, $zero, -0x11
    ctx->pc = 0x52c944u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967279));
    // 0x52c948: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x52c948u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x52c94c: 0x3e00008  jr          $ra
    ctx->pc = 0x52C94Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x52C950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52C94Cu;
        // 0x52c950: 0xac820094  sw          $v0, 0x94($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 148), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x52C94Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x52C954u;
    // 0x52c954: 0x0  nop
    ctx->pc = 0x52c954u;
    // NOP
}
