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

// Function: FUN_0051af28
// Address: 0x51af28 - 0x51afa4
void FUN_0051af28_0x51af28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0051af28_0x51af28");
#endif

    switch (ctx->pc) {
        case 0x51af54u: goto label_51af54;
        case 0x51af70u: goto label_51af70;
        default: break;
    }

    ctx->pc = 0x51af28u;

    // 0x51af28: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x51af28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x51af2c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x51af2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51af30: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x51af30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x51af34: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x51af34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51af38: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x51af38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x51af3c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x51af3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x51af40: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x51af40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x51af44: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x51af44u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x51af48: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x51af48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x51af4c: 0xc153438  jal         func_54D0E0
    ctx->pc = 0x51AF4Cu;
    SET_GPR_U32(ctx, 31, 0x51AF54u);
    ctx->pc = 0x51AF50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51AF4Cu;
    // 0x51af50: 0x26130150  addiu       $s3, $s0, 0x150 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54D0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54D0E0u, 0x51AF4Cu, 0x51AF54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51AF54u;
label_51af54:
    // 0x51af54: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x51af54u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51af58: 0x16510006  bne         $s2, $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x51AF58u;
    {
        const bool branch_taken_0x51af58 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 17));
        ctx->pc = 0x51AF5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51AF58u;
        // 0x51af5c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51af58) {
            ctx->pc = 0x51AF74u;
            goto label_51af74;
        }
    }
    ctx->pc = 0x51AF60u;
    // 0x51af60: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x51af60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51af64: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x51af64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51af68: 0xc153424  jal         func_54D090
    ctx->pc = 0x51AF68u;
    SET_GPR_U32(ctx, 31, 0x51AF70u);
    ctx->pc = 0x51AF6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51AF68u;
    // 0x51af6c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54D090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54D090u, 0x51AF68u, 0x51AF70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51AF70u;
label_51af70:
    // 0x51af70: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x51af70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_51af74:
    // 0x51af74: 0x16420004  bne         $s2, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x51AF74u;
    {
        const bool branch_taken_0x51af74 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x51AF78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51AF74u;
        // 0x51af78: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51af74) {
            ctx->pc = 0x51AF88u;
            goto label_51af88;
        }
    }
    ctx->pc = 0x51AF7Cu;
    // 0x51af7c: 0xa271000c  sb          $s1, 0xC($s3)
    ctx->pc = 0x51af7cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 12), (uint8_t)GPR_U32(ctx, 17));
    // 0x51af80: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x51af80u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51af84: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x51af84u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_51af88:
    // 0x51af88: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x51af88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x51af8c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x51af8cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x51af90: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x51af90u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x51af94: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x51af94u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x51af98: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x51af98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x51af9c: 0x3e00008  jr          $ra
    ctx->pc = 0x51AF9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x51AFA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51AF9Cu;
        // 0x51afa0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x51AF9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x51AFA4u;
}
