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

// Function: sub_00460CB8
// Address: 0x460cb8 - 0x460cf0
void sub_00460CB8_0x460cb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00460CB8_0x460cb8");
#endif

    switch (ctx->pc) {
        case 0x460cccu: goto label_460ccc;
        default: break;
    }

    ctx->pc = 0x460cb8u;

    // 0x460cb8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x460cb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x460cbc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x460cbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x460cc0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x460cc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x460cc4: 0xc115d6c  jal         func_4575B0
    ctx->pc = 0x460CC4u;
    SET_GPR_U32(ctx, 31, 0x460CCCu);
    ctx->pc = 0x460CC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x460CC4u;
    // 0x460cc8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4575B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4575B0u, 0x460CC4u, 0x460CCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x460CCCu;
label_460ccc:
    // 0x460ccc: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x460cccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x460cd0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x460cd0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x460cd4: 0x246361b0  addiu       $v1, $v1, 0x61B0
    ctx->pc = 0x460cd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 25008));
    // 0x460cd8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x460cd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x460cdc: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x460cdcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x460ce0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x460ce0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x460ce4: 0x3e00008  jr          $ra
    ctx->pc = 0x460CE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x460CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460CE4u;
        // 0x460ce8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x460CE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x460CECu;
    // 0x460cec: 0x0  nop
    ctx->pc = 0x460cecu;
    // NOP
}
