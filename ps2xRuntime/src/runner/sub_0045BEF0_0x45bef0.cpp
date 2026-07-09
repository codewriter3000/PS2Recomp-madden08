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

// Function: sub_0045BEF0
// Address: 0x45bef0 - 0x45bf40
void sub_0045BEF0_0x45bef0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0045BEF0_0x45bef0");
#endif

    switch (ctx->pc) {
        case 0x45bf0cu: goto label_45bf0c;
        case 0x45bf1cu: goto label_45bf1c;
        case 0x45bf28u: goto label_45bf28;
        default: break;
    }

    ctx->pc = 0x45bef0u;

    // 0x45bef0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x45bef0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x45bef4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x45bef4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x45bef8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x45bef8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x45befc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x45befcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45bf00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x45bf00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x45bf04: 0xc116efa  jal         func_45BBE8
    ctx->pc = 0x45BF04u;
    SET_GPR_U32(ctx, 31, 0x45BF0Cu);
    ctx->pc = 0x45BF08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45BF04u;
    // 0x45bf08: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x45BF04u, 0x45BF0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45BF0Cu;
label_45bf0c:
    // 0x45bf0c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x45BF0Cu;
    {
        const bool branch_taken_0x45bf0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x45BF10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45BF0Cu;
        // 0x45bf10: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45bf0c) {
            ctx->pc = 0x45BF20u;
            goto label_45bf20;
        }
    }
    ctx->pc = 0x45BF14u;
    // 0x45bf14: 0xc115d3c  jal         func_4574F0
    ctx->pc = 0x45BF14u;
    SET_GPR_U32(ctx, 31, 0x45BF1Cu);
    ctx->pc = 0x45BF18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45BF14u;
    // 0x45bf18: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x45BF14u, 0x45BF1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45BF1Cu;
label_45bf1c:
    // 0x45bf1c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x45bf1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_45bf20:
    // 0x45bf20: 0xc117082  jal         func_45C208
    ctx->pc = 0x45BF20u;
    SET_GPR_U32(ctx, 31, 0x45BF28u);
    ctx->pc = 0x45BF24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45BF20u;
    // 0x45bf24: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C208u, 0x45BF20u, 0x45BF28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45BF28u;
label_45bf28:
    // 0x45bf28: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x45bf28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x45bf2c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x45bf2cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x45bf30: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45bf30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x45bf34: 0x3e00008  jr          $ra
    ctx->pc = 0x45BF34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45BF38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45BF34u;
        // 0x45bf38: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45BF34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45BF3Cu;
    // 0x45bf3c: 0x0  nop
    ctx->pc = 0x45bf3cu;
    // NOP
}
