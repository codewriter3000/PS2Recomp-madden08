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

// Function: sub_00376DF8
// Address: 0x376df8 - 0x376e50
void sub_00376DF8_0x376df8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00376DF8_0x376df8");
#endif

    switch (ctx->pc) {
        case 0x376e24u: goto label_376e24;
        case 0x376e38u: goto label_376e38;
        default: break;
    }

    ctx->pc = 0x376df8u;

    // 0x376df8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x376df8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x376dfc: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x376dfcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x376e00: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x376e00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x376e04: 0x2442d190  addiu       $v0, $v0, -0x2E70
    ctx->pc = 0x376e04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955408));
    // 0x376e08: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x376e08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x376e0c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x376e0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x376e10: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x376e10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x376e14: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x376e14u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x376e18: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x376e18u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x376e1c: 0xc115cda  jal         func_457368
    ctx->pc = 0x376E1Cu;
    SET_GPR_U32(ctx, 31, 0x376E24u);
    ctx->pc = 0x376E20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x376E1Cu;
    // 0x376e20: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x376E1Cu, 0x376E24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x376E24u;
label_376e24:
    // 0x376e24: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x376e24u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x376e28: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x376E28u;
    {
        const bool branch_taken_0x376e28 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x376E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x376E28u;
        // 0x376e2c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x376e28) {
            ctx->pc = 0x376E3Cu;
            goto label_376e3c;
        }
    }
    ctx->pc = 0x376E30u;
    // 0x376e30: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x376E30u;
    SET_GPR_U32(ctx, 31, 0x376E38u);
    ctx->pc = 0x376E34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x376E30u;
    // 0x376e34: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x376E30u, 0x376E38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x376E38u;
label_376e38:
    // 0x376e38: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x376e38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_376e3c:
    // 0x376e3c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x376e3cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x376e40: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x376e40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x376e44: 0x3e00008  jr          $ra
    ctx->pc = 0x376E44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x376E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x376E44u;
        // 0x376e48: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x376E44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x376E4Cu;
    // 0x376e4c: 0x0  nop
    ctx->pc = 0x376e4cu;
    // NOP
}
