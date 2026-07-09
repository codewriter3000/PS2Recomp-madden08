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

// Function: sub_00609D10
// Address: 0x609d10 - 0x609d60
void sub_00609D10_0x609d10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00609D10_0x609d10");
#endif

    switch (ctx->pc) {
        case 0x609d24u: goto label_609d24;
        default: break;
    }

    ctx->pc = 0x609d10u;

    // 0x609d10: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x609d10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x609d14: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x609d14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x609d18: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x609d18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x609d1c: 0xc181ad8  jal         func_606B60
    ctx->pc = 0x609D1Cu;
    SET_GPR_U32(ctx, 31, 0x609D24u);
    ctx->pc = 0x609D20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x609D1Cu;
    // 0x609d20: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x606B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x606B60u, 0x609D1Cu, 0x609D24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x609D24u;
label_609d24:
    // 0x609d24: 0x90430004  lbu         $v1, 0x4($v0)
    ctx->pc = 0x609d24u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x609d28: 0x2462fff9  addiu       $v0, $v1, -0x7
    ctx->pc = 0x609d28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967289));
    // 0x609d2c: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x609d2cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x609d30: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x609D30u;
    {
        const bool branch_taken_0x609d30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x609d30) {
            ctx->pc = 0x609D34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x609D30u;
            // 0x609d34: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x609D48u;
            goto label_609d48;
        }
    }
    ctx->pc = 0x609D38u;
    // 0x609d38: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x609d38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x609d3c: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x609D3Cu;
    {
        const bool branch_taken_0x609d3c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x609D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x609D3Cu;
        // 0x609d40: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x609d3c) {
            ctx->pc = 0x609D4Cu;
            goto label_609d4c;
        }
    }
    ctx->pc = 0x609D44u;
    // 0x609d44: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x609d44u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_609d48:
    // 0x609d48: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x609d48u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_609d4c:
    // 0x609d4c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x609d4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x609d50: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x609d50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x609d54: 0x3e00008  jr          $ra
    ctx->pc = 0x609D54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x609D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x609D54u;
        // 0x609d58: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x609D54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x609D5Cu;
    // 0x609d5c: 0x0  nop
    ctx->pc = 0x609d5cu;
    // NOP
}
