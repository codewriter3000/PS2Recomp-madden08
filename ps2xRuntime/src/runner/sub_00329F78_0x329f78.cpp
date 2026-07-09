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

// Function: sub_00329F78
// Address: 0x329f78 - 0x329fb0
void sub_00329F78_0x329f78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00329F78_0x329f78");
#endif

    switch (ctx->pc) {
        case 0x329f78u: goto label_329f78;
        case 0x329f7cu: goto label_329f7c;
        case 0x329f80u: goto label_329f80;
        case 0x329f84u: goto label_329f84;
        case 0x329f88u: goto label_329f88;
        case 0x329f8cu: goto label_329f8c;
        case 0x329f90u: goto label_329f90;
        case 0x329f94u: goto label_329f94;
        case 0x329f98u: goto label_329f98;
        case 0x329f9cu: goto label_329f9c;
        case 0x329fa0u: goto label_329fa0;
        case 0x329fa4u: goto label_329fa4;
        case 0x329fa8u: goto label_329fa8;
        case 0x329facu: goto label_329fac;
        default: break;
    }

    ctx->pc = 0x329f78u;

label_329f78:
    // 0x329f78: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x329f78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_329f7c:
    // 0x329f7c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x329f7cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_329f80:
    // 0x329f80: 0x8c433060  lw          $v1, 0x3060($v0)
    ctx->pc = 0x329f80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12384)));
label_329f84:
    // 0x329f84: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x329f84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_329f88:
    // 0x329f88: 0x60f809  jalr        $v1
label_329f8c:
    if (ctx->pc == 0x329F8Cu) {
        ctx->pc = 0x329F90u;
        goto label_329f90;
    }
    ctx->pc = 0x329F88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x329F90u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x329F88u, 0x329F90u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x329F90u;
label_329f90:
    // 0x329f90: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x329f90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_329f94:
    // 0x329f94: 0x3e00008  jr          $ra
label_329f98:
    if (ctx->pc == 0x329F98u) {
        ctx->pc = 0x329F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329F94u;
        // 0x329f98: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x329F9Cu;
        goto label_329f9c;
    }
    ctx->pc = 0x329F94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x329F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329F94u;
        // 0x329f98: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x329F94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x329F9Cu;
label_329f9c:
    // 0x329f9c: 0x0  nop
    ctx->pc = 0x329f9cu;
    // NOP
label_329fa0:
    // 0x329fa0: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x329fa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_329fa4:
    // 0x329fa4: 0x0  nop
    ctx->pc = 0x329fa4u;
    // NOP
label_329fa8:
    // 0x329fa8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x329fa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_329fac:
    // 0x329fac: 0x0  nop
    ctx->pc = 0x329facu;
    // NOP
}
