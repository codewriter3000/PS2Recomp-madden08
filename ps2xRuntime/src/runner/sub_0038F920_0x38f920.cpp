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

// Function: sub_0038F920
// Address: 0x38f920 - 0x38f950
void sub_0038F920_0x38f920(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0038F920_0x38f920");
#endif

    switch (ctx->pc) {
        case 0x38f920u: goto label_38f920;
        case 0x38f924u: goto label_38f924;
        case 0x38f928u: goto label_38f928;
        case 0x38f92cu: goto label_38f92c;
        case 0x38f930u: goto label_38f930;
        case 0x38f934u: goto label_38f934;
        case 0x38f938u: goto label_38f938;
        case 0x38f93cu: goto label_38f93c;
        case 0x38f940u: goto label_38f940;
        case 0x38f944u: goto label_38f944;
        case 0x38f948u: goto label_38f948;
        case 0x38f94cu: goto label_38f94c;
        default: break;
    }

    ctx->pc = 0x38f920u;

label_38f920:
    // 0x38f920: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x38f920u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_38f924:
    // 0x38f924: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38f924u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_38f928:
    // 0x38f928: 0x8c860044  lw          $a2, 0x44($a0)
    ctx->pc = 0x38f928u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
label_38f92c:
    // 0x38f92c: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x38f92cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_38f930:
    // 0x38f930: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x38f930u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_38f934:
    // 0x38f934: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x38f934u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_38f938:
    // 0x38f938: 0x40f809  jalr        $v0
label_38f93c:
    if (ctx->pc == 0x38F93Cu) {
        ctx->pc = 0x38F93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F938u;
        // 0x38f93c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38F940u;
        goto label_38f940;
    }
    ctx->pc = 0x38F938u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38F940u);
        ctx->pc = 0x38F93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F938u;
        // 0x38f93c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38F938u, 0x38F940u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38F940u;
label_38f940:
    // 0x38f940: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38f940u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_38f944:
    // 0x38f944: 0x3e00008  jr          $ra
label_38f948:
    if (ctx->pc == 0x38F948u) {
        ctx->pc = 0x38F948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F944u;
        // 0x38f948: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38F94Cu;
        goto label_38f94c;
    }
    ctx->pc = 0x38F944u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38F948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F944u;
        // 0x38f948: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38F944u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38F94Cu;
label_38f94c:
    // 0x38f94c: 0x0  nop
    ctx->pc = 0x38f94cu;
    // NOP
}
