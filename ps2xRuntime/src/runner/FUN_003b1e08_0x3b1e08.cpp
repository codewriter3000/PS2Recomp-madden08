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

// Function: FUN_003b1e08
// Address: 0x3b1e08 - 0x3b1e58
void FUN_003b1e08_0x3b1e08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b1e08_0x3b1e08");
#endif

    switch (ctx->pc) {
        case 0x3b1e24u: goto label_3b1e24;
        case 0x3b1e30u: goto label_3b1e30;
        case 0x3b1e40u: goto label_3b1e40;
        case 0x3b1e48u: goto label_3b1e48;
        default: break;
    }

    ctx->pc = 0x3b1e08u;

    // 0x3b1e08: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3b1e08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3b1e0c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b1e0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b1e10: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3b1e10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3b1e14: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x3B1E14u;
    {
        const bool branch_taken_0x3b1e14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B1E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1E14u;
        // 0x3b1e18: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b1e14) {
            ctx->pc = 0x3B1E40u;
            goto label_3b1e40;
        }
    }
    ctx->pc = 0x3B1E1Cu;
    // 0x3b1e1c: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3B1E1Cu;
    SET_GPR_U32(ctx, 31, 0x3B1E24u);
    ctx->pc = 0x3B1E20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B1E1Cu;
    // 0x3b1e20: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3B1E1Cu, 0x3B1E24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1E24u;
label_3b1e24:
    // 0x3b1e24: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3b1e24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b1e28: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3B1E28u;
    SET_GPR_U32(ctx, 31, 0x3B1E30u);
    ctx->pc = 0x3B1E2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B1E28u;
    // 0x3b1e2c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3B1E28u, 0x3B1E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1E30u;
label_3b1e30:
    // 0x3b1e30: 0x8f844500  lw          $a0, 0x4500($gp)
    ctx->pc = 0x3b1e30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17664)));
    // 0x3b1e34: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3b1e34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b1e38: 0xc0ec6bc  jal         func_3B1AF0
    ctx->pc = 0x3B1E38u;
    SET_GPR_U32(ctx, 31, 0x3B1E40u);
    ctx->pc = 0x3B1E3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B1E38u;
    // 0x3b1e3c: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B1AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B1AF0u, 0x3B1E38u, 0x3B1E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1E40u;
label_3b1e40:
    // 0x3b1e40: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B1E40u;
    SET_GPR_U32(ctx, 31, 0x3B1E48u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B1E40u, 0x3B1E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1E48u;
label_3b1e48:
    // 0x3b1e48: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3b1e48u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3b1e4c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b1e4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b1e50: 0x3e00008  jr          $ra
    ctx->pc = 0x3B1E50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B1E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1E50u;
        // 0x3b1e54: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B1E50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B1E58u;
}
