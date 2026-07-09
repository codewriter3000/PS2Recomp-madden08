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

// Function: sub_0079F480
// Address: 0x79f480 - 0x79f4a8
void sub_0079F480_0x79f480(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0079F480_0x79f480");
#endif

    switch (ctx->pc) {
        case 0x79f480u: goto label_79f480;
        case 0x79f484u: goto label_79f484;
        case 0x79f488u: goto label_79f488;
        case 0x79f48cu: goto label_79f48c;
        case 0x79f490u: goto label_79f490;
        case 0x79f494u: goto label_79f494;
        case 0x79f498u: goto label_79f498;
        case 0x79f49cu: goto label_79f49c;
        case 0x79f4a0u: goto label_79f4a0;
        case 0x79f4a4u: goto label_79f4a4;
        default: break;
    }

    ctx->pc = 0x79f480u;

label_79f480:
    // 0x79f480: 0x3c030095  lui         $v1, 0x95
    ctx->pc = 0x79f480u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)149 << 16));
label_79f484:
    // 0x79f484: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x79f484u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_79f488:
    // 0x79f488: 0x8c620a50  lw          $v0, 0xA50($v1)
    ctx->pc = 0x79f488u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 2640)));
label_79f48c:
    // 0x79f48c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x79f48cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_79f490:
    // 0x79f490: 0x40f809  jalr        $v0
label_79f494:
    if (ctx->pc == 0x79F494u) {
        ctx->pc = 0x79F498u;
        goto label_79f498;
    }
    ctx->pc = 0x79F490u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x79F498u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79F490u, 0x79F498u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x79F498u;
label_79f498:
    // 0x79f498: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x79f498u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_79f49c:
    // 0x79f49c: 0x3e00008  jr          $ra
label_79f4a0:
    if (ctx->pc == 0x79F4A0u) {
        ctx->pc = 0x79F4A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79F49Cu;
        // 0x79f4a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79F4A4u;
        goto label_79f4a4;
    }
    ctx->pc = 0x79F49Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79F4A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79F49Cu;
        // 0x79f4a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79F49Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79F4A4u;
label_79f4a4:
    // 0x79f4a4: 0x0  nop
    ctx->pc = 0x79f4a4u;
    // NOP
}
