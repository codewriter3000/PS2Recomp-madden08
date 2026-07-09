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

// Function: FUN_00333cd8
// Address: 0x333cd8 - 0x333d40
void FUN_00333cd8_0x333cd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00333cd8_0x333cd8");
#endif

    ctx->pc = 0x333cd8u;

    // 0x333cd8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x333cd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x333cdc: 0x14a20006  bne         $a1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x333CDCu;
    {
        const bool branch_taken_0x333cdc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x333CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333CDCu;
        // 0x333ce0: 0x80382d  daddu       $a3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x333cdc) {
            ctx->pc = 0x333CF8u;
            goto label_333cf8;
        }
    }
    ctx->pc = 0x333CE4u;
    // 0x333ce4: 0x8ce20090  lw          $v0, 0x90($a3)
    ctx->pc = 0x333ce4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 144)));
    // 0x333ce8: 0x62027  nor         $a0, $zero, $a2
    ctx->pc = 0x333ce8u;
    SET_GPR_U64(ctx, 4, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 6)));
    // 0x333cec: 0x8ce30094  lw          $v1, 0x94($a3)
    ctx->pc = 0x333cecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 148)));
    // 0x333cf0: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x333CF0u;
    {
        const bool branch_taken_0x333cf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x333CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333CF0u;
        // 0x333cf4: 0x461025  or          $v0, $v0, $a2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x333cf0) {
            ctx->pc = 0x333D30u;
            goto label_333d30;
        }
    }
    ctx->pc = 0x333CF8u;
label_333cf8:
    // 0x333cf8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x333cf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x333cfc: 0x54a20009  bnel        $a1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x333CFCu;
    {
        const bool branch_taken_0x333cfc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x333cfc) {
            ctx->pc = 0x333D00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x333CFCu;
            // 0x333d00: 0x8ce20090  lw          $v0, 0x90($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 144)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x333D24u;
            goto label_333d24;
        }
    }
    ctx->pc = 0x333D04u;
    // 0x333d04: 0x8ce20094  lw          $v0, 0x94($a3)
    ctx->pc = 0x333d04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 148)));
    // 0x333d08: 0x62027  nor         $a0, $zero, $a2
    ctx->pc = 0x333d08u;
    SET_GPR_U64(ctx, 4, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 6)));
    // 0x333d0c: 0x8ce30090  lw          $v1, 0x90($a3)
    ctx->pc = 0x333d0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 144)));
    // 0x333d10: 0x461025  or          $v0, $v0, $a2
    ctx->pc = 0x333d10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 6));
    // 0x333d14: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x333d14u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x333d18: 0xace20094  sw          $v0, 0x94($a3)
    ctx->pc = 0x333d18u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 148), GPR_U32(ctx, 2));
    // 0x333d1c: 0x3e00008  jr          $ra
    ctx->pc = 0x333D1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x333D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333D1Cu;
        // 0x333d20: 0xace30090  sw          $v1, 0x90($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 144), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x333D1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x333D24u;
label_333d24:
    // 0x333d24: 0x62027  nor         $a0, $zero, $a2
    ctx->pc = 0x333d24u;
    SET_GPR_U64(ctx, 4, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 6)));
    // 0x333d28: 0x8ce30094  lw          $v1, 0x94($a3)
    ctx->pc = 0x333d28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 148)));
    // 0x333d2c: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x333d2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
label_333d30:
    // 0x333d30: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x333d30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x333d34: 0xace20090  sw          $v0, 0x90($a3)
    ctx->pc = 0x333d34u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 144), GPR_U32(ctx, 2));
    // 0x333d38: 0x3e00008  jr          $ra
    ctx->pc = 0x333D38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x333D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333D38u;
        // 0x333d3c: 0xace30094  sw          $v1, 0x94($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 148), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x333D38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x333D40u;
}
