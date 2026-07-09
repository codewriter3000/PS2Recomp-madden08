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

// Function: sub_007E9D00
// Address: 0x7e9d00 - 0x7e9d38
void sub_007E9D00_0x7e9d00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007E9D00_0x7e9d00");
#endif

    switch (ctx->pc) {
        case 0x7e9d10u: goto label_7e9d10;
        case 0x7e9d20u: goto label_7e9d20;
        case 0x7e9d28u: goto label_7e9d28;
        default: break;
    }

    ctx->pc = 0x7e9d00u;

    // 0x7e9d00: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7e9d00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7e9d04: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7e9d04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7e9d08: 0xc1fb00c  jal         func_7EC030
    ctx->pc = 0x7E9D08u;
    SET_GPR_U32(ctx, 31, 0x7E9D10u);
    ctx->pc = 0x7EC030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC030u, 0x7E9D08u, 0x7E9D10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E9D10u;
label_7e9d10:
    // 0x7e9d10: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7E9D10u;
    {
        const bool branch_taken_0x7e9d10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E9D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E9D10u;
        // 0x7e9d14: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e9d10) {
            ctx->pc = 0x7E9D2Cu;
            goto label_7e9d2c;
        }
    }
    ctx->pc = 0x7E9D18u;
    // 0x7e9d18: 0xc1f5b0a  jal         func_7D6C28
    ctx->pc = 0x7E9D18u;
    SET_GPR_U32(ctx, 31, 0x7E9D20u);
    ctx->pc = 0x7E9D1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E9D18u;
    // 0x7e9d1c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6C28u, 0x7E9D18u, 0x7E9D20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E9D20u;
label_7e9d20:
    // 0x7e9d20: 0xc1fa90a  jal         func_7EA428
    ctx->pc = 0x7E9D20u;
    SET_GPR_U32(ctx, 31, 0x7E9D28u);
    ctx->pc = 0x7EA428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EA428u, 0x7E9D20u, 0x7E9D28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E9D28u;
label_7e9d28:
    // 0x7e9d28: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7e9d28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7e9d2c:
    // 0x7e9d2c: 0x3e00008  jr          $ra
    ctx->pc = 0x7E9D2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E9D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E9D2Cu;
        // 0x7e9d30: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E9D2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E9D34u;
    // 0x7e9d34: 0x0  nop
    ctx->pc = 0x7e9d34u;
    // NOP
}
