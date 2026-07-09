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

// Function: sub_00811D00
// Address: 0x811d00 - 0x811d50
void sub_00811D00_0x811d00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00811D00_0x811d00");
#endif

    switch (ctx->pc) {
        case 0x811d24u: goto label_811d24;
        case 0x811d38u: goto label_811d38;
        default: break;
    }

    ctx->pc = 0x811d00u;

    // 0x811d00: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x811d00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x811d04: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x811d04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x811d08: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x811d08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x811d0c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x811d0cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x811d10: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x811d10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x811d14: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x811d14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x811d18: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x811d18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x811d1c: 0xc205884  jal         func_816210
    ctx->pc = 0x811D1Cu;
    SET_GPR_U32(ctx, 31, 0x811D24u);
    ctx->pc = 0x811D20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x811D1Cu;
    // 0x811d20: 0xae25000c  sw          $a1, 0xC($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x816210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x816210u, 0x811D1Cu, 0x811D24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x811D24u;
label_811d24:
    // 0x811d24: 0x52000005  beql        $s0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x811D24u;
    {
        const bool branch_taken_0x811d24 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x811d24) {
            ctx->pc = 0x811D28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x811D24u;
            // 0x811d28: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x811D3Cu;
            goto label_811d3c;
        }
    }
    ctx->pc = 0x811D2Cu;
    // 0x811d2c: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x811d2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x811d30: 0xc2058c0  jal         func_816300
    ctx->pc = 0x811D30u;
    SET_GPR_U32(ctx, 31, 0x811D38u);
    ctx->pc = 0x811D34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x811D30u;
    // 0x811d34: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x816300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x816300u, 0x811D30u, 0x811D38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x811D38u;
label_811d38:
    // 0x811d38: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x811d38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_811d3c:
    // 0x811d3c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x811d3cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x811d40: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x811d40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x811d44: 0x3e00008  jr          $ra
    ctx->pc = 0x811D44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x811D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x811D44u;
        // 0x811d48: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x811D44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x811D4Cu;
    // 0x811d4c: 0x0  nop
    ctx->pc = 0x811d4cu;
    // NOP
}
