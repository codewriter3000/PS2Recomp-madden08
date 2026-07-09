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

// Function: FUN_002c4b00
// Address: 0x2c4b00 - 0x2c4b40
void FUN_002c4b00_0x2c4b00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002c4b00_0x2c4b00");
#endif

    switch (ctx->pc) {
        case 0x2c4b34u: goto label_2c4b34;
        default: break;
    }

    ctx->pc = 0x2c4b00u;

    // 0x2c4b00: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2c4b00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2c4b04: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2c4b04u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c4b08: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2C4B08u;
    {
        const bool branch_taken_0x2c4b08 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C4B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C4B08u;
        // 0x2c4b0c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c4b08) {
            ctx->pc = 0x2C4B24u;
            goto label_2c4b24;
        }
    }
    ctx->pc = 0x2C4B10u;
    // 0x2c4b10: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x2c4b10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x2c4b14: 0x3c02bcb0  lui         $v0, 0xBCB0
    ctx->pc = 0x2c4b14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48304 << 16));
    // 0x2c4b18: 0x3442a0b4  ori         $v0, $v0, 0xA0B4
    ctx->pc = 0x2c4b18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)41140);
    // 0x2c4b1c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2c4b1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2c4b20: 0x2c620002  sltiu       $v0, $v1, 0x2
    ctx->pc = 0x2c4b20u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_2c4b24:
    // 0x2c4b24: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2C4B24u;
    {
        const bool branch_taken_0x2c4b24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C4B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C4B24u;
        // 0x2c4b28: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c4b24) {
            ctx->pc = 0x2C4B38u;
            goto label_2c4b38;
        }
    }
    ctx->pc = 0x2C4B2Cu;
    // 0x2c4b2c: 0xc1d5fe0  jal         func_757F80
    ctx->pc = 0x2C4B2Cu;
    SET_GPR_U32(ctx, 31, 0x2C4B34u);
    ctx->pc = 0x2C4B30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C4B2Cu;
    // 0x2c4b30: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x757F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x757F80u, 0x2C4B2Cu, 0x2C4B34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C4B34u;
label_2c4b34:
    // 0x2c4b34: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c4b34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2c4b38:
    // 0x2c4b38: 0x3e00008  jr          $ra
    ctx->pc = 0x2C4B38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C4B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C4B38u;
        // 0x2c4b3c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C4B38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C4B40u;
}
