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

// Function: sub_001C9398
// Address: 0x1c9398 - 0x1c93e0
void sub_001C9398_0x1c9398(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C9398_0x1c9398");
#endif

    switch (ctx->pc) {
        case 0x1c93b4u: goto label_1c93b4;
        case 0x1c93d0u: goto label_1c93d0;
        default: break;
    }

    ctx->pc = 0x1c9398u;

    // 0x1c9398: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1c9398u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1c939c: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x1c939cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c93a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1c93a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1c93a4: 0x24a533d8  addiu       $a1, $a1, 0x33D8
    ctx->pc = 0x1c93a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13272));
    // 0x1c93a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1c93a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1c93ac: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C93ACu;
    SET_GPR_U32(ctx, 31, 0x1C93B4u);
    ctx->pc = 0x1C93B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C93ACu;
    // 0x1c93b0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C93ACu, 0x1C93B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C93B4u;
label_1c93b4:
    // 0x1c93b4: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1C93B4u;
    {
        const bool branch_taken_0x1c93b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C93B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C93B4u;
        // 0x1c93b8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c93b4) {
            ctx->pc = 0x1C93D4u;
            goto label_1c93d4;
        }
    }
    ctx->pc = 0x1C93BCu;
    // 0x1c93bc: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1c93bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1c93c0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c93c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c93c4: 0x24a53400  addiu       $a1, $a1, 0x3400
    ctx->pc = 0x1c93c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13312));
    // 0x1c93c8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C93C8u;
    SET_GPR_U32(ctx, 31, 0x1C93D0u);
    ctx->pc = 0x1C93CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C93C8u;
    // 0x1c93cc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C93C8u, 0x1C93D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C93D0u;
label_1c93d0:
    // 0x1c93d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1c93d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1c93d4:
    // 0x1c93d4: 0x3e00008  jr          $ra
    ctx->pc = 0x1C93D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C93D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C93D4u;
        // 0x1c93d8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C93D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C93DCu;
    // 0x1c93dc: 0x0  nop
    ctx->pc = 0x1c93dcu;
    // NOP
}
