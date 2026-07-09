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

// Function: FUN_0044cd18
// Address: 0x44cd18 - 0x44cd48
void FUN_0044cd18_0x44cd18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0044cd18_0x44cd18");
#endif

    switch (ctx->pc) {
        case 0x44cd18u: goto label_44cd18;
        case 0x44cd1cu: goto label_44cd1c;
        case 0x44cd20u: goto label_44cd20;
        case 0x44cd24u: goto label_44cd24;
        case 0x44cd28u: goto label_44cd28;
        case 0x44cd2cu: goto label_44cd2c;
        case 0x44cd30u: goto label_44cd30;
        case 0x44cd34u: goto label_44cd34;
        case 0x44cd38u: goto label_44cd38;
        case 0x44cd3cu: goto label_44cd3c;
        case 0x44cd40u: goto label_44cd40;
        case 0x44cd44u: goto label_44cd44;
        default: break;
    }

    ctx->pc = 0x44cd18u;

label_44cd18:
    // 0x44cd18: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x44cd18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_44cd1c:
    // 0x44cd1c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44cd1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_44cd20:
    // 0x44cd20: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x44cd20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_44cd24:
    // 0x44cd24: 0x84650068  lh          $a1, 0x68($v1)
    ctx->pc = 0x44cd24u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_44cd28:
    // 0x44cd28: 0x8c62006c  lw          $v0, 0x6C($v1)
    ctx->pc = 0x44cd28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_44cd2c:
    // 0x44cd2c: 0x40f809  jalr        $v0
label_44cd30:
    if (ctx->pc == 0x44CD30u) {
        ctx->pc = 0x44CD30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44CD2Cu;
        // 0x44cd30: 0x852021  addu        $a0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44CD34u;
        goto label_44cd34;
    }
    ctx->pc = 0x44CD2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x44CD34u);
        ctx->pc = 0x44CD30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44CD2Cu;
        // 0x44cd30: 0x852021  addu        $a0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44CD2Cu, 0x44CD34u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44CD34u;
label_44cd34:
    // 0x44cd34: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x44cd34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
label_44cd38:
    // 0x44cd38: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44cd38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_44cd3c:
    // 0x44cd3c: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x44cd3cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_44cd40:
    // 0x44cd40: 0x3e00008  jr          $ra
label_44cd44:
    if (ctx->pc == 0x44CD44u) {
        ctx->pc = 0x44CD44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44CD40u;
        // 0x44cd44: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44CD48u;
        goto label_fallthrough_0x44cd40;
    }
    ctx->pc = 0x44CD40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44CD44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44CD40u;
        // 0x44cd44: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44CD40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x44cd40:
    ctx->pc = 0x44CD48u;
}
