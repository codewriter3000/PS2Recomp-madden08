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

// Function: sub_006F05D0
// Address: 0x6f05d0 - 0x6f0790
void sub_006F05D0_0x6f05d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006F05D0_0x6f05d0");
#endif

    switch (ctx->pc) {
        case 0x6f060cu: goto label_6f060c;
        case 0x6f0614u: goto label_6f0614;
        case 0x6f0634u: goto label_6f0634;
        case 0x6f0650u: goto label_6f0650;
        case 0x6f0670u: goto label_6f0670;
        case 0x6f06a0u: goto label_6f06a0;
        case 0x6f06d8u: goto label_6f06d8;
        case 0x6f06fcu: goto label_6f06fc;
        case 0x6f0708u: goto label_6f0708;
        case 0x6f0714u: goto label_6f0714;
        case 0x6f0728u: goto label_6f0728;
        case 0x6f0744u: goto label_6f0744;
        case 0x6f075cu: goto label_6f075c;
        default: break;
    }

    ctx->pc = 0x6f05d0u;

    // 0x6f05d0: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x6f05d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x6f05d4: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x6f05d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x6f05d8: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x6f05d8u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f05dc: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x6f05dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x6f05e0: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x6f05e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x6f05e4: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x6f05e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x6f05e8: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x6f05e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x6f05ec: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x6f05ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x6f05f0: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x6f05f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x6f05f4: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x6f05f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x6f05f8: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x6f05f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
    // 0x6f05fc: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6f05fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x6f0600: 0xafa50018  sw          $a1, 0x18($sp)
    ctx->pc = 0x6f0600u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 5));
    // 0x6f0604: 0xc1bb7be  jal         func_6EDEF8
    ctx->pc = 0x6F0604u;
    SET_GPR_U32(ctx, 31, 0x6F060Cu);
    ctx->pc = 0x6F0608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F0604u;
    // 0x6f0608: 0xafa00014  sw          $zero, 0x14($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EDEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EDEF8u, 0x6F0604u, 0x6F060Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F060Cu;
label_6f060c:
    // 0x6f060c: 0xc1afb90  jal         func_6BEE40
    ctx->pc = 0x6F060Cu;
    SET_GPR_U32(ctx, 31, 0x6F0614u);
    ctx->pc = 0x6F0610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F060Cu;
    // 0x6f0610: 0xafa2001c  sw          $v0, 0x1C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BEE40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BEE40u, 0x6F060Cu, 0x6F0614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F0614u;
label_6f0614:
    // 0x6f0614: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6F0614u;
    {
        const bool branch_taken_0x6f0614 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F0618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F0614u;
        // 0x6f0618: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f0614) {
            ctx->pc = 0x6F0624u;
            goto label_6f0624;
        }
    }
    ctx->pc = 0x6F061Cu;
    // 0x6f061c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6F061Cu;
    {
        const bool branch_taken_0x6f061c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F0620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F061Cu;
        // 0x6f0620: 0x245ed7d0  addiu       $fp, $v0, -0x2830 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957008));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f061c) {
            ctx->pc = 0x6F062Cu;
            goto label_6f062c;
        }
    }
    ctx->pc = 0x6F0624u;
label_6f0624:
    // 0x6f0624: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6f0624u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6f0628: 0x245ed7e8  addiu       $fp, $v0, -0x2818
    ctx->pc = 0x6f0628u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957032));
label_6f062c:
    // 0x6f062c: 0xc1afb90  jal         func_6BEE40
    ctx->pc = 0x6F062Cu;
    SET_GPR_U32(ctx, 31, 0x6F0634u);
    ctx->pc = 0x6F0630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F062Cu;
    // 0x6f0630: 0x24150011  addiu       $s5, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BEE40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BEE40u, 0x6F062Cu, 0x6F0634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F0634u;
label_6f0634:
    // 0x6f0634: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x6f0634u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x6f0638: 0x62a80b  movn        $s5, $v1, $v0
    ctx->pc = 0x6f0638u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 21, GPR_VEC(ctx, 3));
    // 0x6f063c: 0x12a00045  beqz        $s5, . + 4 + (0x45 << 2)
    ctx->pc = 0x6F063Cu;
    {
        const bool branch_taken_0x6f063c = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F0640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F063Cu;
        // 0x6f0640: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f063c) {
            ctx->pc = 0x6F0754u;
            goto label_6f0754;
        }
    }
    ctx->pc = 0x6F0644u;
    // 0x6f0644: 0x24160064  addiu       $s6, $zero, 0x64
    ctx->pc = 0x6f0644u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x6f0648: 0x3d01021  addu        $v0, $fp, $s0
    ctx->pc = 0x6f0648u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 16)));
    // 0x6f064c: 0x0  nop
    ctx->pc = 0x6f064cu;
    // NOP
label_6f0650:
    // 0x6f0650: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6f0650u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f0654: 0x90480000  lbu         $t0, 0x0($v0)
    ctx->pc = 0x6f0654u;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6f0658: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6f0658u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f065c: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6f065cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6f0660: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x6f0660u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f0664: 0x244504a8  addiu       $a1, $v0, 0x4A8
    ctx->pc = 0x6f0664u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 1192));
    // 0x6f0668: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6F0668u;
    SET_GPR_U32(ctx, 31, 0x6F0670u);
    ctx->pc = 0x6F066Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F0668u;
    // 0x6f066c: 0x27a70010  addiu       $a3, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6F0668u, 0x6F0670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F0670u;
label_6f0670:
    // 0x6f0670: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x6f0670u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6f0674: 0x5460000c  bnel        $v1, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x6F0674u;
    {
        const bool branch_taken_0x6f0674 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x6f0674) {
            ctx->pc = 0x6F0678u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6F0674u;
            // 0x6f0678: 0x2c3001b  divu        $zero, $s6, $v1 (Delay Slot)
            { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 22) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 22) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,22); } }
            ctx->in_delay_slot = false;
            ctx->pc = 0x6F06A8u;
            goto label_6f06a8;
        }
    }
    ctx->pc = 0x6F067Cu;
    // 0x6f067c: 0x2d5001b  divu        $zero, $s6, $s5
    ctx->pc = 0x6f067cu;
    { uint32_t divisor = GPR_U32(ctx, 21); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 22) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 22) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,22); } }
    // 0x6f0680: 0x52a00001  beql        $s5, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6F0680u;
    {
        const bool branch_taken_0x6f0680 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x6f0680) {
            ctx->pc = 0x6F0684u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6F0680u;
            // 0x6f0684: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6F0688u;
            goto label_6f0688;
        }
    }
    ctx->pc = 0x6F0688u;
label_6f0688:
    // 0x6f0688: 0x92250000  lbu         $a1, 0x0($s1)
    ctx->pc = 0x6f0688u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x6f068c: 0x26140001  addiu       $s4, $s0, 0x1
    ctx->pc = 0x6f068cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x6f0690: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x6f0690u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x6f0694: 0x3012  mflo        $a2
    ctx->pc = 0x6f0694u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x6f0698: 0xc1bb808  jal         func_6EE020
    ctx->pc = 0x6F0698u;
    SET_GPR_U32(ctx, 31, 0x6F06A0u);
    ctx->pc = 0x6F069Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F0698u;
    // 0x6f069c: 0x24c6000a  addiu       $a2, $a2, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EE020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EE020u, 0x6F0698u, 0x6F06A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F06A0u;
label_6f06a0:
    // 0x6f06a0: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x6F06A0u;
    {
        const bool branch_taken_0x6f06a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F06A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F06A0u;
        // 0x6f06a4: 0x280802d  daddu       $s0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f06a0) {
            ctx->pc = 0x6F0748u;
            goto label_6f0748;
        }
    }
    ctx->pc = 0x6F06A8u;
label_6f06a8:
    // 0x6f06a8: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6F06A8u;
    {
        const bool branch_taken_0x6f06a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x6f06a8) {
            ctx->pc = 0x6F06ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6F06A8u;
            // 0x6f06ac: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6F06B0u;
            goto label_6f06b0;
        }
    }
    ctx->pc = 0x6F06B0u;
label_6f06b0:
    // 0x6f06b0: 0x26140001  addiu       $s4, $s0, 0x1
    ctx->pc = 0x6f06b0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x6f06b4: 0x92280000  lbu         $t0, 0x0($s1)
    ctx->pc = 0x6f06b4u;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x6f06b8: 0x3c03008f  lui         $v1, 0x8F
    ctx->pc = 0x6f06b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)143 << 16));
    // 0x6f06bc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6f06bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f06c0: 0x246504e8  addiu       $a1, $v1, 0x4E8
    ctx->pc = 0x6f06c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 1256));
    // 0x6f06c4: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x6f06c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f06c8: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x6f06c8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f06cc: 0x1012  mflo        $v0
    ctx->pc = 0x6f06ccu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x6f06d0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6F06D0u;
    SET_GPR_U32(ctx, 31, 0x6F06D8u);
    ctx->pc = 0x6F06D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F06D0u;
    // 0x6f06d4: 0x305000ff  andi        $s0, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6F06D0u, 0x6F06D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F06D8u;
label_6f06d8:
    // 0x6f06d8: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x6F06D8u;
    {
        const bool branch_taken_0x6f06d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6F06DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F06D8u;
        // 0x6f06dc: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f06d8) {
            ctx->pc = 0x6F0734u;
            goto label_6f0734;
        }
    }
    ctx->pc = 0x6F06E0u;
    // 0x6f06e0: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6f06e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6f06e4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6f06e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f06e8: 0x24450530  addiu       $a1, $v0, 0x530
    ctx->pc = 0x6f06e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 1328));
    // 0x6f06ec: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6f06ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f06f0: 0x27a70014  addiu       $a3, $sp, 0x14
    ctx->pc = 0x6f06f0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x6f06f4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6F06F4u;
    SET_GPR_U32(ctx, 31, 0x6F06FCu);
    ctx->pc = 0x6F06F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F06F4u;
    // 0x6f06f8: 0x3c13008f  lui         $s3, 0x8F (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)143 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6F06F4u, 0x6F06FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F06FCu;
label_6f06fc:
    // 0x6f06fc: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x6F06FCu;
    {
        const bool branch_taken_0x6f06fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6F0700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F06FCu;
        // 0x6f0700: 0x27b20014  addiu       $s2, $sp, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f06fc) {
            ctx->pc = 0x6F0730u;
            goto label_6f0730;
        }
    }
    ctx->pc = 0x6F0704u;
    // 0x6f0704: 0x8fa40014  lw          $a0, 0x14($sp)
    ctx->pc = 0x6f0704u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_6f0708:
    // 0x6f0708: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x6f0708u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f070c: 0xc1bb816  jal         func_6EE058
    ctx->pc = 0x6F070Cu;
    SET_GPR_U32(ctx, 31, 0x6F0714u);
    ctx->pc = 0x6F0710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F070Cu;
    // 0x6f0710: 0x92250000  lbu         $a1, 0x0($s1) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EE058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EE058u, 0x6F070Cu, 0x6F0714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F0714u;
label_6f0714:
    // 0x6f0714: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6f0714u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f0718: 0x26650530  addiu       $a1, $s3, 0x530
    ctx->pc = 0x6f0718u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 1328));
    // 0x6f071c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6f071cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f0720: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6F0720u;
    SET_GPR_U32(ctx, 31, 0x6F0728u);
    ctx->pc = 0x6F0724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F0720u;
    // 0x6f0724: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6F0720u, 0x6F0728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F0728u;
label_6f0728:
    // 0x6f0728: 0x1040fff7  beqz        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x6F0728u;
    {
        const bool branch_taken_0x6f0728 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F072Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F0728u;
        // 0x6f072c: 0x8fa40014  lw          $a0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f0728) {
            ctx->pc = 0x6F0708u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6f0708;
        }
    }
    ctx->pc = 0x6F0730u;
label_6f0730:
    // 0x6f0730: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x6f0730u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_6f0734:
    // 0x6f0734: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6F0734u;
    {
        const bool branch_taken_0x6f0734 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F0738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F0734u;
        // 0x6f0738: 0x280802d  daddu       $s0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f0734) {
            ctx->pc = 0x6F0748u;
            goto label_6f0748;
        }
    }
    ctx->pc = 0x6F073Cu;
    // 0x6f073c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x6F073Cu;
    SET_GPR_U32(ctx, 31, 0x6F0744u);
    ctx->pc = 0x6F0740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F073Cu;
    // 0x6f0740: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x6F073Cu, 0x6F0744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F0744u;
label_6f0744:
    // 0x6f0744: 0x280802d  daddu       $s0, $s4, $zero
    ctx->pc = 0x6f0744u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_6f0748:
    // 0x6f0748: 0x215102b  sltu        $v0, $s0, $s5
    ctx->pc = 0x6f0748u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
    // 0x6f074c: 0x1440ffc0  bnez        $v0, . + 4 + (-0x40 << 2)
    ctx->pc = 0x6F074Cu;
    {
        const bool branch_taken_0x6f074c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6F0750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F074Cu;
        // 0x6f0750: 0x3d01021  addu        $v0, $fp, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f074c) {
            ctx->pc = 0x6F0650u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6f0650;
        }
    }
    ctx->pc = 0x6F0754u;
label_6f0754:
    // 0x6f0754: 0xc1bb7be  jal         func_6EDEF8
    ctx->pc = 0x6F0754u;
    SET_GPR_U32(ctx, 31, 0x6F075Cu);
    ctx->pc = 0x6F0758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F0754u;
    // 0x6f0758: 0x8fa4001c  lw          $a0, 0x1C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EDEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EDEF8u, 0x6F0754u, 0x6F075Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F075Cu;
label_6f075c:
    // 0x6f075c: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x6f075cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x6f0760: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x6f0760u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x6f0764: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x6f0764u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x6f0768: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x6f0768u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6f076c: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x6f076cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6f0770: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x6f0770u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6f0774: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x6f0774u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6f0778: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x6f0778u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6f077c: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x6f077cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6f0780: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6f0780u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6f0784: 0x3e00008  jr          $ra
    ctx->pc = 0x6F0784u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F0788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F0784u;
        // 0x6f0788: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F0784u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F078Cu;
    // 0x6f078c: 0x0  nop
    ctx->pc = 0x6f078cu;
    // NOP
}
