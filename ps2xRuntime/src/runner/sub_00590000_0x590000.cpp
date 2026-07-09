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

// Function: sub_00590000
// Address: 0x590000 - 0x590470
void sub_00590000_0x590000(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00590000_0x590000");
#endif

    switch (ctx->pc) {
        case 0x59007cu: goto label_59007c;
        case 0x590084u: goto label_590084;
        case 0x5900a0u: goto label_5900a0;
        case 0x5900c8u: goto label_5900c8;
        case 0x5900ecu: goto label_5900ec;
        case 0x590100u: goto label_590100;
        case 0x590114u: goto label_590114;
        case 0x590140u: goto label_590140;
        case 0x590150u: goto label_590150;
        case 0x59016cu: goto label_59016c;
        case 0x590174u: goto label_590174;
        case 0x59018cu: goto label_59018c;
        case 0x5901c0u: goto label_5901c0;
        case 0x5901d8u: goto label_5901d8;
        case 0x5901f8u: goto label_5901f8;
        case 0x590210u: goto label_590210;
        case 0x590240u: goto label_590240;
        case 0x59025cu: goto label_59025c;
        case 0x590278u: goto label_590278;
        case 0x5902a8u: goto label_5902a8;
        case 0x5902b8u: goto label_5902b8;
        case 0x5902d4u: goto label_5902d4;
        case 0x5902dcu: goto label_5902dc;
        case 0x5902f4u: goto label_5902f4;
        case 0x590310u: goto label_590310;
        case 0x59033cu: goto label_59033c;
        case 0x59034cu: goto label_59034c;
        case 0x590368u: goto label_590368;
        case 0x590384u: goto label_590384;
        case 0x5903b4u: goto label_5903b4;
        case 0x5903c4u: goto label_5903c4;
        case 0x5903e0u: goto label_5903e0;
        case 0x5903e8u: goto label_5903e8;
        case 0x590400u: goto label_590400;
        case 0x590418u: goto label_590418;
        case 0x590444u: goto label_590444;
        default: break;
    }

    ctx->pc = 0x590000u;

    // 0x590000: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x590000u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x590004: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x590004u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x590008: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x590008u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x59000c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x59000cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x590010: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x590010u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x590014: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x590014u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x590018: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x590018u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x59001c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x59001cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x590020: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x590020u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x590024: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x590024u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x590028: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x590028u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x59002c: 0xe7b40090  swc1        $f20, 0x90($sp)
    ctx->pc = 0x59002cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x590030: 0x92430001  lbu         $v1, 0x1($s2)
    ctx->pc = 0x590030u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x590034: 0x2463fffb  addiu       $v1, $v1, -0x5
    ctx->pc = 0x590034u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967291));
    // 0x590038: 0x2c62000e  sltiu       $v0, $v1, 0xE
    ctx->pc = 0x590038u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)14) ? 1 : 0);
    // 0x59003c: 0x10400101  beqz        $v0, . + 4 + (0x101 << 2)
    ctx->pc = 0x59003Cu;
    {
        const bool branch_taken_0x59003c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x590040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59003Cu;
        // 0x590040: 0x30f400ff  andi        $s4, $a3, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 20, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x59003c) {
            ctx->pc = 0x590444u;
            goto label_590444;
        }
    }
    ctx->pc = 0x590044u;
    // 0x590044: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x590044u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
    // 0x590048: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x590048u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x59004c: 0x24428bb0  addiu       $v0, $v0, -0x7450
    ctx->pc = 0x59004cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937520));
    // 0x590050: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x590050u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x590054: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x590054u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x590058: 0x800008  jr          $a0
    ctx->pc = 0x590058u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x590060u: goto label_590060;
            case 0x5901A8u: goto label_5901a8;
            case 0x590228u: goto label_590228;
            case 0x590444u: goto label_590444;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x590058u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x590060u;
label_590060:
    // 0x590060: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x590060u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x590064: 0x92450000  lbu         $a1, 0x0($s2)
    ctx->pc = 0x590064u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x590068: 0x92440001  lbu         $a0, 0x1($s2)
    ctx->pc = 0x590068u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x59006c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x59006cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x590070: 0x3c060040  lui         $a2, 0x40
    ctx->pc = 0x590070u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)64 << 16));
    // 0x590074: 0xc13ea7e  jal         func_4FA9F8
    ctx->pc = 0x590074u;
    SET_GPR_U32(ctx, 31, 0x59007Cu);
    ctx->pc = 0x590078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x590074u;
    // 0x590078: 0x200a82d  daddu       $s5, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4FA9F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4FA9F8u, 0x590074u, 0x59007Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59007Cu;
label_59007c:
    // 0x59007c: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x59007Cu;
    SET_GPR_U32(ctx, 31, 0x590084u);
    ctx->pc = 0x590080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59007Cu;
    // 0x590080: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x59007Cu, 0x590084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x590084u;
label_590084:
    // 0x590084: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x590084u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x590088: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x590088u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x59008c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x59008cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x590090: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x590090u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x590094: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x590094u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x590098: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x590098u;
    SET_GPR_U32(ctx, 31, 0x5900A0u);
    ctx->pc = 0x59009Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x590098u;
    // 0x59009c: 0x46010502  mul.s       $f20, $f0, $f1 (Delay Slot)
    ctx->f[20] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x590098u, 0x5900A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5900A0u;
label_5900a0:
    // 0x5900a0: 0x92450000  lbu         $a1, 0x0($s2)
    ctx->pc = 0x5900a0u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x5900a4: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x5900a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x5900a8: 0x92460001  lbu         $a2, 0x1($s2)
    ctx->pc = 0x5900a8u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x5900ac: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5900acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5900b0: 0x92430002  lbu         $v1, 0x2($s2)
    ctx->pc = 0x5900b0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x5900b4: 0xa3a50001  sb          $a1, 0x1($sp)
    ctx->pc = 0x5900b4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 5));
    // 0x5900b8: 0xa3a20000  sb          $v0, 0x0($sp)
    ctx->pc = 0x5900b8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x5900bc: 0xa3a60002  sb          $a2, 0x2($sp)
    ctx->pc = 0x5900bcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 6));
    // 0x5900c0: 0xc13ea6c  jal         func_4FA9B0
    ctx->pc = 0x5900C0u;
    SET_GPR_U32(ctx, 31, 0x5900C8u);
    ctx->pc = 0x5900C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5900C0u;
    // 0x5900c4: 0xa3a30003  sb          $v1, 0x3($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4FA9B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4FA9B0u, 0x5900C0u, 0x5900C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5900C8u;
label_5900c8:
    // 0x5900c8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5900c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5900cc: 0x92450001  lbu         $a1, 0x1($s2)
    ctx->pc = 0x5900ccu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x5900d0: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x5900d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x5900d4: 0x10a20025  beq         $a1, $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x5900D4u;
    {
        const bool branch_taken_0x5900d4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x5900D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5900D4u;
        // 0x5900d8: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5900d4) {
            ctx->pc = 0x59016Cu;
            goto label_59016c;
        }
    }
    ctx->pc = 0x5900DCu;
    // 0x5900dc: 0x10a20023  beq         $a1, $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x5900DCu;
    {
        const bool branch_taken_0x5900dc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x5900dc) {
            ctx->pc = 0x59016Cu;
            goto label_59016c;
        }
    }
    ctx->pc = 0x5900E4u;
    // 0x5900e4: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x5900E4u;
    SET_GPR_U32(ctx, 31, 0x5900ECu);
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x5900E4u, 0x5900ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5900ECu;
label_5900ec:
    // 0x5900ec: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5900ECu;
    {
        const bool branch_taken_0x5900ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5900F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5900ECu;
        // 0x5900f0: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5900ec) {
            ctx->pc = 0x590108u;
            goto label_590108;
        }
    }
    ctx->pc = 0x5900F4u;
    // 0x5900f4: 0x3c0500c0  lui         $a1, 0xC0
    ctx->pc = 0x5900f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)192 << 16));
    // 0x5900f8: 0xc1fceac  jal         func_7F3AB0
    ctx->pc = 0x5900F8u;
    SET_GPR_U32(ctx, 31, 0x590100u);
    ctx->pc = 0x5900FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5900F8u;
    // 0x5900fc: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3AB0u, 0x5900F8u, 0x590100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x590100u;
label_590100:
    // 0x590100: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x590100u;
    {
        const bool branch_taken_0x590100 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x590104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x590100u;
        // 0x590104: 0xc7a30010  lwc1        $f3, 0x10($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x590100) {
            ctx->pc = 0x590118u;
            goto label_590118;
        }
    }
    ctx->pc = 0x590108u;
label_590108:
    // 0x590108: 0x3c050040  lui         $a1, 0x40
    ctx->pc = 0x590108u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
    // 0x59010c: 0xc1fceac  jal         func_7F3AB0
    ctx->pc = 0x59010Cu;
    SET_GPR_U32(ctx, 31, 0x590114u);
    ctx->pc = 0x590110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59010Cu;
    // 0x590110: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3AB0u, 0x59010Cu, 0x590114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x590114u;
label_590114:
    // 0x590114: 0xc7a30010  lwc1        $f3, 0x10($sp)
    ctx->pc = 0x590114u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
label_590118:
    // 0x590118: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x590118u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59011c: 0xc7a20014  lwc1        $f2, 0x14($sp)
    ctx->pc = 0x59011cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x590120: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x590120u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x590124: 0xc6210000  lwc1        $f1, 0x0($s1)
    ctx->pc = 0x590124u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x590128: 0xc6200004  lwc1        $f0, 0x4($s1)
    ctx->pc = 0x590128u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x59012c: 0x46030840  add.s       $f1, $f1, $f3
    ctx->pc = 0x59012cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x590130: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x590130u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x590134: 0xe6210000  swc1        $f1, 0x0($s1)
    ctx->pc = 0x590134u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x590138: 0xc163b46  jal         func_58ED18
    ctx->pc = 0x590138u;
    SET_GPR_U32(ctx, 31, 0x590140u);
    ctx->pc = 0x59013Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x590138u;
    // 0x59013c: 0xe6200004  swc1        $f0, 0x4($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x58ED18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58ED18u, 0x590138u, 0x590140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x590140u;
label_590140:
    // 0x590140: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x590140u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x590144: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x590144u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x590148: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x590148u;
    SET_GPR_U32(ctx, 31, 0x590150u);
    ctx->pc = 0x59014Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x590148u;
    // 0x59014c: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x590148u, 0x590150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x590150u;
label_590150:
    // 0x590150: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x590150u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x590154: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x590154u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x590158: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x590158u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x59015c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x59015cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x590160: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x590160u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x590164: 0xc163c22  jal         func_58F088
    ctx->pc = 0x590164u;
    SET_GPR_U32(ctx, 31, 0x59016Cu);
    ctx->pc = 0x590168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x590164u;
    // 0x590168: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58F088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58F088u, 0x590164u, 0x59016Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59016Cu;
label_59016c:
    // 0x59016c: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x59016Cu;
    SET_GPR_U32(ctx, 31, 0x590174u);
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x59016Cu, 0x590174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x590174u;
label_590174:
    // 0x590174: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x590174u;
    {
        const bool branch_taken_0x590174 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x590178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x590174u;
        // 0x590178: 0x3c0500c0  lui         $a1, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)192 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x590174) {
            ctx->pc = 0x590194u;
            goto label_590194;
        }
    }
    ctx->pc = 0x59017Cu;
    // 0x59017c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x59017cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x590180: 0x2052821  addu        $a1, $s0, $a1
    ctx->pc = 0x590180u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x590184: 0xc1fceac  jal         func_7F3AB0
    ctx->pc = 0x590184u;
    SET_GPR_U32(ctx, 31, 0x59018Cu);
    ctx->pc = 0x590188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x590184u;
    // 0x590188: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3AB0u, 0x590184u, 0x59018Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59018Cu;
label_59018c:
    // 0x59018c: 0x10000061  b           . + 4 + (0x61 << 2)
    ctx->pc = 0x59018Cu;
    {
        const bool branch_taken_0x59018c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x590190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59018Cu;
        // 0x590190: 0xc7a20010  lwc1        $f2, 0x10($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x59018c) {
            ctx->pc = 0x590314u;
            goto label_590314;
        }
    }
    ctx->pc = 0x590194u;
label_590194:
    // 0x590194: 0x3c050040  lui         $a1, 0x40
    ctx->pc = 0x590194u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
    // 0x590198: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x590198u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59019c: 0x2052821  addu        $a1, $s0, $a1
    ctx->pc = 0x59019cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x5901a0: 0x10000059  b           . + 4 + (0x59 << 2)
    ctx->pc = 0x5901A0u;
    {
        const bool branch_taken_0x5901a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5901A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5901A0u;
        // 0x5901a4: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5901a0) {
            ctx->pc = 0x590308u;
            goto label_590308;
        }
    }
    ctx->pc = 0x5901A8u;
label_5901a8:
    // 0x5901a8: 0x92430000  lbu         $v1, 0x0($s2)
    ctx->pc = 0x5901a8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x5901ac: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x5901acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5901b0: 0x1462000f  bne         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x5901B0u;
    {
        const bool branch_taken_0x5901b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5901b0) {
            ctx->pc = 0x5901F0u;
            goto label_5901f0;
        }
    }
    ctx->pc = 0x5901B8u;
    // 0x5901b8: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x5901B8u;
    SET_GPR_U32(ctx, 31, 0x5901C0u);
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x5901B8u, 0x5901C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5901C0u;
label_5901c0:
    // 0x5901c0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5901C0u;
    {
        const bool branch_taken_0x5901c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5901C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5901C0u;
        // 0x5901c4: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5901c0) {
            ctx->pc = 0x5901E0u;
            goto label_5901e0;
        }
    }
    ctx->pc = 0x5901C8u;
    // 0x5901c8: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x5901c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x5901cc: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5901ccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5901d0: 0xc1fceac  jal         func_7F3AB0
    ctx->pc = 0x5901D0u;
    SET_GPR_U32(ctx, 31, 0x5901D8u);
    ctx->pc = 0x5901D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5901D0u;
    // 0x5901d4: 0x3c050020  lui         $a1, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)32 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3AB0u, 0x5901D0u, 0x5901D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5901D8u;
label_5901d8:
    // 0x5901d8: 0x1000004e  b           . + 4 + (0x4E << 2)
    ctx->pc = 0x5901D8u;
    {
        const bool branch_taken_0x5901d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5901DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5901D8u;
        // 0x5901dc: 0xc7a20010  lwc1        $f2, 0x10($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5901d8) {
            ctx->pc = 0x590314u;
            goto label_590314;
        }
    }
    ctx->pc = 0x5901E0u;
label_5901e0:
    // 0x5901e0: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x5901e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x5901e4: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5901e4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5901e8: 0x10000047  b           . + 4 + (0x47 << 2)
    ctx->pc = 0x5901E8u;
    {
        const bool branch_taken_0x5901e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5901ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5901E8u;
        // 0x5901ec: 0x3c0500a0  lui         $a1, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)160 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5901e8) {
            ctx->pc = 0x590308u;
            goto label_590308;
        }
    }
    ctx->pc = 0x5901F0u;
label_5901f0:
    // 0x5901f0: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x5901F0u;
    SET_GPR_U32(ctx, 31, 0x5901F8u);
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x5901F0u, 0x5901F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5901F8u;
label_5901f8:
    // 0x5901f8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5901F8u;
    {
        const bool branch_taken_0x5901f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5901FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5901F8u;
        // 0x5901fc: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5901f8) {
            ctx->pc = 0x590218u;
            goto label_590218;
        }
    }
    ctx->pc = 0x590200u;
    // 0x590200: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x590200u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x590204: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x590204u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x590208: 0xc1fceac  jal         func_7F3AB0
    ctx->pc = 0x590208u;
    SET_GPR_U32(ctx, 31, 0x590210u);
    ctx->pc = 0x59020Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x590208u;
    // 0x59020c: 0x3c050060  lui         $a1, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)96 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3AB0u, 0x590208u, 0x590210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x590210u;
label_590210:
    // 0x590210: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x590210u;
    {
        const bool branch_taken_0x590210 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x590214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x590210u;
        // 0x590214: 0xc7a20010  lwc1        $f2, 0x10($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x590210) {
            ctx->pc = 0x590314u;
            goto label_590314;
        }
    }
    ctx->pc = 0x590218u;
label_590218:
    // 0x590218: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x590218u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x59021c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x59021cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x590220: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x590220u;
    {
        const bool branch_taken_0x590220 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x590224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x590220u;
        // 0x590224: 0x3c0500e0  lui         $a1, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)224 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x590220) {
            ctx->pc = 0x590308u;
            goto label_590308;
        }
    }
    ctx->pc = 0x590228u;
label_590228:
    // 0x590228: 0x92430000  lbu         $v1, 0x0($s2)
    ctx->pc = 0x590228u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x59022c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x59022cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x590230: 0x14620044  bne         $v1, $v0, . + 4 + (0x44 << 2)
    ctx->pc = 0x590230u;
    {
        const bool branch_taken_0x590230 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x590230) {
            ctx->pc = 0x590344u;
            goto label_590344;
        }
    }
    ctx->pc = 0x590238u;
    // 0x590238: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x590238u;
    SET_GPR_U32(ctx, 31, 0x590240u);
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x590238u, 0x590240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x590240u;
label_590240:
    // 0x590240: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x590240u;
    {
        const bool branch_taken_0x590240 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x590244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x590240u;
        // 0x590244: 0x27b00010  addiu       $s0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x590240) {
            ctx->pc = 0x590264u;
            goto label_590264;
        }
    }
    ctx->pc = 0x590248u;
    // 0x590248: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x590248u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x59024c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x59024cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x590250: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x590250u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x590254: 0xc1fceac  jal         func_7F3AB0
    ctx->pc = 0x590254u;
    SET_GPR_U32(ctx, 31, 0x59025Cu);
    ctx->pc = 0x590258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x590254u;
    // 0x590258: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3AB0u, 0x590254u, 0x59025Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59025Cu;
label_59025c:
    // 0x59025c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x59025Cu;
    {
        const bool branch_taken_0x59025c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x590260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59025Cu;
        // 0x590260: 0x200a82d  daddu       $s5, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59025c) {
            ctx->pc = 0x59027Cu;
            goto label_59027c;
        }
    }
    ctx->pc = 0x590264u;
label_590264:
    // 0x590264: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x590264u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x590268: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x590268u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x59026c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x59026cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x590270: 0xc1fceac  jal         func_7F3AB0
    ctx->pc = 0x590270u;
    SET_GPR_U32(ctx, 31, 0x590278u);
    ctx->pc = 0x590274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x590270u;
    // 0x590274: 0x3c050080  lui         $a1, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)128 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3AB0u, 0x590270u, 0x590278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x590278u;
label_590278:
    // 0x590278: 0x200a82d  daddu       $s5, $s0, $zero
    ctx->pc = 0x590278u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_59027c:
    // 0x59027c: 0xc7a30010  lwc1        $f3, 0x10($sp)
    ctx->pc = 0x59027cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x590280: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x590280u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x590284: 0xc7a20014  lwc1        $f2, 0x14($sp)
    ctx->pc = 0x590284u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x590288: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x590288u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59028c: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x59028cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x590290: 0xc6210004  lwc1        $f1, 0x4($s1)
    ctx->pc = 0x590290u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x590294: 0x46030000  add.s       $f0, $f0, $f3
    ctx->pc = 0x590294u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x590298: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x590298u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x59029c: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x59029cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x5902a0: 0xc163b46  jal         func_58ED18
    ctx->pc = 0x5902A0u;
    SET_GPR_U32(ctx, 31, 0x5902A8u);
    ctx->pc = 0x5902A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5902A0u;
    // 0x5902a4: 0xe6210004  swc1        $f1, 0x4($s1) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x58ED18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58ED18u, 0x5902A0u, 0x5902A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5902A8u;
label_5902a8:
    // 0x5902a8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5902a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5902ac: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5902acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5902b0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5902B0u;
    SET_GPR_U32(ctx, 31, 0x5902B8u);
    ctx->pc = 0x5902B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5902B0u;
    // 0x5902b4: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5902B0u, 0x5902B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5902B8u;
label_5902b8:
    // 0x5902b8: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x5902b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x5902bc: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x5902bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5902c0: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x5902c0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x5902c4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5902c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5902c8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x5902c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5902cc: 0xc163c22  jal         func_58F088
    ctx->pc = 0x5902CCu;
    SET_GPR_U32(ctx, 31, 0x5902D4u);
    ctx->pc = 0x5902D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5902CCu;
    // 0x5902d0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58F088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58F088u, 0x5902CCu, 0x5902D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5902D4u;
label_5902d4:
    // 0x5902d4: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x5902D4u;
    SET_GPR_U32(ctx, 31, 0x5902DCu);
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x5902D4u, 0x5902DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5902DCu;
label_5902dc:
    // 0x5902dc: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5902DCu;
    {
        const bool branch_taken_0x5902dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5902E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5902DCu;
        // 0x5902e0: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5902dc) {
            ctx->pc = 0x5902FCu;
            goto label_5902fc;
        }
    }
    ctx->pc = 0x5902E4u;
    // 0x5902e4: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x5902e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x5902e8: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5902e8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5902ec: 0xc1fceac  jal         func_7F3AB0
    ctx->pc = 0x5902ECu;
    SET_GPR_U32(ctx, 31, 0x5902F4u);
    ctx->pc = 0x5902F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5902ECu;
    // 0x5902f0: 0x3c0500a0  lui         $a1, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)160 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3AB0u, 0x5902ECu, 0x5902F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5902F4u;
label_5902f4:
    // 0x5902f4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x5902F4u;
    {
        const bool branch_taken_0x5902f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5902F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5902F4u;
        // 0x5902f8: 0xc7a20010  lwc1        $f2, 0x10($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5902f4) {
            ctx->pc = 0x590314u;
            goto label_590314;
        }
    }
    ctx->pc = 0x5902FCu;
label_5902fc:
    // 0x5902fc: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x5902fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x590300: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x590300u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x590304: 0x3c050020  lui         $a1, 0x20
    ctx->pc = 0x590304u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)32 << 16));
label_590308:
    // 0x590308: 0xc1fceac  jal         func_7F3AB0
    ctx->pc = 0x590308u;
    SET_GPR_U32(ctx, 31, 0x590310u);
    ctx->pc = 0x7F3AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3AB0u, 0x590308u, 0x590310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x590310u;
label_590310:
    // 0x590310: 0xc7a20010  lwc1        $f2, 0x10($sp)
    ctx->pc = 0x590310u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_590314:
    // 0x590314: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x590314u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x590318: 0xc7a30014  lwc1        $f3, 0x14($sp)
    ctx->pc = 0x590318u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x59031c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x59031cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x590320: 0xc6210000  lwc1        $f1, 0x0($s1)
    ctx->pc = 0x590320u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x590324: 0xc6200004  lwc1        $f0, 0x4($s1)
    ctx->pc = 0x590324u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x590328: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x590328u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x59032c: 0x46030000  add.s       $f0, $f0, $f3
    ctx->pc = 0x59032cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x590330: 0xe6210000  swc1        $f1, 0x0($s1)
    ctx->pc = 0x590330u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x590334: 0xc163b46  jal         func_58ED18
    ctx->pc = 0x590334u;
    SET_GPR_U32(ctx, 31, 0x59033Cu);
    ctx->pc = 0x590338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x590334u;
    // 0x590338: 0xe6200004  swc1        $f0, 0x4($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x58ED18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58ED18u, 0x590334u, 0x59033Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59033Cu;
label_59033c:
    // 0x59033c: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x59033Cu;
    {
        const bool branch_taken_0x59033c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x590340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59033Cu;
        // 0x590340: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59033c) {
            ctx->pc = 0x590448u;
            goto label_590448;
        }
    }
    ctx->pc = 0x590344u;
label_590344:
    // 0x590344: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x590344u;
    SET_GPR_U32(ctx, 31, 0x59034Cu);
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x590344u, 0x59034Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59034Cu;
label_59034c:
    // 0x59034c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x59034Cu;
    {
        const bool branch_taken_0x59034c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x590350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59034Cu;
        // 0x590350: 0x27b00010  addiu       $s0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59034c) {
            ctx->pc = 0x590370u;
            goto label_590370;
        }
    }
    ctx->pc = 0x590354u;
    // 0x590354: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x590354u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x590358: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x590358u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x59035c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x59035cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x590360: 0xc1fceac  jal         func_7F3AB0
    ctx->pc = 0x590360u;
    SET_GPR_U32(ctx, 31, 0x590368u);
    ctx->pc = 0x590364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x590360u;
    // 0x590364: 0x3c050080  lui         $a1, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)128 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3AB0u, 0x590360u, 0x590368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x590368u;
label_590368:
    // 0x590368: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x590368u;
    {
        const bool branch_taken_0x590368 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x59036Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x590368u;
        // 0x59036c: 0x200a82d  daddu       $s5, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x590368) {
            ctx->pc = 0x590388u;
            goto label_590388;
        }
    }
    ctx->pc = 0x590370u;
label_590370:
    // 0x590370: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x590370u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x590374: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x590374u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x590378: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x590378u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59037c: 0xc1fceac  jal         func_7F3AB0
    ctx->pc = 0x59037Cu;
    SET_GPR_U32(ctx, 31, 0x590384u);
    ctx->pc = 0x590380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59037Cu;
    // 0x590380: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3AB0u, 0x59037Cu, 0x590384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x590384u;
label_590384:
    // 0x590384: 0x200a82d  daddu       $s5, $s0, $zero
    ctx->pc = 0x590384u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_590388:
    // 0x590388: 0xc7a30010  lwc1        $f3, 0x10($sp)
    ctx->pc = 0x590388u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x59038c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x59038cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x590390: 0xc7a20014  lwc1        $f2, 0x14($sp)
    ctx->pc = 0x590390u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x590394: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x590394u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x590398: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x590398u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x59039c: 0xc6210004  lwc1        $f1, 0x4($s1)
    ctx->pc = 0x59039cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5903a0: 0x46030000  add.s       $f0, $f0, $f3
    ctx->pc = 0x5903a0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x5903a4: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x5903a4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x5903a8: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x5903a8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x5903ac: 0xc163b46  jal         func_58ED18
    ctx->pc = 0x5903ACu;
    SET_GPR_U32(ctx, 31, 0x5903B4u);
    ctx->pc = 0x5903B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5903ACu;
    // 0x5903b0: 0xe6210004  swc1        $f1, 0x4($s1) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x58ED18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58ED18u, 0x5903ACu, 0x5903B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5903B4u;
label_5903b4:
    // 0x5903b4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5903b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5903b8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5903b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5903bc: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5903BCu;
    SET_GPR_U32(ctx, 31, 0x5903C4u);
    ctx->pc = 0x5903C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5903BCu;
    // 0x5903c0: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5903BCu, 0x5903C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5903C4u;
label_5903c4:
    // 0x5903c4: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x5903c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x5903c8: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x5903c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5903cc: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x5903ccu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x5903d0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5903d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5903d4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x5903d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5903d8: 0xc163c22  jal         func_58F088
    ctx->pc = 0x5903D8u;
    SET_GPR_U32(ctx, 31, 0x5903E0u);
    ctx->pc = 0x5903DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5903D8u;
    // 0x5903dc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58F088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58F088u, 0x5903D8u, 0x5903E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5903E0u;
label_5903e0:
    // 0x5903e0: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x5903E0u;
    SET_GPR_U32(ctx, 31, 0x5903E8u);
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x5903E0u, 0x5903E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5903E8u;
label_5903e8:
    // 0x5903e8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5903E8u;
    {
        const bool branch_taken_0x5903e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5903ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5903E8u;
        // 0x5903ec: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5903e8) {
            ctx->pc = 0x590408u;
            goto label_590408;
        }
    }
    ctx->pc = 0x5903F0u;
    // 0x5903f0: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x5903f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x5903f4: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5903f4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5903f8: 0xc1fceac  jal         func_7F3AB0
    ctx->pc = 0x5903F8u;
    SET_GPR_U32(ctx, 31, 0x590400u);
    ctx->pc = 0x5903FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5903F8u;
    // 0x5903fc: 0x3c0500e0  lui         $a1, 0xE0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)224 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3AB0u, 0x5903F8u, 0x590400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x590400u;
label_590400:
    // 0x590400: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x590400u;
    {
        const bool branch_taken_0x590400 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x590404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x590400u;
        // 0x590404: 0xc7a20010  lwc1        $f2, 0x10($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x590400) {
            ctx->pc = 0x59041Cu;
            goto label_59041c;
        }
    }
    ctx->pc = 0x590408u;
label_590408:
    // 0x590408: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x590408u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x59040c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x59040cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x590410: 0xc1fceac  jal         func_7F3AB0
    ctx->pc = 0x590410u;
    SET_GPR_U32(ctx, 31, 0x590418u);
    ctx->pc = 0x590414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x590410u;
    // 0x590414: 0x3c050060  lui         $a1, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)96 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3AB0u, 0x590410u, 0x590418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x590418u;
label_590418:
    // 0x590418: 0xc7a20010  lwc1        $f2, 0x10($sp)
    ctx->pc = 0x590418u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_59041c:
    // 0x59041c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x59041cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x590420: 0xc7a30014  lwc1        $f3, 0x14($sp)
    ctx->pc = 0x590420u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x590424: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x590424u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x590428: 0xc6210000  lwc1        $f1, 0x0($s1)
    ctx->pc = 0x590428u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x59042c: 0xc6200004  lwc1        $f0, 0x4($s1)
    ctx->pc = 0x59042cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x590430: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x590430u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x590434: 0x46030000  add.s       $f0, $f0, $f3
    ctx->pc = 0x590434u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x590438: 0xe6210000  swc1        $f1, 0x0($s1)
    ctx->pc = 0x590438u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x59043c: 0xc163b46  jal         func_58ED18
    ctx->pc = 0x59043Cu;
    SET_GPR_U32(ctx, 31, 0x590444u);
    ctx->pc = 0x590440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59043Cu;
    // 0x590440: 0xe6200004  swc1        $f0, 0x4($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x58ED18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58ED18u, 0x59043Cu, 0x590444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x590444u;
label_590444:
    // 0x590444: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x590444u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_590448:
    // 0x590448: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x590448u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x59044c: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x59044cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x590450: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x590450u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x590454: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x590454u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x590458: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x590458u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x59045c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x59045cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x590460: 0xc7b40090  lwc1        $f20, 0x90($sp)
    ctx->pc = 0x590460u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x590464: 0x3e00008  jr          $ra
    ctx->pc = 0x590464u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x590468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x590464u;
        // 0x590468: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x590464u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x59046Cu;
    // 0x59046c: 0x0  nop
    ctx->pc = 0x59046cu;
    // NOP
}
