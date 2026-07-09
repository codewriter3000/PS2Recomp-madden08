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

// Function: sub_001B6360
// Address: 0x1b6360 - 0x1b63a8
void sub_001B6360_0x1b6360(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B6360_0x1b6360");
#endif

    switch (ctx->pc) {
        case 0x1b6374u: goto label_1b6374;
        case 0x1b6388u: goto label_1b6388;
        case 0x1b6390u: goto label_1b6390;
        default: break;
    }

    ctx->pc = 0x1b6360u;

    // 0x1b6360: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1b6360u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1b6364: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1b6364u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1b6368: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1b6368u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1b636c: 0xc06d28c  jal         func_1B4A30
    ctx->pc = 0x1B636Cu;
    SET_GPR_U32(ctx, 31, 0x1B6374u);
    ctx->pc = 0x1B4A30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B4A30u, 0x1B636Cu, 0x1B6374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6374u;
label_1b6374:
    // 0x1b6374: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b6374u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6378: 0x16000003  bnez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B6378u;
    {
        const bool branch_taken_0x1b6378 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B637Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6378u;
        // 0x1b637c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b6378) {
            ctx->pc = 0x1B6388u;
            goto label_1b6388;
        }
    }
    ctx->pc = 0x1B6380u;
    // 0x1b6380: 0xc06d7e8  jal         func_1B5FA0
    ctx->pc = 0x1B6380u;
    SET_GPR_U32(ctx, 31, 0x1B6388u);
    ctx->pc = 0x1B6384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6380u;
    // 0x1b6384: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B5FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B5FA0u, 0x1B6380u, 0x1B6388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6388u;
label_1b6388:
    // 0x1b6388: 0xc06d3f0  jal         func_1B4FC0
    ctx->pc = 0x1B6388u;
    SET_GPR_U32(ctx, 31, 0x1B6390u);
    ctx->pc = 0x1B4FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B4FC0u, 0x1B6388u, 0x1B6390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6390u;
label_1b6390:
    // 0x1b6390: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1b6390u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6394: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1b6394u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b6398: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1b6398u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b639c: 0x3e00008  jr          $ra
    ctx->pc = 0x1B639Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B63A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B639Cu;
        // 0x1b63a0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B639Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B63A4u;
    // 0x1b63a4: 0x0  nop
    ctx->pc = 0x1b63a4u;
    // NOP
}
