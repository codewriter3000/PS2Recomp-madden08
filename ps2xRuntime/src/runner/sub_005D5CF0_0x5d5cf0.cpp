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

// Function: sub_005D5CF0
// Address: 0x5d5cf0 - 0x5d5d38
void sub_005D5CF0_0x5d5cf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005D5CF0_0x5d5cf0");
#endif

    switch (ctx->pc) {
        case 0x5d5d1cu: goto label_5d5d1c;
        default: break;
    }

    ctx->pc = 0x5d5cf0u;

    // 0x5d5cf0: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x5d5cf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x5d5cf4: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5d5cf4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5d5cf8: 0x821018  mult        $v0, $a0, $v0
    ctx->pc = 0x5d5cf8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5d5cfc: 0x8f8399b4  lw          $v1, -0x664C($gp)
    ctx->pc = 0x5d5cfcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941108)));
    // 0x5d5d00: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5d5d00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5d5d04: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5d5d04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5d5d08: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x5d5d08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x5d5d0c: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x5D5D0Cu;
    {
        const bool branch_taken_0x5d5d0c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D5D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D5D0Cu;
        // 0x5d5d10: 0x628021  addu        $s0, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d5d0c) {
            ctx->pc = 0x5D5D1Cu;
            goto label_5d5d1c;
        }
    }
    ctx->pc = 0x5D5D14u;
    // 0x5d5d14: 0xc17576c  jal         func_5D5DB0
    ctx->pc = 0x5D5D14u;
    SET_GPR_U32(ctx, 31, 0x5D5D1Cu);
    ctx->pc = 0x5D5DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DB0u, 0x5D5D14u, 0x5D5D1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D5D1Cu;
label_5d5d1c:
    // 0x5d5d1c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5d5d1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5d5d20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5d5d20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5d5d24: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x5d5d24u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x5d5d28: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5d5d28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5d5d2c: 0x3e00008  jr          $ra
    ctx->pc = 0x5D5D2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5D5D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D5D2Cu;
        // 0x5d5d30: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5D5D2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5D5D34u;
    // 0x5d5d34: 0x0  nop
    ctx->pc = 0x5d5d34u;
    // NOP
}
