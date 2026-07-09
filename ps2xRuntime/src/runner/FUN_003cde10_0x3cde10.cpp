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

// Function: FUN_003cde10
// Address: 0x3cde10 - 0x3cde54
void FUN_003cde10_0x3cde10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003cde10_0x3cde10");
#endif

    switch (ctx->pc) {
        case 0x3cde2cu: goto label_3cde2c;
        case 0x3cde3cu: goto label_3cde3c;
        case 0x3cde44u: goto label_3cde44;
        default: break;
    }

    ctx->pc = 0x3cde10u;

    // 0x3cde10: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3cde10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3cde14: 0x8f824b38  lw          $v0, 0x4B38($gp)
    ctx->pc = 0x3cde14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19256)));
    // 0x3cde18: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3cde18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3cde1c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3cde1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3cde20: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3cde20u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3cde24: 0xc0f2f48  jal         func_3CBD20
    ctx->pc = 0x3CDE24u;
    SET_GPR_U32(ctx, 31, 0x3CDE2Cu);
    ctx->pc = 0x3CDE28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CDE24u;
    // 0x3cde28: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CBD20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CBD20u, 0x3CDE24u, 0x3CDE2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CDE2Cu;
label_3cde2c:
    // 0x3cde2c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3CDE2Cu;
    {
        const bool branch_taken_0x3cde2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3cde2c) {
            ctx->pc = 0x3CDE3Cu;
            goto label_3cde3c;
        }
    }
    ctx->pc = 0x3CDE34u;
    // 0x3cde34: 0xc0f9a56  jal         func_3E6958
    ctx->pc = 0x3CDE34u;
    SET_GPR_U32(ctx, 31, 0x3CDE3Cu);
    ctx->pc = 0x3CDE38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CDE34u;
    // 0x3cde38: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E6958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E6958u, 0x3CDE34u, 0x3CDE3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CDE3Cu;
label_3cde3c:
    // 0x3cde3c: 0xc115d3c  jal         func_4574F0
    ctx->pc = 0x3CDE3Cu;
    SET_GPR_U32(ctx, 31, 0x3CDE44u);
    ctx->pc = 0x3CDE40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CDE3Cu;
    // 0x3cde40: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3CDE3Cu, 0x3CDE44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CDE44u;
label_3cde44:
    // 0x3cde44: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3cde44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3cde48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3cde48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3cde4c: 0x3e00008  jr          $ra
    ctx->pc = 0x3CDE4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CDE50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CDE4Cu;
        // 0x3cde50: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CDE4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3CDE54u;
}
