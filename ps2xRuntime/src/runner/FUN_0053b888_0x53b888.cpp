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

// Function: FUN_0053b888
// Address: 0x53b888 - 0x53b8c8
void FUN_0053b888_0x53b888(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0053b888_0x53b888");
#endif

    switch (ctx->pc) {
        case 0x53b8a8u: goto label_53b8a8;
        default: break;
    }

    ctx->pc = 0x53b888u;

    // 0x53b888: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x53b888u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x53b88c: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x53b88cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x53b890: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x53b890u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x53b894: 0x3c100092  lui         $s0, 0x92
    ctx->pc = 0x53b894u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)146 << 16));
    // 0x53b898: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x53b898u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x53b89c: 0x2610bd28  addiu       $s0, $s0, -0x42D8
    ctx->pc = 0x53b89cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294950184));
    // 0x53b8a0: 0xc14e22e  jal         func_5388B8
    ctx->pc = 0x53B8A0u;
    SET_GPR_U32(ctx, 31, 0x53B8A8u);
    ctx->pc = 0x53B8A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53B8A0u;
    // 0x53b8a4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5388B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5388B8u, 0x53B8A0u, 0x53B8A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53B8A8u;
label_53b8a8:
    // 0x53b8a8: 0x3c03004a  lui         $v1, 0x4A
    ctx->pc = 0x53b8a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)74 << 16));
    // 0x53b8ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x53b8acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x53b8b0: 0x246361d8  addiu       $v1, $v1, 0x61D8
    ctx->pc = 0x53b8b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 25048));
    // 0x53b8b4: 0x27828e08  addiu       $v0, $gp, -0x71F8
    ctx->pc = 0x53b8b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938120));
    // 0x53b8b8: 0xae030028  sw          $v1, 0x28($s0)
    ctx->pc = 0x53b8b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 3));
    // 0x53b8bc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x53b8bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x53b8c0: 0x3e00008  jr          $ra
    ctx->pc = 0x53B8C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x53B8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53B8C0u;
        // 0x53b8c4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x53B8C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x53B8C8u;
}
