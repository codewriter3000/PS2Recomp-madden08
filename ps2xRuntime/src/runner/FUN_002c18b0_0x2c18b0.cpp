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

// Function: FUN_002c18b0
// Address: 0x2c18b0 - 0x2c18f8
void FUN_002c18b0_0x2c18b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002c18b0_0x2c18b0");
#endif

    switch (ctx->pc) {
        case 0x2c18c8u: goto label_2c18c8;
        default: break;
    }

    ctx->pc = 0x2c18b0u;

    // 0x2c18b0: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x2c18b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x2c18b4: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x2c18b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c18b8: 0x24476850  addiu       $a3, $v0, 0x6850
    ctx->pc = 0x2c18b8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 26704));
    // 0x2c18bc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2c18bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c18c0: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x2c18c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x2c18c4: 0x0  nop
    ctx->pc = 0x2c18c4u;
    // NOP
label_2c18c8:
    // 0x2c18c8: 0x24a40001  addiu       $a0, $a1, 0x1
    ctx->pc = 0x2c18c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x2c18cc: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x2c18ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x2c18d0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x2c18d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2c18d4: 0x661826  xor         $v1, $v1, $a2
    ctx->pc = 0x2c18d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 6));
    // 0x2c18d8: 0x2c630001  sltiu       $v1, $v1, 0x1
    ctx->pc = 0x2c18d8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2c18dc: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2C18DCu;
    {
        const bool branch_taken_0x2c18dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C18E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C18DCu;
        // 0x2c18e0: 0x83280a  movz        $a1, $a0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c18dc) {
            ctx->pc = 0x2C18F0u;
            goto label_2c18f0;
        }
    }
    ctx->pc = 0x2C18E4u;
    // 0x2c18e4: 0x2ca20003  sltiu       $v0, $a1, 0x3
    ctx->pc = 0x2c18e4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x2c18e8: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x2C18E8u;
    {
        const bool branch_taken_0x2c18e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C18ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C18E8u;
        // 0x2c18ec: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c18e8) {
            ctx->pc = 0x2C18C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2c18c8;
        }
    }
    ctx->pc = 0x2C18F0u;
label_2c18f0:
    // 0x2c18f0: 0x3e00008  jr          $ra
    ctx->pc = 0x2C18F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C18F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C18F0u;
        // 0x2c18f4: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C18F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C18F8u;
}
