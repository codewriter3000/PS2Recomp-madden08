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

// Function: FUN_00541578
// Address: 0x541578 - 0x541798
void FUN_00541578_0x541578(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00541578_0x541578");
#endif

    switch (ctx->pc) {
        case 0x5415c4u: goto label_5415c4;
        case 0x5415e0u: goto label_5415e0;
        case 0x5415ecu: goto label_5415ec;
        case 0x541604u: goto label_541604;
        case 0x541610u: goto label_541610;
        case 0x541638u: goto label_541638;
        case 0x541648u: goto label_541648;
        case 0x541658u: goto label_541658;
        case 0x54166cu: goto label_54166c;
        case 0x54167cu: goto label_54167c;
        case 0x541690u: goto label_541690;
        case 0x541708u: goto label_541708;
        default: break;
    }

    ctx->pc = 0x541578u;

    // 0x541578: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x541578u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x54157c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x54157cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x541580: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x541580u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x541584: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x541584u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x541588: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x541588u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x54158c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x54158cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x541590: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x541590u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x541594: 0x30b300ff  andi        $s3, $a1, 0xFF
    ctx->pc = 0x541594u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x541598: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x541598u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54159c: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x54159cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x5415a0: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x5415a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x5415a4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5415a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5415a8: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x5415a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x5415ac: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x5415acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5415b0: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x5415b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x5415b4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5415b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5415b8: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x5415b8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x5415bc: 0xc154e70  jal         func_5539C0
    ctx->pc = 0x5415BCu;
    SET_GPR_U32(ctx, 31, 0x5415C4u);
    ctx->pc = 0x5415C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5415BCu;
    // 0x5415c0: 0xe7a00000  swc1        $f0, 0x0($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5539C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5539C0u, 0x5415BCu, 0x5415C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5415C4u;
label_5415c4:
    // 0x5415c4: 0x96830008  lhu         $v1, 0x8($s4)
    ctx->pc = 0x5415c4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x5415c8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x5415c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5415cc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5415ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5415d0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5415d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5415d4: 0xa6830008  sh          $v1, 0x8($s4)
    ctx->pc = 0x5415d4u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 8), (uint16_t)GPR_U32(ctx, 3));
    // 0x5415d8: 0xc11d990  jal         func_476640
    ctx->pc = 0x5415D8u;
    SET_GPR_U32(ctx, 31, 0x5415E0u);
    ctx->pc = 0x5415DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5415D8u;
    // 0x5415dc: 0x9645000a  lhu         $a1, 0xA($s2) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 10)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x476640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x476640u, 0x5415D8u, 0x5415E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5415E0u;
label_5415e0:
    // 0x5415e0: 0x37a50004  ori         $a1, $sp, 0x4
    ctx->pc = 0x5415e0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x5415e4: 0xc11d9d2  jal         func_476748
    ctx->pc = 0x5415E4u;
    SET_GPR_U32(ctx, 31, 0x5415ECu);
    ctx->pc = 0x5415E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5415E4u;
    // 0x5415e8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x476748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x476748u, 0x5415E4u, 0x5415ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5415ECu;
label_5415ec:
    // 0x5415ec: 0x9644000a  lhu         $a0, 0xA($s2)
    ctx->pc = 0x5415ecu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 10)));
    // 0x5415f0: 0x3c074147  lui         $a3, 0x4147
    ctx->pc = 0x5415f0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)16711 << 16));
    // 0x5415f4: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x5415f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5415f8: 0x240600ff  addiu       $a2, $zero, 0xFF
    ctx->pc = 0x5415f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5415fc: 0xc150498  jal         func_541260
    ctx->pc = 0x5415FCu;
    SET_GPR_U32(ctx, 31, 0x541604u);
    ctx->pc = 0x541600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5415FCu;
    // 0x541600: 0x34e74c50  ori         $a3, $a3, 0x4C50 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)19536);
    ctx->in_delay_slot = false;
    ctx->pc = 0x541260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x541260u, 0x5415FCu, 0x541604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x541604u;
label_541604:
    // 0x541604: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x541604u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x541608: 0xc150500  jal         func_541400
    ctx->pc = 0x541608u;
    SET_GPR_U32(ctx, 31, 0x541610u);
    ctx->pc = 0x54160Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x541608u;
    // 0x54160c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x541400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x541400u, 0x541608u, 0x541610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x541610u;
label_541610:
    // 0x541610: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x541610u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x541614: 0x8c4275f0  lw          $v0, 0x75F0($v0)
    ctx->pc = 0x541614u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x9075F0u));
    // 0x541618: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x541618u;
    {
        const bool branch_taken_0x541618 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x54161Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x541618u;
        // 0x54161c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x541618) {
            ctx->pc = 0x54163Cu;
            goto label_54163c;
        }
    }
    ctx->pc = 0x541620u;
    // 0x541620: 0x90420024  lbu         $v0, 0x24($v0)
    ctx->pc = 0x541620u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 36)));
    // 0x541624: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x541624u;
    {
        const bool branch_taken_0x541624 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x541628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x541624u;
        // 0x541628: 0x2416000f  addiu       $s6, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x541624) {
            ctx->pc = 0x541640u;
            goto label_541640;
        }
    }
    ctx->pc = 0x54162Cu;
    // 0x54162c: 0x9644000a  lhu         $a0, 0xA($s2)
    ctx->pc = 0x54162cu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 10)));
    // 0x541630: 0xc19f33c  jal         func_67CCF0
    ctx->pc = 0x541630u;
    SET_GPR_U32(ctx, 31, 0x541638u);
    ctx->pc = 0x541634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x541630u;
    // 0x541634: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67CCF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67CCF0u, 0x541630u, 0x541638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x541638u;
label_541638:
    // 0x541638: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x541638u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_54163c:
    // 0x54163c: 0x2416000f  addiu       $s6, $zero, 0xF
    ctx->pc = 0x54163cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_541640:
    // 0x541640: 0x24150004  addiu       $s5, $zero, 0x4
    ctx->pc = 0x541640u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x541644: 0x280802d  daddu       $s0, $s4, $zero
    ctx->pc = 0x541644u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_541648:
    // 0x541648: 0x16360003  bne         $s1, $s6, . + 4 + (0x3 << 2)
    ctx->pc = 0x541648u;
    {
        const bool branch_taken_0x541648 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 22));
        ctx->pc = 0x54164Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x541648u;
        // 0x54164c: 0x86020000  lh          $v0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x541648) {
            ctx->pc = 0x541658u;
            goto label_541658;
        }
    }
    ctx->pc = 0x541650u;
    // 0x541650: 0xc1501c2  jal         func_540708
    ctx->pc = 0x541650u;
    SET_GPR_U32(ctx, 31, 0x541658u);
    ctx->pc = 0x541654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x541650u;
    // 0x541654: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x540708u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x540708u, 0x541650u, 0x541658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x541658u;
label_541658:
    // 0x541658: 0x9244001e  lbu         $a0, 0x1E($s2)
    ctx->pc = 0x541658u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 30)));
    // 0x54165c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x54165cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x541660: 0x9245001c  lbu         $a1, 0x1C($s2)
    ctx->pc = 0x541660u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 28)));
    // 0x541664: 0xc1501de  jal         func_540778
    ctx->pc = 0x541664u;
    SET_GPR_U32(ctx, 31, 0x54166Cu);
    ctx->pc = 0x541668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x541664u;
    // 0x541668: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x540778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x540778u, 0x541664u, 0x54166Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54166Cu;
label_54166c:
    // 0x54166c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x54166cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x541670: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x541670u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x541674: 0xc186752  jal         func_619D48
    ctx->pc = 0x541674u;
    SET_GPR_U32(ctx, 31, 0x54167Cu);
    ctx->pc = 0x541678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x541674u;
    // 0x541678: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x619D48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619D48u, 0x541674u, 0x54167Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54167Cu;
label_54167c:
    // 0x54167c: 0x9247001c  lbu         $a3, 0x1C($s2)
    ctx->pc = 0x54167cu;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 28)));
    // 0x541680: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x541680u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x541684: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x541684u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x541688: 0xc1239e6  jal         func_48E798
    ctx->pc = 0x541688u;
    SET_GPR_U32(ctx, 31, 0x541690u);
    ctx->pc = 0x54168Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x541688u;
    // 0x54168c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48E798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48E798u, 0x541688u, 0x541690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x541690u;
label_541690:
    // 0x541690: 0x16350004  bne         $s1, $s5, . + 4 + (0x4 << 2)
    ctx->pc = 0x541690u;
    {
        const bool branch_taken_0x541690 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 21));
        ctx->pc = 0x541694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x541690u;
        // 0x541694: 0xc7a00000  lwc1        $f0, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x541690) {
            ctx->pc = 0x5416A4u;
            goto label_5416a4;
        }
    }
    ctx->pc = 0x541698u;
    // 0x541698: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x541698u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x54169c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x54169cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x5416a0: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x5416a0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
label_5416a4:
    // 0x5416a4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x5416a4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5416a8: 0x0  nop
    ctx->pc = 0x5416a8u;
    // NOP
    // 0x5416ac: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5416acu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5416b0: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x5416b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5416b4: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x5416b4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x5416b8: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5416b8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x5416bc: 0x44040800  mfc1        $a0, $f1
    ctx->pc = 0x5416bcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x5416c0: 0x41400  sll         $v0, $a0, 16
    ctx->pc = 0x5416c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
    // 0x5416c4: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x5416c4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x5416c8: 0x18400006  blez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5416C8u;
    {
        const bool branch_taken_0x5416c8 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x5416CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5416C8u;
        // 0x5416cc: 0xa6040000  sh          $a0, 0x0($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5416c8) {
            ctx->pc = 0x5416E4u;
            goto label_5416e4;
        }
    }
    ctx->pc = 0x5416D0u;
    // 0x5416d0: 0x28420100  slti        $v0, $v0, 0x100
    ctx->pc = 0x5416d0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x5416d4: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x5416D4u;
    {
        const bool branch_taken_0x5416d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5416d4) {
            ctx->pc = 0x5416D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5416D4u;
            // 0x5416d8: 0x240400ff  addiu       $a0, $zero, 0xFF (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5416E8u;
            goto label_5416e8;
        }
    }
    ctx->pc = 0x5416DCu;
    // 0x5416dc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x5416DCu;
    {
        const bool branch_taken_0x5416dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5416E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5416DCu;
        // 0x5416e0: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5416dc) {
            ctx->pc = 0x5416F0u;
            goto label_5416f0;
        }
    }
    ctx->pc = 0x5416E4u;
label_5416e4:
    // 0x5416e4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5416e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5416e8:
    // 0x5416e8: 0xa6040000  sh          $a0, 0x0($s0)
    ctx->pc = 0x5416e8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x5416ec: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x5416ecu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_5416f0:
    // 0x5416f0: 0x2a220017  slti        $v0, $s1, 0x17
    ctx->pc = 0x5416f0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)23) ? 1 : 0);
    // 0x5416f4: 0x1440ffd4  bnez        $v0, . + 4 + (-0x2C << 2)
    ctx->pc = 0x5416F4u;
    {
        const bool branch_taken_0x5416f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5416F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5416F4u;
        // 0x5416f8: 0x26100002  addiu       $s0, $s0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5416f4) {
            ctx->pc = 0x541648u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_541648;
        }
    }
    ctx->pc = 0x5416FCu;
    // 0x5416fc: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x5416fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x541700: 0xc150234  jal         func_5408D0
    ctx->pc = 0x541700u;
    SET_GPR_U32(ctx, 31, 0x541708u);
    ctx->pc = 0x541704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x541700u;
    // 0x541704: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5408D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5408D0u, 0x541700u, 0x541708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x541708u;
label_541708:
    // 0x541708: 0x9242001c  lbu         $v0, 0x1C($s2)
    ctx->pc = 0x541708u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 28)));
    // 0x54170c: 0x54400019  bnel        $v0, $zero, . + 4 + (0x19 << 2)
    ctx->pc = 0x54170Cu;
    {
        const bool branch_taken_0x54170c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x54170c) {
            ctx->pc = 0x541710u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x54170Cu;
            // 0x541710: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x541774u;
            goto label_541774;
        }
    }
    ctx->pc = 0x541714u;
    // 0x541714: 0x86830004  lh          $v1, 0x4($s4)
    ctx->pc = 0x541714u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x541718: 0x286200c1  slti        $v0, $v1, 0xC1
    ctx->pc = 0x541718u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)193) ? 1 : 0);
    // 0x54171c: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x54171Cu;
    {
        const bool branch_taken_0x54171c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x541720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54171Cu;
        // 0x541720: 0x96840004  lhu         $a0, 0x4($s4) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54171c) {
            ctx->pc = 0x541770u;
            goto label_541770;
        }
    }
    ctx->pc = 0x541724u;
    // 0x541724: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x541724u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x541728: 0x3c013e19  lui         $at, 0x3E19
    ctx->pc = 0x541728u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15897 << 16));
    // 0x54172c: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x54172cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x541730: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x541730u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x541734: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x541734u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x541738: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x541738u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x54173c: 0x0  nop
    ctx->pc = 0x54173cu;
    // NOP
    // 0x541740: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x541740u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x541744: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x541744u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x541748: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x541748u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x54174c: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x54174cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x541750: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x541750u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x541754: 0x284200c2  slti        $v0, $v0, 0xC2
    ctx->pc = 0x541754u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)194) ? 1 : 0);
    // 0x541758: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x541758u;
    {
        const bool branch_taken_0x541758 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x541758) {
            ctx->pc = 0x54175Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x541758u;
            // 0x54175c: 0x240200c1  addiu       $v0, $zero, 0xC1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 193));
            ctx->in_delay_slot = false;
            ctx->pc = 0x54176Cu;
            goto label_54176c;
        }
    }
    ctx->pc = 0x541760u;
    // 0x541760: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x541760u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x541764: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x541764u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x541768: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x541768u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_54176c:
    // 0x54176c: 0xa6820004  sh          $v0, 0x4($s4)
    ctx->pc = 0x54176cu;
    WRITE16(ADD32(GPR_U32(ctx, 20), 4), (uint16_t)GPR_U32(ctx, 2));
label_541770:
    // 0x541770: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x541770u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_541774:
    // 0x541774: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x541774u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x541778: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x541778u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x54177c: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x54177cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x541780: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x541780u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x541784: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x541784u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x541788: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x541788u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x54178c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x54178cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x541790: 0x3e00008  jr          $ra
    ctx->pc = 0x541790u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x541794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x541790u;
        // 0x541794: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x541790u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x541798u;
}
