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

// Function: sub_003F8C18
// Address: 0x3f8c18 - 0x3f8c60
void sub_003F8C18_0x3f8c18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003F8C18_0x3f8c18");
#endif

    switch (ctx->pc) {
        case 0x3f8c28u: goto label_3f8c28;
        default: break;
    }

    ctx->pc = 0x3f8c18u;

    // 0x3f8c18: 0x24840024  addiu       $a0, $a0, 0x24
    ctx->pc = 0x3f8c18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 36));
    // 0x3f8c1c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x3f8c1cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f8c20: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x3f8c20u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3f8c24: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x3f8c24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3f8c28:
    // 0x3f8c28: 0x90820004  lbu         $v0, 0x4($a0)
    ctx->pc = 0x3f8c28u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x3f8c2c: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x3F8C2Cu;
    {
        const bool branch_taken_0x3f8c2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3f8c2c) {
            ctx->pc = 0x3F8C30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F8C2Cu;
            // 0x3f8c30: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F8C48u;
            goto label_3f8c48;
        }
    }
    ctx->pc = 0x3F8C34u;
    // 0x3f8c34: 0xac850000  sw          $a1, 0x0($a0)
    ctx->pc = 0x3f8c34u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
    // 0x3f8c38: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x3f8c38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x3f8c3c: 0xa0870004  sb          $a3, 0x4($a0)
    ctx->pc = 0x3f8c3cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 4), (uint8_t)GPR_U32(ctx, 7));
    // 0x3f8c40: 0x3e00008  jr          $ra
    ctx->pc = 0x3F8C40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F8C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F8C40u;
        // 0x3f8c44: 0xacc30000  sw          $v1, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F8C40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F8C48u;
label_3f8c48:
    // 0x3f8c48: 0x28620002  slti        $v0, $v1, 0x2
    ctx->pc = 0x3f8c48u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x3f8c4c: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x3F8C4Cu;
    {
        const bool branch_taken_0x3f8c4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3F8C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F8C4Cu;
        // 0x3f8c50: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f8c4c) {
            ctx->pc = 0x3F8C28u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3f8c28;
        }
    }
    ctx->pc = 0x3F8C54u;
    // 0x3f8c54: 0x3e00008  jr          $ra
    ctx->pc = 0x3F8C54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F8C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F8C54u;
        // 0x3f8c58: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F8C54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F8C5Cu;
    // 0x3f8c5c: 0x0  nop
    ctx->pc = 0x3f8c5cu;
    // NOP
}
