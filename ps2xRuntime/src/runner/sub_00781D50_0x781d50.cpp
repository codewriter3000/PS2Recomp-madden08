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

// Function: sub_00781D50
// Address: 0x781d50 - 0x781db8
void sub_00781D50_0x781d50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00781D50_0x781d50");
#endif

    switch (ctx->pc) {
        case 0x781d68u: goto label_781d68;
        default: break;
    }

    ctx->pc = 0x781d50u;

    // 0x781d50: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x781d50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x781d54: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x781d54u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x781d58: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x781D58u;
    {
        const bool branch_taken_0x781d58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x781D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x781D58u;
        // 0x781d5c: 0x8cc70004  lw          $a3, 0x4($a2) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x781d58) {
            ctx->pc = 0x781DACu;
            goto label_781dac;
        }
    }
    ctx->pc = 0x781D60u;
    // 0x781d60: 0x3c093000  lui         $t1, 0x3000
    ctx->pc = 0x781d60u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)12288 << 16));
    // 0x781d64: 0x0  nop
    ctx->pc = 0x781d64u;
    // NOP
label_781d68:
    // 0x781d68: 0x94e20004  lhu         $v0, 0x4($a3)
    ctx->pc = 0x781d68u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x781d6c: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x781d6cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x781d70: 0x491025  or          $v0, $v0, $t1
    ctx->pc = 0x781d70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 9));
    // 0x781d74: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x781d74u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x781d78: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x781d78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x781d7c: 0x24e70008  addiu       $a3, $a3, 0x8
    ctx->pc = 0x781d7cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
    // 0x781d80: 0xac830004  sw          $v1, 0x4($a0)
    ctx->pc = 0x781d80u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 3));
    // 0x781d84: 0x8ca201f0  lw          $v0, 0x1F0($a1)
    ctx->pc = 0x781d84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 496)));
    // 0x781d88: 0xac820008  sw          $v0, 0x8($a0)
    ctx->pc = 0x781d88u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
    // 0x781d8c: 0x8ca301f4  lw          $v1, 0x1F4($a1)
    ctx->pc = 0x781d8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 500)));
    // 0x781d90: 0xac83000c  sw          $v1, 0xC($a0)
    ctx->pc = 0x781d90u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 3));
    // 0x781d94: 0xaca001f0  sw          $zero, 0x1F0($a1)
    ctx->pc = 0x781d94u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 496), GPR_U32(ctx, 0));
    // 0x781d98: 0xaca001f4  sw          $zero, 0x1F4($a1)
    ctx->pc = 0x781d98u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 500), GPR_U32(ctx, 0));
    // 0x781d9c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x781d9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x781da0: 0x102102b  sltu        $v0, $t0, $v0
    ctx->pc = 0x781da0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x781da4: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x781DA4u;
    {
        const bool branch_taken_0x781da4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x781DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x781DA4u;
        // 0x781da8: 0x24840010  addiu       $a0, $a0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x781da4) {
            ctx->pc = 0x781D68u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_781d68;
        }
    }
    ctx->pc = 0x781DACu;
label_781dac:
    // 0x781dac: 0x3e00008  jr          $ra
    ctx->pc = 0x781DACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x781DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x781DACu;
        // 0x781db0: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x781DACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x781DB4u;
    // 0x781db4: 0x0  nop
    ctx->pc = 0x781db4u;
    // NOP
}
