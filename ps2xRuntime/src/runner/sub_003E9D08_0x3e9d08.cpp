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

// Function: sub_003E9D08
// Address: 0x3e9d08 - 0x3e9d38
void sub_003E9D08_0x3e9d08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003E9D08_0x3e9d08");
#endif

    switch (ctx->pc) {
        case 0x3e9d1cu: goto label_3e9d1c;
        default: break;
    }

    ctx->pc = 0x3e9d08u;

    // 0x3e9d08: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3e9d08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3e9d0c: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3E9D0Cu;
    {
        const bool branch_taken_0x3e9d0c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E9D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E9D0Cu;
        // 0x3e9d10: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e9d0c) {
            ctx->pc = 0x3E9D24u;
            goto label_3e9d24;
        }
    }
    ctx->pc = 0x3E9D14u;
    // 0x3e9d14: 0xc0f9ad4  jal         func_3E6B50
    ctx->pc = 0x3E9D14u;
    SET_GPR_U32(ctx, 31, 0x3E9D1Cu);
    ctx->pc = 0x3E9D18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E9D14u;
    // 0x3e9d18: 0x8c84000c  lw          $a0, 0xC($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E6B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E6B50u, 0x3E9D14u, 0x3E9D1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E9D1Cu;
label_3e9d1c:
    // 0x3e9d1c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x3E9D1Cu;
    {
        const bool branch_taken_0x3e9d1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E9D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E9D1Cu;
        // 0x3e9d20: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e9d1c) {
            ctx->pc = 0x3E9D2Cu;
            goto label_3e9d2c;
        }
    }
    ctx->pc = 0x3E9D24u;
label_3e9d24:
    // 0x3e9d24: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3e9d24u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e9d28: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3e9d28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3e9d2c:
    // 0x3e9d2c: 0x3e00008  jr          $ra
    ctx->pc = 0x3E9D2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E9D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E9D2Cu;
        // 0x3e9d30: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E9D2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E9D34u;
    // 0x3e9d34: 0x0  nop
    ctx->pc = 0x3e9d34u;
    // NOP
}
