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

// Function: FUN_002ef890
// Address: 0x2ef890 - 0x2ef8c8
void FUN_002ef890_0x2ef890(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002ef890_0x2ef890");
#endif

    switch (ctx->pc) {
        case 0x2ef8bcu: goto label_2ef8bc;
        default: break;
    }

    ctx->pc = 0x2ef890u;

    // 0x2ef890: 0x30c6007f  andi        $a2, $a2, 0x7F
    ctx->pc = 0x2ef890u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)127);
    // 0x2ef894: 0x52c40  sll         $a1, $a1, 17
    ctx->pc = 0x2ef894u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 17));
    // 0x2ef898: 0x63280  sll         $a2, $a2, 10
    ctx->pc = 0x2ef898u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 10));
    // 0x2ef89c: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x2ef89cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x2ef8a0: 0x34c60001  ori         $a2, $a2, 0x1
    ctx->pc = 0x2ef8a0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)1);
    // 0x2ef8a4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2ef8a4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2ef8a8: 0x73880  sll         $a3, $a3, 2
    ctx->pc = 0x2ef8a8u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x2ef8ac: 0xa62825  or          $a1, $a1, $a2
    ctx->pc = 0x2ef8acu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 6));
    // 0x2ef8b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2ef8b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2ef8b4: 0xc0bbe00  jal         func_2EF800
    ctx->pc = 0x2EF8B4u;
    SET_GPR_U32(ctx, 31, 0x2EF8BCu);
    ctx->pc = 0x2EF8B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EF8B4u;
    // 0x2ef8b8: 0xa72825  or          $a1, $a1, $a3 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EF800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EF800u, 0x2EF8B4u, 0x2EF8BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EF8BCu;
label_2ef8bc:
    // 0x2ef8bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2ef8bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ef8c0: 0x3e00008  jr          $ra
    ctx->pc = 0x2EF8C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2EF8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF8C0u;
        // 0x2ef8c4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EF8C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2EF8C8u;
}
