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

// Function: FUN_005a9c78
// Address: 0x5a9c78 - 0x5a9cd0
void FUN_005a9c78_0x5a9c78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005a9c78_0x5a9c78");
#endif

    switch (ctx->pc) {
        case 0x5a9cc4u: goto label_5a9cc4;
        default: break;
    }

    ctx->pc = 0x5a9c78u;

    // 0x5a9c78: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x5a9c78u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x5a9c7c: 0x308700ff  andi        $a3, $a0, 0xFF
    ctx->pc = 0x5a9c7cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x5a9c80: 0x34632044  ori         $v1, $v1, 0x2044
    ctx->pc = 0x5a9c80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8260);
    // 0x5a9c84: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5a9c84u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5a9c88: 0xe31818  mult        $v1, $a3, $v1
    ctx->pc = 0x5a9c88u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5a9c8c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x5a9c8cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x5a9c90: 0x8c842828  lw          $a0, 0x2828($a0)
    ctx->pc = 0x5a9c90u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912828u));
    // 0x5a9c94: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5a9c94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5a9c98: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x5a9c98u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a9c9c: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x5a9c9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x5a9ca0: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x5a9ca0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x5a9ca4: 0x9482001a  lhu         $v0, 0x1A($a0)
    ctx->pc = 0x5a9ca4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 26)));
    // 0x5a9ca8: 0xc2102b  sltu        $v0, $a2, $v0
    ctx->pc = 0x5a9ca8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x5a9cac: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5A9CACu;
    {
        const bool branch_taken_0x5a9cac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A9CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A9CACu;
        // 0x5a9cb0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a9cac) {
            ctx->pc = 0x5A9CC8u;
            goto label_5a9cc8;
        }
    }
    ctx->pc = 0x5A9CB4u;
    // 0x5a9cb4: 0x8c85002c  lw          $a1, 0x2C($a0)
    ctx->pc = 0x5a9cb4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
    // 0x5a9cb8: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x5a9cb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a9cbc: 0xc169d7e  jal         func_5A75F8
    ctx->pc = 0x5A9CBCu;
    SET_GPR_U32(ctx, 31, 0x5A9CC4u);
    ctx->pc = 0x5A9CC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A9CBCu;
    // 0x5a9cc0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A75F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A75F8u, 0x5A9CBCu, 0x5A9CC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A9CC4u;
label_5a9cc4:
    // 0x5a9cc4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5a9cc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_5a9cc8:
    // 0x5a9cc8: 0x3e00008  jr          $ra
    ctx->pc = 0x5A9CC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5A9CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A9CC8u;
        // 0x5a9ccc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5A9CC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5A9CD0u;
}
