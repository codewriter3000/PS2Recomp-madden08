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

// Function: FUN_007d9ef8
// Address: 0x7d9ef8 - 0x7d9f48
void FUN_007d9ef8_0x7d9ef8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007d9ef8_0x7d9ef8");
#endif

    switch (ctx->pc) {
        case 0x7d9f3cu: goto label_7d9f3c;
        default: break;
    }

    ctx->pc = 0x7d9ef8u;

    // 0x7d9ef8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7d9ef8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7d9efc: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x7d9efcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x7d9f00: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x7d9f00u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x7d9f04: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7d9f04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7d9f08: 0x14c20005  bne         $a2, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7D9F08u;
    {
        const bool branch_taken_0x7d9f08 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x7D9F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D9F08u;
        // 0x7d9f0c: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d9f08) {
            ctx->pc = 0x7D9F20u;
            goto label_7d9f20;
        }
    }
    ctx->pc = 0x7D9F10u;
    // 0x7d9f10: 0x51202  srl         $v0, $a1, 8
    ctx->pc = 0x7d9f10u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 5), 8));
    // 0x7d9f14: 0xa3a50001  sb          $a1, 0x1($sp)
    ctx->pc = 0x7d9f14u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 5));
    // 0x7d9f18: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x7D9F18u;
    {
        const bool branch_taken_0x7d9f18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D9F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D9F18u;
        // 0x7d9f1c: 0xa3a20000  sb          $v0, 0x0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d9f18) {
            ctx->pc = 0x7D9F2Cu;
            goto label_7d9f2c;
        }
    }
    ctx->pc = 0x7D9F20u;
label_7d9f20:
    // 0x7d9f20: 0x51202  srl         $v0, $a1, 8
    ctx->pc = 0x7d9f20u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 5), 8));
    // 0x7d9f24: 0xa3a50000  sb          $a1, 0x0($sp)
    ctx->pc = 0x7d9f24u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x7d9f28: 0xa3a20001  sb          $v0, 0x1($sp)
    ctx->pc = 0x7d9f28u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 2));
label_7d9f2c:
    // 0x7d9f2c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x7d9f2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d9f30: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x7d9f30u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7d9f34: 0xc1edbd0  jal         func_7B6F40
    ctx->pc = 0x7D9F34u;
    SET_GPR_U32(ctx, 31, 0x7D9F3Cu);
    ctx->pc = 0x7D9F38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D9F34u;
    // 0x7d9f38: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B6F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B6F40u, 0x7D9F34u, 0x7D9F3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D9F3Cu;
label_7d9f3c:
    // 0x7d9f3c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7d9f3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7d9f40: 0x3e00008  jr          $ra
    ctx->pc = 0x7D9F40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D9F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D9F40u;
        // 0x7d9f44: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D9F40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D9F48u;
}
