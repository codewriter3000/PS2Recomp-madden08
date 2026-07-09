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

// Function: FUN_0037ba60
// Address: 0x37ba60 - 0x37ba8c
void FUN_0037ba60_0x37ba60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0037ba60_0x37ba60");
#endif

    switch (ctx->pc) {
        case 0x37ba60u: goto label_37ba60;
        case 0x37ba64u: goto label_37ba64;
        case 0x37ba68u: goto label_37ba68;
        case 0x37ba6cu: goto label_37ba6c;
        case 0x37ba70u: goto label_37ba70;
        case 0x37ba74u: goto label_37ba74;
        case 0x37ba78u: goto label_37ba78;
        case 0x37ba7cu: goto label_37ba7c;
        case 0x37ba80u: goto label_37ba80;
        case 0x37ba84u: goto label_37ba84;
        case 0x37ba88u: goto label_37ba88;
        default: break;
    }

    ctx->pc = 0x37ba60u;

label_37ba60:
    // 0x37ba60: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x37ba60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_37ba64:
    // 0x37ba64: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x37ba64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_37ba68:
    // 0x37ba68: 0x8c83000c  lw          $v1, 0xC($a0)
    ctx->pc = 0x37ba68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_37ba6c:
    // 0x37ba6c: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x37ba6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
label_37ba70:
    // 0x37ba70: 0x84650030  lh          $a1, 0x30($v1)
    ctx->pc = 0x37ba70u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_37ba74:
    // 0x37ba74: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x37ba74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_37ba78:
    // 0x37ba78: 0x40f809  jalr        $v0
label_37ba7c:
    if (ctx->pc == 0x37BA7Cu) {
        ctx->pc = 0x37BA7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37BA78u;
        // 0x37ba7c: 0x852021  addu        $a0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37BA80u;
        goto label_37ba80;
    }
    ctx->pc = 0x37BA78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x37BA80u);
        ctx->pc = 0x37BA7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37BA78u;
        // 0x37ba7c: 0x852021  addu        $a0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37BA78u, 0x37BA80u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37BA80u;
label_37ba80:
    // 0x37ba80: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x37ba80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_37ba84:
    // 0x37ba84: 0x3e00008  jr          $ra
label_37ba88:
    if (ctx->pc == 0x37BA88u) {
        ctx->pc = 0x37BA88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37BA84u;
        // 0x37ba88: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37BA8Cu;
        goto label_fallthrough_0x37ba84;
    }
    ctx->pc = 0x37BA84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x37BA88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37BA84u;
        // 0x37ba88: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37BA84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x37ba84:
    ctx->pc = 0x37BA8Cu;
}
