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

// Function: sub_00800CB8
// Address: 0x800cb8 - 0x800d18
void sub_00800CB8_0x800cb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00800CB8_0x800cb8");
#endif

    switch (ctx->pc) {
        case 0x800ce8u: goto label_800ce8;
        default: break;
    }

    ctx->pc = 0x800cb8u;

    // 0x800cb8: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x800cb8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x800cbc: 0x8d020028  lw          $v0, 0x28($t0)
    ctx->pc = 0x800cbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 40)));
    // 0x800cc0: 0x8d050018  lw          $a1, 0x18($t0)
    ctx->pc = 0x800cc0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 24)));
    // 0x800cc4: 0x10a00011  beqz        $a1, . + 4 + (0x11 << 2)
    ctx->pc = 0x800CC4u;
    {
        const bool branch_taken_0x800cc4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x800CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x800CC4u;
        // 0x800cc8: 0x8c490000  lw          $t1, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x800cc4) {
            ctx->pc = 0x800D0Cu;
            goto label_800d0c;
        }
    }
    ctx->pc = 0x800CCCu;
    // 0x800ccc: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x800cccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x800cd0: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x800cd0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x800cd4: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x800CD4u;
    {
        const bool branch_taken_0x800cd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x800CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x800CD4u;
        // 0x800cd8: 0x24a5ffff  addiu       $a1, $a1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x800cd4) {
            ctx->pc = 0x800D0Cu;
            goto label_800d0c;
        }
    }
    ctx->pc = 0x800CDCu;
    // 0x800cdc: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x800cdcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x800ce0: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x800ce0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x800ce4: 0x0  nop
    ctx->pc = 0x800ce4u;
    // NOP
label_800ce8:
    // 0x800ce8: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x800ce8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x800cec: 0x8d02001c  lw          $v0, 0x1C($t0)
    ctx->pc = 0x800cecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 28)));
    // 0x800cf0: 0x61900  sll         $v1, $a2, 4
    ctx->pc = 0x800cf0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x800cf4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x800cf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x800cf8: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x800cf8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x800cfc: 0x50870001  beql        $a0, $a3, . + 4 + (0x1 << 2)
    ctx->pc = 0x800CFCu;
    {
        const bool branch_taken_0x800cfc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 7));
        if (branch_taken_0x800cfc) {
            ctx->pc = 0x800D00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x800CFCu;
            // 0x800d00: 0xac490004  sw          $t1, 0x4($v0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 9));
            ctx->in_delay_slot = false;
            ctx->pc = 0x800D04u;
            goto label_800d04;
        }
    }
    ctx->pc = 0x800D04u;
label_800d04:
    // 0x800d04: 0x14c0fff8  bnez        $a2, . + 4 + (-0x8 << 2)
    ctx->pc = 0x800D04u;
    {
        const bool branch_taken_0x800d04 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x800D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x800D04u;
        // 0x800d08: 0x24a5ffff  addiu       $a1, $a1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x800d04) {
            ctx->pc = 0x800CE8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_800ce8;
        }
    }
    ctx->pc = 0x800D0Cu;
label_800d0c:
    // 0x800d0c: 0x3e00008  jr          $ra
    ctx->pc = 0x800D0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x800D0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x800D14u;
    // 0x800d14: 0x0  nop
    ctx->pc = 0x800d14u;
    // NOP
}
