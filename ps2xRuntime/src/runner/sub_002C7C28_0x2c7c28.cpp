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

// Function: sub_002C7C28
// Address: 0x2c7c28 - 0x2c7c58
void sub_002C7C28_0x2c7c28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C7C28_0x2c7c28");
#endif

    switch (ctx->pc) {
        case 0x2c7c28u: goto label_2c7c28;
        case 0x2c7c2cu: goto label_2c7c2c;
        case 0x2c7c30u: goto label_2c7c30;
        case 0x2c7c34u: goto label_2c7c34;
        case 0x2c7c38u: goto label_2c7c38;
        case 0x2c7c3cu: goto label_2c7c3c;
        case 0x2c7c40u: goto label_2c7c40;
        case 0x2c7c44u: goto label_2c7c44;
        case 0x2c7c48u: goto label_2c7c48;
        case 0x2c7c4cu: goto label_2c7c4c;
        case 0x2c7c50u: goto label_2c7c50;
        case 0x2c7c54u: goto label_2c7c54;
        default: break;
    }

    ctx->pc = 0x2c7c28u;

label_2c7c28:
    // 0x2c7c28: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2c7c28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_2c7c2c:
    // 0x2c7c2c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2c7c2cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2c7c30:
    // 0x2c7c30: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2c7c30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2c7c34:
    // 0x2c7c34: 0x8c870038  lw          $a3, 0x38($a0)
    ctx->pc = 0x2c7c34u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 56)));
label_2c7c38:
    // 0x2c7c38: 0x8ce30004  lw          $v1, 0x4($a3)
    ctx->pc = 0x2c7c38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_2c7c3c:
    // 0x2c7c3c: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x2c7c3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_2c7c40:
    // 0x2c7c40: 0x40f809  jalr        $v0
label_2c7c44:
    if (ctx->pc == 0x2C7C44u) {
        ctx->pc = 0x2C7C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7C40u;
        // 0x2c7c44: 0x8ce40000  lw          $a0, 0x0($a3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C7C48u;
        goto label_2c7c48;
    }
    ctx->pc = 0x2C7C40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2C7C48u);
        ctx->pc = 0x2C7C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7C40u;
        // 0x2c7c44: 0x8ce40000  lw          $a0, 0x0($a3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C7C40u, 0x2C7C48u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2C7C48u;
label_2c7c48:
    // 0x2c7c48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c7c48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2c7c4c:
    // 0x2c7c4c: 0x3e00008  jr          $ra
label_2c7c50:
    if (ctx->pc == 0x2C7C50u) {
        ctx->pc = 0x2C7C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7C4Cu;
        // 0x2c7c50: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C7C54u;
        goto label_2c7c54;
    }
    ctx->pc = 0x2C7C4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C7C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7C4Cu;
        // 0x2c7c50: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C7C4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C7C54u;
label_2c7c54:
    // 0x2c7c54: 0x0  nop
    ctx->pc = 0x2c7c54u;
    // NOP
}
