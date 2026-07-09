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

// Function: sub_00634DC8
// Address: 0x634dc8 - 0x634e40
void sub_00634DC8_0x634dc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00634DC8_0x634dc8");
#endif

    switch (ctx->pc) {
        case 0x634df8u: goto label_634df8;
        case 0x634e20u: goto label_634e20;
        default: break;
    }

    ctx->pc = 0x634dc8u;

    // 0x634dc8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x634dc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x634dcc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x634dccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x634dd0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x634dd0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x634dd4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x634dd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x634dd8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x634dd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x634ddc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x634ddcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x634de0: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x634de0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x634de4: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x634de4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x634de8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x634de8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x634dec: 0x24a57630  addiu       $a1, $a1, 0x7630
    ctx->pc = 0x634decu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30256));
    // 0x634df0: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x634DF0u;
    SET_GPR_U32(ctx, 31, 0x634DF8u);
    ctx->pc = 0x634DF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x634DF0u;
    // 0x634df4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x634DF0u, 0x634DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x634DF8u;
label_634df8:
    // 0x634df8: 0x2e030012  sltiu       $v1, $s0, 0x12
    ctx->pc = 0x634df8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)18) ? 1 : 0);
    // 0x634dfc: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x634DFCu;
    {
        const bool branch_taken_0x634dfc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x634E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x634DFCu;
        // 0x634e00: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x634dfc) {
            ctx->pc = 0x634E20u;
            goto label_634e20;
        }
    }
    ctx->pc = 0x634E04u;
    // 0x634e04: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x634e04u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x634e08: 0x24428fa0  addiu       $v0, $v0, -0x7060
    ctx->pc = 0x634e08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938528));
    // 0x634e0c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x634e0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x634e10: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x634e10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x634e14: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x634e14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x634e18: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x634E18u;
    SET_GPR_U32(ctx, 31, 0x634E20u);
    ctx->pc = 0x634E1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x634E18u;
    // 0x634e1c: 0x8c650000  lw          $a1, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x634E18u, 0x634E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x634E20u;
label_634e20:
    // 0x634e20: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x634e20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x634e24: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x634e24u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x634e28: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x634e28u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x634e2c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x634e2cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x634e30: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x634e30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x634e34: 0x3e00008  jr          $ra
    ctx->pc = 0x634E34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x634E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x634E34u;
        // 0x634e38: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x634E34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x634E3Cu;
    // 0x634e3c: 0x0  nop
    ctx->pc = 0x634e3cu;
    // NOP
}
