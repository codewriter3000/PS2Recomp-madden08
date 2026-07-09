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

// Function: FUN_008315a0
// Address: 0x8315a0 - 0x831668
void FUN_008315a0_0x8315a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_008315a0_0x8315a0");
#endif

    switch (ctx->pc) {
        case 0x8315bcu: goto label_8315bc;
        case 0x8315d0u: goto label_8315d0;
        case 0x8315e4u: goto label_8315e4;
        case 0x8315f4u: goto label_8315f4;
        case 0x83160cu: goto label_83160c;
        case 0x831628u: goto label_831628;
        case 0x831640u: goto label_831640;
        default: break;
    }

    ctx->pc = 0x8315a0u;

    // 0x8315a0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x8315a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x8315a4: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x8315a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x8315a8: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x8315a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x8315ac: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x8315acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x8315b0: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x8315b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x8315b4: 0xc2092e2  jal         func_824B88
    ctx->pc = 0x8315B4u;
    SET_GPR_U32(ctx, 31, 0x8315BCu);
    ctx->pc = 0x8315B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8315B4u;
    // 0x8315b8: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x824B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x824B88u, 0x8315B4u, 0x8315BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8315BCu;
label_8315bc:
    // 0x8315bc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x8315bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8315c0: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x8315c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x8315c4: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x8315c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
    // 0x8315c8: 0xc207d28  jal         func_81F4A0
    ctx->pc = 0x8315C8u;
    SET_GPR_U32(ctx, 31, 0x8315D0u);
    ctx->pc = 0x8315CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8315C8u;
    // 0x8315cc: 0x8c45135c  lw          $a1, 0x135C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4956)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F4A0u, 0x8315C8u, 0x8315D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8315D0u;
label_8315d0:
    // 0x8315d0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x8315d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8315d4: 0x16000003  bnez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x8315D4u;
    {
        const bool branch_taken_0x8315d4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x8315d4) {
            ctx->pc = 0x8315E4u;
            goto label_8315e4;
        }
    }
    ctx->pc = 0x8315DCu;
    // 0x8315dc: 0xc208058  jal         func_820160
    ctx->pc = 0x8315DCu;
    SET_GPR_U32(ctx, 31, 0x8315E4u);
    ctx->pc = 0x8315E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8315DCu;
    // 0x8315e0: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x820160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x820160u, 0x8315DCu, 0x8315E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8315E4u;
label_8315e4:
    // 0x8315e4: 0x12200003  beqz        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x8315E4u;
    {
        const bool branch_taken_0x8315e4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x8315e4) {
            ctx->pc = 0x8315F4u;
            goto label_8315f4;
        }
    }
    ctx->pc = 0x8315ECu;
    // 0x8315ec: 0xc2092f6  jal         func_824BD8
    ctx->pc = 0x8315ECu;
    SET_GPR_U32(ctx, 31, 0x8315F4u);
    ctx->pc = 0x824BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x824BD8u, 0x8315ECu, 0x8315F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8315F4u;
label_8315f4:
    // 0x8315f4: 0x6010006  bgez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x8315F4u;
    {
        const bool branch_taken_0x8315f4 = (GPR_S32(ctx, 16) >= 0);
        ctx->pc = 0x8315F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8315F4u;
        // 0x8315f8: 0x3c110089  lui         $s1, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8315f4) {
            ctx->pc = 0x831610u;
            goto label_831610;
        }
    }
    ctx->pc = 0x8315FCu;
    // 0x8315fc: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x8315fcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x831600: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x831600u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x831604: 0xc1eb5f6  jal         func_7AD7D8
    ctx->pc = 0x831604u;
    SET_GPR_U32(ctx, 31, 0x83160Cu);
    ctx->pc = 0x831608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x831604u;
    // 0x831608: 0x248433c8  addiu       $a0, $a0, 0x33C8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD7D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD7D8u, 0x831604u, 0x83160Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83160Cu;
label_83160c:
    // 0x83160c: 0x3c110089  lui         $s1, 0x89
    ctx->pc = 0x83160cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)137 << 16));
label_831610:
    // 0x831610: 0x2410ffff  addiu       $s0, $zero, -0x1
    ctx->pc = 0x831610u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x831614: 0x8e241620  lw          $a0, 0x1620($s1)
    ctx->pc = 0x831614u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 5664)));
    // 0x831618: 0x1090000c  beq         $a0, $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x831618u;
    {
        const bool branch_taken_0x831618 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 16));
        ctx->pc = 0x83161Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831618u;
        // 0x83161c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x831618) {
            ctx->pc = 0x83164Cu;
            goto label_83164c;
        }
    }
    ctx->pc = 0x831620u;
    // 0x831620: 0xc207dec  jal         func_81F7B0
    ctx->pc = 0x831620u;
    SET_GPR_U32(ctx, 31, 0x831628u);
    ctx->pc = 0x81F7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7B0u, 0x831620u, 0x831628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x831628u;
label_831628:
    // 0x831628: 0x4430007  bgezl       $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x831628u;
    {
        const bool branch_taken_0x831628 = (GPR_S32(ctx, 2) >= 0);
        if (branch_taken_0x831628) {
            ctx->pc = 0x83162Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x831628u;
            // 0x83162c: 0xae301620  sw          $s0, 0x1620($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 5664), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x831648u;
            goto label_831648;
        }
    }
    ctx->pc = 0x831630u;
    // 0x831630: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x831630u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x831634: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x831634u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x831638: 0xc1eb5f6  jal         func_7AD7D8
    ctx->pc = 0x831638u;
    SET_GPR_U32(ctx, 31, 0x831640u);
    ctx->pc = 0x83163Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x831638u;
    // 0x83163c: 0x248433f8  addiu       $a0, $a0, 0x33F8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13304));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD7D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD7D8u, 0x831638u, 0x831640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x831640u;
label_831640:
    // 0x831640: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x831640u;
    {
        const bool branch_taken_0x831640 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x831644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831640u;
        // 0x831644: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x831640) {
            ctx->pc = 0x83164Cu;
            goto label_83164c;
        }
    }
    ctx->pc = 0x831648u;
label_831648:
    // 0x831648: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x831648u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_83164c:
    // 0x83164c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x83164cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x831650: 0x12100a  movz        $v0, $zero, $s2
    ctx->pc = 0x831650u;
    if (GPR_U64(ctx, 18) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
    // 0x831654: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x831654u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x831658: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x831658u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x83165c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x83165cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x831660: 0x3e00008  jr          $ra
    ctx->pc = 0x831660u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x831664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831660u;
        // 0x831664: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x831660u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x831668u;
}
