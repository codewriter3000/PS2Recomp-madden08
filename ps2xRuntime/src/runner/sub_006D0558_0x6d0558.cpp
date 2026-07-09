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

// Function: sub_006D0558
// Address: 0x6d0558 - 0x6d0868
void sub_006D0558_0x6d0558(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006D0558_0x6d0558");
#endif

    switch (ctx->pc) {
        case 0x6d05f0u: goto label_6d05f0;
        case 0x6d0608u: goto label_6d0608;
        case 0x6d0618u: goto label_6d0618;
        case 0x6d0628u: goto label_6d0628;
        case 0x6d0648u: goto label_6d0648;
        case 0x6d0660u: goto label_6d0660;
        case 0x6d06bcu: goto label_6d06bc;
        case 0x6d0708u: goto label_6d0708;
        case 0x6d0710u: goto label_6d0710;
        case 0x6d0718u: goto label_6d0718;
        case 0x6d07b8u: goto label_6d07b8;
        case 0x6d07fcu: goto label_6d07fc;
        case 0x6d0818u: goto label_6d0818;
        case 0x6d0820u: goto label_6d0820;
        case 0x6d0828u: goto label_6d0828;
        case 0x6d0830u: goto label_6d0830;
        default: break;
    }

    ctx->pc = 0x6d0558u;

    // 0x6d0558: 0x27bdfee0  addiu       $sp, $sp, -0x120
    ctx->pc = 0x6d0558u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967008));
    // 0x6d055c: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6d055cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6d0560: 0xafa40060  sw          $a0, 0x60($sp)
    ctx->pc = 0x6d0560u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 4));
    // 0x6d0564: 0x2442ce00  addiu       $v0, $v0, -0x3200
    ctx->pc = 0x6d0564u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954496));
    // 0x6d0568: 0x7fb00110  sq          $s0, 0x110($sp)
    ctx->pc = 0x6d0568u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 16));
    // 0x6d056c: 0x7fb10100  sq          $s1, 0x100($sp)
    ctx->pc = 0x6d056cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 17));
    // 0x6d0570: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x6d0570u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x6d0574: 0x7fb300e0  sq          $s3, 0xE0($sp)
    ctx->pc = 0x6d0574u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 19));
    // 0x6d0578: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6d0578u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6d057c: 0x7fb400d0  sq          $s4, 0xD0($sp)
    ctx->pc = 0x6d057cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 20));
    // 0x6d0580: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x6d0580u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x6d0584: 0x7fb500c0  sq          $s5, 0xC0($sp)
    ctx->pc = 0x6d0584u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 21));
    // 0x6d0588: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x6d0588u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x6d058c: 0x7fb600b0  sq          $s6, 0xB0($sp)
    ctx->pc = 0x6d058cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 22));
    // 0x6d0590: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x6d0590u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x6d0594: 0x7fb700a0  sq          $s7, 0xA0($sp)
    ctx->pc = 0x6d0594u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 23));
    // 0x6d0598: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x6d0598u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6d059c: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x6d059cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
    // 0x6d05a0: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x6d05a0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6d05a4: 0x7fb200f0  sq          $s2, 0xF0($sp)
    ctx->pc = 0x6d05a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 18));
    // 0x6d05a8: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x6d05a8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d05ac: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x6d05acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x6d05b0: 0x8c670000  lw          $a3, 0x0($v1)
    ctx->pc = 0x6d05b0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6d05b4: 0xafa50064  sw          $a1, 0x64($sp)
    ctx->pc = 0x6d05b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 5));
    // 0x6d05b8: 0xafa60068  sw          $a2, 0x68($sp)
    ctx->pc = 0x6d05b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 6));
    // 0x6d05bc: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6d05bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6d05c0: 0xafa40008  sw          $a0, 0x8($sp)
    ctx->pc = 0x6d05c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
    // 0x6d05c4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6d05c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d05c8: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x6d05c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x6d05cc: 0xafa2005c  sw          $v0, 0x5C($sp)
    ctx->pc = 0x6d05ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 2));
    // 0x6d05d0: 0xafa00054  sw          $zero, 0x54($sp)
    ctx->pc = 0x6d05d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 0));
    // 0x6d05d4: 0x24a59318  addiu       $a1, $a1, -0x6CE8
    ctx->pc = 0x6d05d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939416));
    // 0x6d05d8: 0xafa20058  sw          $v0, 0x58($sp)
    ctx->pc = 0x6d05d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 2));
    // 0x6d05dc: 0xa3a00050  sb          $zero, 0x50($sp)
    ctx->pc = 0x6d05dcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 80), (uint8_t)GPR_U32(ctx, 0));
    // 0x6d05e0: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x6d05e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x6d05e4: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x6d05e4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x6d05e8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6D05E8u;
    SET_GPR_U32(ctx, 31, 0x6D05F0u);
    ctx->pc = 0x6D05ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D05E8u;
    // 0x6d05ec: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6D05E8u, 0x6D05F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D05F0u;
label_6d05f0:
    // 0x6d05f0: 0x97b50010  lhu         $s5, 0x10($sp)
    ctx->pc = 0x6d05f0u;
    SET_GPR_U32(ctx, 21, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6d05f4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6d05f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d05f8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6d05f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d05fc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x6d05fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d0600: 0xc1f201a  jal         func_7C8068
    ctx->pc = 0x6D0600u;
    SET_GPR_U32(ctx, 31, 0x6D0608u);
    ctx->pc = 0x6D0604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D0600u;
    // 0x6d0604: 0x158080  sll         $s0, $s5, 2 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8068u, 0x6D0600u, 0x6D0608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D0608u;
label_6d0608:
    // 0x6d0608: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6d0608u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d060c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6d060cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d0610: 0xc1f201a  jal         func_7C8068
    ctx->pc = 0x6D0610u;
    SET_GPR_U32(ctx, 31, 0x6D0618u);
    ctx->pc = 0x6D0614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D0610u;
    // 0x6d0614: 0x40f02d  daddu       $fp, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8068u, 0x6D0610u, 0x6D0618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D0618u;
label_6d0618:
    // 0x6d0618: 0xafa2006c  sw          $v0, 0x6C($sp)
    ctx->pc = 0x6d0618u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 2));
    // 0x6d061c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6d061cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d0620: 0xc1f201a  jal         func_7C8068
    ctx->pc = 0x6D0620u;
    SET_GPR_U32(ctx, 31, 0x6D0628u);
    ctx->pc = 0x6D0624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D0620u;
    // 0x6d0624: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8068u, 0x6D0620u, 0x6D0628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D0628u;
label_6d0628:
    // 0x6d0628: 0xafa20070  sw          $v0, 0x70($sp)
    ctx->pc = 0x6d0628u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 2));
    // 0x6d062c: 0x1620001d  bnez        $s1, . + 4 + (0x1D << 2)
    ctx->pc = 0x6D062Cu;
    {
        const bool branch_taken_0x6d062c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x6D0630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D062Cu;
        // 0x6d0630: 0x27b70030  addiu       $s7, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d062c) {
            ctx->pc = 0x6D06A4u;
            goto label_6d06a4;
        }
    }
    ctx->pc = 0x6D0634u;
    // 0x6d0634: 0x275102a  slt         $v0, $s3, $s5
    ctx->pc = 0x6d0634u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x6d0638: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x6D0638u;
    {
        const bool branch_taken_0x6d0638 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D063Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D0638u;
        // 0x6d063c: 0x8fb20070  lw          $s2, 0x70($sp) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d0638) {
            ctx->pc = 0x6D06A4u;
            goto label_6d06a4;
        }
    }
    ctx->pc = 0x6D0640u;
    // 0x6d0640: 0x8fb0006c  lw          $s0, 0x6C($sp)
    ctx->pc = 0x6d0640u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x6d0644: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6d0644u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_6d0648:
    // 0x6d0648: 0x27a50054  addiu       $a1, $sp, 0x54
    ctx->pc = 0x6d0648u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    // 0x6d064c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x6d064cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d0650: 0x27a70050  addiu       $a3, $sp, 0x50
    ctx->pc = 0x6d0650u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x6d0654: 0x27a80058  addiu       $t0, $sp, 0x58
    ctx->pc = 0x6d0654u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x6d0658: 0xc1b4290  jal         func_6D0A40
    ctx->pc = 0x6D0658u;
    SET_GPR_U32(ctx, 31, 0x6D0660u);
    ctx->pc = 0x6D065Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D0658u;
    // 0x6d065c: 0x27a9005c  addiu       $t1, $sp, 0x5C (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D0A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D0A40u, 0x6D0658u, 0x6D0660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D0660u;
label_6d0660:
    // 0x6d0660: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6d0660u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d0664: 0x1620000f  bnez        $s1, . + 4 + (0xF << 2)
    ctx->pc = 0x6D0664u;
    {
        const bool branch_taken_0x6d0664 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x6D0668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D0664u;
        // 0x6d0668: 0x93a20050  lbu         $v0, 0x50($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d0664) {
            ctx->pc = 0x6D06A4u;
            goto label_6d06a4;
        }
    }
    ctx->pc = 0x6D066Cu;
    // 0x6d066c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6D066Cu;
    {
        const bool branch_taken_0x6d066c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D0670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D066Cu;
        // 0x6d0670: 0x8fa20058  lw          $v0, 0x58($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d066c) {
            ctx->pc = 0x6D0694u;
            goto label_6d0694;
        }
    }
    ctx->pc = 0x6D0674u;
    // 0x6d0674: 0x3d62021  addu        $a0, $fp, $s6
    ctx->pc = 0x6d0674u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 22)));
    // 0x6d0678: 0x8fa3005c  lw          $v1, 0x5C($sp)
    ctx->pc = 0x6d0678u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x6d067c: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x6d067cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x6d0680: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x6d0680u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x6d0684: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x6d0684u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
    // 0x6d0688: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x6d0688u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x6d068c: 0xa0940000  sb          $s4, 0x0($a0)
    ctx->pc = 0x6d068cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 20));
    // 0x6d0690: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x6d0690u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
label_6d0694:
    // 0x6d0694: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x6d0694u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x6d0698: 0x295102a  slt         $v0, $s4, $s5
    ctx->pc = 0x6d0698u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x6d069c: 0x1440ffea  bnez        $v0, . + 4 + (-0x16 << 2)
    ctx->pc = 0x6D069Cu;
    {
        const bool branch_taken_0x6d069c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6D06A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D069Cu;
        // 0x6d06a0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d069c) {
            ctx->pc = 0x6D0648u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6d0648;
        }
    }
    ctx->pc = 0x6D06A4u;
label_6d06a4:
    // 0x6d06a4: 0x8fb20064  lw          $s2, 0x64($sp)
    ctx->pc = 0x6d06a4u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x6d06a8: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x6d06a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d06ac: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x6d06acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x6d06b0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6d06b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d06b4: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x6D06B4u;
    SET_GPR_U32(ctx, 31, 0x6D06BCu);
    ctx->pc = 0x6D06B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D06B4u;
    // 0x6d06b8: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x6D06B4u, 0x6D06BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D06BCu;
label_6d06bc:
    // 0x6d06bc: 0x12200007  beqz        $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x6D06BCu;
    {
        const bool branch_taken_0x6d06bc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D06C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D06BCu;
        // 0x6d06c0: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d06bc) {
            ctx->pc = 0x6D06DCu;
            goto label_6d06dc;
        }
    }
    ctx->pc = 0x6D06C4u;
    // 0x6d06c4: 0x12220005  beq         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6D06C4u;
    {
        const bool branch_taken_0x6d06c4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x6D06C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D06C4u;
        // 0x6d06c8: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d06c4) {
            ctx->pc = 0x6D06DCu;
            goto label_6d06dc;
        }
    }
    ctx->pc = 0x6D06CCu;
    // 0x6d06cc: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6D06CCu;
    {
        const bool branch_taken_0x6d06cc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x6D06D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D06CCu;
        // 0x6d06d0: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d06cc) {
            ctx->pc = 0x6D06DCu;
            goto label_6d06dc;
        }
    }
    ctx->pc = 0x6D06D4u;
    // 0x6d06d4: 0x1622004c  bne         $s1, $v0, . + 4 + (0x4C << 2)
    ctx->pc = 0x6D06D4u;
    {
        const bool branch_taken_0x6d06d4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x6D06D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D06D4u;
        // 0x6d06d8: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d06d4) {
            ctx->pc = 0x6D0808u;
            goto label_6d0808;
        }
    }
    ctx->pc = 0x6D06DCu;
label_6d06dc:
    // 0x6d06dc: 0x1ac00026  blez        $s6, . + 4 + (0x26 << 2)
    ctx->pc = 0x6D06DCu;
    {
        const bool branch_taken_0x6d06dc = (GPR_S32(ctx, 22) <= 0);
        ctx->pc = 0x6D06E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D06DCu;
        // 0x6d06e0: 0x8fa30064  lw          $v1, 0x64($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d06dc) {
            ctx->pc = 0x6D0778u;
            goto label_6d0778;
        }
    }
    ctx->pc = 0x6D06E4u;
    // 0x6d06e4: 0x76102a  slt         $v0, $v1, $s6
    ctx->pc = 0x6d06e4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 22)) ? 1 : 0);
    // 0x6d06e8: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x6D06E8u;
    {
        const bool branch_taken_0x6d06e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D06ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D06E8u;
        // 0x6d06ec: 0x28620003  slti        $v0, $v1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d06e8) {
            ctx->pc = 0x6D0778u;
            goto label_6d0778;
        }
    }
    ctx->pc = 0x6D06F0u;
    // 0x6d06f0: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x6D06F0u;
    {
        const bool branch_taken_0x6d06f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D06F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D06F0u;
        // 0x6d06f4: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d06f0) {
            ctx->pc = 0x6D0778u;
            goto label_6d0778;
        }
    }
    ctx->pc = 0x6D06F8u;
    // 0x6d06f8: 0x27b50020  addiu       $s5, $sp, 0x20
    ctx->pc = 0x6d06f8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x6d06fc: 0x2414ffff  addiu       $s4, $zero, -0x1
    ctx->pc = 0x6d06fcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6d0700: 0x26510001  addiu       $s1, $s2, 0x1
    ctx->pc = 0x6d0700u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x6d0704: 0x0  nop
    ctx->pc = 0x6d0704u;
    // NOP
label_6d0708:
    // 0x6d0708: 0x128080  sll         $s0, $s2, 2
    ctx->pc = 0x6d0708u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x6d070c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6d070cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6d0710:
    // 0x6d0710: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x6D0710u;
    SET_GPR_U32(ctx, 31, 0x6D0718u);
    ctx->pc = 0x6D0714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D0710u;
    // 0x6d0714: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x6D0710u, 0x6D0718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D0718u;
label_6d0718:
    // 0x6d0718: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6d0718u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d071c: 0x284182a  slt         $v1, $s4, $a0
    ctx->pc = 0x6d071cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x6d0720: 0x24820007  addiu       $v0, $a0, 0x7
    ctx->pc = 0x6d0720u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 7));
    // 0x6d0724: 0x83100b  movn        $v0, $a0, $v1
    ctx->pc = 0x6d0724u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
    // 0x6d0728: 0x210c3  sra         $v0, $v0, 3
    ctx->pc = 0x6d0728u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 3));
    // 0x6d072c: 0x2e23021  addu        $a2, $s7, $v0
    ctx->pc = 0x6d072cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 2)));
    // 0x6d0730: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x6d0730u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x6d0734: 0x90c30000  lbu         $v1, 0x0($a2)
    ctx->pc = 0x6d0734u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x6d0738: 0x821023  subu        $v0, $a0, $v0
    ctx->pc = 0x6d0738u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x6d073c: 0x532804  sllv        $a1, $s3, $v0
    ctx->pc = 0x6d073cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 19), GPR_U32(ctx, 2) & 0x1F));
    // 0x6d0740: 0x651824  and         $v1, $v1, $a1
    ctx->pc = 0x6d0740u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
    // 0x6d0744: 0x5065fff2  beql        $v1, $a1, . + 4 + (-0xE << 2)
    ctx->pc = 0x6D0744u;
    {
        const bool branch_taken_0x6d0744 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x6d0744) {
            ctx->pc = 0x6D0748u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6D0744u;
            // 0x6d0748: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6D0710u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6d0710;
        }
    }
    ctx->pc = 0x6D074Cu;
    // 0x6d074c: 0x2b01021  addu        $v0, $s5, $s0
    ctx->pc = 0x6d074cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 16)));
    // 0x6d0750: 0x220902d  daddu       $s2, $s1, $zero
    ctx->pc = 0x6d0750u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d0754: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x6d0754u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
    // 0x6d0758: 0x256182a  slt         $v1, $s2, $s6
    ctx->pc = 0x6d0758u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 22)) ? 1 : 0);
    // 0x6d075c: 0x90c20000  lbu         $v0, 0x0($a2)
    ctx->pc = 0x6d075cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x6d0760: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x6d0760u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
    // 0x6d0764: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x6D0764u;
    {
        const bool branch_taken_0x6d0764 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D0768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D0764u;
        // 0x6d0768: 0xa0c20000  sb          $v0, 0x0($a2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d0764) {
            ctx->pc = 0x6D0778u;
            goto label_6d0778;
        }
    }
    ctx->pc = 0x6D076Cu;
    // 0x6d076c: 0x2a420003  slti        $v0, $s2, 0x3
    ctx->pc = 0x6d076cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x6d0770: 0x1440ffe5  bnez        $v0, . + 4 + (-0x1B << 2)
    ctx->pc = 0x6D0770u;
    {
        const bool branch_taken_0x6d0770 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6D0774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D0770u;
        // 0x6d0774: 0x26510001  addiu       $s1, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d0770) {
            ctx->pc = 0x6D0708u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6d0708;
        }
    }
    ctx->pc = 0x6D0778u;
label_6d0778:
    // 0x6d0778: 0x8fb30064  lw          $s3, 0x64($sp)
    ctx->pc = 0x6d0778u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x6d077c: 0x272102a  slt         $v0, $s3, $s2
    ctx->pc = 0x6d077cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x6d0780: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x6D0780u;
    {
        const bool branch_taken_0x6d0780 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D0784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D0780u;
        // 0x6d0784: 0x8fa40060  lw          $a0, 0x60($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d0780) {
            ctx->pc = 0x6D0804u;
            goto label_6d0804;
        }
    }
    ctx->pc = 0x6D0788u;
    // 0x6d0788: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6d0788u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6d078c: 0x2442ce00  addiu       $v0, $v0, -0x3200
    ctx->pc = 0x6d078cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954496));
    // 0x6d0790: 0x132a00  sll         $a1, $s3, 8
    ctx->pc = 0x6d0790u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 19), 8));
    // 0x6d0794: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x6d0794u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x6d0798: 0x62a021  addu        $s4, $v1, $v0
    ctx->pc = 0x6d0798u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6d079c: 0x132080  sll         $a0, $s3, 2
    ctx->pc = 0x6d079cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x6d07a0: 0x8fa30068  lw          $v1, 0x68($sp)
    ctx->pc = 0x6d07a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x6d07a4: 0x27a20020  addiu       $v0, $sp, 0x20
    ctx->pc = 0x6d07a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x6d07a8: 0x448021  addu        $s0, $v0, $a0
    ctx->pc = 0x6d07a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x6d07ac: 0x2539823  subu        $s3, $s2, $s3
    ctx->pc = 0x6d07acu;
    SET_GPR_S32(ctx, 19, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 19)));
    // 0x6d07b0: 0xa38821  addu        $s1, $a1, $v1
    ctx->pc = 0x6d07b0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x6d07b4: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x6d07b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_6d07b8:
    // 0x6d07b8: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x6d07b8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d07bc: 0x8fa50070  lw          $a1, 0x70($sp)
    ctx->pc = 0x6d07bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6d07c0: 0x240a0100  addiu       $t2, $zero, 0x100
    ctx->pc = 0x6d07c0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x6d07c4: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x6d07c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x6d07c8: 0x8e840000  lw          $a0, 0x0($s4)
    ctx->pc = 0x6d07c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x6d07cc: 0x653021  addu        $a2, $v1, $a1
    ctx->pc = 0x6d07ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x6d07d0: 0x3c21021  addu        $v0, $fp, $v0
    ctx->pc = 0x6d07d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 2)));
    // 0x6d07d4: 0x8fa5006c  lw          $a1, 0x6C($sp)
    ctx->pc = 0x6d07d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x6d07d8: 0x26310100  addiu       $s1, $s1, 0x100
    ctx->pc = 0x6d07d8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 256));
    // 0x6d07dc: 0x8cc80000  lw          $t0, 0x0($a2)
    ctx->pc = 0x6d07dcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x6d07e0: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x6d07e0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x6d07e4: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x6d07e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x6d07e8: 0x8f86bfc8  lw          $a2, -0x4038($gp)
    ctx->pc = 0x6d07e8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950856)));
    // 0x6d07ec: 0x90450000  lbu         $a1, 0x0($v0)
    ctx->pc = 0x6d07ecu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6d07f0: 0x2673ffff  addiu       $s3, $s3, -0x1
    ctx->pc = 0x6d07f0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967295));
    // 0x6d07f4: 0xc1b43e8  jal         func_6D0FA0
    ctx->pc = 0x6D07F4u;
    SET_GPR_U32(ctx, 31, 0x6D07FCu);
    ctx->pc = 0x6D07F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D07F4u;
    // 0x6d07f8: 0x8c670000  lw          $a3, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D0FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D0FA0u, 0x6D07F4u, 0x6D07FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D07FCu;
label_6d07fc:
    // 0x6d07fc: 0x5660ffee  bnel        $s3, $zero, . + 4 + (-0x12 << 2)
    ctx->pc = 0x6D07FCu;
    {
        const bool branch_taken_0x6d07fc = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x6d07fc) {
            ctx->pc = 0x6D0800u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6D07FCu;
            // 0x6d0800: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6D07B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6d07b8;
        }
    }
    ctx->pc = 0x6D0804u;
label_6d0804:
    // 0x6d0804: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x6d0804u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_6d0808:
    // 0x6d0808: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6D0808u;
    {
        const bool branch_taken_0x6d0808 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6d0808) {
            ctx->pc = 0x6D0818u;
            goto label_6d0818;
        }
    }
    ctx->pc = 0x6D0810u;
    // 0x6d0810: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x6D0810u;
    SET_GPR_U32(ctx, 31, 0x6D0818u);
    ctx->pc = 0x6D0814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D0810u;
    // 0x6d0814: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x6D0810u, 0x6D0818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D0818u;
label_6d0818:
    // 0x6d0818: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x6D0818u;
    SET_GPR_U32(ctx, 31, 0x6D0820u);
    ctx->pc = 0x6D081Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D0818u;
    // 0x6d081c: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x6D0818u, 0x6D0820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D0820u;
label_6d0820:
    // 0x6d0820: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x6D0820u;
    SET_GPR_U32(ctx, 31, 0x6D0828u);
    ctx->pc = 0x6D0824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D0820u;
    // 0x6d0824: 0x8fa4006c  lw          $a0, 0x6C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x6D0820u, 0x6D0828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D0828u;
label_6d0828:
    // 0x6d0828: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x6D0828u;
    SET_GPR_U32(ctx, 31, 0x6D0830u);
    ctx->pc = 0x6D082Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D0828u;
    // 0x6d082c: 0x8fa40070  lw          $a0, 0x70($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x6D0828u, 0x6D0830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D0830u;
label_6d0830:
    // 0x6d0830: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x6d0830u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d0834: 0x7bb00110  lq          $s0, 0x110($sp)
    ctx->pc = 0x6d0834u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x6d0838: 0x7bb10100  lq          $s1, 0x100($sp)
    ctx->pc = 0x6d0838u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x6d083c: 0x7bb200f0  lq          $s2, 0xF0($sp)
    ctx->pc = 0x6d083cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x6d0840: 0x7bb300e0  lq          $s3, 0xE0($sp)
    ctx->pc = 0x6d0840u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x6d0844: 0x7bb400d0  lq          $s4, 0xD0($sp)
    ctx->pc = 0x6d0844u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x6d0848: 0x7bb500c0  lq          $s5, 0xC0($sp)
    ctx->pc = 0x6d0848u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x6d084c: 0x7bb600b0  lq          $s6, 0xB0($sp)
    ctx->pc = 0x6d084cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x6d0850: 0x7bb700a0  lq          $s7, 0xA0($sp)
    ctx->pc = 0x6d0850u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x6d0854: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x6d0854u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x6d0858: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x6d0858u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6d085c: 0x3e00008  jr          $ra
    ctx->pc = 0x6D085Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6D0860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D085Cu;
        // 0x6d0860: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D085Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6D0864u;
    // 0x6d0864: 0x0  nop
    ctx->pc = 0x6d0864u;
    // NOP
}
