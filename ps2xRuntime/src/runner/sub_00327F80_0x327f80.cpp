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

// Function: sub_00327F80
// Address: 0x327f80 - 0x327fa8
void sub_00327F80_0x327f80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00327F80_0x327f80");
#endif

    switch (ctx->pc) {
        case 0x327f80u: goto label_327f80;
        case 0x327f84u: goto label_327f84;
        case 0x327f88u: goto label_327f88;
        case 0x327f8cu: goto label_327f8c;
        case 0x327f90u: goto label_327f90;
        case 0x327f94u: goto label_327f94;
        case 0x327f98u: goto label_327f98;
        case 0x327f9cu: goto label_327f9c;
        case 0x327fa0u: goto label_327fa0;
        case 0x327fa4u: goto label_327fa4;
        default: break;
    }

    ctx->pc = 0x327f80u;

label_327f80:
    // 0x327f80: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x327f80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_327f84:
    // 0x327f84: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x327f84u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_327f88:
    // 0x327f88: 0x8c433060  lw          $v1, 0x3060($v0)
    ctx->pc = 0x327f88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12384)));
label_327f8c:
    // 0x327f8c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x327f8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_327f90:
    // 0x327f90: 0x60f809  jalr        $v1
label_327f94:
    if (ctx->pc == 0x327F94u) {
        ctx->pc = 0x327F98u;
        goto label_327f98;
    }
    ctx->pc = 0x327F90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x327F98u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x327F90u, 0x327F98u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x327F98u;
label_327f98:
    // 0x327f98: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x327f98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_327f9c:
    // 0x327f9c: 0x3e00008  jr          $ra
label_327fa0:
    if (ctx->pc == 0x327FA0u) {
        ctx->pc = 0x327FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327F9Cu;
        // 0x327fa0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x327FA4u;
        goto label_327fa4;
    }
    ctx->pc = 0x327F9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x327FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327F9Cu;
        // 0x327fa0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x327F9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x327FA4u;
label_327fa4:
    // 0x327fa4: 0x0  nop
    ctx->pc = 0x327fa4u;
    // NOP
}
