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

// Function: FUN_0066db00
// Address: 0x66db00 - 0x66db48
void FUN_0066db00_0x66db00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0066db00_0x66db00");
#endif

    switch (ctx->pc) {
        case 0x66db20u: goto label_66db20;
        case 0x66db30u: goto label_66db30;
        case 0x66db38u: goto label_66db38;
        default: break;
    }

    ctx->pc = 0x66db00u;

    // 0x66db00: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x66db00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x66db04: 0x8f82a46c  lw          $v0, -0x5B94($gp)
    ctx->pc = 0x66db04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943852)));
    // 0x66db08: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x66db08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x66db0c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x66DB0Cu;
    {
        const bool branch_taken_0x66db0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x66DB10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66DB0Cu;
        // 0x66db10: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66db0c) {
            ctx->pc = 0x66DB38u;
            goto label_66db38;
        }
    }
    ctx->pc = 0x66DB14u;
    // 0x66db14: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x66db14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66db18: 0xc1f0acc  jal         func_7C2B30
    ctx->pc = 0x66DB18u;
    SET_GPR_U32(ctx, 31, 0x66DB20u);
    ctx->pc = 0x66DB1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66DB18u;
    // 0x66db1c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C2B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C2B30u, 0x66DB18u, 0x66DB20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66DB20u;
label_66db20:
    // 0x66db20: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x66db20u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66db24: 0x8f84a46c  lw          $a0, -0x5B94($gp)
    ctx->pc = 0x66db24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943852)));
    // 0x66db28: 0xc1f0ade  jal         func_7C2B78
    ctx->pc = 0x66DB28u;
    SET_GPR_U32(ctx, 31, 0x66DB30u);
    ctx->pc = 0x66DB2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66DB28u;
    // 0x66db2c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C2B78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C2B78u, 0x66DB28u, 0x66DB30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66DB30u;
label_66db30:
    // 0x66db30: 0xc1f0af8  jal         func_7C2BE0
    ctx->pc = 0x66DB30u;
    SET_GPR_U32(ctx, 31, 0x66DB38u);
    ctx->pc = 0x66DB34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66DB30u;
    // 0x66db34: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C2BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C2BE0u, 0x66DB30u, 0x66DB38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66DB38u;
label_66db38:
    // 0x66db38: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x66db38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x66db3c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x66db3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x66db40: 0x3e00008  jr          $ra
    ctx->pc = 0x66DB40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66DB44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66DB40u;
        // 0x66db44: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66DB40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x66DB48u;
}
