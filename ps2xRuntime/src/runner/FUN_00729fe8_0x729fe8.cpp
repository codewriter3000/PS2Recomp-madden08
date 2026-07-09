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

// Function: FUN_00729fe8
// Address: 0x729fe8 - 0x72a018
void FUN_00729fe8_0x729fe8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00729fe8_0x729fe8");
#endif

    ctx->pc = 0x729fe8u;

    // 0x729fe8: 0x28a20003  slti        $v0, $a1, 0x3
    ctx->pc = 0x729fe8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x729fec: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x729FECu;
    {
        const bool branch_taken_0x729fec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x729FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x729FECu;
        // 0x729ff0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x729fec) {
            ctx->pc = 0x72A010u;
            goto label_72a010;
        }
    }
    ctx->pc = 0x729FF4u;
    // 0x729ff4: 0xa21004  sllv        $v0, $v0, $a1
    ctx->pc = 0x729ff4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 5) & 0x1F));
    // 0x729ff8: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x729FF8u;
    {
        const bool branch_taken_0x729ff8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x729ff8) {
            ctx->pc = 0x729FFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x729FF8u;
            // 0x729ffc: 0xa0800000  sb          $zero, 0x0($a0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x72A010u;
            goto label_72a010;
        }
    }
    ctx->pc = 0x72A000u;
    // 0x72a000: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x72a000u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x72a004: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x72a004u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x72a008: 0x3e00008  jr          $ra
    ctx->pc = 0x72A008u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x72A00Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72A008u;
        // 0x72a00c: 0xa0820000  sb          $v0, 0x0($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x72A008u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x72A010u;
label_72a010:
    // 0x72a010: 0x3e00008  jr          $ra
    ctx->pc = 0x72A010u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x72A010u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x72A018u;
}
