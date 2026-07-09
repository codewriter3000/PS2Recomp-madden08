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

// Function: FUN_005e6e38
// Address: 0x5e6e38 - 0x5e6e64
void FUN_005e6e38_0x5e6e38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005e6e38_0x5e6e38");
#endif

    switch (ctx->pc) {
        case 0x5e6e54u: goto label_5e6e54;
        default: break;
    }

    ctx->pc = 0x5e6e38u;

    // 0x5e6e38: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5e6e38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5e6e3c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5e6e3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5e6e40: 0x908201a4  lbu         $v0, 0x1A4($a0)
    ctx->pc = 0x5e6e40u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 420)));
    // 0x5e6e44: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5E6E44u;
    {
        const bool branch_taken_0x5e6e44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E6E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E6E44u;
        // 0x5e6e48: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e6e44) {
            ctx->pc = 0x5E6E58u;
            goto label_5e6e58;
        }
    }
    ctx->pc = 0x5E6E4Cu;
    // 0x5e6e4c: 0xc1d9012  jal         func_764048
    ctx->pc = 0x5E6E4Cu;
    SET_GPR_U32(ctx, 31, 0x5E6E54u);
    ctx->pc = 0x5E6E50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E6E4Cu;
    // 0x5e6e50: 0x24840014  addiu       $a0, $a0, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x764048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x764048u, 0x5E6E4Cu, 0x5E6E54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E6E54u;
label_5e6e54:
    // 0x5e6e54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5e6e54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_5e6e58:
    // 0x5e6e58: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x5e6e58u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e6e5c: 0x3e00008  jr          $ra
    ctx->pc = 0x5E6E5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5E6E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E6E5Cu;
        // 0x5e6e60: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E6E5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E6E64u;
}
