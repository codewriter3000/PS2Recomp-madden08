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

// Function: sub_0025F3B8
// Address: 0x25f3b8 - 0x25f408
void sub_0025F3B8_0x25f3b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025F3B8_0x25f3b8");
#endif

    switch (ctx->pc) {
        case 0x25f3c8u: goto label_25f3c8;
        default: break;
    }

    ctx->pc = 0x25f3b8u;

    // 0x25f3b8: 0x3c070088  lui         $a3, 0x88
    ctx->pc = 0x25f3b8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)136 << 16));
    // 0x25f3bc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x25f3bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25f3c0: 0x24e651d0  addiu       $a2, $a3, 0x51D0
    ctx->pc = 0x25f3c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), 20944));
    // 0x25f3c4: 0x240501ff  addiu       $a1, $zero, 0x1FF
    ctx->pc = 0x25f3c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
label_25f3c8:
    // 0x25f3c8: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x25f3c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x25f3cc: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x25f3ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x25f3d0: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x25f3d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x25f3d4: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x25f3d4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x25f3d8: 0x2c820014  sltiu       $v0, $a0, 0x14
    ctx->pc = 0x25f3d8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)20) ? 1 : 0);
    // 0x25f3dc: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x25F3DCu;
    {
        const bool branch_taken_0x25f3dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x25F3E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F3DCu;
        // 0x25f3e0: 0xac650000  sw          $a1, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f3dc) {
            ctx->pc = 0x25F3C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_25f3c8;
        }
    }
    ctx->pc = 0x25F3E4u;
    // 0x25f3e4: 0x24e251d0  addiu       $v0, $a3, 0x51D0
    ctx->pc = 0x25f3e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 20944));
    // 0x25f3e8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x25f3e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x25f3ec: 0xa04300a9  sb          $v1, 0xA9($v0)
    ctx->pc = 0x25f3ecu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 169), (uint8_t)GPR_U32(ctx, 3));
    // 0x25f3f0: 0xac4000a0  sw          $zero, 0xA0($v0)
    ctx->pc = 0x25f3f0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 160), GPR_U32(ctx, 0));
    // 0x25f3f4: 0x3e00008  jr          $ra
    ctx->pc = 0x25F3F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25F3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F3F4u;
        // 0x25f3f8: 0xa04000a8  sb          $zero, 0xA8($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 168), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25F3F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25F3FCu;
    // 0x25f3fc: 0x0  nop
    ctx->pc = 0x25f3fcu;
    // NOP
    // 0x25f400: 0xa04000a9  sb          $zero, 0xA9($v0)
    ctx->pc = 0x25f400u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 169), (uint8_t)GPR_U32(ctx, 0));
    // 0x25f404: 0x0  nop
    ctx->pc = 0x25f404u;
    // NOP
}
