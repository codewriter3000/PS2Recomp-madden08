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

// Function: FUN_00745cf8
// Address: 0x745cf8 - 0x745d40
void FUN_00745cf8_0x745cf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00745cf8_0x745cf8");
#endif

    switch (ctx->pc) {
        case 0x745d34u: goto label_745d34;
        default: break;
    }

    ctx->pc = 0x745cf8u;

    // 0x745cf8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x745cf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x745cfc: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x745cfcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x745d00: 0x8c63a50c  lw          $v1, -0x5AF4($v1)
    ctx->pc = 0x745d00u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x745d04: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x745d04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x745d08: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x745d08u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x745d0c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x745D0Cu;
    {
        const bool branch_taken_0x745d0c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x745D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x745D0Cu;
        // 0x745d10: 0xafa50000  sw          $a1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x745d0c) {
            ctx->pc = 0x745D1Cu;
            goto label_745d1c;
        }
    }
    ctx->pc = 0x745D14u;
    // 0x745d14: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x745d14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x745d18: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x745d18u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_745d1c:
    // 0x745d1c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x745D1Cu;
    {
        const bool branch_taken_0x745d1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x745D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x745D1Cu;
        // 0x745d20: 0x3c057069  lui         $a1, 0x7069 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28777 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x745d1c) {
            ctx->pc = 0x745D34u;
            goto label_745d34;
        }
    }
    ctx->pc = 0x745D24u;
    // 0x745d24: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x745d24u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x745d28: 0x34a56e6a  ori         $a1, $a1, 0x6E6A
    ctx->pc = 0x745d28u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28266);
    // 0x745d2c: 0xc1d096c  jal         func_7425B0
    ctx->pc = 0x745D2Cu;
    SET_GPR_U32(ctx, 31, 0x745D34u);
    ctx->pc = 0x745D30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x745D2Cu;
    // 0x745d30: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7425B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7425B0u, 0x745D2Cu, 0x745D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x745D34u;
label_745d34:
    // 0x745d34: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x745d34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x745d38: 0x3e00008  jr          $ra
    ctx->pc = 0x745D38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x745D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x745D38u;
        // 0x745d3c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x745D38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x745D40u;
}
