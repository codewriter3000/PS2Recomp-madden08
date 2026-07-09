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

// Function: sub_0058BD00
// Address: 0x58bd00 - 0x58bd30
void sub_0058BD00_0x58bd00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0058BD00_0x58bd00");
#endif

    switch (ctx->pc) {
        case 0x58bd10u: goto label_58bd10;
        case 0x58bd18u: goto label_58bd18;
        default: break;
    }

    ctx->pc = 0x58bd00u;

    // 0x58bd00: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x58bd00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x58bd04: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x58bd04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x58bd08: 0xc1fd4a8  jal         func_7F52A0
    ctx->pc = 0x58BD08u;
    SET_GPR_U32(ctx, 31, 0x58BD10u);
    ctx->pc = 0x7F52A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F52A0u, 0x58BD08u, 0x58BD10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58BD10u;
label_58bd10:
    // 0x58bd10: 0xc1f34ce  jal         func_7CD338
    ctx->pc = 0x58BD10u;
    SET_GPR_U32(ctx, 31, 0x58BD18u);
    ctx->pc = 0x58BD14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58BD10u;
    // 0x58bd14: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD338u, 0x58BD10u, 0x58BD18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58BD18u;
label_58bd18:
    // 0x58bd18: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x58bd18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x58bd1c: 0x3e00008  jr          $ra
    ctx->pc = 0x58BD1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x58BD20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58BD1Cu;
        // 0x58bd20: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58BD1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x58BD24u;
    // 0x58bd24: 0x0  nop
    ctx->pc = 0x58bd24u;
    // NOP
    // 0x58bd28: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x58bd28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x58bd2c: 0x0  nop
    ctx->pc = 0x58bd2cu;
    // NOP
}
