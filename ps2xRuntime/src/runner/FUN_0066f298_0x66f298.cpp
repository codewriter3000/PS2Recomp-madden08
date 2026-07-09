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

// Function: FUN_0066f298
// Address: 0x66f298 - 0x66f2d0
void FUN_0066f298_0x66f298(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0066f298_0x66f298");
#endif

    ctx->pc = 0x66f298u;

    // 0x66f298: 0x42600  sll         $a0, $a0, 24
    ctx->pc = 0x66f298u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
    // 0x66f29c: 0x8382a508  lb          $v0, -0x5AF8($gp)
    ctx->pc = 0x66f29cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294944008)));
    // 0x66f2a0: 0x42603  sra         $a0, $a0, 24
    ctx->pc = 0x66f2a0u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 24));
    // 0x66f2a4: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x66f2a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x66f2a8: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x66f2a8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x66f2ac: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x66F2ACu;
    {
        const bool branch_taken_0x66f2ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x66F2B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66F2ACu;
        // 0x66f2b0: 0x3463ffff  ori         $v1, $v1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x66f2ac) {
            ctx->pc = 0x66F2C8u;
            goto label_66f2c8;
        }
    }
    ctx->pc = 0x66F2B4u;
    // 0x66f2b4: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x66f2b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x66f2b8: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x66f2b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x66f2bc: 0x2442a508  addiu       $v0, $v0, -0x5AF8
    ctx->pc = 0x66f2bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944008));
    // 0x66f2c0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x66f2c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x66f2c4: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x66f2c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_66f2c8:
    // 0x66f2c8: 0x3e00008  jr          $ra
    ctx->pc = 0x66F2C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66F2CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66F2C8u;
        // 0x66f2cc: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66F2C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x66F2D0u;
}
