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

// Function: sub_003950F0
// Address: 0x3950f0 - 0x395120
void sub_003950F0_0x3950f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003950F0_0x3950f0");
#endif

    switch (ctx->pc) {
        case 0x3950f0u: goto label_3950f0;
        case 0x3950f4u: goto label_3950f4;
        case 0x3950f8u: goto label_3950f8;
        case 0x3950fcu: goto label_3950fc;
        case 0x395100u: goto label_395100;
        case 0x395104u: goto label_395104;
        case 0x395108u: goto label_395108;
        case 0x39510cu: goto label_39510c;
        case 0x395110u: goto label_395110;
        case 0x395114u: goto label_395114;
        case 0x395118u: goto label_395118;
        case 0x39511cu: goto label_39511c;
        default: break;
    }

    ctx->pc = 0x3950f0u;

label_3950f0:
    // 0x3950f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3950f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3950f4:
    // 0x3950f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3950f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3950f8:
    // 0x3950f8: 0x8c85001c  lw          $a1, 0x1C($a0)
    ctx->pc = 0x3950f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_3950fc:
    // 0x3950fc: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x3950fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_395100:
    // 0x395100: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x395100u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_395104:
    // 0x395104: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x395104u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_395108:
    // 0x395108: 0x40f809  jalr        $v0
label_39510c:
    if (ctx->pc == 0x39510Cu) {
        ctx->pc = 0x39510Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395108u;
        // 0x39510c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x395110u;
        goto label_395110;
    }
    ctx->pc = 0x395108u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x395110u);
        ctx->pc = 0x39510Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395108u;
        // 0x39510c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x395108u, 0x395110u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x395110u;
label_395110:
    // 0x395110: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x395110u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_395114:
    // 0x395114: 0x3e00008  jr          $ra
label_395118:
    if (ctx->pc == 0x395118u) {
        ctx->pc = 0x395118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395114u;
        // 0x395118: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39511Cu;
        goto label_39511c;
    }
    ctx->pc = 0x395114u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x395118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395114u;
        // 0x395118: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x395114u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39511Cu;
label_39511c:
    // 0x39511c: 0x0  nop
    ctx->pc = 0x39511cu;
    // NOP
}
