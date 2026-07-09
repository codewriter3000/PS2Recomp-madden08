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

// Function: FUN_006d8b50
// Address: 0x6d8b50 - 0x6d8ba0
void FUN_006d8b50_0x6d8b50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006d8b50_0x6d8b50");
#endif

    switch (ctx->pc) {
        case 0x6d8b94u: goto label_6d8b94;
        default: break;
    }

    ctx->pc = 0x6d8b50u;

    // 0x6d8b50: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6d8b50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6d8b54: 0x42600  sll         $a0, $a0, 24
    ctx->pc = 0x6d8b54u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
    // 0x6d8b58: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6d8b58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6d8b5c: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x6d8b5cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x6d8b60: 0x14a00006  bnez        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x6D8B60u;
    {
        const bool branch_taken_0x6d8b60 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x6D8B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D8B60u;
        // 0x6d8b64: 0x42603  sra         $a0, $a0, 24 (Delay Slot)
        SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d8b60) {
            ctx->pc = 0x6D8B7Cu;
            goto label_6d8b7c;
        }
    }
    ctx->pc = 0x6D8B68u;
    // 0x6d8b68: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x6d8b68u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x6d8b6c: 0x3c065044  lui         $a2, 0x5044
    ctx->pc = 0x6d8b6cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)20548 << 16));
    // 0x6d8b70: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x6d8b70u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x6d8b74: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x6D8B74u;
    {
        const bool branch_taken_0x6d8b74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D8B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D8B74u;
        // 0x6d8b78: 0x34c64955  ori         $a2, $a2, 0x4955 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18773);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d8b74) {
            ctx->pc = 0x6D8B8Cu;
            goto label_6d8b8c;
        }
    }
    ctx->pc = 0x6D8B7Cu;
label_6d8b7c:
    // 0x6d8b7c: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x6d8b7cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x6d8b80: 0x3c066e70  lui         $a2, 0x6E70
    ctx->pc = 0x6d8b80u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)28272 << 16));
    // 0x6d8b84: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x6d8b84u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x6d8b88: 0x34c65350  ori         $a2, $a2, 0x5350
    ctx->pc = 0x6d8b88u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)21328);
label_6d8b8c:
    // 0x6d8b8c: 0xc1b60f0  jal         func_6D83C0
    ctx->pc = 0x6D8B8Cu;
    SET_GPR_U32(ctx, 31, 0x6D8B94u);
    ctx->pc = 0x6D83C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D83C0u, 0x6D8B8Cu, 0x6D8B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D8B94u;
label_6d8b94:
    // 0x6d8b94: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6d8b94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6d8b98: 0x3e00008  jr          $ra
    ctx->pc = 0x6D8B98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6D8B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D8B98u;
        // 0x6d8b9c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D8B98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6D8BA0u;
}
