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

// Function: FUN_007a5ee0
// Address: 0x7a5ee0 - 0x7a5f48
void FUN_007a5ee0_0x7a5ee0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007a5ee0_0x7a5ee0");
#endif

    ctx->pc = 0x7a5ee0u;

    // 0x7a5ee0: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x7a5ee0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x7a5ee4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7a5ee4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7a5ee8: 0x54a20005  bnel        $a1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7A5EE8u;
    {
        const bool branch_taken_0x7a5ee8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x7a5ee8) {
            ctx->pc = 0x7A5EECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A5EE8u;
            // 0x7a5eec: 0x90820007  lbu         $v0, 0x7($a0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 7)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A5F00u;
            goto label_7a5f00;
        }
    }
    ctx->pc = 0x7A5EF0u;
    // 0x7a5ef0: 0x90820007  lbu         $v0, 0x7($a0)
    ctx->pc = 0x7a5ef0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 7)));
    // 0x7a5ef4: 0x34430001  ori         $v1, $v0, 0x1
    ctx->pc = 0x7a5ef4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x7a5ef8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7A5EF8u;
    {
        const bool branch_taken_0x7a5ef8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A5EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A5EF8u;
        // 0x7a5efc: 0x38420001  xori        $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a5ef8) {
            ctx->pc = 0x7A5F04u;
            goto label_7a5f04;
        }
    }
    ctx->pc = 0x7A5F00u;
label_7a5f00:
    // 0x7a5f00: 0x304300fe  andi        $v1, $v0, 0xFE
    ctx->pc = 0x7a5f00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)254);
label_7a5f04:
    // 0x7a5f04: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x7a5f04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x7a5f08: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x7A5F08u;
    {
        const bool branch_taken_0x7a5f08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A5F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A5F08u;
        // 0x7a5f0c: 0xa0830007  sb          $v1, 0x7($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 7), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a5f08) {
            ctx->pc = 0x7A5F40u;
            goto label_7a5f40;
        }
    }
    ctx->pc = 0x7A5F10u;
    // 0x7a5f10: 0x90830007  lbu         $v1, 0x7($a0)
    ctx->pc = 0x7a5f10u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 7)));
    // 0x7a5f14: 0x30620010  andi        $v0, $v1, 0x10
    ctx->pc = 0x7a5f14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
    // 0x7a5f18: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7A5F18u;
    {
        const bool branch_taken_0x7a5f18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A5F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A5F18u;
        // 0x7a5f1c: 0x30620020  andi        $v0, $v1, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a5f18) {
            ctx->pc = 0x7A5F30u;
            goto label_7a5f30;
        }
    }
    ctx->pc = 0x7A5F20u;
    // 0x7a5f20: 0x306200ef  andi        $v0, $v1, 0xEF
    ctx->pc = 0x7a5f20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)239);
    // 0x7a5f24: 0x34420020  ori         $v0, $v0, 0x20
    ctx->pc = 0x7a5f24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32);
    // 0x7a5f28: 0x3e00008  jr          $ra
    ctx->pc = 0x7A5F28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A5F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A5F28u;
        // 0x7a5f2c: 0xa0820007  sb          $v0, 0x7($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 7), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A5F28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A5F30u;
label_7a5f30:
    // 0x7a5f30: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7A5F30u;
    {
        const bool branch_taken_0x7a5f30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A5F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A5F30u;
        // 0x7a5f34: 0x306200df  andi        $v0, $v1, 0xDF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)223);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a5f30) {
            ctx->pc = 0x7A5F40u;
            goto label_7a5f40;
        }
    }
    ctx->pc = 0x7A5F38u;
    // 0x7a5f38: 0x34420010  ori         $v0, $v0, 0x10
    ctx->pc = 0x7a5f38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
    // 0x7a5f3c: 0xa0820007  sb          $v0, 0x7($a0)
    ctx->pc = 0x7a5f3cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 7), (uint8_t)GPR_U32(ctx, 2));
label_7a5f40:
    // 0x7a5f40: 0x3e00008  jr          $ra
    ctx->pc = 0x7A5F40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A5F40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A5F48u;
}
