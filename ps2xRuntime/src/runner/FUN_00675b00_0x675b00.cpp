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

// Function: FUN_00675b00
// Address: 0x675b00 - 0x675b3c
void FUN_00675b00_0x675b00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00675b00_0x675b00");
#endif

    switch (ctx->pc) {
        case 0x675b10u: goto label_675b10;
        case 0x675b20u: goto label_675b20;
        case 0x675b30u: goto label_675b30;
        default: break;
    }

    ctx->pc = 0x675b00u;

    // 0x675b00: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x675b00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x675b04: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x675b04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x675b08: 0xc0666fa  jal         func_199BE8
    ctx->pc = 0x675B08u;
    SET_GPR_U32(ctx, 31, 0x675B10u);
    ctx->pc = 0x675B0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x675B08u;
    // 0x675b0c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x199BE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x199BE8u, 0x675B08u, 0x675B10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x675B10u;
label_675b10:
    // 0x675b10: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x675B10u;
    {
        const bool branch_taken_0x675b10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x675B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x675B10u;
        // 0x675b14: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x675b10) {
            ctx->pc = 0x675B34u;
            goto label_675b34;
        }
    }
    ctx->pc = 0x675B18u;
    // 0x675b18: 0xc19d6a2  jal         func_675A88
    ctx->pc = 0x675B18u;
    SET_GPR_U32(ctx, 31, 0x675B20u);
    ctx->pc = 0x675A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x675A88u, 0x675B18u, 0x675B20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x675B20u;
label_675b20:
    // 0x675b20: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x675B20u;
    {
        const bool branch_taken_0x675b20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x675B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x675B20u;
        // 0x675b24: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x675b20) {
            ctx->pc = 0x675B34u;
            goto label_675b34;
        }
    }
    ctx->pc = 0x675B28u;
    // 0x675b28: 0xc19d6d2  jal         func_675B48
    ctx->pc = 0x675B28u;
    SET_GPR_U32(ctx, 31, 0x675B30u);
    ctx->pc = 0x675B48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x675B48u, 0x675B28u, 0x675B30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x675B30u;
label_675b30:
    // 0x675b30: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x675b30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_675b34:
    // 0x675b34: 0x3e00008  jr          $ra
    ctx->pc = 0x675B34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x675B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x675B34u;
        // 0x675b38: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x675B34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x675B3Cu;
}
