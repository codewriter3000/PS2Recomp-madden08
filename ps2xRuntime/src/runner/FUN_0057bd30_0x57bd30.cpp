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

// Function: FUN_0057bd30
// Address: 0x57bd30 - 0x57bd98
void FUN_0057bd30_0x57bd30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0057bd30_0x57bd30");
#endif

    switch (ctx->pc) {
        case 0x57bd64u: goto label_57bd64;
        case 0x57bd84u: goto label_57bd84;
        default: break;
    }

    ctx->pc = 0x57bd30u;

    // 0x57bd30: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x57bd30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x57bd34: 0x3c070058  lui         $a3, 0x58
    ctx->pc = 0x57bd34u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)88 << 16));
    // 0x57bd38: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x57bd38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x57bd3c: 0x3c080058  lui         $t0, 0x58
    ctx->pc = 0x57bd3cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)88 << 16));
    // 0x57bd40: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x57bd40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x57bd44: 0x30b000ff  andi        $s0, $a1, 0xFF
    ctx->pc = 0x57bd44u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x57bd48: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x57bd48u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57bd4c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x57bd4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x57bd50: 0x24e7bbf8  addiu       $a3, $a3, -0x4408
    ctx->pc = 0x57bd50u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294949880));
    // 0x57bd54: 0x2508bc98  addiu       $t0, $t0, -0x4368
    ctx->pc = 0x57bd54u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294950040));
    // 0x57bd58: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x57bd58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57bd5c: 0xc1f34ac  jal         func_7CD2B0
    ctx->pc = 0x57BD5Cu;
    SET_GPR_U32(ctx, 31, 0x57BD64u);
    ctx->pc = 0x57BD60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57BD5Cu;
    // 0x57bd60: 0x240508a0  addiu       $a1, $zero, 0x8A0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD2B0u, 0x57BD5Cu, 0x57BD64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57BD64u;
label_57bd64:
    // 0x57bd64: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x57BD64u;
    {
        const bool branch_taken_0x57bd64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x57bd64) {
            ctx->pc = 0x57BD68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x57BD64u;
            // 0x57bd68: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x57BD88u;
            goto label_57bd88;
        }
    }
    ctx->pc = 0x57BD6Cu;
    // 0x57bd6c: 0x3c070077  lui         $a3, 0x77
    ctx->pc = 0x57bd6cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)119 << 16));
    // 0x57bd70: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x57bd70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57bd74: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x57bd74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57bd78: 0x24e7bf20  addiu       $a3, $a3, -0x40E0
    ctx->pc = 0x57bd78u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294950688));
    // 0x57bd7c: 0xc1f352a  jal         func_7CD4A8
    ctx->pc = 0x57BD7Cu;
    SET_GPR_U32(ctx, 31, 0x57BD84u);
    ctx->pc = 0x57BD80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57BD7Cu;
    // 0x57bd80: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD4A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD4A8u, 0x57BD7Cu, 0x57BD84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57BD84u;
label_57bd84:
    // 0x57bd84: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x57bd84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_57bd88:
    // 0x57bd88: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x57bd88u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x57bd8c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x57bd8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x57bd90: 0x3e00008  jr          $ra
    ctx->pc = 0x57BD90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57BD94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57BD90u;
        // 0x57bd94: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57BD90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57BD98u;
}
