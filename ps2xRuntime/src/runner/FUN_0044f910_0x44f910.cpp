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

// Function: FUN_0044f910
// Address: 0x44f910 - 0x44f940
void FUN_0044f910_0x44f910(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0044f910_0x44f910");
#endif

    switch (ctx->pc) {
        case 0x44f92cu: goto label_44f92c;
        default: break;
    }

    ctx->pc = 0x44f910u;

    // 0x44f910: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x44f910u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x44f914: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x44f914u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x44f918: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x44f918u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44f91c: 0x16000003  bnez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x44F91Cu;
    {
        const bool branch_taken_0x44f91c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x44F920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F91Cu;
        // 0x44f920: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44f91c) {
            ctx->pc = 0x44F92Cu;
            goto label_44f92c;
        }
    }
    ctx->pc = 0x44F924u;
    // 0x44f924: 0xc1d3fcc  jal         func_74FF30
    ctx->pc = 0x44F924u;
    SET_GPR_U32(ctx, 31, 0x44F92Cu);
    ctx->pc = 0x74FF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74FF30u, 0x44F924u, 0x44F92Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44F92Cu;
label_44f92c:
    // 0x44f92c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x44f92cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44f930: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44f930u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x44f934: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x44f934u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x44f938: 0x3e00008  jr          $ra
    ctx->pc = 0x44F938u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44F93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F938u;
        // 0x44f93c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44F938u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44F940u;
}
