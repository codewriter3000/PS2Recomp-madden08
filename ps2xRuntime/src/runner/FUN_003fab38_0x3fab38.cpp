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

// Function: FUN_003fab38
// Address: 0x3fab38 - 0x3fabc0
void FUN_003fab38_0x3fab38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003fab38_0x3fab38");
#endif

    switch (ctx->pc) {
        case 0x3fab70u: goto label_3fab70;
        case 0x3fab7cu: goto label_3fab7c;
        case 0x3faba4u: goto label_3faba4;
        default: break;
    }

    ctx->pc = 0x3fab38u;

    // 0x3fab38: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3fab38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x3fab3c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3fab3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x3fab40: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3fab40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x3fab44: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3fab44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fab48: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3fab48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x3fab4c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3fab4cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fab50: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x3fab50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x3fab54: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x3fab54u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fab58: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x3fab58u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fab5c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3fab5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3fab60: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3fab60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fab64: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3fab64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fab68: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x3FAB68u;
    SET_GPR_U32(ctx, 31, 0x3FAB70u);
    ctx->pc = 0x3FAB6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FAB68u;
    // 0x3fab6c: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3FAB68u, 0x3FAB70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FAB70u;
label_3fab70:
    // 0x3fab70: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3fab70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fab74: 0xc100a24  jal         func_402890
    ctx->pc = 0x3FAB74u;
    SET_GPR_U32(ctx, 31, 0x3FAB7Cu);
    ctx->pc = 0x3FAB78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FAB74u;
    // 0x3fab78: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x402890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x402890u, 0x3FAB74u, 0x3FAB7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FAB7Cu;
label_3fab7c:
    // 0x3fab7c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3fab7cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fab80: 0x16200003  bnez        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3FAB80u;
    {
        const bool branch_taken_0x3fab80 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x3FAB84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FAB80u;
        // 0x3fab84: 0x3c070010  lui         $a3, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fab80) {
            ctx->pc = 0x3FAB90u;
            goto label_3fab90;
        }
    }
    ctx->pc = 0x3FAB88u;
    // 0x3fab88: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x3FAB88u;
    {
        const bool branch_taken_0x3fab88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FAB8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FAB88u;
        // 0x3fab8c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fab88) {
            ctx->pc = 0x3FABA4u;
            goto label_3faba4;
        }
    }
    ctx->pc = 0x3FAB90u;
label_3fab90:
    // 0x3fab90: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3fab90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fab94: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3fab94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fab98: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x3fab98u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fab9c: 0xc100b30  jal         func_402CC0
    ctx->pc = 0x3FAB9Cu;
    SET_GPR_U32(ctx, 31, 0x3FABA4u);
    ctx->pc = 0x3FABA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FAB9Cu;
    // 0x3faba0: 0x24e720a8  addiu       $a3, $a3, 0x20A8 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 8360));
    ctx->in_delay_slot = false;
    ctx->pc = 0x402CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x402CC0u, 0x3FAB9Cu, 0x3FABA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FABA4u;
label_3faba4:
    // 0x3faba4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3faba4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3faba8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3faba8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3fabac: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3fabacu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3fabb0: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x3fabb0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3fabb4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3fabb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3fabb8: 0x3e00008  jr          $ra
    ctx->pc = 0x3FABB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3FABBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FABB8u;
        // 0x3fabbc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3FABB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3FABC0u;
}
