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

// Function: sub_0068B108
// Address: 0x68b108 - 0x68b140
void sub_0068B108_0x68b108(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0068B108_0x68b108");
#endif

    switch (ctx->pc) {
        case 0x68b118u: goto label_68b118;
        case 0x68b130u: goto label_68b130;
        default: break;
    }

    ctx->pc = 0x68b108u;

    // 0x68b108: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x68b108u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x68b10c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x68b10cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x68b110: 0xc1ba53c  jal         func_6E94F0
    ctx->pc = 0x68B110u;
    SET_GPR_U32(ctx, 31, 0x68B118u);
    ctx->pc = 0x68B114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68B110u;
    // 0x68b114: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E94F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E94F0u, 0x68B110u, 0x68B118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68B118u;
label_68b118:
    // 0x68b118: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x68b118u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x68b11c: 0x8c43b600  lw          $v1, -0x4A00($v0)
    ctx->pc = 0x68b11cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x86B600u));
    // 0x68b120: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x68B120u;
    {
        const bool branch_taken_0x68b120 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x68B124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68B120u;
        // 0x68b124: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68b120) {
            ctx->pc = 0x68B134u;
            goto label_68b134;
        }
    }
    ctx->pc = 0x68B128u;
    // 0x68b128: 0xc1a2c0a  jal         func_68B028
    ctx->pc = 0x68B128u;
    SET_GPR_U32(ctx, 31, 0x68B130u);
    ctx->pc = 0x68B028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68B028u, 0x68B128u, 0x68B130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68B130u;
label_68b130:
    // 0x68b130: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x68b130u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_68b134:
    // 0x68b134: 0x3e00008  jr          $ra
    ctx->pc = 0x68B134u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x68B138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68B134u;
        // 0x68b138: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68B134u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68B13Cu;
    // 0x68b13c: 0x0  nop
    ctx->pc = 0x68b13cu;
    // NOP
}
