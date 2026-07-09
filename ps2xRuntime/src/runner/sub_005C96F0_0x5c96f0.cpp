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

// Function: sub_005C96F0
// Address: 0x5c96f0 - 0x5c99b8
void sub_005C96F0_0x5c96f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005C96F0_0x5c96f0");
#endif

    switch (ctx->pc) {
        case 0x5c9720u: goto label_5c9720;
        case 0x5c9774u: goto label_5c9774;
        case 0x5c9784u: goto label_5c9784;
        case 0x5c978cu: goto label_5c978c;
        case 0x5c9794u: goto label_5c9794;
        case 0x5c97a0u: goto label_5c97a0;
        case 0x5c97a8u: goto label_5c97a8;
        case 0x5c97b8u: goto label_5c97b8;
        case 0x5c97e0u: goto label_5c97e0;
        case 0x5c9810u: goto label_5c9810;
        case 0x5c9824u: goto label_5c9824;
        case 0x5c9830u: goto label_5c9830;
        case 0x5c9838u: goto label_5c9838;
        case 0x5c984cu: goto label_5c984c;
        case 0x5c9854u: goto label_5c9854;
        case 0x5c986cu: goto label_5c986c;
        case 0x5c9874u: goto label_5c9874;
        case 0x5c98a4u: goto label_5c98a4;
        case 0x5c98b4u: goto label_5c98b4;
        case 0x5c98c4u: goto label_5c98c4;
        case 0x5c98ccu: goto label_5c98cc;
        default: break;
    }

    ctx->pc = 0x5c96f0u;

    // 0x5c96f0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x5c96f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x5c96f4: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x5c96f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x5c96f8: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x5c96f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x5c96fc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5c96fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c9700: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x5c9700u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x5c9704: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x5c9704u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x5c9708: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x5c9708u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x5c970c: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x5c970cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x5c9710: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x5c9710u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x5c9714: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5c9714u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5c9718: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5C9718u;
    SET_GPR_U32(ctx, 31, 0x5C9720u);
    ctx->pc = 0x5C971Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C9718u;
    // 0x5c971c: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5C9718u, 0x5C9720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C9720u;
label_5c9720:
    // 0x5c9720: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5C9720u;
    {
        const bool branch_taken_0x5c9720 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x5C9724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C9720u;
        // 0x5c9724: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c9720) {
            ctx->pc = 0x5C9734u;
            goto label_5c9734;
        }
    }
    ctx->pc = 0x5C9728u;
    // 0x5c9728: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x5c9728u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x5c972c: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x5C972Cu;
    {
        const bool branch_taken_0x5c972c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C9730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C972Cu;
        // 0x5c9730: 0x24545868  addiu       $s4, $v0, 0x5868 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 22632));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c972c) {
            ctx->pc = 0x5C976Cu;
            goto label_5c976c;
        }
    }
    ctx->pc = 0x5C9734u;
label_5c9734:
    // 0x5c9734: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5c9734u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5c9738: 0x16020004  bne         $s0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5C9738u;
    {
        const bool branch_taken_0x5c9738 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x5C973Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C9738u;
        // 0x5c973c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c9738) {
            ctx->pc = 0x5C974Cu;
            goto label_5c974c;
        }
    }
    ctx->pc = 0x5C9740u;
    // 0x5c9740: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x5c9740u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x5c9744: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x5C9744u;
    {
        const bool branch_taken_0x5c9744 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C9748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C9744u;
        // 0x5c9748: 0x245458a0  addiu       $s4, $v0, 0x58A0 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 22688));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c9744) {
            ctx->pc = 0x5C976Cu;
            goto label_5c976c;
        }
    }
    ctx->pc = 0x5C974Cu;
label_5c974c:
    // 0x5c974c: 0x16020004  bne         $s0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5C974Cu;
    {
        const bool branch_taken_0x5c974c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x5C9750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C974Cu;
        // 0x5c9750: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c974c) {
            ctx->pc = 0x5C9760u;
            goto label_5c9760;
        }
    }
    ctx->pc = 0x5C9754u;
    // 0x5c9754: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x5c9754u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x5c9758: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x5C9758u;
    {
        const bool branch_taken_0x5c9758 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C975Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C9758u;
        // 0x5c975c: 0x245458d8  addiu       $s4, $v0, 0x58D8 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 22744));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c9758) {
            ctx->pc = 0x5C976Cu;
            goto label_5c976c;
        }
    }
    ctx->pc = 0x5C9760u;
label_5c9760:
    // 0x5c9760: 0x16020002  bne         $s0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x5C9760u;
    {
        const bool branch_taken_0x5c9760 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x5C9764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C9760u;
        // 0x5c9764: 0x3c020086  lui         $v0, 0x86 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c9760) {
            ctx->pc = 0x5C976Cu;
            goto label_5c976c;
        }
    }
    ctx->pc = 0x5C9768u;
    // 0x5c9768: 0x24545910  addiu       $s4, $v0, 0x5910
    ctx->pc = 0x5c9768u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 22800));
label_5c976c:
    // 0x5c976c: 0xc167408  jal         func_59D020
    ctx->pc = 0x5C976Cu;
    SET_GPR_U32(ctx, 31, 0x5C9774u);
    ctx->pc = 0x5C9770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C976Cu;
    // 0x5c9770: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59D020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59D020u, 0x5C976Cu, 0x5C9774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C9774u;
label_5c9774:
    // 0x5c9774: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5C9774u;
    {
        const bool branch_taken_0x5c9774 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5c9774) {
            ctx->pc = 0x5C978Cu;
            goto label_5c978c;
        }
    }
    ctx->pc = 0x5C977Cu;
    // 0x5c977c: 0xc164b84  jal         func_592E10
    ctx->pc = 0x5C977Cu;
    SET_GPR_U32(ctx, 31, 0x5C9784u);
    ctx->pc = 0x5C9780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C977Cu;
    // 0x5c9780: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x592E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x592E10u, 0x5C977Cu, 0x5C9784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C9784u;
label_5c9784:
    // 0x5c9784: 0xc167260  jal         func_59C980
    ctx->pc = 0x5C9784u;
    SET_GPR_U32(ctx, 31, 0x5C978Cu);
    ctx->pc = 0x5C9788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C9784u;
    // 0x5c9788: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59C980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59C980u, 0x5C9784u, 0x5C978Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C978Cu;
label_5c978c:
    // 0x5c978c: 0xc172086  jal         func_5C8218
    ctx->pc = 0x5C978Cu;
    SET_GPR_U32(ctx, 31, 0x5C9794u);
    ctx->pc = 0x5C9790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C978Cu;
    // 0x5c9790: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C8218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C8218u, 0x5C978Cu, 0x5C9794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C9794u;
label_5c9794:
    // 0x5c9794: 0x3416ffff  ori         $s6, $zero, 0xFFFF
    ctx->pc = 0x5c9794u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x5c9798: 0x3c1500ff  lui         $s5, 0xFF
    ctx->pc = 0x5c9798u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)255 << 16));
    // 0x5c979c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5c979cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_5c97a0:
    // 0x5c97a0: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5C97A0u;
    SET_GPR_U32(ctx, 31, 0x5C97A8u);
    ctx->pc = 0x5C97A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C97A0u;
    // 0x5c97a4: 0x3245ffff  andi        $a1, $s2, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5C97A0u, 0x5C97A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C97A8u;
label_5c97a8:
    // 0x5c97a8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5c97a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c97ac: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x5c97acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5c97b0: 0xc168916  jal         func_5A2458
    ctx->pc = 0x5C97B0u;
    SET_GPR_U32(ctx, 31, 0x5C97B8u);
    ctx->pc = 0x5C97B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C97B0u;
    // 0x5c97b4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A2458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A2458u, 0x5C97B0u, 0x5C97B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C97B8u;
label_5c97b8:
    // 0x5c97b8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5c97b8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c97bc: 0x92020b30  lbu         $v0, 0xB30($s0)
    ctx->pc = 0x5c97bcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2864)));
    // 0x5c97c0: 0x2442ffef  addiu       $v0, $v0, -0x11
    ctx->pc = 0x5c97c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967279));
    // 0x5c97c4: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x5c97c4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x5c97c8: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x5C97C8u;
    {
        const bool branch_taken_0x5c97c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C97CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C97C8u;
        // 0x5c97cc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c97c8) {
            ctx->pc = 0x5C9854u;
            goto label_5c9854;
        }
    }
    ctx->pc = 0x5C97D0u;
    // 0x5c97d0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5c97d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c97d4: 0x24060028  addiu       $a2, $zero, 0x28
    ctx->pc = 0x5c97d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x5c97d8: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x5C97D8u;
    SET_GPR_U32(ctx, 31, 0x5C97E0u);
    ctx->pc = 0x5C97DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C97D8u;
    // 0x5c97dc: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x5C97D8u, 0x5C97E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C97E0u;
label_5c97e0:
    // 0x5c97e0: 0x1056001c  beq         $v0, $s6, . + 4 + (0x1C << 2)
    ctx->pc = 0x5C97E0u;
    {
        const bool branch_taken_0x5c97e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 22));
        ctx->pc = 0x5C97E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C97E0u;
        // 0x5c97e4: 0x21080  sll         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c97e0) {
            ctx->pc = 0x5C9854u;
            goto label_5c9854;
        }
    }
    ctx->pc = 0x5C97E8u;
    // 0x5c97e8: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x5c97e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x5c97ec: 0x88430003  lwl         $v1, 0x3($v0)
    ctx->pc = 0x5c97ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x5c97f0: 0x98430000  lwr         $v1, 0x0($v0)
    ctx->pc = 0x5c97f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x5c97f4: 0xaba30003  swl         $v1, 0x3($sp)
    ctx->pc = 0x5c97f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x5c97f8: 0xbba30000  swr         $v1, 0x0($sp)
    ctx->pc = 0x5c97f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x5c97fc: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x5c97fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x5c9800: 0x952024  and         $a0, $a0, $s5
    ctx->pc = 0x5c9800u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 21));
    // 0x5c9804: 0x42200  sll         $a0, $a0, 8
    ctx->pc = 0x5c9804u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 8));
    // 0x5c9808: 0xc1720bc  jal         func_5C82F0
    ctx->pc = 0x5C9808u;
    SET_GPR_U32(ctx, 31, 0x5C9810u);
    ctx->pc = 0x5C980Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C9808u;
    // 0x5c980c: 0x42603  sra         $a0, $a0, 24 (Delay Slot)
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C82F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C82F0u, 0x5C9808u, 0x5C9810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C9810u;
label_5c9810:
    // 0x5c9810: 0x93a20001  lbu         $v0, 0x1($sp)
    ctx->pc = 0x5c9810u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
    // 0x5c9814: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x5c9814u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x5c9818: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x5c9818u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x5c981c: 0xc172120  jal         func_5C8480
    ctx->pc = 0x5C981Cu;
    SET_GPR_U32(ctx, 31, 0x5C9824u);
    ctx->pc = 0x5C9820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C981Cu;
    // 0x5c9820: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C8480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C8480u, 0x5C981Cu, 0x5C9824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C9824u;
label_5c9824:
    // 0x5c9824: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5c9824u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c9828: 0xc1720c4  jal         func_5C8310
    ctx->pc = 0x5C9828u;
    SET_GPR_U32(ctx, 31, 0x5C9830u);
    ctx->pc = 0x5C982Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C9828u;
    // 0x5c982c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C8310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C8310u, 0x5C9828u, 0x5C9830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C9830u;
label_5c9830:
    // 0x5c9830: 0xc167408  jal         func_59D020
    ctx->pc = 0x5C9830u;
    SET_GPR_U32(ctx, 31, 0x5C9838u);
    ctx->pc = 0x5C9834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C9830u;
    // 0x5c9834: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59D020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59D020u, 0x5C9830u, 0x5C9838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C9838u;
label_5c9838:
    // 0x5c9838: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x5C9838u;
    {
        const bool branch_taken_0x5c9838 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5c9838) {
            ctx->pc = 0x5C983Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5C9838u;
            // 0x5c983c: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5C9858u;
            goto label_5c9858;
        }
    }
    ctx->pc = 0x5C9840u;
    // 0x5c9840: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5c9840u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c9844: 0xc1673a4  jal         func_59CE90
    ctx->pc = 0x5C9844u;
    SET_GPR_U32(ctx, 31, 0x5C984Cu);
    ctx->pc = 0x5C9848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C9844u;
    // 0x5c9848: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59CE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59CE90u, 0x5C9844u, 0x5C984Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C984Cu;
label_5c984c:
    // 0x5c984c: 0xc16738c  jal         func_59CE30
    ctx->pc = 0x5C984Cu;
    SET_GPR_U32(ctx, 31, 0x5C9854u);
    ctx->pc = 0x5C9850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C984Cu;
    // 0x5c9850: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59CE30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59CE30u, 0x5C984Cu, 0x5C9854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C9854u;
label_5c9854:
    // 0x5c9854: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x5c9854u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_5c9858:
    // 0x5c9858: 0x2e42000b  sltiu       $v0, $s2, 0xB
    ctx->pc = 0x5c9858u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x5c985c: 0x1440ffd0  bnez        $v0, . + 4 + (-0x30 << 2)
    ctx->pc = 0x5C985Cu;
    {
        const bool branch_taken_0x5c985c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5C9860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C985Cu;
        // 0x5c9860: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c985c) {
            ctx->pc = 0x5C97A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5c97a0;
        }
    }
    ctx->pc = 0x5C9864u;
    // 0x5c9864: 0xc17208a  jal         func_5C8228
    ctx->pc = 0x5C9864u;
    SET_GPR_U32(ctx, 31, 0x5C986Cu);
    ctx->pc = 0x5C8228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C8228u, 0x5C9864u, 0x5C986Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C986Cu;
label_5c986c:
    // 0x5c986c: 0xc167408  jal         func_59D020
    ctx->pc = 0x5C986Cu;
    SET_GPR_U32(ctx, 31, 0x5C9874u);
    ctx->pc = 0x5C9870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C986Cu;
    // 0x5c9870: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59D020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59D020u, 0x5C986Cu, 0x5C9874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C9874u;
label_5c9874:
    // 0x5c9874: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x5C9874u;
    {
        const bool branch_taken_0x5c9874 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C9878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C9874u;
        // 0x5c9878: 0x8f82cd9c  lw          $v0, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c9874) {
            ctx->pc = 0x5C98CCu;
            goto label_5c98cc;
        }
    }
    ctx->pc = 0x5C987Cu;
    // 0x5c987c: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x5c987cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5c9880: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5C9880u;
    {
        const bool branch_taken_0x5c9880 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C9884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C9880u;
        // 0x5c9884: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c9880) {
            ctx->pc = 0x5C9894u;
            goto label_5c9894;
        }
    }
    ctx->pc = 0x5C9888u;
    // 0x5c9888: 0x8c420018  lw          $v0, 0x18($v0)
    ctx->pc = 0x5c9888u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x5c988c: 0x200182d  daddu       $v1, $s0, $zero
    ctx->pc = 0x5c988cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c9890: 0x2180a  movz        $v1, $zero, $v0
    ctx->pc = 0x5c9890u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
label_5c9894:
    // 0x5c9894: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x5C9894u;
    {
        const bool branch_taken_0x5c9894 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x5c9894) {
            ctx->pc = 0x5C98B4u;
            goto label_5c98b4;
        }
    }
    ctx->pc = 0x5C989Cu;
    // 0x5c989c: 0xc1d1cea  jal         func_7473A8
    ctx->pc = 0x5C989Cu;
    SET_GPR_U32(ctx, 31, 0x5C98A4u);
    ctx->pc = 0x7473A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7473A8u, 0x5C989Cu, 0x5C98A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C98A4u;
label_5c98a4:
    // 0x5c98a4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5C98A4u;
    {
        const bool branch_taken_0x5c98a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5c98a4) {
            ctx->pc = 0x5C98B4u;
            goto label_5c98b4;
        }
    }
    ctx->pc = 0x5C98ACu;
    // 0x5c98ac: 0xc1677fe  jal         func_59DFF8
    ctx->pc = 0x5C98ACu;
    SET_GPR_U32(ctx, 31, 0x5C98B4u);
    ctx->pc = 0x5C98B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C98ACu;
    // 0x5c98b0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59DFF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59DFF8u, 0x5C98ACu, 0x5C98B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C98B4u;
label_5c98b4:
    // 0x5c98b4: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5C98B4u;
    {
        const bool branch_taken_0x5c98b4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C98B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C98B4u;
        // 0x5c98b8: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c98b4) {
            ctx->pc = 0x5C98C4u;
            goto label_5c98c4;
        }
    }
    ctx->pc = 0x5C98BCu;
    // 0x5c98bc: 0xc167250  jal         func_59C940
    ctx->pc = 0x5C98BCu;
    SET_GPR_U32(ctx, 31, 0x5C98C4u);
    ctx->pc = 0x5C98C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C98BCu;
    // 0x5c98c0: 0x240500ff  addiu       $a1, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59C940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59C940u, 0x5C98BCu, 0x5C98C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C98C4u;
label_5c98c4:
    // 0x5c98c4: 0xc167878  jal         func_59E1E0
    ctx->pc = 0x5C98C4u;
    SET_GPR_U32(ctx, 31, 0x5C98CCu);
    ctx->pc = 0x5C98C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C98C4u;
    // 0x5c98c8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59E1E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59E1E0u, 0x5C98C4u, 0x5C98CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C98CCu;
label_5c98cc:
    // 0x5c98cc: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x5c98ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5c98d0: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x5c98d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5c98d4: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x5c98d4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5c98d8: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x5c98d8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5c98dc: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x5c98dcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5c98e0: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x5c98e0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5c98e4: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x5c98e4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5c98e8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5c98e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5c98ec: 0x3e00008  jr          $ra
    ctx->pc = 0x5C98ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5C98F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C98ECu;
        // 0x5c98f0: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C98ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C98F4u;
    // 0x5c98f4: 0x0  nop
    ctx->pc = 0x5c98f4u;
    // NOP
    // 0x5c98f8: 0xc4810004  lwc1        $f1, 0x4($a0)
    ctx->pc = 0x5c98f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5c98fc: 0xc4a00004  lwc1        $f0, 0x4($a1)
    ctx->pc = 0x5c98fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5c9900: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5c9900u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5c9904: 0x0  nop
    ctx->pc = 0x5c9904u;
    // NOP
    // 0x5c9908: 0x4501000b  bc1t        . + 4 + (0xB << 2)
    ctx->pc = 0x5C9908u;
    {
        const bool branch_taken_0x5c9908 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5c9908) {
            ctx->pc = 0x5C9938u;
            goto label_5c9938;
        }
    }
    ctx->pc = 0x5C9910u;
    // 0x5c9910: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x5c9910u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5c9914: 0x0  nop
    ctx->pc = 0x5c9914u;
    // NOP
    // 0x5c9918: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x5C9918u;
    {
        const bool branch_taken_0x5c9918 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5c9918) {
            ctx->pc = 0x5C9940u;
            goto label_5c9940;
        }
    }
    ctx->pc = 0x5C9920u;
    // 0x5c9920: 0xc4810008  lwc1        $f1, 0x8($a0)
    ctx->pc = 0x5c9920u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5c9924: 0xc4a00008  lwc1        $f0, 0x8($a1)
    ctx->pc = 0x5c9924u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5c9928: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5c9928u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5c992c: 0x0  nop
    ctx->pc = 0x5c992cu;
    // NOP
    // 0x5c9930: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x5C9930u;
    {
        const bool branch_taken_0x5c9930 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5c9930) {
            ctx->pc = 0x5C9940u;
            goto label_5c9940;
        }
    }
    ctx->pc = 0x5C9938u;
label_5c9938:
    // 0x5c9938: 0x3e00008  jr          $ra
    ctx->pc = 0x5C9938u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5C993Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C9938u;
        // 0x5c993c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C9938u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C9940u;
label_5c9940:
    // 0x5c9940: 0x3e00008  jr          $ra
    ctx->pc = 0x5C9940u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5C9944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C9940u;
        // 0x5c9944: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C9940u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C9948u;
    // 0x5c9948: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5c9948u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5c994c: 0x68820007  ldl         $v0, 0x7($a0)
    ctx->pc = 0x5c994cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x5c9950: 0x6c820000  ldr         $v0, 0x0($a0)
    ctx->pc = 0x5c9950u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x5c9954: 0x6883000f  ldl         $v1, 0xF($a0)
    ctx->pc = 0x5c9954u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x5c9958: 0x6c830008  ldr         $v1, 0x8($a0)
    ctx->pc = 0x5c9958u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x5c995c: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x5c995cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5c9960: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x5c9960u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5c9964: 0xb3a3000f  sdl         $v1, 0xF($sp)
    ctx->pc = 0x5c9964u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5c9968: 0xb7a30008  sdr         $v1, 0x8($sp)
    ctx->pc = 0x5c9968u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5c996c: 0x68a20007  ldl         $v0, 0x7($a1)
    ctx->pc = 0x5c996cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x5c9970: 0x6ca20000  ldr         $v0, 0x0($a1)
    ctx->pc = 0x5c9970u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x5c9974: 0x68a3000f  ldl         $v1, 0xF($a1)
    ctx->pc = 0x5c9974u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x5c9978: 0x6ca30008  ldr         $v1, 0x8($a1)
    ctx->pc = 0x5c9978u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x5c997c: 0xb0820007  sdl         $v0, 0x7($a0)
    ctx->pc = 0x5c997cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5c9980: 0xb4820000  sdr         $v0, 0x0($a0)
    ctx->pc = 0x5c9980u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5c9984: 0xb083000f  sdl         $v1, 0xF($a0)
    ctx->pc = 0x5c9984u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5c9988: 0xb4830008  sdr         $v1, 0x8($a0)
    ctx->pc = 0x5c9988u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5c998c: 0x6ba20007  ldl         $v0, 0x7($sp)
    ctx->pc = 0x5c998cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x5c9990: 0x6fa20000  ldr         $v0, 0x0($sp)
    ctx->pc = 0x5c9990u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x5c9994: 0x6ba3000f  ldl         $v1, 0xF($sp)
    ctx->pc = 0x5c9994u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x5c9998: 0x6fa30008  ldr         $v1, 0x8($sp)
    ctx->pc = 0x5c9998u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x5c999c: 0xb0a20007  sdl         $v0, 0x7($a1)
    ctx->pc = 0x5c999cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5c99a0: 0xb4a20000  sdr         $v0, 0x0($a1)
    ctx->pc = 0x5c99a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5c99a4: 0xb0a3000f  sdl         $v1, 0xF($a1)
    ctx->pc = 0x5c99a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5c99a8: 0xb4a30008  sdr         $v1, 0x8($a1)
    ctx->pc = 0x5c99a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5c99ac: 0x3e00008  jr          $ra
    ctx->pc = 0x5C99ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5C99B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C99ACu;
        // 0x5c99b0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C99ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C99B4u;
    // 0x5c99b4: 0x0  nop
    ctx->pc = 0x5c99b4u;
    // NOP
}
