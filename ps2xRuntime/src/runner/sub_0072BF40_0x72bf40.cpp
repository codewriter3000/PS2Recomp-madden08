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

// Function: sub_0072BF40
// Address: 0x72bf40 - 0x72bf80
void sub_0072BF40_0x72bf40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0072BF40_0x72bf40");
#endif

    switch (ctx->pc) {
        case 0x72bf50u: goto label_72bf50;
        default: break;
    }

    ctx->pc = 0x72bf40u;

    // 0x72bf40: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x72bf40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x72bf44: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x72bf44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x72bf48: 0xc1ca830  jal         func_72A0C0
    ctx->pc = 0x72BF48u;
    SET_GPR_U32(ctx, 31, 0x72BF50u);
    ctx->pc = 0x72A0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72A0C0u, 0x72BF48u, 0x72BF50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72BF50u;
label_72bf50:
    // 0x72bf50: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x72bf50u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72bf54: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x72BF54u;
    {
        const bool branch_taken_0x72bf54 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x72BF58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72BF54u;
        // 0x72bf58: 0x2c620033  sltiu       $v0, $v1, 0x33 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)51) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72bf54) {
            ctx->pc = 0x72BF68u;
            goto label_72bf68;
        }
    }
    ctx->pc = 0x72BF5Cu;
    // 0x72bf5c: 0x24040032  addiu       $a0, $zero, 0x32
    ctx->pc = 0x72bf5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x72bf60: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x72BF60u;
    {
        const bool branch_taken_0x72bf60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72BF64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72BF60u;
        // 0x72bf64: 0x62200b  movn        $a0, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72bf60) {
            ctx->pc = 0x72BF6Cu;
            goto label_72bf6c;
        }
    }
    ctx->pc = 0x72BF68u;
label_72bf68:
    // 0x72bf68: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x72bf68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_72bf6c:
    // 0x72bf6c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x72bf6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x72bf70: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x72bf70u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72bf74: 0x3e00008  jr          $ra
    ctx->pc = 0x72BF74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x72BF78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72BF74u;
        // 0x72bf78: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x72BF74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x72BF7Cu;
    // 0x72bf7c: 0x0  nop
    ctx->pc = 0x72bf7cu;
    // NOP
}
