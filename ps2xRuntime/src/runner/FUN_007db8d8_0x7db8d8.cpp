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

// Function: FUN_007db8d8
// Address: 0x7db8d8 - 0x7db904
void FUN_007db8d8_0x7db8d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007db8d8_0x7db8d8");
#endif

    switch (ctx->pc) {
        case 0x7db8d8u: goto label_7db8d8;
        case 0x7db8dcu: goto label_7db8dc;
        case 0x7db8e0u: goto label_7db8e0;
        case 0x7db8e4u: goto label_7db8e4;
        case 0x7db8e8u: goto label_7db8e8;
        case 0x7db8ecu: goto label_7db8ec;
        case 0x7db8f0u: goto label_7db8f0;
        case 0x7db8f4u: goto label_7db8f4;
        case 0x7db8f8u: goto label_7db8f8;
        case 0x7db8fcu: goto label_7db8fc;
        case 0x7db900u: goto label_7db900;
        default: break;
    }

    ctx->pc = 0x7db8d8u;

label_7db8d8:
    // 0x7db8d8: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7db8d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
label_7db8dc:
    // 0x7db8dc: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7db8dcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_7db8e0:
    // 0x7db8e0: 0x8c4298b4  lw          $v0, -0x674C($v0)
    ctx->pc = 0x7db8e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294940852)));
label_7db8e4:
    // 0x7db8e4: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x7db8e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_7db8e8:
    // 0x7db8e8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_7db8ec:
    if (ctx->pc == 0x7DB8ECu) {
        ctx->pc = 0x7DB8ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DB8E8u;
        // 0x7db8ec: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7DB8F0u;
        goto label_7db8f0;
    }
    ctx->pc = 0x7DB8E8u;
    {
        const bool branch_taken_0x7db8e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DB8ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DB8E8u;
        // 0x7db8ec: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7db8e8) {
            ctx->pc = 0x7DB8F8u;
            goto label_7db8f8;
        }
    }
    ctx->pc = 0x7DB8F0u;
label_7db8f0:
    // 0x7db8f0: 0x40f809  jalr        $v0
label_7db8f4:
    if (ctx->pc == 0x7DB8F4u) {
        ctx->pc = 0x7DB8F8u;
        goto label_7db8f8;
    }
    ctx->pc = 0x7DB8F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7DB8F8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DB8F0u, 0x7DB8F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7DB8F8u;
label_7db8f8:
    // 0x7db8f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7db8f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7db8fc:
    // 0x7db8fc: 0x3e00008  jr          $ra
label_7db900:
    if (ctx->pc == 0x7DB900u) {
        ctx->pc = 0x7DB900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DB8FCu;
        // 0x7db900: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7DB904u;
        goto label_fallthrough_0x7db8fc;
    }
    ctx->pc = 0x7DB8FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DB900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DB8FCu;
        // 0x7db900: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DB8FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x7db8fc:
    ctx->pc = 0x7DB904u;
}
