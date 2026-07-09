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

// Function: sub_005BF640
// Address: 0x5bf640 - 0x5bf788
void sub_005BF640_0x5bf640(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005BF640_0x5bf640");
#endif

    switch (ctx->pc) {
        case 0x5bf6acu: goto label_5bf6ac;
        case 0x5bf6d4u: goto label_5bf6d4;
        case 0x5bf6dcu: goto label_5bf6dc;
        case 0x5bf704u: goto label_5bf704;
        case 0x5bf70cu: goto label_5bf70c;
        case 0x5bf730u: goto label_5bf730;
        case 0x5bf76cu: goto label_5bf76c;
        case 0x5bf778u: goto label_5bf778;
        default: break;
    }

    ctx->pc = 0x5bf640u;

    // 0x5bf640: 0x3e00008  jr          $ra
    ctx->pc = 0x5BF640u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5BF644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BF640u;
        // 0x5bf644: 0x80820284  lb          $v0, 0x284($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 644)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5BF640u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5BF648u;
    // 0x5bf648: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5bf648u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5bf64c: 0x0  nop
    ctx->pc = 0x5bf64cu;
    // NOP
    // 0x5bf650: 0x8c830284  lw          $v1, 0x284($a0)
    ctx->pc = 0x5bf650u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 644)));
    // 0x5bf654: 0x2c620006  sltiu       $v0, $v1, 0x6
    ctx->pc = 0x5bf654u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x5bf658: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x5BF658u;
    {
        const bool branch_taken_0x5bf658 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BF65Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BF658u;
        // 0x5bf65c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bf658) {
            ctx->pc = 0x5BF690u;
            goto label_5bf690;
        }
    }
    ctx->pc = 0x5BF660u;
    // 0x5bf660: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x5bf660u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
    // 0x5bf664: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x5bf664u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x5bf668: 0x2442bdb0  addiu       $v0, $v0, -0x4250
    ctx->pc = 0x5bf668u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950320));
    // 0x5bf66c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5bf66cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5bf670: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x5bf670u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5bf674: 0x800008  jr          $a0
    ctx->pc = 0x5BF674u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x5BF67Cu: goto label_5bf67c;
            case 0x5BF684u: goto label_5bf684;
            case 0x5BF68Cu: goto label_5bf68c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5BF674u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x5BF67Cu;
label_5bf67c:
    // 0x5bf67c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x5BF67Cu;
    {
        const bool branch_taken_0x5bf67c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BF680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BF67Cu;
        // 0x5bf680: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bf67c) {
            ctx->pc = 0x5BF690u;
            goto label_5bf690;
        }
    }
    ctx->pc = 0x5BF684u;
label_5bf684:
    // 0x5bf684: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5BF684u;
    {
        const bool branch_taken_0x5bf684 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BF688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BF684u;
        // 0x5bf688: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bf684) {
            ctx->pc = 0x5BF690u;
            goto label_5bf690;
        }
    }
    ctx->pc = 0x5BF68Cu;
label_5bf68c:
    // 0x5bf68c: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x5bf68cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_5bf690:
    // 0x5bf690: 0x3e00008  jr          $ra
    ctx->pc = 0x5BF690u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5BF694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BF690u;
        // 0x5bf694: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5BF690u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5BF698u;
    // 0x5bf698: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5bf698u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5bf69c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5bf69cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5bf6a0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5bf6a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5bf6a4: 0xc1c0f16  jal         func_703C58
    ctx->pc = 0x5BF6A4u;
    SET_GPR_U32(ctx, 31, 0x5BF6ACu);
    ctx->pc = 0x5BF6A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BF6A4u;
    // 0x5bf6a8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x703C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703C58u, 0x5BF6A4u, 0x5BF6ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BF6ACu;
label_5bf6ac:
    // 0x5bf6ac: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x5BF6ACu;
    {
        const bool branch_taken_0x5bf6ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BF6B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BF6ACu;
        // 0x5bf6b0: 0x3c05008c  lui         $a1, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bf6ac) {
            ctx->pc = 0x5BF70Cu;
            goto label_5bf70c;
        }
    }
    ctx->pc = 0x5BF6B4u;
    // 0x5bf6b4: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x5bf6b4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x5bf6b8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x5bf6b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bf6bc: 0x24a5bdc8  addiu       $a1, $a1, -0x4238
    ctx->pc = 0x5bf6bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950344));
    // 0x5bf6c0: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x5bf6c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x5bf6c4: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x5bf6c4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bf6c8: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x5bf6c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x5bf6cc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x5BF6CCu;
    SET_GPR_U32(ctx, 31, 0x5BF6D4u);
    ctx->pc = 0x5BF6D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BF6CCu;
    // 0x5bf6d0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x5BF6CCu, 0x5BF6D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BF6D4u;
label_5bf6d4:
    // 0x5bf6d4: 0xc12688e  jal         func_49A238
    ctx->pc = 0x5BF6D4u;
    SET_GPR_U32(ctx, 31, 0x5BF6DCu);
    ctx->pc = 0x5BF6D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BF6D4u;
    // 0x5bf6d8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A238u, 0x5BF6D4u, 0x5BF6DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BF6DCu;
label_5bf6dc:
    // 0x5bf6dc: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x5bf6dcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5bf6e0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5bf6e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bf6e4: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x5bf6e4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x5bf6e8: 0x8c845920  lw          $a0, 0x5920($a0)
    ctx->pc = 0x5bf6e8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905920u));
    // 0x5bf6ec: 0x24067fff  addiu       $a2, $zero, 0x7FFF
    ctx->pc = 0x5bf6ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x5bf6f0: 0xe23826  xor         $a3, $a3, $v0
    ctx->pc = 0x5bf6f0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) ^ GPR_U64(ctx, 2));
    // 0x5bf6f4: 0x93a90004  lbu         $t1, 0x4($sp)
    ctx->pc = 0x5bf6f4u;
    SET_GPR_U32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x5bf6f8: 0x7382b  sltu        $a3, $zero, $a3
    ctx->pc = 0x5bf6f8u;
    SET_GPR_U64(ctx, 7, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x5bf6fc: 0xc11b078  jal         func_46C1E0
    ctx->pc = 0x5BF6FCu;
    SET_GPR_U32(ctx, 31, 0x5BF704u);
    ctx->pc = 0x5BF700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BF6FCu;
    // 0x5bf700: 0x24080003  addiu       $t0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46C1E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46C1E0u, 0x5BF6FCu, 0x5BF704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BF704u;
label_5bf704:
    // 0x5bf704: 0xc1a496e  jal         func_6925B8
    ctx->pc = 0x5BF704u;
    SET_GPR_U32(ctx, 31, 0x5BF70Cu);
    ctx->pc = 0x5BF708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BF704u;
    // 0x5bf708: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6925B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6925B8u, 0x5BF704u, 0x5BF70Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BF70Cu;
label_5bf70c:
    // 0x5bf70c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5bf70cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5bf710: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5bf710u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5bf714: 0x3e00008  jr          $ra
    ctx->pc = 0x5BF714u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5BF718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BF714u;
        // 0x5bf718: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5BF714u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5BF71Cu;
    // 0x5bf71c: 0x0  nop
    ctx->pc = 0x5bf71cu;
    // NOP
    // 0x5bf720: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5bf720u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5bf724: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5bf724u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5bf728: 0xc175758  jal         func_5D5D60
    ctx->pc = 0x5BF728u;
    SET_GPR_U32(ctx, 31, 0x5BF730u);
    ctx->pc = 0x5BF72Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BF728u;
    // 0x5bf72c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5D60u, 0x5BF728u, 0x5BF730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BF730u;
label_5bf730:
    // 0x5bf730: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5bf730u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5bf734: 0x3e00008  jr          $ra
    ctx->pc = 0x5BF734u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5BF738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BF734u;
        // 0x5bf738: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5BF734u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5BF73Cu;
    // 0x5bf73c: 0x0  nop
    ctx->pc = 0x5bf73cu;
    // NOP
    // 0x5bf740: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5bf740u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5bf744: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x5bf744u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x5bf748: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5bf748u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5bf74c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x5bf74cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bf750: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5bf750u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bf754: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5bf754u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5bf758: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x5bf758u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bf75c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x5bf75cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x5bf760: 0x24a5be10  addiu       $a1, $a1, -0x41F0
    ctx->pc = 0x5bf760u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950416));
    // 0x5bf764: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x5BF764u;
    SET_GPR_U32(ctx, 31, 0x5BF76Cu);
    ctx->pc = 0x5BF768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BF764u;
    // 0x5bf768: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x5BF764u, 0x5BF76Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BF76Cu;
label_5bf76c:
    // 0x5bf76c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x5bf76cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5bf770: 0xc1a497e  jal         func_6925F8
    ctx->pc = 0x5BF770u;
    SET_GPR_U32(ctx, 31, 0x5BF778u);
    ctx->pc = 0x5BF774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BF770u;
    // 0x5bf774: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6925F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6925F8u, 0x5BF770u, 0x5BF778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BF778u;
label_5bf778:
    // 0x5bf778: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5bf778u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5bf77c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5bf77cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5bf780: 0x3e00008  jr          $ra
    ctx->pc = 0x5BF780u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5BF784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BF780u;
        // 0x5bf784: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5BF780u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5BF788u;
}
