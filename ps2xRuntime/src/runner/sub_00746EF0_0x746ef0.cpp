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

// Function: sub_00746EF0
// Address: 0x746ef0 - 0x746f20
void sub_00746EF0_0x746ef0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00746EF0_0x746ef0");
#endif

    switch (ctx->pc) {
        case 0x746ef0u: goto label_746ef0;
        case 0x746ef4u: goto label_746ef4;
        case 0x746ef8u: goto label_746ef8;
        case 0x746efcu: goto label_746efc;
        case 0x746f00u: goto label_746f00;
        case 0x746f04u: goto label_746f04;
        case 0x746f08u: goto label_746f08;
        case 0x746f0cu: goto label_746f0c;
        case 0x746f10u: goto label_746f10;
        case 0x746f14u: goto label_746f14;
        case 0x746f18u: goto label_746f18;
        case 0x746f1cu: goto label_746f1c;
        default: break;
    }

    ctx->pc = 0x746ef0u;

label_746ef0:
    // 0x746ef0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x746ef0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_746ef4:
    // 0x746ef4: 0x8f85cd94  lw          $a1, -0x326C($gp)
    ctx->pc = 0x746ef4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954388)));
label_746ef8:
    // 0x746ef8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x746ef8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_746efc:
    // 0x746efc: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x746efcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_746f00:
    // 0x746f00: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x746f00u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_746f04:
    // 0x746f04: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x746f04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_746f08:
    // 0x746f08: 0x60f809  jalr        $v1
label_746f0c:
    if (ctx->pc == 0x746F0Cu) {
        ctx->pc = 0x746F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746F08u;
        // 0x746f0c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x746F10u;
        goto label_746f10;
    }
    ctx->pc = 0x746F08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x746F10u);
        ctx->pc = 0x746F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746F08u;
        // 0x746f0c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x746F08u, 0x746F10u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x746F10u;
label_746f10:
    // 0x746f10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x746f10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_746f14:
    // 0x746f14: 0x3e00008  jr          $ra
label_746f18:
    if (ctx->pc == 0x746F18u) {
        ctx->pc = 0x746F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746F14u;
        // 0x746f18: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x746F1Cu;
        goto label_746f1c;
    }
    ctx->pc = 0x746F14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x746F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746F14u;
        // 0x746f18: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x746F14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x746F1Cu;
label_746f1c:
    // 0x746f1c: 0x0  nop
    ctx->pc = 0x746f1cu;
    // NOP
}
