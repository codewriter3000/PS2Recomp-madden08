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

// Function: FUN_006ccc80
// Address: 0x6ccc80 - 0x6cccd8
void FUN_006ccc80_0x6ccc80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006ccc80_0x6ccc80");
#endif

    switch (ctx->pc) {
        case 0x6ccca0u: goto label_6ccca0;
        case 0x6cccc8u: goto label_6cccc8;
        default: break;
    }

    ctx->pc = 0x6ccc80u;

    // 0x6ccc80: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6ccc80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6ccc84: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x6ccc84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x6ccc88: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6ccc88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6ccc8c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6ccc8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ccc90: 0x1202000d  beq         $s0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x6CCC90u;
    {
        const bool branch_taken_0x6ccc90 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6CCC94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CCC90u;
        // 0x6ccc94: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ccc90) {
            ctx->pc = 0x6CCCC8u;
            goto label_6cccc8;
        }
    }
    ctx->pc = 0x6CCC98u;
    // 0x6ccc98: 0xc1994dc  jal         func_665370
    ctx->pc = 0x6CCC98u;
    SET_GPR_U32(ctx, 31, 0x6CCCA0u);
    ctx->pc = 0x6CCC9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CCC98u;
    // 0x6ccc9c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x665370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x665370u, 0x6CCC98u, 0x6CCCA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CCCA0u;
label_6ccca0:
    // 0x6ccca0: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x6ccca0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x6ccca4: 0x8c63a50c  lw          $v1, -0x5AF4($v1)
    ctx->pc = 0x6ccca4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x6ccca8: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x6CCCA8u;
    {
        const bool branch_taken_0x6ccca8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CCCACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CCCA8u;
        // 0x6cccac: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ccca8) {
            ctx->pc = 0x6CCCB8u;
            goto label_6cccb8;
        }
    }
    ctx->pc = 0x6CCCB0u;
    // 0x6cccb0: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x6cccb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x6cccb4: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x6cccb4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_6cccb8:
    // 0x6cccb8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6CCCB8u;
    {
        const bool branch_taken_0x6cccb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CCCBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CCCB8u;
        // 0x6cccbc: 0x8f8419bc  lw          $a0, 0x19BC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6588)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cccb8) {
            ctx->pc = 0x6CCCC8u;
            goto label_6cccc8;
        }
    }
    ctx->pc = 0x6CCCC0u;
    // 0x6cccc0: 0xc1d173e  jal         func_745CF8
    ctx->pc = 0x6CCCC0u;
    SET_GPR_U32(ctx, 31, 0x6CCCC8u);
    ctx->pc = 0x6CCCC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CCCC0u;
    // 0x6cccc4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x745CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x745CF8u, 0x6CCCC0u, 0x6CCCC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CCCC8u;
label_6cccc8:
    // 0x6cccc8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6cccc8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6ccccc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6cccccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6cccd0: 0x3e00008  jr          $ra
    ctx->pc = 0x6CCCD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6CCCD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CCCD0u;
        // 0x6cccd4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6CCCD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6CCCD8u;
}
