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

// Function: sub_003EA888
// Address: 0x3ea888 - 0x3ea8e0
void sub_003EA888_0x3ea888(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003EA888_0x3ea888");
#endif

    switch (ctx->pc) {
        case 0x3ea8d0u: goto label_3ea8d0;
        default: break;
    }

    ctx->pc = 0x3ea888u;

    // 0x3ea888: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3ea888u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3ea88c: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x3ea88cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ea890: 0x14a00007  bnez        $a1, . + 4 + (0x7 << 2)
    ctx->pc = 0x3EA890u;
    {
        const bool branch_taken_0x3ea890 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x3EA894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EA890u;
        // 0x3ea894: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ea890) {
            ctx->pc = 0x3EA8B0u;
            goto label_3ea8b0;
        }
    }
    ctx->pc = 0x3EA898u;
    // 0x3ea898: 0x8c66001c  lw          $a2, 0x1C($v1)
    ctx->pc = 0x3ea898u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
    // 0x3ea89c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3ea89cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ea8a0: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x3ea8a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x3ea8a4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3ea8a4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ea8a8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x3EA8A8u;
    {
        const bool branch_taken_0x3ea8a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EA8ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EA8A8u;
        // 0x3ea8ac: 0xac6000c0  sw          $zero, 0xC0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 192), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ea8a8) {
            ctx->pc = 0x3EA8C8u;
            goto label_3ea8c8;
        }
    }
    ctx->pc = 0x3EA8B0u;
label_3ea8b0:
    // 0x3ea8b0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3ea8b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3ea8b4: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x3ea8b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x3ea8b8: 0xac6200c0  sw          $v0, 0xC0($v1)
    ctx->pc = 0x3ea8b8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 192), GPR_U32(ctx, 2));
    // 0x3ea8bc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3ea8bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ea8c0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3ea8c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ea8c4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3ea8c4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3ea8c8:
    // 0x3ea8c8: 0xc101864  jal         func_406190
    ctx->pc = 0x3EA8C8u;
    SET_GPR_U32(ctx, 31, 0x3EA8D0u);
    ctx->pc = 0x3EA8CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EA8C8u;
    // 0x3ea8cc: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x406190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x406190u, 0x3EA8C8u, 0x3EA8D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EA8D0u;
label_3ea8d0:
    // 0x3ea8d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ea8d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3ea8d4: 0x3e00008  jr          $ra
    ctx->pc = 0x3EA8D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3EA8D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EA8D4u;
        // 0x3ea8d8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3EA8D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3EA8DCu;
    // 0x3ea8dc: 0x0  nop
    ctx->pc = 0x3ea8dcu;
    // NOP
}
