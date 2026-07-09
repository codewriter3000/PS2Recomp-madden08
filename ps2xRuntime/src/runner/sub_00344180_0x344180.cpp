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

// Function: sub_00344180
// Address: 0x344180 - 0x3441a8
void sub_00344180_0x344180(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00344180_0x344180");
#endif

    switch (ctx->pc) {
        case 0x344180u: goto label_344180;
        case 0x344184u: goto label_344184;
        case 0x344188u: goto label_344188;
        case 0x34418cu: goto label_34418c;
        case 0x344190u: goto label_344190;
        case 0x344194u: goto label_344194;
        case 0x344198u: goto label_344198;
        case 0x34419cu: goto label_34419c;
        case 0x3441a0u: goto label_3441a0;
        case 0x3441a4u: goto label_3441a4;
        default: break;
    }

    ctx->pc = 0x344180u;

label_344180:
    // 0x344180: 0x3c030098  lui         $v1, 0x98
    ctx->pc = 0x344180u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)152 << 16));
label_344184:
    // 0x344184: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x344184u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_344188:
    // 0x344188: 0x8c62b288  lw          $v0, -0x4D78($v1)
    ctx->pc = 0x344188u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294947464)));
label_34418c:
    // 0x34418c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x34418cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_344190:
    // 0x344190: 0x40f809  jalr        $v0
label_344194:
    if (ctx->pc == 0x344194u) {
        ctx->pc = 0x344198u;
        goto label_344198;
    }
    ctx->pc = 0x344190u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x344198u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x344190u, 0x344198u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x344198u;
label_344198:
    // 0x344198: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x344198u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_34419c:
    // 0x34419c: 0x3e00008  jr          $ra
label_3441a0:
    if (ctx->pc == 0x3441A0u) {
        ctx->pc = 0x3441A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34419Cu;
        // 0x3441a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3441A4u;
        goto label_3441a4;
    }
    ctx->pc = 0x34419Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3441A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34419Cu;
        // 0x3441a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34419Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3441A4u;
label_3441a4:
    // 0x3441a4: 0x0  nop
    ctx->pc = 0x3441a4u;
    // NOP
}
