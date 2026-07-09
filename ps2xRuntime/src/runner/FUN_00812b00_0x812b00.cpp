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

// Function: FUN_00812b00
// Address: 0x812b00 - 0x812b38
void FUN_00812b00_0x812b00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00812b00_0x812b00");
#endif

    switch (ctx->pc) {
        case 0x812b2cu: goto label_812b2c;
        default: break;
    }

    ctx->pc = 0x812b00u;

    // 0x812b00: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x812b00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x812b04: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x812b04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x812b08: 0x10a00008  beqz        $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x812B08u;
    {
        const bool branch_taken_0x812b08 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x812B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x812B08u;
        // 0x812b0c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x812b08) {
            ctx->pc = 0x812B2Cu;
            goto label_812b2c;
        }
    }
    ctx->pc = 0x812B10u;
    // 0x812b10: 0x94a20002  lhu         $v0, 0x2($a1)
    ctx->pc = 0x812b10u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x812b14: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x812b14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x812b18: 0x21c00  sll         $v1, $v0, 16
    ctx->pc = 0x812b18u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x812b1c: 0x1c600003  bgtz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x812B1Cu;
    {
        const bool branch_taken_0x812b1c = (GPR_S32(ctx, 3) > 0);
        ctx->pc = 0x812B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x812B1Cu;
        // 0x812b20: 0xa4a20002  sh          $v0, 0x2($a1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 5), 2), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x812b1c) {
            ctx->pc = 0x812B2Cu;
            goto label_812b2c;
        }
    }
    ctx->pc = 0x812B24u;
    // 0x812b24: 0xc1ed1be  jal         func_7B46F8
    ctx->pc = 0x812B24u;
    SET_GPR_U32(ctx, 31, 0x812B2Cu);
    ctx->pc = 0x812B28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x812B24u;
    // 0x812b28: 0x8f8420a0  lw          $a0, 0x20A0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8352)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B46F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B46F8u, 0x812B24u, 0x812B2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x812B2Cu;
label_812b2c:
    // 0x812b2c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x812b2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x812b30: 0x3e00008  jr          $ra
    ctx->pc = 0x812B30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x812B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x812B30u;
        // 0x812b34: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x812B30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x812B38u;
}
