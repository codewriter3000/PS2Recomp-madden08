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

// Function: FUN_003b8d20
// Address: 0x3b8d20 - 0x3b8d70
void FUN_003b8d20_0x3b8d20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b8d20_0x3b8d20");
#endif

    switch (ctx->pc) {
        case 0x3b8d3cu: goto label_3b8d3c;
        case 0x3b8d48u: goto label_3b8d48;
        case 0x3b8d58u: goto label_3b8d58;
        case 0x3b8d60u: goto label_3b8d60;
        default: break;
    }

    ctx->pc = 0x3b8d20u;

    // 0x3b8d20: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3b8d20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3b8d24: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b8d24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b8d28: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3b8d28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3b8d2c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x3B8D2Cu;
    {
        const bool branch_taken_0x3b8d2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B8D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8D2Cu;
        // 0x3b8d30: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b8d2c) {
            ctx->pc = 0x3B8D58u;
            goto label_3b8d58;
        }
    }
    ctx->pc = 0x3B8D34u;
    // 0x3b8d34: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3B8D34u;
    SET_GPR_U32(ctx, 31, 0x3B8D3Cu);
    ctx->pc = 0x3B8D38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B8D34u;
    // 0x3b8d38: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3B8D34u, 0x3B8D3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8D3Cu;
label_3b8d3c:
    // 0x3b8d3c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3b8d3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b8d40: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3B8D40u;
    SET_GPR_U32(ctx, 31, 0x3B8D48u);
    ctx->pc = 0x3B8D44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B8D40u;
    // 0x3b8d44: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3B8D40u, 0x3B8D48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8D48u;
label_3b8d48:
    // 0x3b8d48: 0x8f844800  lw          $a0, 0x4800($gp)
    ctx->pc = 0x3b8d48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18432)));
    // 0x3b8d4c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3b8d4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b8d50: 0xc0ee314  jal         func_3B8C50
    ctx->pc = 0x3B8D50u;
    SET_GPR_U32(ctx, 31, 0x3B8D58u);
    ctx->pc = 0x3B8D54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B8D50u;
    // 0x3b8d54: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B8C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B8C50u, 0x3B8D50u, 0x3B8D58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8D58u;
label_3b8d58:
    // 0x3b8d58: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B8D58u;
    SET_GPR_U32(ctx, 31, 0x3B8D60u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B8D58u, 0x3B8D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8D60u;
label_3b8d60:
    // 0x3b8d60: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3b8d60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3b8d64: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b8d64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b8d68: 0x3e00008  jr          $ra
    ctx->pc = 0x3B8D68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B8D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8D68u;
        // 0x3b8d6c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B8D68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B8D70u;
}
