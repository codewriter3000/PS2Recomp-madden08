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

// Function: FUN_00703648
// Address: 0x703648 - 0x7039c8
void FUN_00703648_0x703648(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00703648_0x703648");
#endif

    switch (ctx->pc) {
        case 0x703680u: goto label_703680;
        case 0x7036b8u: goto label_7036b8;
        case 0x7036c0u: goto label_7036c0;
        case 0x7036c8u: goto label_7036c8;
        case 0x7036e4u: goto label_7036e4;
        case 0x7036ecu: goto label_7036ec;
        case 0x7036f4u: goto label_7036f4;
        case 0x7036fcu: goto label_7036fc;
        case 0x703704u: goto label_703704;
        case 0x70370cu: goto label_70370c;
        case 0x703720u: goto label_703720;
        case 0x703734u: goto label_703734;
        case 0x70373cu: goto label_70373c;
        case 0x703744u: goto label_703744;
        case 0x70374cu: goto label_70374c;
        case 0x703754u: goto label_703754;
        case 0x703764u: goto label_703764;
        case 0x703778u: goto label_703778;
        case 0x70378cu: goto label_70378c;
        case 0x7037a0u: goto label_7037a0;
        case 0x7037b4u: goto label_7037b4;
        case 0x7037c8u: goto label_7037c8;
        case 0x7037dcu: goto label_7037dc;
        case 0x7037f0u: goto label_7037f0;
        case 0x703804u: goto label_703804;
        case 0x703818u: goto label_703818;
        case 0x70382cu: goto label_70382c;
        case 0x703840u: goto label_703840;
        case 0x703854u: goto label_703854;
        case 0x703868u: goto label_703868;
        case 0x70387cu: goto label_70387c;
        case 0x703884u: goto label_703884;
        case 0x70388cu: goto label_70388c;
        case 0x7038a0u: goto label_7038a0;
        case 0x7038b4u: goto label_7038b4;
        case 0x7038c8u: goto label_7038c8;
        case 0x7038dcu: goto label_7038dc;
        case 0x7038f0u: goto label_7038f0;
        case 0x703904u: goto label_703904;
        case 0x703918u: goto label_703918;
        case 0x703928u: goto label_703928;
        case 0x703930u: goto label_703930;
        case 0x703938u: goto label_703938;
        case 0x703954u: goto label_703954;
        case 0x70396cu: goto label_70396c;
        case 0x703974u: goto label_703974;
        case 0x70397cu: goto label_70397c;
        case 0x7039a8u: goto label_7039a8;
        case 0x7039b8u: goto label_7039b8;
        default: break;
    }

    ctx->pc = 0x703648u;

    // 0x703648: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x703648u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x70364c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x70364cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x703650: 0x8c84a50c  lw          $a0, -0x5AF4($a0)
    ctx->pc = 0x703650u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x703654: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x703654u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x703658: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x703658u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70365c: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x70365Cu;
    {
        const bool branch_taken_0x70365c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x703660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70365Cu;
        // 0x703660: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70365c) {
            ctx->pc = 0x703670u;
            goto label_703670;
        }
    }
    ctx->pc = 0x703664u;
    // 0x703664: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x703664u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x703668: 0x2442fffd  addiu       $v0, $v0, -0x3
    ctx->pc = 0x703668u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967293));
    // 0x70366c: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x70366cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_703670:
    // 0x703670: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x703670u;
    {
        const bool branch_taken_0x703670 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x703674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x703670u;
        // 0x703674: 0x9382c87a  lbu         $v0, -0x3786($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294953082)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x703670) {
            ctx->pc = 0x703684u;
            goto label_703684;
        }
    }
    ctx->pc = 0x703678u;
    // 0x703678: 0xc1d1cda  jal         func_747368
    ctx->pc = 0x703678u;
    SET_GPR_U32(ctx, 31, 0x703680u);
    ctx->pc = 0x747368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x747368u, 0x703678u, 0x703680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x703680u;
label_703680:
    // 0x703680: 0x9382c87a  lbu         $v0, -0x3786($gp)
    ctx->pc = 0x703680u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294953082)));
label_703684:
    // 0x703684: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x703684u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x703688: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x703688u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x70368c: 0x8c63a50c  lw          $v1, -0x5AF4($v1)
    ctx->pc = 0x70368cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x703690: 0xa382c87b  sb          $v0, -0x3785($gp)
    ctx->pc = 0x703690u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294953083), (uint8_t)GPR_U32(ctx, 2));
    // 0x703694: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x703694u;
    {
        const bool branch_taken_0x703694 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x703698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x703694u;
        // 0x703698: 0xa380c87a  sb          $zero, -0x3786($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294953082), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x703694) {
            ctx->pc = 0x7036A8u;
            goto label_7036a8;
        }
    }
    ctx->pc = 0x70369Cu;
    // 0x70369c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x70369cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7036a0: 0x2442fffd  addiu       $v0, $v0, -0x3
    ctx->pc = 0x7036a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967293));
    // 0x7036a4: 0x2c440002  sltiu       $a0, $v0, 0x2
    ctx->pc = 0x7036a4u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_7036a8:
    // 0x7036a8: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7036A8u;
    {
        const bool branch_taken_0x7036a8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7036ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7036A8u;
        // 0x7036ac: 0x24100009  addiu       $s0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7036a8) {
            ctx->pc = 0x7036C0u;
            goto label_7036c0;
        }
    }
    ctx->pc = 0x7036B0u;
    // 0x7036b0: 0xc1d1b6a  jal         func_746DA8
    ctx->pc = 0x7036B0u;
    SET_GPR_U32(ctx, 31, 0x7036B8u);
    ctx->pc = 0x7036B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7036B0u;
    // 0x7036b4: 0x8f841458  lw          $a0, 0x1458($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5208)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x746DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x746DA8u, 0x7036B0u, 0x7036B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7036B8u;
label_7036b8:
    // 0x7036b8: 0x24100009  addiu       $s0, $zero, 0x9
    ctx->pc = 0x7036b8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x7036bc: 0x0  nop
    ctx->pc = 0x7036bcu;
    // NOP
label_7036c0:
    // 0x7036c0: 0xc1d3f22  jal         func_74FC88
    ctx->pc = 0x7036C0u;
    SET_GPR_U32(ctx, 31, 0x7036C8u);
    ctx->pc = 0x7036C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7036C0u;
    // 0x7036c4: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x74FC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74FC88u, 0x7036C0u, 0x7036C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7036C8u;
label_7036c8:
    // 0x7036c8: 0x0  nop
    ctx->pc = 0x7036c8u;
    // NOP
    // 0x7036cc: 0x0  nop
    ctx->pc = 0x7036ccu;
    // NOP
    // 0x7036d0: 0x0  nop
    ctx->pc = 0x7036d0u;
    // NOP
    // 0x7036d4: 0x601fffa  bgez        $s0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7036D4u;
    {
        const bool branch_taken_0x7036d4 = (GPR_S32(ctx, 16) >= 0);
        if (branch_taken_0x7036d4) {
            ctx->pc = 0x7036C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7036c0;
        }
    }
    ctx->pc = 0x7036DCu;
    // 0x7036dc: 0xc19f9ac  jal         func_67E6B0
    ctx->pc = 0x7036DCu;
    SET_GPR_U32(ctx, 31, 0x7036E4u);
    ctx->pc = 0x7036E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7036DCu;
    // 0x7036e0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67E6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67E6B0u, 0x7036DCu, 0x7036E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7036E4u;
label_7036e4:
    // 0x7036e4: 0xc11ad70  jal         func_46B5C0
    ctx->pc = 0x7036E4u;
    SET_GPR_U32(ctx, 31, 0x7036ECu);
    ctx->pc = 0x7036E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7036E4u;
    // 0x7036e8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46B5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46B5C0u, 0x7036E4u, 0x7036ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7036ECu;
label_7036ec:
    // 0x7036ec: 0xc1d53c4  jal         func_754F10
    ctx->pc = 0x7036ECu;
    SET_GPR_U32(ctx, 31, 0x7036F4u);
    ctx->pc = 0x754F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x754F10u, 0x7036ECu, 0x7036F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7036F4u;
label_7036f4:
    // 0x7036f4: 0xc1bab6e  jal         func_6EADB8
    ctx->pc = 0x7036F4u;
    SET_GPR_U32(ctx, 31, 0x7036FCu);
    ctx->pc = 0x6EADB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EADB8u, 0x7036F4u, 0x7036FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7036FCu;
label_7036fc:
    // 0x7036fc: 0xc1efdfa  jal         func_7BF7E8
    ctx->pc = 0x7036FCu;
    SET_GPR_U32(ctx, 31, 0x703704u);
    ctx->pc = 0x7BF7E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF7E8u, 0x7036FCu, 0x703704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x703704u;
label_703704:
    // 0x703704: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x703704u;
    SET_GPR_U32(ctx, 31, 0x70370Cu);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x703704u, 0x70370Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70370Cu;
label_70370c:
    // 0x70370c: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x70370cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x703710: 0x10430008  beq         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x703710u;
    {
        const bool branch_taken_0x703710 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x703710) {
            ctx->pc = 0x703734u;
            goto label_703734;
        }
    }
    ctx->pc = 0x703718u;
    // 0x703718: 0xc175730  jal         func_5D5CC0
    ctx->pc = 0x703718u;
    SET_GPR_U32(ctx, 31, 0x703720u);
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x703718u, 0x703720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x703720u;
label_703720:
    // 0x703720: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x703720u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x703724: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x703724u;
    {
        const bool branch_taken_0x703724 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x703724) {
            ctx->pc = 0x703734u;
            goto label_703734;
        }
    }
    ctx->pc = 0x70372Cu;
    // 0x70372c: 0xc1b6384  jal         func_6D8E10
    ctx->pc = 0x70372Cu;
    SET_GPR_U32(ctx, 31, 0x703734u);
    ctx->pc = 0x6D8E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8E10u, 0x70372Cu, 0x703734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x703734u;
label_703734:
    // 0x703734: 0xc1a4966  jal         func_692598
    ctx->pc = 0x703734u;
    SET_GPR_U32(ctx, 31, 0x70373Cu);
    ctx->pc = 0x692598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x692598u, 0x703734u, 0x70373Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70373Cu;
label_70373c:
    // 0x70373c: 0xc1c0f2c  jal         func_703CB0
    ctx->pc = 0x70373Cu;
    SET_GPR_U32(ctx, 31, 0x703744u);
    ctx->pc = 0x703CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703CB0u, 0x70373Cu, 0x703744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x703744u;
label_703744:
    // 0x703744: 0xc1fd4a8  jal         func_7F52A0
    ctx->pc = 0x703744u;
    SET_GPR_U32(ctx, 31, 0x70374Cu);
    ctx->pc = 0x7F52A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F52A0u, 0x703744u, 0x70374Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70374Cu;
label_70374c:
    // 0x70374c: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x70374Cu;
    SET_GPR_U32(ctx, 31, 0x703754u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x70374Cu, 0x703754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x703754u;
label_703754:
    // 0x703754: 0x10400024  beqz        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x703754u;
    {
        const bool branch_taken_0x703754 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x703754) {
            ctx->pc = 0x7037E8u;
            goto label_7037e8;
        }
    }
    ctx->pc = 0x70375Cu;
    // 0x70375c: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x70375Cu;
    SET_GPR_U32(ctx, 31, 0x703764u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x70375Cu, 0x703764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x703764u;
label_703764:
    // 0x703764: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x703764u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x703768: 0x1043001f  beq         $v0, $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x703768u;
    {
        const bool branch_taken_0x703768 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x703768) {
            ctx->pc = 0x7037E8u;
            goto label_7037e8;
        }
    }
    ctx->pc = 0x703770u;
    // 0x703770: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x703770u;
    SET_GPR_U32(ctx, 31, 0x703778u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x703770u, 0x703778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x703778u;
label_703778:
    // 0x703778: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x703778u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x70377c: 0x1043001a  beq         $v0, $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x70377Cu;
    {
        const bool branch_taken_0x70377c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x70377c) {
            ctx->pc = 0x7037E8u;
            goto label_7037e8;
        }
    }
    ctx->pc = 0x703784u;
    // 0x703784: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x703784u;
    SET_GPR_U32(ctx, 31, 0x70378Cu);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x703784u, 0x70378Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70378Cu;
label_70378c:
    // 0x70378c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x70378cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x703790: 0x10430015  beq         $v0, $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x703790u;
    {
        const bool branch_taken_0x703790 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x703790) {
            ctx->pc = 0x7037E8u;
            goto label_7037e8;
        }
    }
    ctx->pc = 0x703798u;
    // 0x703798: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x703798u;
    SET_GPR_U32(ctx, 31, 0x7037A0u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x703798u, 0x7037A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7037A0u;
label_7037a0:
    // 0x7037a0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x7037a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7037a4: 0x10430010  beq         $v0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x7037A4u;
    {
        const bool branch_taken_0x7037a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x7037a4) {
            ctx->pc = 0x7037E8u;
            goto label_7037e8;
        }
    }
    ctx->pc = 0x7037ACu;
    // 0x7037ac: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x7037ACu;
    SET_GPR_U32(ctx, 31, 0x7037B4u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x7037ACu, 0x7037B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7037B4u;
label_7037b4:
    // 0x7037b4: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x7037b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x7037b8: 0x1043000b  beq         $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x7037B8u;
    {
        const bool branch_taken_0x7037b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x7037b8) {
            ctx->pc = 0x7037E8u;
            goto label_7037e8;
        }
    }
    ctx->pc = 0x7037C0u;
    // 0x7037c0: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x7037C0u;
    SET_GPR_U32(ctx, 31, 0x7037C8u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x7037C0u, 0x7037C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7037C8u;
label_7037c8:
    // 0x7037c8: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x7037c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x7037cc: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x7037CCu;
    {
        const bool branch_taken_0x7037cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x7037cc) {
            ctx->pc = 0x7037E8u;
            goto label_7037e8;
        }
    }
    ctx->pc = 0x7037D4u;
    // 0x7037d4: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x7037D4u;
    SET_GPR_U32(ctx, 31, 0x7037DCu);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x7037D4u, 0x7037DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7037DCu;
label_7037dc:
    // 0x7037dc: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x7037dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x7037e0: 0x14430026  bne         $v0, $v1, . + 4 + (0x26 << 2)
    ctx->pc = 0x7037E0u;
    {
        const bool branch_taken_0x7037e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x7037e0) {
            ctx->pc = 0x70387Cu;
            goto label_70387c;
        }
    }
    ctx->pc = 0x7037E8u;
label_7037e8:
    // 0x7037e8: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x7037E8u;
    SET_GPR_U32(ctx, 31, 0x7037F0u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x7037E8u, 0x7037F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7037F0u;
label_7037f0:
    // 0x7037f0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7037f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7037f4: 0x10430021  beq         $v0, $v1, . + 4 + (0x21 << 2)
    ctx->pc = 0x7037F4u;
    {
        const bool branch_taken_0x7037f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x7037f4) {
            ctx->pc = 0x70387Cu;
            goto label_70387c;
        }
    }
    ctx->pc = 0x7037FCu;
    // 0x7037fc: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x7037FCu;
    SET_GPR_U32(ctx, 31, 0x703804u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x7037FCu, 0x703804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x703804u;
label_703804:
    // 0x703804: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x703804u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x703808: 0x1043001c  beq         $v0, $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x703808u;
    {
        const bool branch_taken_0x703808 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x703808) {
            ctx->pc = 0x70387Cu;
            goto label_70387c;
        }
    }
    ctx->pc = 0x703810u;
    // 0x703810: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x703810u;
    SET_GPR_U32(ctx, 31, 0x703818u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x703810u, 0x703818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x703818u;
label_703818:
    // 0x703818: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x703818u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x70381c: 0x10430017  beq         $v0, $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x70381Cu;
    {
        const bool branch_taken_0x70381c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x70381c) {
            ctx->pc = 0x70387Cu;
            goto label_70387c;
        }
    }
    ctx->pc = 0x703824u;
    // 0x703824: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x703824u;
    SET_GPR_U32(ctx, 31, 0x70382Cu);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x703824u, 0x70382Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70382Cu;
label_70382c:
    // 0x70382c: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x70382cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x703830: 0x10430012  beq         $v0, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x703830u;
    {
        const bool branch_taken_0x703830 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x703830) {
            ctx->pc = 0x70387Cu;
            goto label_70387c;
        }
    }
    ctx->pc = 0x703838u;
    // 0x703838: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x703838u;
    SET_GPR_U32(ctx, 31, 0x703840u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x703838u, 0x703840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x703840u;
label_703840:
    // 0x703840: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x703840u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x703844: 0x1043000d  beq         $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x703844u;
    {
        const bool branch_taken_0x703844 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x703844) {
            ctx->pc = 0x70387Cu;
            goto label_70387c;
        }
    }
    ctx->pc = 0x70384Cu;
    // 0x70384c: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x70384Cu;
    SET_GPR_U32(ctx, 31, 0x703854u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x70384Cu, 0x703854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x703854u;
label_703854:
    // 0x703854: 0x24030016  addiu       $v1, $zero, 0x16
    ctx->pc = 0x703854u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x703858: 0x10430008  beq         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x703858u;
    {
        const bool branch_taken_0x703858 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x703858) {
            ctx->pc = 0x70387Cu;
            goto label_70387c;
        }
    }
    ctx->pc = 0x703860u;
    // 0x703860: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x703860u;
    SET_GPR_U32(ctx, 31, 0x703868u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x703860u, 0x703868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x703868u;
label_703868:
    // 0x703868: 0x24030019  addiu       $v1, $zero, 0x19
    ctx->pc = 0x703868u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x70386c: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x70386Cu;
    {
        const bool branch_taken_0x70386c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x703870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70386Cu;
        // 0x703870: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70386c) {
            ctx->pc = 0x70387Cu;
            goto label_70387c;
        }
    }
    ctx->pc = 0x703874u;
    // 0x703874: 0xc1c21e4  jal         func_708790
    ctx->pc = 0x703874u;
    SET_GPR_U32(ctx, 31, 0x70387Cu);
    ctx->pc = 0x703878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x703874u;
    // 0x703878: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708790u, 0x703874u, 0x70387Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70387Cu;
label_70387c:
    // 0x70387c: 0xc154d76  jal         func_5535D8
    ctx->pc = 0x70387Cu;
    SET_GPR_U32(ctx, 31, 0x703884u);
    ctx->pc = 0x5535D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5535D8u, 0x70387Cu, 0x703884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x703884u;
label_703884:
    // 0x703884: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x703884u;
    SET_GPR_U32(ctx, 31, 0x70388Cu);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x703884u, 0x70388Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70388Cu;
label_70388c:
    // 0x70388c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x70388cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x703890: 0x1043001f  beq         $v0, $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x703890u;
    {
        const bool branch_taken_0x703890 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x703890) {
            ctx->pc = 0x703910u;
            goto label_703910;
        }
    }
    ctx->pc = 0x703898u;
    // 0x703898: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x703898u;
    SET_GPR_U32(ctx, 31, 0x7038A0u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x703898u, 0x7038A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7038A0u;
label_7038a0:
    // 0x7038a0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x7038a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7038a4: 0x1043001a  beq         $v0, $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x7038A4u;
    {
        const bool branch_taken_0x7038a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x7038a4) {
            ctx->pc = 0x703910u;
            goto label_703910;
        }
    }
    ctx->pc = 0x7038ACu;
    // 0x7038ac: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x7038ACu;
    SET_GPR_U32(ctx, 31, 0x7038B4u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x7038ACu, 0x7038B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7038B4u;
label_7038b4:
    // 0x7038b4: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x7038b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x7038b8: 0x10430015  beq         $v0, $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x7038B8u;
    {
        const bool branch_taken_0x7038b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x7038b8) {
            ctx->pc = 0x703910u;
            goto label_703910;
        }
    }
    ctx->pc = 0x7038C0u;
    // 0x7038c0: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x7038C0u;
    SET_GPR_U32(ctx, 31, 0x7038C8u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x7038C0u, 0x7038C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7038C8u;
label_7038c8:
    // 0x7038c8: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x7038c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x7038cc: 0x10430010  beq         $v0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x7038CCu;
    {
        const bool branch_taken_0x7038cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x7038cc) {
            ctx->pc = 0x703910u;
            goto label_703910;
        }
    }
    ctx->pc = 0x7038D4u;
    // 0x7038d4: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x7038D4u;
    SET_GPR_U32(ctx, 31, 0x7038DCu);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x7038D4u, 0x7038DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7038DCu;
label_7038dc:
    // 0x7038dc: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x7038dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x7038e0: 0x1043000b  beq         $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x7038E0u;
    {
        const bool branch_taken_0x7038e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x7038e0) {
            ctx->pc = 0x703910u;
            goto label_703910;
        }
    }
    ctx->pc = 0x7038E8u;
    // 0x7038e8: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x7038E8u;
    SET_GPR_U32(ctx, 31, 0x7038F0u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x7038E8u, 0x7038F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7038F0u;
label_7038f0:
    // 0x7038f0: 0x24030016  addiu       $v1, $zero, 0x16
    ctx->pc = 0x7038f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x7038f4: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x7038F4u;
    {
        const bool branch_taken_0x7038f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x7038f4) {
            ctx->pc = 0x703910u;
            goto label_703910;
        }
    }
    ctx->pc = 0x7038FCu;
    // 0x7038fc: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x7038FCu;
    SET_GPR_U32(ctx, 31, 0x703904u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x7038FCu, 0x703904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x703904u;
label_703904:
    // 0x703904: 0x24030019  addiu       $v1, $zero, 0x19
    ctx->pc = 0x703904u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x703908: 0x14430007  bne         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x703908u;
    {
        const bool branch_taken_0x703908 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x703908) {
            ctx->pc = 0x703928u;
            goto label_703928;
        }
    }
    ctx->pc = 0x703910u;
label_703910:
    // 0x703910: 0xc1553aa  jal         func_554EA8
    ctx->pc = 0x703910u;
    SET_GPR_U32(ctx, 31, 0x703918u);
    ctx->pc = 0x554EA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x554EA8u, 0x703910u, 0x703918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x703918u;
label_703918:
    // 0x703918: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x703918u;
    {
        const bool branch_taken_0x703918 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x703918) {
            ctx->pc = 0x703928u;
            goto label_703928;
        }
    }
    ctx->pc = 0x703920u;
    // 0x703920: 0xc155352  jal         func_554D48
    ctx->pc = 0x703920u;
    SET_GPR_U32(ctx, 31, 0x703928u);
    ctx->pc = 0x554D48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x554D48u, 0x703920u, 0x703928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x703928u;
label_703928:
    // 0x703928: 0xc1bdd82  jal         func_6F7608
    ctx->pc = 0x703928u;
    SET_GPR_U32(ctx, 31, 0x703930u);
    ctx->pc = 0x70392Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x703928u;
    // 0x70392c: 0x24100009  addiu       $s0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F7608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F7608u, 0x703928u, 0x703930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x703930u;
label_703930:
    // 0x703930: 0xc1d3f22  jal         func_74FC88
    ctx->pc = 0x703930u;
    SET_GPR_U32(ctx, 31, 0x703938u);
    ctx->pc = 0x703934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x703930u;
    // 0x703934: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x74FC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74FC88u, 0x703930u, 0x703938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x703938u;
label_703938:
    // 0x703938: 0x0  nop
    ctx->pc = 0x703938u;
    // NOP
    // 0x70393c: 0x0  nop
    ctx->pc = 0x70393cu;
    // NOP
    // 0x703940: 0x0  nop
    ctx->pc = 0x703940u;
    // NOP
    // 0x703944: 0x601fffa  bgez        $s0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x703944u;
    {
        const bool branch_taken_0x703944 = (GPR_S32(ctx, 16) >= 0);
        if (branch_taken_0x703944) {
            ctx->pc = 0x703930u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_703930;
        }
    }
    ctx->pc = 0x70394Cu;
    // 0x70394c: 0xc1d26be  jal         func_749AF8
    ctx->pc = 0x70394Cu;
    SET_GPR_U32(ctx, 31, 0x703954u);
    ctx->pc = 0x749AF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749AF8u, 0x70394Cu, 0x703954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x703954u;
label_703954:
    // 0x703954: 0x3c060047  lui         $a2, 0x47
    ctx->pc = 0x703954u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)71 << 16));
    // 0x703958: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x703958u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x70395c: 0x24c6aef0  addiu       $a2, $a2, -0x5110
    ctx->pc = 0x70395cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294946544));
    // 0x703960: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x703960u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x703964: 0xc1ec7ec  jal         func_7B1FB0
    ctx->pc = 0x703964u;
    SET_GPR_U32(ctx, 31, 0x70396Cu);
    ctx->pc = 0x703968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x703964u;
    // 0x703968: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B1FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B1FB0u, 0x703964u, 0x70396Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70396Cu;
label_70396c:
    // 0x70396c: 0xc1a0e20  jal         func_683880
    ctx->pc = 0x70396Cu;
    SET_GPR_U32(ctx, 31, 0x703974u);
    ctx->pc = 0x683880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683880u, 0x70396Cu, 0x703974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x703974u;
label_703974:
    // 0x703974: 0xc183466  jal         func_60D198
    ctx->pc = 0x703974u;
    SET_GPR_U32(ctx, 31, 0x70397Cu);
    ctx->pc = 0x60D198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60D198u, 0x703974u, 0x70397Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70397Cu;
label_70397c:
    // 0x70397c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x70397cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x703980: 0x8c42a50c  lw          $v0, -0x5AF4($v0)
    ctx->pc = 0x703980u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x703984: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x703984u;
    {
        const bool branch_taken_0x703984 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x703988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x703984u;
        // 0x703988: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x703984) {
            ctx->pc = 0x703998u;
            goto label_703998;
        }
    }
    ctx->pc = 0x70398Cu;
    // 0x70398c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x70398cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x703990: 0x2442fffd  addiu       $v0, $v0, -0x3
    ctx->pc = 0x703990u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967293));
    // 0x703994: 0x2c430002  sltiu       $v1, $v0, 0x2
    ctx->pc = 0x703994u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_703998:
    // 0x703998: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x703998u;
    {
        const bool branch_taken_0x703998 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x70399Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x703998u;
        // 0x70399c: 0x8f84826c  lw          $a0, -0x7D94($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935148)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x703998) {
            ctx->pc = 0x7039B0u;
            goto label_7039b0;
        }
    }
    ctx->pc = 0x7039A0u;
    // 0x7039a0: 0xc1d1b7c  jal         func_746DF0
    ctx->pc = 0x7039A0u;
    SET_GPR_U32(ctx, 31, 0x7039A8u);
    ctx->pc = 0x7039A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7039A0u;
    // 0x7039a4: 0x8f841458  lw          $a0, 0x1458($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5208)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x746DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x746DF0u, 0x7039A0u, 0x7039A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7039A8u;
label_7039a8:
    // 0x7039a8: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x7039a8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x7039ac: 0x8c8459dc  lw          $a0, 0x59DC($a0)
    ctx->pc = 0x7039acu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9059DCu));
label_7039b0:
    // 0x7039b0: 0xc11bb52  jal         func_46ED48
    ctx->pc = 0x7039B0u;
    SET_GPR_U32(ctx, 31, 0x7039B8u);
    ctx->pc = 0x7039B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7039B0u;
    // 0x7039b4: 0xa380c87a  sb          $zero, -0x3786($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294953082), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46ED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46ED48u, 0x7039B0u, 0x7039B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7039B8u;
label_7039b8:
    // 0x7039b8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7039b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7039bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7039bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7039c0: 0x3e00008  jr          $ra
    ctx->pc = 0x7039C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7039C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7039C0u;
        // 0x7039c4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7039C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7039C8u;
}
