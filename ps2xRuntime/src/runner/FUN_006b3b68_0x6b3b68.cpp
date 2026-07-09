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

// Function: FUN_006b3b68
// Address: 0x6b3b68 - 0x6b3bc0
void FUN_006b3b68_0x6b3b68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006b3b68_0x6b3b68");
#endif

    switch (ctx->pc) {
        case 0x6b3b98u: goto label_6b3b98;
        default: break;
    }

    ctx->pc = 0x6b3b68u;

    // 0x6b3b68: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x6b3b68u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b3b6c: 0x8f82b8d8  lw          $v0, -0x4728($gp)
    ctx->pc = 0x6b3b6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b3b70: 0x3c070001  lui         $a3, 0x1
    ctx->pc = 0x6b3b70u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)1 << 16));
    // 0x6b3b74: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6b3b74u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6b3b78: 0x34e72a9c  ori         $a3, $a3, 0x2A9C
    ctx->pc = 0x6b3b78u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)10908);
    // 0x6b3b7c: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x6b3b7cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b3b80: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6b3b80u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6b3b84: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6b3b84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b3b88: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6b3b88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6b3b8c: 0x473821  addu        $a3, $v0, $a3
    ctx->pc = 0x6b3b8cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x6b3b90: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6B3B90u;
    SET_GPR_U32(ctx, 31, 0x6B3B98u);
    ctx->pc = 0x6B3B94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B3B90u;
    // 0x6b3b94: 0x24a54870  addiu       $a1, $a1, 0x4870 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18544));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6B3B90u, 0x6B3B98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B3B98u;
label_6b3b98:
    // 0x6b3b98: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6b3b98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b3b9c: 0x14800005  bnez        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6B3B9Cu;
    {
        const bool branch_taken_0x6b3b9c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x6B3BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B3B9Cu;
        // 0x6b3ba0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b3b9c) {
            ctx->pc = 0x6B3BB4u;
            goto label_6b3bb4;
        }
    }
    ctx->pc = 0x6B3BA4u;
    // 0x6b3ba4: 0x8f82b8d8  lw          $v0, -0x4728($gp)
    ctx->pc = 0x6b3ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b3ba8: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x6b3ba8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x6b3bac: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6b3bacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6b3bb0: 0xa4402aa0  sh          $zero, 0x2AA0($v0)
    ctx->pc = 0x6b3bb0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 10912), (uint16_t)GPR_U32(ctx, 0));
label_6b3bb4:
    // 0x6b3bb4: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x6b3bb4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b3bb8: 0x3e00008  jr          $ra
    ctx->pc = 0x6B3BB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6B3BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B3BB8u;
        // 0x6b3bbc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B3BB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6B3BC0u;
}
