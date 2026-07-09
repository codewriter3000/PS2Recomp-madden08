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

// Function: FUN_0044bdf8
// Address: 0x44bdf8 - 0x44be20
void FUN_0044bdf8_0x44bdf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0044bdf8_0x44bdf8");
#endif

    switch (ctx->pc) {
        case 0x44bdf8u: goto label_44bdf8;
        case 0x44bdfcu: goto label_44bdfc;
        case 0x44be00u: goto label_44be00;
        case 0x44be04u: goto label_44be04;
        case 0x44be08u: goto label_44be08;
        case 0x44be0cu: goto label_44be0c;
        case 0x44be10u: goto label_44be10;
        case 0x44be14u: goto label_44be14;
        case 0x44be18u: goto label_44be18;
        case 0x44be1cu: goto label_44be1c;
        default: break;
    }

    ctx->pc = 0x44bdf8u;

label_44bdf8:
    // 0x44bdf8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x44bdf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_44bdfc:
    // 0x44bdfc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44bdfcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_44be00:
    // 0x44be00: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x44be00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_44be04:
    // 0x44be04: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x44be04u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_44be08:
    // 0x44be08: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x44be08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_44be0c:
    // 0x44be0c: 0x40f809  jalr        $v0
label_44be10:
    if (ctx->pc == 0x44BE10u) {
        ctx->pc = 0x44BE10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44BE0Cu;
        // 0x44be10: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44BE14u;
        goto label_44be14;
    }
    ctx->pc = 0x44BE0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x44BE14u);
        ctx->pc = 0x44BE10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44BE0Cu;
        // 0x44be10: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44BE0Cu, 0x44BE14u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44BE14u;
label_44be14:
    // 0x44be14: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44be14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_44be18:
    // 0x44be18: 0x3e00008  jr          $ra
label_44be1c:
    if (ctx->pc == 0x44BE1Cu) {
        ctx->pc = 0x44BE1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44BE18u;
        // 0x44be1c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44BE20u;
        goto label_fallthrough_0x44be18;
    }
    ctx->pc = 0x44BE18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44BE1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44BE18u;
        // 0x44be1c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44BE18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x44be18:
    ctx->pc = 0x44BE20u;
}
