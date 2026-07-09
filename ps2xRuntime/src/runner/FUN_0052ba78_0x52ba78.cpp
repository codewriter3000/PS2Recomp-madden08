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

// Function: FUN_0052ba78
// Address: 0x52ba78 - 0x52bae0
void FUN_0052ba78_0x52ba78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0052ba78_0x52ba78");
#endif

    switch (ctx->pc) {
        case 0x52baa0u: goto label_52baa0;
        case 0x52baa8u: goto label_52baa8;
        case 0x52babcu: goto label_52babc;
        default: break;
    }

    ctx->pc = 0x52ba78u;

    // 0x52ba78: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x52ba78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x52ba7c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x52ba7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x52ba80: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x52ba80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x52ba84: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x52ba84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52ba88: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x52ba88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x52ba8c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x52ba8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52ba90: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x52ba90u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52ba94: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x52ba94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x52ba98: 0xc148afc  jal         func_522BF0
    ctx->pc = 0x52BA98u;
    SET_GPR_U32(ctx, 31, 0x52BAA0u);
    ctx->pc = 0x52BA9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52BA98u;
    // 0x52ba9c: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522BF0u, 0x52BA98u, 0x52BAA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52BAA0u;
label_52baa0:
    // 0x52baa0: 0xc148c4c  jal         func_523130
    ctx->pc = 0x52BAA0u;
    SET_GPR_U32(ctx, 31, 0x52BAA8u);
    ctx->pc = 0x52BAA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52BAA0u;
    // 0x52baa4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x523130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x523130u, 0x52BAA0u, 0x52BAA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52BAA8u;
label_52baa8:
    // 0x52baa8: 0xafb20004  sw          $s2, 0x4($sp)
    ctx->pc = 0x52baa8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 18));
    // 0x52baac: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x52baacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x52bab0: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x52bab0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x52bab4: 0xc1ebbfa  jal         func_7AEFE8
    ctx->pc = 0x52BAB4u;
    SET_GPR_U32(ctx, 31, 0x52BABCu);
    ctx->pc = 0x52BAB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52BAB4u;
    // 0x52bab8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AEFE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AEFE8u, 0x52BAB4u, 0x52BABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52BABCu;
label_52babc:
    // 0x52babc: 0x118880  sll         $s1, $s1, 2
    ctx->pc = 0x52babcu;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x52bac0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x52bac0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x52bac4: 0x2118021  addu        $s0, $s0, $s1
    ctx->pc = 0x52bac4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x52bac8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x52bac8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x52bacc: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x52baccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x52bad0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x52bad0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x52bad4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x52bad4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x52bad8: 0x3e00008  jr          $ra
    ctx->pc = 0x52BAD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x52BADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52BAD8u;
        // 0x52badc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x52BAD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x52BAE0u;
}
