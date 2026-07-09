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

// Function: FUN_00781db8
// Address: 0x781db8 - 0x781e18
void FUN_00781db8_0x781db8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00781db8_0x781db8");
#endif

    ctx->pc = 0x781db8u;

    // 0x781db8: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x781db8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x781dbc: 0x8cc201f4  lw          $v0, 0x1F4($a2)
    ctx->pc = 0x781dbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 500)));
    // 0x781dc0: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x781DC0u;
    {
        const bool branch_taken_0x781dc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x781DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x781DC0u;
        // 0x781dc4: 0x80382d  daddu       $a3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x781dc0) {
            ctx->pc = 0x781DECu;
            goto label_781dec;
        }
    }
    ctx->pc = 0x781DC8u;
    // 0x781dc8: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x781dc8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x781dcc: 0x24870010  addiu       $a3, $a0, 0x10
    ctx->pc = 0x781dccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x781dd0: 0xfc820000  sd          $v0, 0x0($a0)
    ctx->pc = 0x781dd0u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 2));
    // 0x781dd4: 0x8cc301f0  lw          $v1, 0x1F0($a2)
    ctx->pc = 0x781dd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 496)));
    // 0x781dd8: 0xac830008  sw          $v1, 0x8($a0)
    ctx->pc = 0x781dd8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 3));
    // 0x781ddc: 0x8cc201f4  lw          $v0, 0x1F4($a2)
    ctx->pc = 0x781ddcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 500)));
    // 0x781de0: 0xac82000c  sw          $v0, 0xC($a0)
    ctx->pc = 0x781de0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 2));
    // 0x781de4: 0xacc001f0  sw          $zero, 0x1F0($a2)
    ctx->pc = 0x781de4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 496), GPR_U32(ctx, 0));
    // 0x781de8: 0xacc001f4  sw          $zero, 0x1F4($a2)
    ctx->pc = 0x781de8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 500), GPR_U32(ctx, 0));
label_781dec:
    // 0x781dec: 0x3c030000  lui         $v1, 0x0
    ctx->pc = 0x781decu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)0 << 16));
    // 0x781df0: 0x3c041400  lui         $a0, 0x1400
    ctx->pc = 0x781df0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)5120 << 16));
    // 0x781df4: 0x24631998  addiu       $v1, $v1, 0x1998
    ctx->pc = 0x781df4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 6552));
    // 0x781df8: 0x8cc50000  lw          $a1, 0x0($a2)
    ctx->pc = 0x781df8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x781dfc: 0x318c2  srl         $v1, $v1, 3
    ctx->pc = 0x781dfcu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 3));
    // 0x781e00: 0xe0102d  daddu       $v0, $a3, $zero
    ctx->pc = 0x781e00u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x781e04: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x781e04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x781e08: 0xacc301f4  sw          $v1, 0x1F4($a2)
    ctx->pc = 0x781e08u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 500), GPR_U32(ctx, 3));
    // 0x781e0c: 0x8ca400d0  lw          $a0, 0xD0($a1)
    ctx->pc = 0x781e0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 208)));
    // 0x781e10: 0x3e00008  jr          $ra
    ctx->pc = 0x781E10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x781E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x781E10u;
        // 0x781e14: 0xacc40000  sw          $a0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x781E10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x781E18u;
}
