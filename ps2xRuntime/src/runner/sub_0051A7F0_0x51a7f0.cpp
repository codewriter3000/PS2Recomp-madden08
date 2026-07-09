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

// Function: sub_0051A7F0
// Address: 0x51a7f0 - 0x51ab40
void sub_0051A7F0_0x51a7f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0051A7F0_0x51a7f0");
#endif

    switch (ctx->pc) {
        case 0x51a80cu: goto label_51a80c;
        case 0x51a814u: goto label_51a814;
        case 0x51a85cu: goto label_51a85c;
        case 0x51a86cu: goto label_51a86c;
        case 0x51a874u: goto label_51a874;
        case 0x51a8a8u: goto label_51a8a8;
        case 0x51a8b4u: goto label_51a8b4;
        case 0x51a904u: goto label_51a904;
        case 0x51a938u: goto label_51a938;
        case 0x51a940u: goto label_51a940;
        case 0x51a950u: goto label_51a950;
        case 0x51a9b4u: goto label_51a9b4;
        case 0x51a9d8u: goto label_51a9d8;
        case 0x51aa0cu: goto label_51aa0c;
        case 0x51aa14u: goto label_51aa14;
        case 0x51aa34u: goto label_51aa34;
        case 0x51aa54u: goto label_51aa54;
        case 0x51aa68u: goto label_51aa68;
        case 0x51aa7cu: goto label_51aa7c;
        case 0x51aab4u: goto label_51aab4;
        case 0x51ab00u: goto label_51ab00;
        default: break;
    }

    ctx->pc = 0x51a7f0u;

label_51a7f0:
    // 0x51a7f0: 0x24a601b0  addiu       $a2, $a1, 0x1B0
    ctx->pc = 0x51a7f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 432));
    // 0x51a7f4: 0x248401b0  addiu       $a0, $a0, 0x1B0
    ctx->pc = 0x51a7f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 432));
    // 0x51a7f8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x51a7f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x51a7fc: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x51a7fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51a800: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x51a800u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x51a804: 0xc1fcf10  jal         func_7F3C40
    ctx->pc = 0x51A804u;
    SET_GPR_U32(ctx, 31, 0x51A80Cu);
    ctx->pc = 0x51A808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51A804u;
    // 0x51a808: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C40u, 0x51A804u, 0x51A80Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51A80Cu;
label_51a80c:
    // 0x51a80c: 0xc1fcd76  jal         func_7F35D8
    ctx->pc = 0x51A80Cu;
    SET_GPR_U32(ctx, 31, 0x51A814u);
    ctx->pc = 0x51A810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51A80Cu;
    // 0x51a810: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35D8u, 0x51A80Cu, 0x51A814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51A814u;
label_51a814:
    // 0x51a814: 0x3c013c88  lui         $at, 0x3C88
    ctx->pc = 0x51a814u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15496 << 16));
    // 0x51a818: 0x34218889  ori         $at, $at, 0x8889
    ctx->pc = 0x51a818u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34953);
    // 0x51a81c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x51a81cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x51a820: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x51a820u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x51a824: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x51a824u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x51a828: 0x3e00008  jr          $ra
    ctx->pc = 0x51A828u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x51A82Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51A828u;
        // 0x51a82c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x51A828u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x51A830u;
    // 0x51a830: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x51a830u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x51a834: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x51a834u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x51a838: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x51a838u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x51a83c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x51a83cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51a840: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x51a840u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x51a844: 0x26110150  addiu       $s1, $s0, 0x150
    ctx->pc = 0x51a844u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    // 0x51a848: 0xa6000150  sh          $zero, 0x150($s0)
    ctx->pc = 0x51a848u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 336), (uint16_t)GPR_U32(ctx, 0));
    // 0x51a84c: 0x8e03031c  lw          $v1, 0x31C($s0)
    ctx->pc = 0x51a84cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x51a850: 0x90620001  lbu         $v0, 0x1($v1)
    ctx->pc = 0x51a850u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x51a854: 0xc1474be  jal         func_51D2F8
    ctx->pc = 0x51A854u;
    SET_GPR_U32(ctx, 31, 0x51A85Cu);
    ctx->pc = 0x51A858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51A854u;
    // 0x51a858: 0xa6220002  sh          $v0, 0x2($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 2), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2F8u, 0x51A854u, 0x51A85Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51A85Cu;
label_51a85c:
    // 0x51a85c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x51A85Cu;
    {
        const bool branch_taken_0x51a85c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x51A860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51A85Cu;
        // 0x51a860: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51a85c) {
            ctx->pc = 0x51A87Cu;
            goto label_51a87c;
        }
    }
    ctx->pc = 0x51A864u;
    // 0x51a864: 0xc1474be  jal         func_51D2F8
    ctx->pc = 0x51A864u;
    SET_GPR_U32(ctx, 31, 0x51A86Cu);
    ctx->pc = 0x51A868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51A864u;
    // 0x51a868: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2F8u, 0x51A864u, 0x51A86Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51A86Cu;
label_51a86c:
    // 0x51a86c: 0xc1472e8  jal         func_51CBA0
    ctx->pc = 0x51A86Cu;
    SET_GPR_U32(ctx, 31, 0x51A874u);
    ctx->pc = 0x51A870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51A86Cu;
    // 0x51a870: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CBA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CBA0u, 0x51A86Cu, 0x51A874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51A874u;
label_51a874:
    // 0x51a874: 0xa2220004  sb          $v0, 0x4($s1)
    ctx->pc = 0x51a874u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 4), (uint8_t)GPR_U32(ctx, 2));
    // 0x51a878: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x51a878u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_51a87c:
    // 0x51a87c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x51a87cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x51a880: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x51a880u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x51a884: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x51a884u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x51a888: 0x3e00008  jr          $ra
    ctx->pc = 0x51A888u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x51A88Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51A888u;
        // 0x51a88c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x51A888u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x51A890u;
    // 0x51a890: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x51a890u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x51a894: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x51a894u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x51a898: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x51a898u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x51a89c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x51a89cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51a8a0: 0xc1532a8  jal         func_54CAA0
    ctx->pc = 0x51A8A0u;
    SET_GPR_U32(ctx, 31, 0x51A8A8u);
    ctx->pc = 0x51A8A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51A8A0u;
    // 0x51a8a4: 0x96040152  lhu         $a0, 0x152($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 338)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54CAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54CAA0u, 0x51A8A0u, 0x51A8A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51A8A8u;
label_51a8a8:
    // 0x51a8a8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x51a8a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51a8ac: 0xc1469e2  jal         func_51A788
    ctx->pc = 0x51A8ACu;
    SET_GPR_U32(ctx, 31, 0x51A8B4u);
    ctx->pc = 0x51A8B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51A8ACu;
    // 0x51a8b0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51A788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51A788u, 0x51A8ACu, 0x51A8B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51A8B4u;
label_51a8b4:
    // 0x51a8b4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x51a8b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x51a8b8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x51a8b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x51a8bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x51a8bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x51a8c0: 0x3e00008  jr          $ra
    ctx->pc = 0x51A8C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x51A8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51A8C0u;
        // 0x51a8c4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x51A8C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x51A8C8u;
    // 0x51a8c8: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x51a8c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x51a8cc: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x51a8ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x51a8d0: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x51a8d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x51a8d4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x51a8d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51a8d8: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x51a8d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x51a8dc: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x51a8dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x51a8e0: 0x26140150  addiu       $s4, $s0, 0x150
    ctx->pc = 0x51a8e0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    // 0x51a8e4: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x51a8e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x51a8e8: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x51a8e8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51a8ec: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x51a8ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x51a8f0: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x51a8f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x51a8f4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x51a8f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x51a8f8: 0xe7b400a0  swc1        $f20, 0xA0($sp)
    ctx->pc = 0x51a8f8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    // 0x51a8fc: 0xc1532a8  jal         func_54CAA0
    ctx->pc = 0x51A8FCu;
    SET_GPR_U32(ctx, 31, 0x51A904u);
    ctx->pc = 0x51A900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51A8FCu;
    // 0x51a900: 0x96840002  lhu         $a0, 0x2($s4) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54CAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54CAA0u, 0x51A8FCu, 0x51A904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51A904u;
label_51a904:
    // 0x51a904: 0x96030150  lhu         $v1, 0x150($s0)
    ctx->pc = 0x51a904u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x51a908: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x51A908u;
    {
        const bool branch_taken_0x51a908 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x51A90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51A908u;
        // 0x51a90c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51a908) {
            ctx->pc = 0x51A924u;
            goto label_51a924;
        }
    }
    ctx->pc = 0x51A910u;
    // 0x51a910: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x51a910u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x51a914: 0x10620049  beq         $v1, $v0, . + 4 + (0x49 << 2)
    ctx->pc = 0x51A914u;
    {
        const bool branch_taken_0x51a914 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x51A918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51A914u;
        // 0x51a918: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51a914) {
            ctx->pc = 0x51AA3Cu;
            goto label_51aa3c;
        }
    }
    ctx->pc = 0x51A91Cu;
    // 0x51a91c: 0x1000007c  b           . + 4 + (0x7C << 2)
    ctx->pc = 0x51A91Cu;
    {
        const bool branch_taken_0x51a91c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x51A920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51A91Cu;
        // 0x51a920: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51a91c) {
            ctx->pc = 0x51AB10u;
            goto label_51ab10;
        }
    }
    ctx->pc = 0x51A924u;
label_51a924:
    // 0x51a924: 0x264501b0  addiu       $a1, $s2, 0x1B0
    ctx->pc = 0x51a924u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    // 0x51a928: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x51a928u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51a92c: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x51a92cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51a930: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x51A930u;
    SET_GPR_U32(ctx, 31, 0x51A938u);
    ctx->pc = 0x51A934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51A930u;
    // 0x51a934: 0x260601b0  addiu       $a2, $s0, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x51A930u, 0x51A938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51A938u;
label_51a938:
    // 0x51a938: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x51A938u;
    SET_GPR_U32(ctx, 31, 0x51A940u);
    ctx->pc = 0x51A93Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51A938u;
    // 0x51a93c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x51A938u, 0x51A940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51A940u;
label_51a940:
    // 0x51a940: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x51a940u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x51a944: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x51a944u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x51a948: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x51A948u;
    SET_GPR_U32(ctx, 31, 0x51A950u);
    ctx->pc = 0x51A94Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51A948u;
    // 0x51a94c: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x51A948u, 0x51A950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51A950u;
label_51a950:
    // 0x51a950: 0x3c014170  lui         $at, 0x4170
    ctx->pc = 0x51a950u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16752 << 16));
    // 0x51a954: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x51a954u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x51a958: 0x0  nop
    ctx->pc = 0x51a958u;
    // NOP
    // 0x51a95c: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x51a95cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x51a960: 0x0  nop
    ctx->pc = 0x51a960u;
    // NOP
    // 0x51a964: 0x4500002b  bc1f        . + 4 + (0x2B << 2)
    ctx->pc = 0x51A964u;
    {
        const bool branch_taken_0x51a964 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x51A968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51A964u;
        // 0x51a968: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51a964) {
            ctx->pc = 0x51AA14u;
            goto label_51aa14;
        }
    }
    ctx->pc = 0x51A96Cu;
    // 0x51a96c: 0x3c0140e0  lui         $at, 0x40E0
    ctx->pc = 0x51a96cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16608 << 16));
    // 0x51a970: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x51a970u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x51a974: 0x0  nop
    ctx->pc = 0x51a974u;
    // NOP
    // 0x51a978: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x51a978u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x51a97c: 0x0  nop
    ctx->pc = 0x51a97cu;
    // NOP
    // 0x51a980: 0x4500001f  bc1f        . + 4 + (0x1F << 2)
    ctx->pc = 0x51A980u;
    {
        const bool branch_taken_0x51a980 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x51A984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51A980u;
        // 0x51a984: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51a980) {
            ctx->pc = 0x51AA00u;
            goto label_51aa00;
        }
    }
    ctx->pc = 0x51A988u;
    // 0x51a988: 0xae1301c8  sw          $s3, 0x1C8($s0)
    ctx->pc = 0x51a988u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 456), GPR_U32(ctx, 19));
    // 0x51a98c: 0x8e43031c  lw          $v1, 0x31C($s2)
    ctx->pc = 0x51a98cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x51a990: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x51a990u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x51a994: 0x54820020  bnel        $a0, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x51A994u;
    {
        const bool branch_taken_0x51a994 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x51a994) {
            ctx->pc = 0x51A998u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x51A994u;
            // 0x51a998: 0x96830000  lhu         $v1, 0x0($s4) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x51AA18u;
            goto label_51aa18;
        }
    }
    ctx->pc = 0x51A99Cu;
    // 0x51a99c: 0x96510150  lhu         $s1, 0x150($s2)
    ctx->pc = 0x51a99cu;
    SET_GPR_U32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 336)));
    // 0x51a9a0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x51a9a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x51a9a4: 0x5622001d  bnel        $s1, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x51A9A4u;
    {
        const bool branch_taken_0x51a9a4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x51a9a4) {
            ctx->pc = 0x51A9A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x51A9A4u;
            // 0x51a9a8: 0x96830000  lhu         $v1, 0x0($s4) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x51AA1Cu;
            goto label_51aa1c;
        }
    }
    ctx->pc = 0x51A9ACu;
    // 0x51a9ac: 0xc14df66  jal         func_537D98
    ctx->pc = 0x51A9ACu;
    SET_GPR_U32(ctx, 31, 0x51A9B4u);
    ctx->pc = 0x51A9B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51A9ACu;
    // 0x51a9b0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x51A9ACu, 0x51A9B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51A9B4u;
label_51a9b4:
    // 0x51a9b4: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x51a9b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x51a9b8: 0x2407001d  addiu       $a3, $zero, 0x1D
    ctx->pc = 0x51a9b8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x51a9bc: 0xa21103fc  sb          $s1, 0x3FC($s0)
    ctx->pc = 0x51a9bcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1020), (uint8_t)GPR_U32(ctx, 17));
    // 0x51a9c0: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x51a9c0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51a9c4: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x51a9c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x51a9c8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x51a9c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x51a9cc: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x51a9ccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x51a9d0: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x51A9D0u;
    SET_GPR_U32(ctx, 31, 0x51A9D8u);
    ctx->pc = 0x51A9D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51A9D0u;
    // 0x51a9d4: 0x8e06032c  lw          $a2, 0x32C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x51A9D0u, 0x51A9D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51A9D8u;
label_51a9d8:
    // 0x51a9d8: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x51a9d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x51a9dc: 0x2402fffb  addiu       $v0, $zero, -0x5
    ctx->pc = 0x51a9dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x51a9e0: 0x2404fffe  addiu       $a0, $zero, -0x2
    ctx->pc = 0x51a9e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x51a9e4: 0xa6110150  sh          $s1, 0x150($s0)
    ctx->pc = 0x51a9e4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 336), (uint16_t)GPR_U32(ctx, 17));
    // 0x51a9e8: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x51a9e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x51a9ec: 0xa2000214  sb          $zero, 0x214($s0)
    ctx->pc = 0x51a9ecu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 0));
    // 0x51a9f0: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x51a9f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x51a9f4: 0xae000208  sw          $zero, 0x208($s0)
    ctx->pc = 0x51a9f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 520), GPR_U32(ctx, 0));
    // 0x51a9f8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x51A9F8u;
    {
        const bool branch_taken_0x51a9f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x51A9FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51A9F8u;
        // 0x51a9fc: 0xae03000c  sw          $v1, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51a9f8) {
            ctx->pc = 0x51AA14u;
            goto label_51aa14;
        }
    }
    ctx->pc = 0x51AA00u;
label_51aa00:
    // 0x51aa00: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x51aa00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51aa04: 0xc1469e2  jal         func_51A788
    ctx->pc = 0x51AA04u;
    SET_GPR_U32(ctx, 31, 0x51AA0Cu);
    ctx->pc = 0x51AA08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51AA04u;
    // 0x51aa08: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51A788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51A788u, 0x51AA04u, 0x51AA0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51AA0Cu;
label_51aa0c:
    // 0x51aa0c: 0xc1538aa  jal         func_54E2A8
    ctx->pc = 0x51AA0Cu;
    SET_GPR_U32(ctx, 31, 0x51AA14u);
    ctx->pc = 0x51AA10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51AA0Cu;
    // 0x51aa10: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54E2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54E2A8u, 0x51AA0Cu, 0x51AA14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51AA14u;
label_51aa14:
    // 0x51aa14: 0x96830000  lhu         $v1, 0x0($s4)
    ctx->pc = 0x51aa14u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
label_51aa18:
    // 0x51aa18: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x51aa18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_51aa1c:
    // 0x51aa1c: 0x1062003a  beq         $v1, $v0, . + 4 + (0x3A << 2)
    ctx->pc = 0x51AA1Cu;
    {
        const bool branch_taken_0x51aa1c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x51AA20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51AA1Cu;
        // 0x51aa20: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51aa1c) {
            ctx->pc = 0x51AB08u;
            goto label_51ab08;
        }
    }
    ctx->pc = 0x51AA24u;
    // 0x51aa24: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x51aa24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51aa28: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x51aa28u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51aa2c: 0xc16e616  jal         func_5B9858
    ctx->pc = 0x51AA2Cu;
    SET_GPR_U32(ctx, 31, 0x51AA34u);
    ctx->pc = 0x51AA30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51AA2Cu;
    // 0x51aa30: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B9858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B9858u, 0x51AA2Cu, 0x51AA34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51AA34u;
label_51aa34:
    // 0x51aa34: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x51AA34u;
    {
        const bool branch_taken_0x51aa34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x51AA38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51AA34u;
        // 0x51aa38: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51aa34) {
            ctx->pc = 0x51AB0Cu;
            goto label_51ab0c;
        }
    }
    ctx->pc = 0x51AA3Cu;
label_51aa3c:
    // 0x51aa3c: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x51aa3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x51aa40: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x51aa40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x51aa44: 0x50400020  beql        $v0, $zero, . + 4 + (0x20 << 2)
    ctx->pc = 0x51AA44u;
    {
        const bool branch_taken_0x51aa44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x51aa44) {
            ctx->pc = 0x51AA48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x51AA44u;
            // 0x51aa48: 0x8e03000c  lw          $v1, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x51AAC8u;
            goto label_51aac8;
        }
    }
    ctx->pc = 0x51AA4Cu;
    // 0x51aa4c: 0xc1474be  jal         func_51D2F8
    ctx->pc = 0x51AA4Cu;
    SET_GPR_U32(ctx, 31, 0x51AA54u);
    ctx->pc = 0x51AA50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51AA4Cu;
    // 0x51aa50: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2F8u, 0x51AA4Cu, 0x51AA54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51AA54u;
label_51aa54:
    // 0x51aa54: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x51aa54u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51aa58: 0x12200016  beqz        $s1, . + 4 + (0x16 << 2)
    ctx->pc = 0x51AA58u;
    {
        const bool branch_taken_0x51aa58 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x51AA5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51AA58u;
        // 0x51aa5c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51aa58) {
            ctx->pc = 0x51AAB4u;
            goto label_51aab4;
        }
    }
    ctx->pc = 0x51AA60u;
    // 0x51aa60: 0xc1469fc  jal         func_51A7F0
    ctx->pc = 0x51AA60u;
    SET_GPR_U32(ctx, 31, 0x51AA68u);
    ctx->pc = 0x51AA64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51AA60u;
    // 0x51aa64: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51A7F0u;
    goto label_51a7f0;
    ctx->pc = 0x51AA68u;
label_51aa68:
    // 0x51aa68: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x51aa68u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x51aa6c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x51aa6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51aa70: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x51aa70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x51aa74: 0xc147406  jal         func_51D018
    ctx->pc = 0x51AA74u;
    SET_GPR_U32(ctx, 31, 0x51AA7Cu);
    ctx->pc = 0x51AA78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51AA74u;
    // 0x51aa78: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D018u, 0x51AA74u, 0x51AA7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51AA7Cu;
label_51aa7c:
    // 0x51aa7c: 0xc64001b0  lwc1        $f0, 0x1B0($s2)
    ctx->pc = 0x51aa7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x51aa80: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x51aa80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51aa84: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x51aa84u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x51aa88: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x51aa88u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x51aa8c: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x51aa8cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x51aa90: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x51aa90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x51aa94: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x51aa94u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x51aa98: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x51aa98u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x51aa9c: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x51aa9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x51aaa0: 0xc64101b4  lwc1        $f1, 0x1B4($s2)
    ctx->pc = 0x51aaa0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x51aaa4: 0x46006b86  mov.s       $f14, $f13
    ctx->pc = 0x51aaa4u;
    ctx->f[14] = FPU_MOV_S(ctx->f[13]);
    // 0x51aaa8: 0xe7a00018  swc1        $f0, 0x18($sp)
    ctx->pc = 0x51aaa8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x51aaac: 0xc14811e  jal         func_520478
    ctx->pc = 0x51AAACu;
    SET_GPR_U32(ctx, 31, 0x51AAB4u);
    ctx->pc = 0x51AAB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51AAACu;
    // 0x51aab0: 0xe7a10014  swc1        $f1, 0x14($sp) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x520478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x520478u, 0x51AAACu, 0x51AAB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51AAB4u;
label_51aab4:
    // 0x51aab4: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x51aab4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x51aab8: 0x2403fffe  addiu       $v1, $zero, -0x2
    ctx->pc = 0x51aab8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x51aabc: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x51aabcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x51aac0: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x51aac0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x51aac4: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x51aac4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_51aac8:
    // 0x51aac8: 0x30620004  andi        $v0, $v1, 0x4
    ctx->pc = 0x51aac8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x51aacc: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x51AACCu;
    {
        const bool branch_taken_0x51aacc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x51AAD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51AACCu;
        // 0x51aad0: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51aacc) {
            ctx->pc = 0x51AB08u;
            goto label_51ab08;
        }
    }
    ctx->pc = 0x51AAD4u;
    // 0x51aad4: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x51aad4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x51aad8: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x51aad8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x51aadc: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x51aadcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x51aae0: 0x8e06032c  lw          $a2, 0x32C($s0)
    ctx->pc = 0x51aae0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    // 0x51aae4: 0x24070018  addiu       $a3, $zero, 0x18
    ctx->pc = 0x51aae4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x51aae8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x51aae8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x51aaec: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x51aaecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x51aaf0: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x51aaf0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51aaf4: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x51aaf4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x51aaf8: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x51AAF8u;
    SET_GPR_U32(ctx, 31, 0x51AB00u);
    ctx->pc = 0x51AAFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51AAF8u;
    // 0x51aafc: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x51AAF8u, 0x51AB00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51AB00u;
label_51ab00:
    // 0x51ab00: 0xae000208  sw          $zero, 0x208($s0)
    ctx->pc = 0x51ab00u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 520), GPR_U32(ctx, 0));
    // 0x51ab04: 0xa2000214  sb          $zero, 0x214($s0)
    ctx->pc = 0x51ab04u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 0));
label_51ab08:
    // 0x51ab08: 0x2c0102d  daddu       $v0, $s6, $zero
    ctx->pc = 0x51ab08u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_51ab0c:
    // 0x51ab0c: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x51ab0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_51ab10:
    // 0x51ab10: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x51ab10u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x51ab14: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x51ab14u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x51ab18: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x51ab18u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x51ab1c: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x51ab1cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x51ab20: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x51ab20u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x51ab24: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x51ab24u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x51ab28: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x51ab28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x51ab2c: 0xc7b400a0  lwc1        $f20, 0xA0($sp)
    ctx->pc = 0x51ab2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x51ab30: 0x3e00008  jr          $ra
    ctx->pc = 0x51AB30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x51AB34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51AB30u;
        // 0x51ab34: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x51AB30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x51AB38u;
    // 0x51ab38: 0x3e00008  jr          $ra
    ctx->pc = 0x51AB38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x51AB3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51AB38u;
        // 0x51ab3c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x51AB38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x51AB40u;
}
