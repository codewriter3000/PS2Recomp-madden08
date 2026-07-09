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

// Function: sub_00276090
// Address: 0x276090 - 0x2760c8
void sub_00276090_0x276090(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00276090_0x276090");
#endif

    switch (ctx->pc) {
        case 0x2760acu: goto label_2760ac;
        default: break;
    }

    ctx->pc = 0x276090u;

    // 0x276090: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x276090u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x276094: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x276094u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x276098: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x276098u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x27609c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x27609cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2760a0: 0x24a5ef30  addiu       $a1, $a1, -0x10D0
    ctx->pc = 0x2760a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962992));
    // 0x2760a4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2760A4u;
    SET_GPR_U32(ctx, 31, 0x2760ACu);
    ctx->pc = 0x2760A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2760A4u;
    // 0x2760a8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2760A4u, 0x2760ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2760ACu;
label_2760ac:
    // 0x2760ac: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2760acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2760b0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2760b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2760b4: 0x38420019  xori        $v0, $v0, 0x19
    ctx->pc = 0x2760b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)25);
    // 0x2760b8: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x2760b8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2760bc: 0x3e00008  jr          $ra
    ctx->pc = 0x2760BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2760C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2760BCu;
        // 0x2760c0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2760BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2760C4u;
    // 0x2760c4: 0x0  nop
    ctx->pc = 0x2760c4u;
    // NOP
}
