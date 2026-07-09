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

// Function: FUN_003db700
// Address: 0x3db700 - 0x3db728
void FUN_003db700_0x3db700(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003db700_0x3db700");
#endif

    ctx->pc = 0x3db700u;

    // 0x3db700: 0x30822000  andi        $v0, $a0, 0x2000
    ctx->pc = 0x3db700u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)8192);
    // 0x3db704: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3DB704u;
    {
        const bool branch_taken_0x3db704 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3DB708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DB704u;
        // 0x3db708: 0x2403ffff  addiu       $v1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3db704) {
            ctx->pc = 0x3DB720u;
            goto label_3db720;
        }
    }
    ctx->pc = 0x3DB70Cu;
    // 0x3db70c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x3db70cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x3db710: 0x34420fff  ori         $v0, $v0, 0xFFF
    ctx->pc = 0x3db710u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4095);
    // 0x3db714: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x3db714u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x3db718: 0x3e00008  jr          $ra
    ctx->pc = 0x3DB718u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3DB71Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DB718u;
        // 0x3db71c: 0x62100a  movz        $v0, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3DB718u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3DB720u;
label_3db720:
    // 0x3db720: 0x3e00008  jr          $ra
    ctx->pc = 0x3DB720u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3DB724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DB720u;
        // 0x3db724: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3DB720u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3DB728u;
}
