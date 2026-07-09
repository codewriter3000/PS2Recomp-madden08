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

// Function: FUN_003ad700
// Address: 0x3ad700 - 0x3ad788
void FUN_003ad700_0x3ad700(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003ad700_0x3ad700");
#endif

    switch (ctx->pc) {
        case 0x3ad730u: goto label_3ad730;
        case 0x3ad738u: goto label_3ad738;
        case 0x3ad74cu: goto label_3ad74c;
        case 0x3ad754u: goto label_3ad754;
        case 0x3ad760u: goto label_3ad760;
        case 0x3ad770u: goto label_3ad770;
        default: break;
    }

    ctx->pc = 0x3ad700u;

    // 0x3ad700: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3ad700u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3ad704: 0x28a50005  slti        $a1, $a1, 0x5
    ctx->pc = 0x3ad704u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x3ad708: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3ad708u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3ad70c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3ad70cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3ad710: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3ad710u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ad714: 0x10a00017  beqz        $a1, . + 4 + (0x17 << 2)
    ctx->pc = 0x3AD714u;
    {
        const bool branch_taken_0x3ad714 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AD718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD714u;
        // 0x3ad718: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ad714) {
            ctx->pc = 0x3AD774u;
            goto label_3ad774;
        }
    }
    ctx->pc = 0x3AD71Cu;
    // 0x3ad71c: 0x28c20005  slti        $v0, $a2, 0x5
    ctx->pc = 0x3ad71cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x3ad720: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x3AD720u;
    {
        const bool branch_taken_0x3ad720 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3AD724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD720u;
        // 0x3ad724: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ad720) {
            ctx->pc = 0x3AD778u;
            goto label_3ad778;
        }
    }
    ctx->pc = 0x3AD728u;
    // 0x3ad728: 0xc117a02  jal         func_45E808
    ctx->pc = 0x3AD728u;
    SET_GPR_U32(ctx, 31, 0x3AD730u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x3AD728u, 0x3AD730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AD730u;
label_3ad730:
    // 0x3ad730: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x3AD730u;
    SET_GPR_U32(ctx, 31, 0x3AD738u);
    ctx->pc = 0x3AD734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AD730u;
    // 0x3ad734: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3AD730u, 0x3AD738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AD738u;
label_3ad738:
    // 0x3ad738: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3ad738u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ad73c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3ad73cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ad740: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3ad740u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ad744: 0xc115ce6  jal         func_457398
    ctx->pc = 0x3AD744u;
    SET_GPR_U32(ctx, 31, 0x3AD74Cu);
    ctx->pc = 0x3AD748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AD744u;
    // 0x3ad748: 0x2404002c  addiu       $a0, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3AD744u, 0x3AD74Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AD74Cu;
label_3ad74c:
    // 0x3ad74c: 0xc0eb468  jal         func_3AD1A0
    ctx->pc = 0x3AD74Cu;
    SET_GPR_U32(ctx, 31, 0x3AD754u);
    ctx->pc = 0x3AD750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AD74Cu;
    // 0x3ad750: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3AD1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3AD1A0u, 0x3AD74Cu, 0x3AD754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AD754u;
label_3ad754:
    // 0x3ad754: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3ad754u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ad758: 0xc117a4c  jal         func_45E930
    ctx->pc = 0x3AD758u;
    SET_GPR_U32(ctx, 31, 0x3AD760u);
    ctx->pc = 0x3AD75Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AD758u;
    // 0x3ad75c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3AD758u, 0x3AD760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AD760u;
label_3ad760:
    // 0x3ad760: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3ad760u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ad764: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x3ad764u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x3ad768: 0xc115d5a  jal         func_457568
    ctx->pc = 0x3AD768u;
    SET_GPR_U32(ctx, 31, 0x3AD770u);
    ctx->pc = 0x3AD76Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AD768u;
    // 0x3ad76c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3AD768u, 0x3AD770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AD770u;
label_3ad770:
    // 0x3ad770: 0xae30000c  sw          $s0, 0xC($s1)
    ctx->pc = 0x3ad770u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 16));
label_3ad774:
    // 0x3ad774: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3ad774u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3ad778:
    // 0x3ad778: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3ad778u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3ad77c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ad77cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3ad780: 0x3e00008  jr          $ra
    ctx->pc = 0x3AD780u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AD784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD780u;
        // 0x3ad784: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AD780u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AD788u;
}
