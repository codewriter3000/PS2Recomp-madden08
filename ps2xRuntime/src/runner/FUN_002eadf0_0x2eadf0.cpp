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

// Function: FUN_002eadf0
// Address: 0x2eadf0 - 0x2eae3c
void FUN_002eadf0_0x2eadf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002eadf0_0x2eadf0");
#endif

    switch (ctx->pc) {
        case 0x2eadf0u: goto label_2eadf0;
        case 0x2eadf4u: goto label_2eadf4;
        case 0x2eadf8u: goto label_2eadf8;
        case 0x2eadfcu: goto label_2eadfc;
        case 0x2eae00u: goto label_2eae00;
        case 0x2eae04u: goto label_2eae04;
        case 0x2eae08u: goto label_2eae08;
        case 0x2eae0cu: goto label_2eae0c;
        case 0x2eae10u: goto label_2eae10;
        case 0x2eae14u: goto label_2eae14;
        case 0x2eae18u: goto label_2eae18;
        case 0x2eae1cu: goto label_2eae1c;
        case 0x2eae20u: goto label_2eae20;
        case 0x2eae24u: goto label_2eae24;
        case 0x2eae28u: goto label_2eae28;
        case 0x2eae2cu: goto label_2eae2c;
        case 0x2eae30u: goto label_2eae30;
        case 0x2eae34u: goto label_2eae34;
        case 0x2eae38u: goto label_2eae38;
        default: break;
    }

    ctx->pc = 0x2eadf0u;

label_2eadf0:
    // 0x2eadf0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2eadf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_2eadf4:
    // 0x2eadf4: 0x3c060097  lui         $a2, 0x97
    ctx->pc = 0x2eadf4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)151 << 16));
label_2eadf8:
    // 0x2eadf8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2eadf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2eadfc:
    // 0x2eadfc: 0x8cc543dc  lw          $a1, 0x43DC($a2)
    ctx->pc = 0x2eadfcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 17372)));
label_2eae00:
    // 0x2eae00: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x2eae00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2eae04:
    // 0x2eae04: 0x8c870008  lw          $a3, 0x8($a0)
    ctx->pc = 0x2eae04u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_2eae08:
    // 0x2eae08: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2eae08u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2eae0c:
    // 0x2eae0c: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x2eae0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
label_2eae10:
    // 0x2eae10: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2eae10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2eae14:
    // 0x2eae14: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x2eae14u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
label_2eae18:
    // 0x2eae18: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x2eae18u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
label_2eae1c:
    // 0x2eae1c: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2eae1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2eae20:
    // 0x2eae20: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2eae20u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2eae24:
    // 0x2eae24: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2eae24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2eae28:
    // 0x2eae28: 0x60f809  jalr        $v1
label_2eae2c:
    if (ctx->pc == 0x2EAE2Cu) {
        ctx->pc = 0x2EAE2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EAE28u;
        // 0x2eae2c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EAE30u;
        goto label_2eae30;
    }
    ctx->pc = 0x2EAE28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2EAE30u);
        ctx->pc = 0x2EAE2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EAE28u;
        // 0x2eae2c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EAE28u, 0x2EAE30u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2EAE30u;
label_2eae30:
    // 0x2eae30: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2eae30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2eae34:
    // 0x2eae34: 0x3e00008  jr          $ra
label_2eae38:
    if (ctx->pc == 0x2EAE38u) {
        ctx->pc = 0x2EAE38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EAE34u;
        // 0x2eae38: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EAE3Cu;
        goto label_fallthrough_0x2eae34;
    }
    ctx->pc = 0x2EAE34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2EAE38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EAE34u;
        // 0x2eae38: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EAE34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2eae34:
    ctx->pc = 0x2EAE3Cu;
}
