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

// Function: sub_004669D8
// Address: 0x4669d8 - 0x466a30
void sub_004669D8_0x4669d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004669D8_0x4669d8");
#endif

    switch (ctx->pc) {
        case 0x466a04u: goto label_466a04;
        case 0x466a18u: goto label_466a18;
        default: break;
    }

    ctx->pc = 0x4669d8u;

    // 0x4669d8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4669d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x4669dc: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x4669dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x4669e0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4669e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x4669e4: 0x24425d50  addiu       $v0, $v0, 0x5D50
    ctx->pc = 0x4669e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 23888));
    // 0x4669e8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x4669e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x4669ec: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x4669ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4669f0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4669f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4669f4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4669f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4669f8: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x4669f8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x4669fc: 0xc115cda  jal         func_457368
    ctx->pc = 0x4669FCu;
    SET_GPR_U32(ctx, 31, 0x466A04u);
    ctx->pc = 0x466A00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4669FCu;
    // 0x466a00: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x4669FCu, 0x466A04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x466A04u;
label_466a04:
    // 0x466a04: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x466a04u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x466a08: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x466A08u;
    {
        const bool branch_taken_0x466a08 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x466A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x466A08u;
        // 0x466a0c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x466a08) {
            ctx->pc = 0x466A1Cu;
            goto label_466a1c;
        }
    }
    ctx->pc = 0x466A10u;
    // 0x466a10: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x466A10u;
    SET_GPR_U32(ctx, 31, 0x466A18u);
    ctx->pc = 0x466A14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x466A10u;
    // 0x466a14: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x466A10u, 0x466A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x466A18u;
label_466a18:
    // 0x466a18: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x466a18u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_466a1c:
    // 0x466a1c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x466a1cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x466a20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x466a20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x466a24: 0x3e00008  jr          $ra
    ctx->pc = 0x466A24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x466A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x466A24u;
        // 0x466a28: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x466A24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x466A2Cu;
    // 0x466a2c: 0x0  nop
    ctx->pc = 0x466a2cu;
    // NOP
}
