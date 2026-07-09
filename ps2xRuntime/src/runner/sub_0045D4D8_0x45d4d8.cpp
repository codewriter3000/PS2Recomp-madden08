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

// Function: sub_0045D4D8
// Address: 0x45d4d8 - 0x45d510
void sub_0045D4D8_0x45d4d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0045D4D8_0x45d4d8");
#endif

    switch (ctx->pc) {
        case 0x45d4ecu: goto label_45d4ec;
        default: break;
    }

    ctx->pc = 0x45d4d8u;

    // 0x45d4d8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x45d4d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x45d4dc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x45d4dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x45d4e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x45d4e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x45d4e4: 0xc115d6c  jal         func_4575B0
    ctx->pc = 0x45D4E4u;
    SET_GPR_U32(ctx, 31, 0x45D4ECu);
    ctx->pc = 0x45D4E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45D4E4u;
    // 0x45d4e8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4575B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4575B0u, 0x45D4E4u, 0x45D4ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45D4ECu;
label_45d4ec:
    // 0x45d4ec: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x45d4ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x45d4f0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x45d4f0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45d4f4: 0x24635ec8  addiu       $v1, $v1, 0x5EC8
    ctx->pc = 0x45d4f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 24264));
    // 0x45d4f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45d4f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x45d4fc: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x45d4fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x45d500: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x45d500u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x45d504: 0x3e00008  jr          $ra
    ctx->pc = 0x45D504u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45D508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D504u;
        // 0x45d508: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45D504u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45D50Cu;
    // 0x45d50c: 0x0  nop
    ctx->pc = 0x45d50cu;
    // NOP
}
