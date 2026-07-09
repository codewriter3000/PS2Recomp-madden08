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

// Function: FUN_006f4a80
// Address: 0x6f4a80 - 0x6f4ad0
void FUN_006f4a80_0x6f4a80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006f4a80_0x6f4a80");
#endif

    switch (ctx->pc) {
        case 0x6f4ac4u: goto label_6f4ac4;
        default: break;
    }

    ctx->pc = 0x6f4a80u;

    // 0x6f4a80: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6f4a80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6f4a84: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x6f4a84u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f4a88: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6f4a88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6f4a8c: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6f4a8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6f4a90: 0xace00000  sw          $zero, 0x0($a3)
    ctx->pc = 0x6f4a90u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 0));
    // 0x6f4a94: 0x24451ab0  addiu       $a1, $v0, 0x1AB0
    ctx->pc = 0x6f4a94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 6832));
    // 0x6f4a98: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6f4a98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6f4a9c: 0x8c42a50c  lw          $v0, -0x5AF4($v0)
    ctx->pc = 0x6f4a9cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x6f4aa0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6F4AA0u;
    {
        const bool branch_taken_0x6f4aa0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F4AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F4AA0u;
        // 0x6f4aa4: 0x8f881438  lw          $t0, 0x1438($gp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f4aa0) {
            ctx->pc = 0x6F4AB0u;
            goto label_6f4ab0;
        }
    }
    ctx->pc = 0x6F4AA8u;
    // 0x6f4aa8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6F4AA8u;
    {
        const bool branch_taken_0x6f4aa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F4AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F4AA8u;
        // 0x6f4aac: 0x25080008  addiu       $t0, $t0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f4aa8) {
            ctx->pc = 0x6F4AB8u;
            goto label_6f4ab8;
        }
    }
    ctx->pc = 0x6F4AB0u;
label_6f4ab0:
    // 0x6f4ab0: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6f4ab0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6f4ab4: 0x24489ea8  addiu       $t0, $v0, -0x6158
    ctx->pc = 0x6f4ab4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942376));
label_6f4ab8:
    // 0x6f4ab8: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x6f4ab8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f4abc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6F4ABCu;
    SET_GPR_U32(ctx, 31, 0x6F4AC4u);
    ctx->pc = 0x6F4AC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F4ABCu;
    // 0x6f4ac0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6F4ABCu, 0x6F4AC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F4AC4u;
label_6f4ac4:
    // 0x6f4ac4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6f4ac4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6f4ac8: 0x3e00008  jr          $ra
    ctx->pc = 0x6F4AC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F4ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F4AC8u;
        // 0x6f4acc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F4AC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F4AD0u;
}
