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

// Function: sub_004B8298
// Address: 0x4b8298 - 0x4b82e8
void sub_004B8298_0x4b8298(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004B8298_0x4b8298");
#endif

    switch (ctx->pc) {
        case 0x4b82b8u: goto label_4b82b8;
        default: break;
    }

    ctx->pc = 0x4b8298u;

    // 0x4b8298: 0x8f828bd0  lw          $v0, -0x7430($gp)
    ctx->pc = 0x4b8298u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937552)));
    // 0x4b829c: 0x43880  sll         $a3, $a0, 2
    ctx->pc = 0x4b829cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x4b82a0: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x4b82a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x4b82a4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x4b82a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4b82a8: 0x94640002  lhu         $a0, 0x2($v1)
    ctx->pc = 0x4b82a8u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x4b82ac: 0x1080000b  beqz        $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x4B82ACu;
    {
        const bool branch_taken_0x4b82ac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B82B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B82ACu;
        // 0x4b82b0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b82ac) {
            ctx->pc = 0x4B82DCu;
            goto label_4b82dc;
        }
    }
    ctx->pc = 0x4B82B4u;
    // 0x4b82b4: 0x0  nop
    ctx->pc = 0x4b82b4u;
    // NOP
label_4b82b8:
    // 0x4b82b8: 0xa0a00000  sb          $zero, 0x0($a1)
    ctx->pc = 0x4b82b8u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x4b82bc: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x4b82bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x4b82c0: 0x8f828bd0  lw          $v0, -0x7430($gp)
    ctx->pc = 0x4b82c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937552)));
    // 0x4b82c4: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x4b82c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x4b82c8: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x4b82c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4b82cc: 0x94830002  lhu         $v1, 0x2($a0)
    ctx->pc = 0x4b82ccu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x4b82d0: 0xc3182a  slt         $v1, $a2, $v1
    ctx->pc = 0x4b82d0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x4b82d4: 0x1460fff8  bnez        $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x4B82D4u;
    {
        const bool branch_taken_0x4b82d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4B82D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B82D4u;
        // 0x4b82d8: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b82d4) {
            ctx->pc = 0x4B82B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4b82b8;
        }
    }
    ctx->pc = 0x4B82DCu;
label_4b82dc:
    // 0x4b82dc: 0x3e00008  jr          $ra
    ctx->pc = 0x4B82DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B82DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4B82E4u;
    // 0x4b82e4: 0x0  nop
    ctx->pc = 0x4b82e4u;
    // NOP
}
