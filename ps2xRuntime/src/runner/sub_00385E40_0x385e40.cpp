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

// Function: sub_00385E40
// Address: 0x385e40 - 0x385e70
void sub_00385E40_0x385e40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00385E40_0x385e40");
#endif

    switch (ctx->pc) {
        case 0x385e40u: goto label_385e40;
        case 0x385e44u: goto label_385e44;
        case 0x385e48u: goto label_385e48;
        case 0x385e4cu: goto label_385e4c;
        case 0x385e50u: goto label_385e50;
        case 0x385e54u: goto label_385e54;
        case 0x385e58u: goto label_385e58;
        case 0x385e5cu: goto label_385e5c;
        case 0x385e60u: goto label_385e60;
        case 0x385e64u: goto label_385e64;
        case 0x385e68u: goto label_385e68;
        case 0x385e6cu: goto label_385e6c;
        default: break;
    }

    ctx->pc = 0x385e40u;

label_385e40:
    // 0x385e40: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x385e40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_385e44:
    // 0x385e44: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x385e44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_385e48:
    // 0x385e48: 0x8c850020  lw          $a1, 0x20($a0)
    ctx->pc = 0x385e48u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
label_385e4c:
    // 0x385e4c: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x385e4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_385e50:
    // 0x385e50: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x385e50u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_385e54:
    // 0x385e54: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x385e54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_385e58:
    // 0x385e58: 0x40f809  jalr        $v0
label_385e5c:
    if (ctx->pc == 0x385E5Cu) {
        ctx->pc = 0x385E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385E58u;
        // 0x385e5c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x385E60u;
        goto label_385e60;
    }
    ctx->pc = 0x385E58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x385E60u);
        ctx->pc = 0x385E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385E58u;
        // 0x385e5c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x385E58u, 0x385E60u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x385E60u;
label_385e60:
    // 0x385e60: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x385e60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_385e64:
    // 0x385e64: 0x3e00008  jr          $ra
label_385e68:
    if (ctx->pc == 0x385E68u) {
        ctx->pc = 0x385E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385E64u;
        // 0x385e68: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x385E6Cu;
        goto label_385e6c;
    }
    ctx->pc = 0x385E64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x385E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385E64u;
        // 0x385e68: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x385E64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x385E6Cu;
label_385e6c:
    // 0x385e6c: 0x0  nop
    ctx->pc = 0x385e6cu;
    // NOP
}
