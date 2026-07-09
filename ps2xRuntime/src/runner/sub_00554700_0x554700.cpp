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

// Function: sub_00554700
// Address: 0x554700 - 0x5547f8
void sub_00554700_0x554700(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00554700_0x554700");
#endif

    switch (ctx->pc) {
        case 0x554728u: goto label_554728;
        case 0x554738u: goto label_554738;
        case 0x554744u: goto label_554744;
        case 0x554760u: goto label_554760;
        case 0x554770u: goto label_554770;
        case 0x554778u: goto label_554778;
        case 0x554788u: goto label_554788;
        case 0x554790u: goto label_554790;
        case 0x554798u: goto label_554798;
        case 0x5547a4u: goto label_5547a4;
        case 0x5547b4u: goto label_5547b4;
        case 0x5547c4u: goto label_5547c4;
        default: break;
    }

    ctx->pc = 0x554700u;

    // 0x554700: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x554700u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x554704: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x554704u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x554708: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x554708u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x55470c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x55470cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x554710: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x554710u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x554714: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x554714u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x554718: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x554718u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x55471c: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x55471cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x554720: 0xc15502a  jal         func_5540A8
    ctx->pc = 0x554720u;
    SET_GPR_U32(ctx, 31, 0x554728u);
    ctx->pc = 0x554724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x554720u;
    // 0x554724: 0x92330001  lbu         $s3, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 19, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5540A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5540A8u, 0x554720u, 0x554728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x554728u;
label_554728:
    // 0x554728: 0x1040002c  beqz        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x554728u;
    {
        const bool branch_taken_0x554728 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x55472Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x554728u;
        // 0x55472c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x554728) {
            ctx->pc = 0x5547DCu;
            goto label_5547dc;
        }
    }
    ctx->pc = 0x554730u;
    // 0x554730: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x554730u;
    SET_GPR_U32(ctx, 31, 0x554738u);
    ctx->pc = 0x554734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x554730u;
    // 0x554734: 0x2e640001  sltiu       $a0, $s3, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x554730u, 0x554738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x554738u;
label_554738:
    // 0x554738: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x554738u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55473c: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x55473Cu;
    SET_GPR_U32(ctx, 31, 0x554744u);
    ctx->pc = 0x554740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55473Cu;
    // 0x554740: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x55473Cu, 0x554744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x554744u;
label_554744:
    // 0x554744: 0x2028023  subu        $s0, $s0, $v0
    ctx->pc = 0x554744u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x554748: 0x2a10000a  slti        $s0, $s0, 0xA
    ctx->pc = 0x554748u;
    SET_GPR_U64(ctx, 16, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x55474c: 0x16000023  bnez        $s0, . + 4 + (0x23 << 2)
    ctx->pc = 0x55474Cu;
    {
        const bool branch_taken_0x55474c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x554750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55474Cu;
        // 0x554750: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55474c) {
            ctx->pc = 0x5547DCu;
            goto label_5547dc;
        }
    }
    ctx->pc = 0x554754u;
    // 0x554754: 0x24040023  addiu       $a0, $zero, 0x23
    ctx->pc = 0x554754u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    // 0x554758: 0xc154fc0  jal         func_553F00
    ctx->pc = 0x554758u;
    SET_GPR_U32(ctx, 31, 0x554760u);
    ctx->pc = 0x55475Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x554758u;
    // 0x55475c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x553F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x553F00u, 0x554758u, 0x554760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x554760u;
label_554760:
    // 0x554760: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x554760u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x554764: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x554764u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x554768: 0xc155126  jal         func_554498
    ctx->pc = 0x554768u;
    SET_GPR_U32(ctx, 31, 0x554770u);
    ctx->pc = 0x55476Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x554768u;
    // 0x55476c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x554498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x554498u, 0x554768u, 0x554770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x554770u;
label_554770:
    // 0x554770: 0xc154fc0  jal         func_553F00
    ctx->pc = 0x554770u;
    SET_GPR_U32(ctx, 31, 0x554778u);
    ctx->pc = 0x554774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x554770u;
    // 0x554774: 0x24040024  addiu       $a0, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x553F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x553F00u, 0x554770u, 0x554778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x554778u;
label_554778:
    // 0x554778: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x554778u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55477c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x55477cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x554780: 0xc155126  jal         func_554498
    ctx->pc = 0x554780u;
    SET_GPR_U32(ctx, 31, 0x554788u);
    ctx->pc = 0x554784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x554780u;
    // 0x554784: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x554498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x554498u, 0x554780u, 0x554788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x554788u;
label_554788:
    // 0x554788: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x554788u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55478c: 0x0  nop
    ctx->pc = 0x55478cu;
    // NOP
label_554790:
    // 0x554790: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x554790u;
    SET_GPR_U32(ctx, 31, 0x554798u);
    ctx->pc = 0x554794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x554790u;
    // 0x554794: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x554790u, 0x554798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x554798u;
label_554798:
    // 0x554798: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x554798u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55479c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x55479Cu;
    SET_GPR_U32(ctx, 31, 0x5547A4u);
    ctx->pc = 0x5547A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55479Cu;
    // 0x5547a0: 0x92300001  lbu         $s0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x55479Cu, 0x5547A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5547A4u;
label_5547a4:
    // 0x5547a4: 0x16020008  bne         $s0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5547A4u;
    {
        const bool branch_taken_0x5547a4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x5547A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5547A4u;
        // 0x5547a8: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5547a4) {
            ctx->pc = 0x5547C8u;
            goto label_5547c8;
        }
    }
    ctx->pc = 0x5547ACu;
    // 0x5547ac: 0xc154fc0  jal         func_553F00
    ctx->pc = 0x5547ACu;
    SET_GPR_U32(ctx, 31, 0x5547B4u);
    ctx->pc = 0x5547B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5547ACu;
    // 0x5547b0: 0x24040025  addiu       $a0, $zero, 0x25 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    ctx->in_delay_slot = false;
    ctx->pc = 0x553F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x553F00u, 0x5547ACu, 0x5547B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5547B4u;
label_5547b4:
    // 0x5547b4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5547b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5547b8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x5547b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5547bc: 0xc155126  jal         func_554498
    ctx->pc = 0x5547BCu;
    SET_GPR_U32(ctx, 31, 0x5547C4u);
    ctx->pc = 0x5547C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5547BCu;
    // 0x5547c0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x554498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x554498u, 0x5547BCu, 0x5547C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5547C4u;
label_5547c4:
    // 0x5547c4: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x5547c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_5547c8:
    // 0x5547c8: 0x3052ffff  andi        $s2, $v0, 0xFFFF
    ctx->pc = 0x5547c8u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x5547cc: 0x2e43000b  sltiu       $v1, $s2, 0xB
    ctx->pc = 0x5547ccu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x5547d0: 0x1460ffef  bnez        $v1, . + 4 + (-0x11 << 2)
    ctx->pc = 0x5547D0u;
    {
        const bool branch_taken_0x5547d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5547D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5547D0u;
        // 0x5547d4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5547d0) {
            ctx->pc = 0x554790u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_554790;
        }
    }
    ctx->pc = 0x5547D8u;
    // 0x5547d8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x5547d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_5547dc:
    // 0x5547dc: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x5547dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5547e0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x5547e0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5547e4: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x5547e4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5547e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5547e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5547ec: 0x3e00008  jr          $ra
    ctx->pc = 0x5547ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5547F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5547ECu;
        // 0x5547f0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5547ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5547F4u;
    // 0x5547f4: 0x0  nop
    ctx->pc = 0x5547f4u;
    // NOP
}
