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

// Function: sub_007C2C00
// Address: 0x7c2c00 - 0x7c2c38
void sub_007C2C00_0x7c2c00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007C2C00_0x7c2c00");
#endif

    switch (ctx->pc) {
        case 0x7c2c00u: goto label_7c2c00;
        case 0x7c2c04u: goto label_7c2c04;
        case 0x7c2c08u: goto label_7c2c08;
        case 0x7c2c0cu: goto label_7c2c0c;
        case 0x7c2c10u: goto label_7c2c10;
        case 0x7c2c14u: goto label_7c2c14;
        case 0x7c2c18u: goto label_7c2c18;
        case 0x7c2c1cu: goto label_7c2c1c;
        case 0x7c2c20u: goto label_7c2c20;
        case 0x7c2c24u: goto label_7c2c24;
        case 0x7c2c28u: goto label_7c2c28;
        case 0x7c2c2cu: goto label_7c2c2c;
        case 0x7c2c30u: goto label_7c2c30;
        case 0x7c2c34u: goto label_7c2c34;
        default: break;
    }

    ctx->pc = 0x7c2c00u;

label_7c2c00:
    // 0x7c2c00: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x7c2c00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_7c2c04:
    // 0x7c2c04: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7c2c04u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_7c2c08:
    // 0x7c2c08: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x7c2c08u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_7c2c0c:
    // 0x7c2c0c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7c2c0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7c2c10:
    // 0x7c2c10: 0x24a5cb38  addiu       $a1, $a1, -0x34C8
    ctx->pc = 0x7c2c10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953784));
label_7c2c14:
    // 0x7c2c14: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x7c2c14u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_7c2c18:
    // 0x7c2c18: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x7c2c18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_7c2c1c:
    // 0x7c2c1c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x7c2c1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_7c2c20:
    // 0x7c2c20: 0x60f809  jalr        $v1
label_7c2c24:
    if (ctx->pc == 0x7C2C24u) {
        ctx->pc = 0x7C2C28u;
        goto label_7c2c28;
    }
    ctx->pc = 0x7C2C20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x7C2C28u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C2C20u, 0x7C2C28u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7C2C28u;
label_7c2c28:
    // 0x7c2c28: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7c2c28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7c2c2c:
    // 0x7c2c2c: 0x3e00008  jr          $ra
label_7c2c30:
    if (ctx->pc == 0x7C2C30u) {
        ctx->pc = 0x7C2C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C2C2Cu;
        // 0x7c2c30: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C2C34u;
        goto label_7c2c34;
    }
    ctx->pc = 0x7C2C2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C2C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C2C2Cu;
        // 0x7c2c30: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C2C2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C2C34u;
label_7c2c34:
    // 0x7c2c34: 0x0  nop
    ctx->pc = 0x7c2c34u;
    // NOP
}
