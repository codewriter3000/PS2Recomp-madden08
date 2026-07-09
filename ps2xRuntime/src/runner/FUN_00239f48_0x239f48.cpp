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

// Function: FUN_00239f48
// Address: 0x239f48 - 0x239f80
void FUN_00239f48_0x239f48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00239f48_0x239f48");
#endif

    ctx->pc = 0x239f48u;

    // 0x239f48: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x239f48u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x239f4c: 0x24020099  addiu       $v0, $zero, 0x99
    ctx->pc = 0x239f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 153));
    // 0x239f50: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x239F50u;
    {
        const bool branch_taken_0x239f50 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x239F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239F50u;
        // 0x239f54: 0x240200ae  addiu       $v0, $zero, 0xAE (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 174));
        ctx->in_delay_slot = false;
        if (branch_taken_0x239f50) {
            ctx->pc = 0x239F60u;
            goto label_239f60;
        }
    }
    ctx->pc = 0x239F58u;
    // 0x239f58: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x239F58u;
    {
        const bool branch_taken_0x239f58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x239F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239F58u;
        // 0x239f5c: 0x240400b0  addiu       $a0, $zero, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 176));
        ctx->in_delay_slot = false;
        if (branch_taken_0x239f58) {
            ctx->pc = 0x239F78u;
            goto label_239f78;
        }
    }
    ctx->pc = 0x239F60u;
label_239f60:
    // 0x239f60: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x239F60u;
    {
        const bool branch_taken_0x239f60 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x239F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239F60u;
        // 0x239f64: 0x240300b2  addiu       $v1, $zero, 0xB2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 178));
        ctx->in_delay_slot = false;
        if (branch_taken_0x239f60) {
            ctx->pc = 0x239F70u;
            goto label_239f70;
        }
    }
    ctx->pc = 0x239F68u;
    // 0x239f68: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x239F68u;
    {
        const bool branch_taken_0x239f68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x239F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239F68u;
        // 0x239f6c: 0x240400b1  addiu       $a0, $zero, 0xB1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 177));
        ctx->in_delay_slot = false;
        if (branch_taken_0x239f68) {
            ctx->pc = 0x239F78u;
            goto label_239f78;
        }
    }
    ctx->pc = 0x239F70u;
label_239f70:
    // 0x239f70: 0x388200a9  xori        $v0, $a0, 0xA9
    ctx->pc = 0x239f70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)169);
    // 0x239f74: 0x62200a  movz        $a0, $v1, $v0
    ctx->pc = 0x239f74u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
label_239f78:
    // 0x239f78: 0x3e00008  jr          $ra
    ctx->pc = 0x239F78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x239F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239F78u;
        // 0x239f7c: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x239F78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x239F80u;
}
