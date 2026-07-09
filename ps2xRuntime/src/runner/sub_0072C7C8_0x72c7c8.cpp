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

// Function: sub_0072C7C8
// Address: 0x72c7c8 - 0x72c818
void sub_0072C7C8_0x72c7c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0072C7C8_0x72c7c8");
#endif

    switch (ctx->pc) {
        case 0x72c7d8u: goto label_72c7d8;
        case 0x72c7fcu: goto label_72c7fc;
        default: break;
    }

    ctx->pc = 0x72c7c8u;

    // 0x72c7c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x72c7c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x72c7cc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x72c7ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x72c7d0: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x72C7D0u;
    SET_GPR_U32(ctx, 31, 0x72C7D8u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x72C7D0u, 0x72C7D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72C7D8u;
label_72c7d8:
    // 0x72c7d8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x72c7d8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72c7dc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x72c7dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x72c7e0: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x72C7E0u;
    {
        const bool branch_taken_0x72c7e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x72C7E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72C7E0u;
        // 0x72c7e4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72c7e0) {
            ctx->pc = 0x72C7F4u;
            goto label_72c7f4;
        }
    }
    ctx->pc = 0x72C7E8u;
    // 0x72c7e8: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x72c7e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x72c7ec: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x72C7ECu;
    {
        const bool branch_taken_0x72c7ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x72C7F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72C7ECu;
        // 0x72c7f0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72c7ec) {
            ctx->pc = 0x72C808u;
            goto label_72c808;
        }
    }
    ctx->pc = 0x72C7F4u;
label_72c7f4:
    // 0x72c7f4: 0xc1a0d80  jal         func_683600
    ctx->pc = 0x72C7F4u;
    SET_GPR_U32(ctx, 31, 0x72C7FCu);
    ctx->pc = 0x683600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683600u, 0x72C7F4u, 0x72C7FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72C7FCu;
label_72c7fc:
    // 0x72c7fc: 0x38420096  xori        $v0, $v0, 0x96
    ctx->pc = 0x72c7fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)150);
    // 0x72c800: 0x2c440001  sltiu       $a0, $v0, 0x1
    ctx->pc = 0x72c800u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x72c804: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x72c804u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_72c808:
    // 0x72c808: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x72c808u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72c80c: 0x3e00008  jr          $ra
    ctx->pc = 0x72C80Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x72C810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72C80Cu;
        // 0x72c810: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x72C80Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x72C814u;
    // 0x72c814: 0x0  nop
    ctx->pc = 0x72c814u;
    // NOP
}
