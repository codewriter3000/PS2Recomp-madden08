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

// Function: FUN_0068b0b8
// Address: 0x68b0b8 - 0x68b108
void FUN_0068b0b8_0x68b0b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0068b0b8_0x68b0b8");
#endif

    switch (ctx->pc) {
        case 0x68b0e0u: goto label_68b0e0;
        default: break;
    }

    ctx->pc = 0x68b0b8u;

    // 0x68b0b8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x68b0b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x68b0bc: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x68b0bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x68b0c0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x68b0c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x68b0c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x68b0c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x68b0c8: 0x2450b5e0  addiu       $s0, $v0, -0x4A20
    ctx->pc = 0x68b0c8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948320));
    // 0x68b0cc: 0x8e030020  lw          $v1, 0x20($s0)
    ctx->pc = 0x68b0ccu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x86B600u));
    // 0x68b0d0: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x68B0D0u;
    {
        const bool branch_taken_0x68b0d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x68b0d0) {
            ctx->pc = 0x68B0E0u;
            goto label_68b0e0;
        }
    }
    ctx->pc = 0x68B0D8u;
    // 0x68b0d8: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x68B0D8u;
    SET_GPR_U32(ctx, 31, 0x68B0E0u);
    ctx->pc = 0x68B0DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68B0D8u;
    // 0x68b0dc: 0x26040020  addiu       $a0, $s0, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x68B0D8u, 0x68B0E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68B0E0u;
label_68b0e0:
    // 0x68b0e0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x68b0e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x68b0e4: 0xae00002c  sw          $zero, 0x2C($s0)
    ctx->pc = 0x68b0e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
    // 0x68b0e8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x68b0e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x68b0ec: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x68b0ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
    // 0x68b0f0: 0xae020028  sw          $v0, 0x28($s0)
    ctx->pc = 0x68b0f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 2));
    // 0x68b0f4: 0xa6000024  sh          $zero, 0x24($s0)
    ctx->pc = 0x68b0f4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 36), (uint16_t)GPR_U32(ctx, 0));
    // 0x68b0f8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x68b0f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x68b0fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x68b0fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x68b100: 0x3e00008  jr          $ra
    ctx->pc = 0x68B100u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x68B104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68B100u;
        // 0x68b104: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68B100u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68B108u;
}
