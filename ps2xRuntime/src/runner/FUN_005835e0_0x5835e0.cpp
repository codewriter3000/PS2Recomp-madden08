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

// Function: FUN_005835e0
// Address: 0x5835e0 - 0x5836f8
void FUN_005835e0_0x5835e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005835e0_0x5835e0");
#endif

    switch (ctx->pc) {
        case 0x58360cu: goto label_58360c;
        case 0x58361cu: goto label_58361c;
        case 0x583628u: goto label_583628;
        case 0x583634u: goto label_583634;
        case 0x583648u: goto label_583648;
        case 0x58365cu: goto label_58365c;
        case 0x583664u: goto label_583664;
        case 0x583674u: goto label_583674;
        case 0x583680u: goto label_583680;
        case 0x58369cu: goto label_58369c;
        case 0x5836b8u: goto label_5836b8;
        case 0x5836d0u: goto label_5836d0;
        case 0x5836d8u: goto label_5836d8;
        default: break;
    }

    ctx->pc = 0x5835e0u;

    // 0x5835e0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x5835e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x5835e4: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x5835e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x5835e8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x5835e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x5835ec: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5835ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5835f0: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x5835f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x5835f4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x5835f4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5835f8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x5835f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x5835fc: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x5835fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x583600: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x583600u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x583604: 0xc12687e  jal         func_49A1F8
    ctx->pc = 0x583604u;
    SET_GPR_U32(ctx, 31, 0x58360Cu);
    ctx->pc = 0x583608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x583604u;
    // 0x583608: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A1F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A1F8u, 0x583604u, 0x58360Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58360Cu;
label_58360c:
    // 0x58360c: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x58360Cu;
    {
        const bool branch_taken_0x58360c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x583610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58360Cu;
        // 0x583610: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58360c) {
            ctx->pc = 0x58363Cu;
            goto label_58363c;
        }
    }
    ctx->pc = 0x583614u;
    // 0x583614: 0xc1268ac  jal         func_49A2B0
    ctx->pc = 0x583614u;
    SET_GPR_U32(ctx, 31, 0x58361Cu);
    ctx->pc = 0x583618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x583614u;
    // 0x583618: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A2B0u, 0x583614u, 0x58361Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58361Cu;
label_58361c:
    // 0x58361c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x58361cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x583620: 0xc126900  jal         func_49A400
    ctx->pc = 0x583620u;
    SET_GPR_U32(ctx, 31, 0x583628u);
    ctx->pc = 0x583624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x583620u;
    // 0x583624: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A400u, 0x583620u, 0x583628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x583628u;
label_583628:
    // 0x583628: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x583628u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58362c: 0xc126906  jal         func_49A418
    ctx->pc = 0x58362Cu;
    SET_GPR_U32(ctx, 31, 0x583634u);
    ctx->pc = 0x583630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58362Cu;
    // 0x583630: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A418u, 0x58362Cu, 0x583634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x583634u;
label_583634:
    // 0x583634: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x583634u;
    {
        const bool branch_taken_0x583634 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x583634) {
            ctx->pc = 0x58365Cu;
            goto label_58365c;
        }
    }
    ctx->pc = 0x58363Cu;
label_58363c:
    // 0x58363c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x58363cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x583640: 0xc1b0d04  jal         func_6C3410
    ctx->pc = 0x583640u;
    SET_GPR_U32(ctx, 31, 0x583648u);
    ctx->pc = 0x583644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x583640u;
    // 0x583644: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C3410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C3410u, 0x583640u, 0x583648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x583648u;
label_583648:
    // 0x583648: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x583648u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58364c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x58364cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x583650: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x583650u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x583654: 0xc1b0d04  jal         func_6C3410
    ctx->pc = 0x583654u;
    SET_GPR_U32(ctx, 31, 0x58365Cu);
    ctx->pc = 0x583658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x583654u;
    // 0x583658: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C3410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C3410u, 0x583654u, 0x58365Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58365Cu;
label_58365c:
    // 0x58365c: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x58365Cu;
    SET_GPR_U32(ctx, 31, 0x583664u);
    ctx->pc = 0x583660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58365Cu;
    // 0x583660: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x58365Cu, 0x583664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x583664u;
label_583664:
    // 0x583664: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x583664u;
    {
        const bool branch_taken_0x583664 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x583664) {
            ctx->pc = 0x583668u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x583664u;
            // 0x583668: 0xa3809401  sb          $zero, -0x6BFF($gp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 28), 4294939649), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x58368Cu;
            goto label_58368c;
        }
    }
    ctx->pc = 0x58366Cu;
    // 0x58366c: 0xc16242a  jal         func_5890A8
    ctx->pc = 0x58366Cu;
    SET_GPR_U32(ctx, 31, 0x583674u);
    ctx->pc = 0x5890A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5890A8u, 0x58366Cu, 0x583674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x583674u;
label_583674:
    // 0x583674: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x583674u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x583678: 0xc126888  jal         func_49A220
    ctx->pc = 0x583678u;
    SET_GPR_U32(ctx, 31, 0x583680u);
    ctx->pc = 0x58367Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x583678u;
    // 0x58367c: 0x2c520001  sltiu       $s2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A220u, 0x583678u, 0x583680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x583680u;
label_583680:
    // 0x583680: 0x2221026  xor         $v0, $s1, $v0
    ctx->pc = 0x583680u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ GPR_U64(ctx, 2));
    // 0x583684: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x583684u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x583688: 0xa3829401  sb          $v0, -0x6BFF($gp)
    ctx->pc = 0x583688u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294939649), (uint8_t)GPR_U32(ctx, 2));
label_58368c:
    // 0x58368c: 0x3c040085  lui         $a0, 0x85
    ctx->pc = 0x58368cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)133 << 16));
    // 0x583690: 0x2405002c  addiu       $a1, $zero, 0x2C
    ctx->pc = 0x583690u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x583694: 0xc1f5984  jal         func_7D6610
    ctx->pc = 0x583694u;
    SET_GPR_U32(ctx, 31, 0x58369Cu);
    ctx->pc = 0x583698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x583694u;
    // 0x583698: 0x24842088  addiu       $a0, $a0, 0x2088 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8328));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6610u, 0x583694u, 0x58369Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58369Cu;
label_58369c:
    // 0x58369c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x58369cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5836a0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5836a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5836a4: 0xaf83940c  sw          $v1, -0x6BF4($gp)
    ctx->pc = 0x5836a4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939660), GPR_U32(ctx, 3));
    // 0x5836a8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x5836a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5836ac: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x5836acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5836b0: 0xc160bd0  jal         func_582F40
    ctx->pc = 0x5836B0u;
    SET_GPR_U32(ctx, 31, 0x5836B8u);
    ctx->pc = 0x5836B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5836B0u;
    // 0x5836b4: 0xaf829404  sw          $v0, -0x6BFC($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939652), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x582F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x582F40u, 0x5836B0u, 0x5836B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5836B8u;
label_5836b8:
    // 0x5836b8: 0x8f849404  lw          $a0, -0x6BFC($gp)
    ctx->pc = 0x5836b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939652)));
    // 0x5836bc: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x5836bcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5836c0: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x5836c0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5836c4: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x5836c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5836c8: 0xc16183e  jal         func_5860F8
    ctx->pc = 0x5836C8u;
    SET_GPR_U32(ctx, 31, 0x5836D0u);
    ctx->pc = 0x5836CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5836C8u;
    // 0x5836cc: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5860F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5860F8u, 0x5836C8u, 0x5836D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5836D0u;
label_5836d0:
    // 0x5836d0: 0xc1614a6  jal         func_585298
    ctx->pc = 0x5836D0u;
    SET_GPR_U32(ctx, 31, 0x5836D8u);
    ctx->pc = 0x5836D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5836D0u;
    // 0x5836d4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x585298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x585298u, 0x5836D0u, 0x5836D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5836D8u;
label_5836d8:
    // 0x5836d8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x5836d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5836dc: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x5836dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5836e0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x5836e0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5836e4: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x5836e4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5836e8: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x5836e8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5836ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5836ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5836f0: 0x3e00008  jr          $ra
    ctx->pc = 0x5836F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5836F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5836F0u;
        // 0x5836f4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5836F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5836F8u;
}
