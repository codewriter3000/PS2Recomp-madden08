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

// Function: sub_0068C5B0
// Address: 0x68c5b0 - 0x68c6d8
void sub_0068C5B0_0x68c5b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0068C5B0_0x68c5b0");
#endif

    switch (ctx->pc) {
        case 0x68c5f4u: goto label_68c5f4;
        case 0x68c608u: goto label_68c608;
        case 0x68c618u: goto label_68c618;
        case 0x68c630u: goto label_68c630;
        case 0x68c640u: goto label_68c640;
        case 0x68c660u: goto label_68c660;
        case 0x68c67cu: goto label_68c67c;
        case 0x68c684u: goto label_68c684;
        case 0x68c698u: goto label_68c698;
        case 0x68c6acu: goto label_68c6ac;
        default: break;
    }

    ctx->pc = 0x68c5b0u;

    // 0x68c5b0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x68c5b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x68c5b4: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x68c5b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x68c5b8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x68c5b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x68c5bc: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x68c5bcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x68c5c0: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x68c5c0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68c5c4: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x68c5c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x68c5c8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x68c5c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x68c5cc: 0x48600  sll         $s0, $a0, 24
    ctx->pc = 0x68c5ccu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
    // 0x68c5d0: 0x2451b620  addiu       $s1, $v0, -0x49E0
    ctx->pc = 0x68c5d0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948384));
    // 0x68c5d4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x68c5d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x68c5d8: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x68c5d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x68c5dc: 0x108603  sra         $s0, $s0, 24
    ctx->pc = 0x68c5dcu;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 24));
    // 0x68c5e0: 0x24a5ca20  addiu       $a1, $a1, -0x35E0
    ctx->pc = 0x68c5e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953504));
    // 0x68c5e4: 0xa6320028  sh          $s2, 0x28($s1)
    ctx->pc = 0x68c5e4u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 40), (uint16_t)GPR_U32(ctx, 18));
    // 0x68c5e8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x68c5e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68c5ec: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x68C5ECu;
    SET_GPR_U32(ctx, 31, 0x68C5F4u);
    ctx->pc = 0x68C5F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68C5ECu;
    // 0x68c5f0: 0x26260024  addiu       $a2, $s1, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x68C5ECu, 0x68C5F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68C5F4u;
label_68c5f4:
    // 0x68c5f4: 0x1600000c  bnez        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x68C5F4u;
    {
        const bool branch_taken_0x68c5f4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x68C5F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68C5F4u;
        // 0x68c5f8: 0x26300044  addiu       $s0, $s1, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 68));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68c5f4) {
            ctx->pc = 0x68C628u;
            goto label_68c628;
        }
    }
    ctx->pc = 0x68C5FCu;
    // 0x68c5fc: 0x26300034  addiu       $s0, $s1, 0x34
    ctx->pc = 0x68c5fcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 52));
    // 0x68c600: 0xc1a305c  jal         func_68C170
    ctx->pc = 0x68C600u;
    SET_GPR_U32(ctx, 31, 0x68C608u);
    ctx->pc = 0x68C604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68C600u;
    // 0x68c604: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x68C170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68C170u, 0x68C600u, 0x68C608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68C608u;
label_68c608:
    // 0x68c608: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x68c608u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x68c60c: 0xae320014  sw          $s2, 0x14($s1)
    ctx->pc = 0x68c60cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 18));
    // 0x68c610: 0xc1a3532  jal         func_68D4C8
    ctx->pc = 0x68C610u;
    SET_GPR_U32(ctx, 31, 0x68C618u);
    ctx->pc = 0x68C614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68C610u;
    // 0x68c614: 0xae22001c  sw          $v0, 0x1C($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x68D4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68D4C8u, 0x68C610u, 0x68C618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68C618u;
label_68c618:
    // 0x68c618: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x68C618u;
    {
        const bool branch_taken_0x68c618 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x68c618) {
            ctx->pc = 0x68C61Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x68C618u;
            // 0x68c61c: 0xae20000c  sw          $zero, 0xC($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x68C648u;
            goto label_68c648;
        }
    }
    ctx->pc = 0x68C620u;
    // 0x68c620: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x68C620u;
    {
        const bool branch_taken_0x68c620 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68C624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68C620u;
        // 0x68c624: 0x8fa70010  lw          $a3, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68c620) {
            ctx->pc = 0x68C64Cu;
            goto label_68c64c;
        }
    }
    ctx->pc = 0x68C628u;
label_68c628:
    // 0x68c628: 0xc1a305c  jal         func_68C170
    ctx->pc = 0x68C628u;
    SET_GPR_U32(ctx, 31, 0x68C630u);
    ctx->pc = 0x68C62Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68C628u;
    // 0x68c62c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x68C170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68C170u, 0x68C628u, 0x68C630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68C630u;
label_68c630:
    // 0x68c630: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x68c630u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x68c634: 0xae320018  sw          $s2, 0x18($s1)
    ctx->pc = 0x68c634u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 18));
    // 0x68c638: 0xc1a3532  jal         func_68D4C8
    ctx->pc = 0x68C638u;
    SET_GPR_U32(ctx, 31, 0x68C640u);
    ctx->pc = 0x68C63Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68C638u;
    // 0x68c63c: 0xae220020  sw          $v0, 0x20($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x68D4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68D4C8u, 0x68C638u, 0x68C640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68C640u;
label_68c640:
    // 0x68c640: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x68C640u;
    {
        const bool branch_taken_0x68c640 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x68c640) {
            ctx->pc = 0x68C644u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x68C640u;
            // 0x68c644: 0xae200010  sw          $zero, 0x10($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x68C648u;
            goto label_68c648;
        }
    }
    ctx->pc = 0x68C648u;
label_68c648:
    // 0x68c648: 0x8fa70010  lw          $a3, 0x10($sp)
    ctx->pc = 0x68c648u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_68c64c:
    // 0x68c64c: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x68c64cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x68c650: 0x27a60014  addiu       $a2, $sp, 0x14
    ctx->pc = 0x68c650u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x68c654: 0x24a5cbe8  addiu       $a1, $a1, -0x3418
    ctx->pc = 0x68c654u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953960));
    // 0x68c658: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x68C658u;
    SET_GPR_U32(ctx, 31, 0x68C660u);
    ctx->pc = 0x68C65Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68C658u;
    // 0x68c65c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x68C658u, 0x68C660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68C660u;
label_68c660:
    // 0x68c660: 0x8fa80014  lw          $t0, 0x14($sp)
    ctx->pc = 0x68c660u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x68c664: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x68c664u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x68c668: 0x24a5cc20  addiu       $a1, $a1, -0x33E0
    ctx->pc = 0x68c668u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954016));
    // 0x68c66c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x68c66cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68c670: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x68c670u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68c674: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x68C674u;
    SET_GPR_U32(ctx, 31, 0x68C67Cu);
    ctx->pc = 0x68C678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68C674u;
    // 0x68c678: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x68C674u, 0x68C67Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68C67Cu;
label_68c67c:
    // 0x68c67c: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x68C67Cu;
    SET_GPR_U32(ctx, 31, 0x68C684u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x68C67Cu, 0x68C684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68C684u;
label_68c684:
    // 0x68c684: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x68c684u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x68c688: 0x1043000c  beq         $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x68C688u;
    {
        const bool branch_taken_0x68c688 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x68C68Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68C688u;
        // 0x68c68c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68c688) {
            ctx->pc = 0x68C6BCu;
            goto label_68c6bc;
        }
    }
    ctx->pc = 0x68C690u;
    // 0x68c690: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x68C690u;
    SET_GPR_U32(ctx, 31, 0x68C698u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x68C690u, 0x68C698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68C698u;
label_68c698:
    // 0x68c698: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x68c698u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x68c69c: 0x10430007  beq         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x68C69Cu;
    {
        const bool branch_taken_0x68c69c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x68C6A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68C69Cu;
        // 0x68c6a0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68c69c) {
            ctx->pc = 0x68C6BCu;
            goto label_68c6bc;
        }
    }
    ctx->pc = 0x68C6A4u;
    // 0x68c6a4: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x68C6A4u;
    SET_GPR_U32(ctx, 31, 0x68C6ACu);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x68C6A4u, 0x68C6ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68C6ACu;
label_68c6ac:
    // 0x68c6ac: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x68c6acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x68c6b0: 0x14430002  bne         $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x68C6B0u;
    {
        const bool branch_taken_0x68c6b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x68C6B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68C6B0u;
        // 0x68c6b4: 0x97a20000  lhu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68c6b0) {
            ctx->pc = 0x68C6BCu;
            goto label_68c6bc;
        }
    }
    ctx->pc = 0x68C6B8u;
    // 0x68c6b8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x68c6b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_68c6bc:
    // 0x68c6bc: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x68c6bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x68c6c0: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x68c6c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x68c6c4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x68c6c4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x68c6c8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x68c6c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x68c6cc: 0x3e00008  jr          $ra
    ctx->pc = 0x68C6CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x68C6D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68C6CCu;
        // 0x68c6d0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68C6CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68C6D4u;
    // 0x68c6d4: 0x0  nop
    ctx->pc = 0x68c6d4u;
    // NOP
}
