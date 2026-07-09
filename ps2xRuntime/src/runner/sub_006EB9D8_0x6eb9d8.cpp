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

// Function: sub_006EB9D8
// Address: 0x6eb9d8 - 0x6eba18
void sub_006EB9D8_0x6eb9d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006EB9D8_0x6eb9d8");
#endif

    switch (ctx->pc) {
        case 0x6eba0cu: goto label_6eba0c;
        default: break;
    }

    ctx->pc = 0x6eb9d8u;

label_6eb9d8:
    // 0x6eb9d8: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x6eb9d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x6eb9dc: 0x14a20004  bne         $a1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6EB9DCu;
    {
        const bool branch_taken_0x6eb9dc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x6eb9dc) {
            ctx->pc = 0x6EB9F0u;
            goto label_6eb9f0;
        }
    }
    ctx->pc = 0x6EB9E4u;
    // 0x6eb9e4: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x6EB9E4u;
    {
        const bool branch_taken_0x6eb9e4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EB9E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EB9E4u;
        // 0x6eb9e8: 0x24020fc0  addiu       $v0, $zero, 0xFC0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4032));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6eb9e4) {
            ctx->pc = 0x6EB9F0u;
            goto label_6eb9f0;
        }
    }
    ctx->pc = 0x6EB9ECu;
    // 0x6eb9ec: 0xaf825250  sw          $v0, 0x5250($gp)
    ctx->pc = 0x6eb9ecu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 21072), GPR_U32(ctx, 2));
label_6eb9f0:
    // 0x6eb9f0: 0x3e00008  jr          $ra
    ctx->pc = 0x6EB9F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6EB9F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6EB9F8u;
    // 0x6eb9f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6eb9f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6eb9fc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6eb9fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6eba00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6eba00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6eba04: 0xc1bae76  jal         func_6EB9D8
    ctx->pc = 0x6EBA04u;
    SET_GPR_U32(ctx, 31, 0x6EBA0Cu);
    ctx->pc = 0x6EBA08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EBA04u;
    // 0x6eba08: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EB9D8u;
    goto label_6eb9d8;
    ctx->pc = 0x6EBA0Cu;
label_6eba0c:
    // 0x6eba0c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6eba0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6eba10: 0x3e00008  jr          $ra
    ctx->pc = 0x6EBA10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6EBA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EBA10u;
        // 0x6eba14: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6EBA10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6EBA18u;
}
