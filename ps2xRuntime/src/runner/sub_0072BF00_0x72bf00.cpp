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

// Function: sub_0072BF00
// Address: 0x72bf00 - 0x72bf40
void sub_0072BF00_0x72bf00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0072BF00_0x72bf00");
#endif

    switch (ctx->pc) {
        case 0x72bf10u: goto label_72bf10;
        default: break;
    }

    ctx->pc = 0x72bf00u;

    // 0x72bf00: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x72bf00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x72bf04: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x72bf04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x72bf08: 0xc1ca830  jal         func_72A0C0
    ctx->pc = 0x72BF08u;
    SET_GPR_U32(ctx, 31, 0x72BF10u);
    ctx->pc = 0x72A0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72A0C0u, 0x72BF08u, 0x72BF10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72BF10u;
label_72bf10:
    // 0x72bf10: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x72bf10u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72bf14: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x72BF14u;
    {
        const bool branch_taken_0x72bf14 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x72BF18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72BF14u;
        // 0x72bf18: 0x2c620033  sltiu       $v0, $v1, 0x33 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)51) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72bf14) {
            ctx->pc = 0x72BF28u;
            goto label_72bf28;
        }
    }
    ctx->pc = 0x72BF1Cu;
    // 0x72bf1c: 0x24040032  addiu       $a0, $zero, 0x32
    ctx->pc = 0x72bf1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x72bf20: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x72BF20u;
    {
        const bool branch_taken_0x72bf20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72BF24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72BF20u;
        // 0x72bf24: 0x62200b  movn        $a0, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72bf20) {
            ctx->pc = 0x72BF2Cu;
            goto label_72bf2c;
        }
    }
    ctx->pc = 0x72BF28u;
label_72bf28:
    // 0x72bf28: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x72bf28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_72bf2c:
    // 0x72bf2c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x72bf2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x72bf30: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x72bf30u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72bf34: 0x3e00008  jr          $ra
    ctx->pc = 0x72BF34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x72BF38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72BF34u;
        // 0x72bf38: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x72BF34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x72BF3Cu;
    // 0x72bf3c: 0x0  nop
    ctx->pc = 0x72bf3cu;
    // NOP
}
