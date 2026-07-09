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

// Function: sub_006C9CE8
// Address: 0x6c9ce8 - 0x6c9d30
void sub_006C9CE8_0x6c9ce8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006C9CE8_0x6c9ce8");
#endif

    ctx->pc = 0x6c9ce8u;

    // 0x6c9ce8: 0x8f87bd9c  lw          $a3, -0x4264($gp)
    ctx->pc = 0x6c9ce8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950300)));
    // 0x6c9cec: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x6c9cecu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c9cf0: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x6c9cf0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x6c9cf4: 0x2ce20020  sltiu       $v0, $a3, 0x20
    ctx->pc = 0x6c9cf4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
    // 0x6c9cf8: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x6C9CF8u;
    {
        const bool branch_taken_0x6c9cf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C9CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C9CF8u;
        // 0x6c9cfc: 0x30c6ffff  andi        $a2, $a2, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c9cf8) {
            ctx->pc = 0x6C9D24u;
            goto label_6c9d24;
        }
    }
    ctx->pc = 0x6C9D00u;
    // 0x6c9d00: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x6c9d00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x6c9d04: 0x718c0  sll         $v1, $a3, 3
    ctx->pc = 0x6c9d04u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x6c9d08: 0x244246c0  addiu       $v0, $v0, 0x46C0
    ctx->pc = 0x6c9d08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18112));
    // 0x6c9d0c: 0x24e40001  addiu       $a0, $a3, 0x1
    ctx->pc = 0x6c9d0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x6c9d10: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6c9d10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6c9d14: 0xaf84bd9c  sw          $a0, -0x4264($gp)
    ctx->pc = 0x6c9d14u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294950300), GPR_U32(ctx, 4));
    // 0x6c9d18: 0xa4660006  sh          $a2, 0x6($v1)
    ctx->pc = 0x6c9d18u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 6), (uint16_t)GPR_U32(ctx, 6));
    // 0x6c9d1c: 0xac680000  sw          $t0, 0x0($v1)
    ctx->pc = 0x6c9d1cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 8));
    // 0x6c9d20: 0xa4650004  sh          $a1, 0x4($v1)
    ctx->pc = 0x6c9d20u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 5));
label_6c9d24:
    // 0x6c9d24: 0x3e00008  jr          $ra
    ctx->pc = 0x6C9D24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C9D24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C9D2Cu;
    // 0x6c9d2c: 0x0  nop
    ctx->pc = 0x6c9d2cu;
    // NOP
}
