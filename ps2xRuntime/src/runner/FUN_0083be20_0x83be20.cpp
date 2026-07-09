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

// Function: FUN_0083be20
// Address: 0x83be20 - 0x83be44
void FUN_0083be20_0x83be20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0083be20_0x83be20");
#endif

    switch (ctx->pc) {
        case 0x83be20u: goto label_83be20;
        case 0x83be24u: goto label_83be24;
        case 0x83be28u: goto label_83be28;
        case 0x83be2cu: goto label_83be2c;
        case 0x83be30u: goto label_83be30;
        case 0x83be34u: goto label_83be34;
        case 0x83be38u: goto label_83be38;
        case 0x83be3cu: goto label_83be3c;
        case 0x83be40u: goto label_83be40;
        default: break;
    }

    ctx->pc = 0x83be20u;

label_83be20:
    // 0x83be20: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x83be20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_83be24:
    // 0x83be24: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x83be24u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_83be28:
    // 0x83be28: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x83be28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_83be2c:
    // 0x83be2c: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x83be2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_83be30:
    // 0x83be30: 0x40f809  jalr        $v0
label_83be34:
    if (ctx->pc == 0x83BE34u) {
        ctx->pc = 0x83BE34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83BE30u;
        // 0x83be34: 0x8c640010  lw          $a0, 0x10($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83BE38u;
        goto label_83be38;
    }
    ctx->pc = 0x83BE30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x83BE38u);
        ctx->pc = 0x83BE34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83BE30u;
        // 0x83be34: 0x8c640010  lw          $a0, 0x10($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83BE30u, 0x83BE38u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x83BE38u;
label_83be38:
    // 0x83be38: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x83be38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_83be3c:
    // 0x83be3c: 0x3e00008  jr          $ra
label_83be40:
    if (ctx->pc == 0x83BE40u) {
        ctx->pc = 0x83BE40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83BE3Cu;
        // 0x83be40: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83BE44u;
        goto label_fallthrough_0x83be3c;
    }
    ctx->pc = 0x83BE3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83BE40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83BE3Cu;
        // 0x83be40: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83BE3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x83be3c:
    ctx->pc = 0x83BE44u;
}
