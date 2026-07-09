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

// Function: FUN_00549eb8
// Address: 0x549eb8 - 0x549f30
void FUN_00549eb8_0x549eb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00549eb8_0x549eb8");
#endif

    switch (ctx->pc) {
        case 0x549ee0u: goto label_549ee0;
        default: break;
    }

    ctx->pc = 0x549eb8u;

    // 0x549eb8: 0x8f828ed4  lw          $v0, -0x712C($gp)
    ctx->pc = 0x549eb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938324)));
    // 0x549ebc: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x549EBCu;
    {
        const bool branch_taken_0x549ebc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x549EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x549EBCu;
        // 0x549ec0: 0x30a500ff  andi        $a1, $a1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x549ebc) {
            ctx->pc = 0x549F28u;
            goto label_549f28;
        }
    }
    ctx->pc = 0x549EC4u;
    // 0x549ec4: 0x8c480000  lw          $t0, 0x0($v0)
    ctx->pc = 0x549ec4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x549ec8: 0x11000017  beqz        $t0, . + 4 + (0x17 << 2)
    ctx->pc = 0x549EC8u;
    {
        const bool branch_taken_0x549ec8 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x549ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x549EC8u;
        // 0x549ecc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x549ec8) {
            ctx->pc = 0x549F28u;
            goto label_549f28;
        }
    }
    ctx->pc = 0x549ED0u;
    // 0x549ed0: 0x24460004  addiu       $a2, $v0, 0x4
    ctx->pc = 0x549ed0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x549ed4: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x549ed4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x549ed8: 0x2409fffe  addiu       $t1, $zero, -0x2
    ctx->pc = 0x549ed8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x549edc: 0x0  nop
    ctx->pc = 0x549edcu;
    // NOP
label_549ee0:
    // 0x549ee0: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x549ee0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x549ee4: 0x24420006  addiu       $v0, $v0, 0x6
    ctx->pc = 0x549ee4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6));
    // 0x549ee8: 0x4a1004  sllv        $v0, $t2, $v0
    ctx->pc = 0x549ee8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 10), GPR_U32(ctx, 2) & 0x1F));
    // 0x549eec: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x549eecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x549ef0: 0x5040000a  beql        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x549EF0u;
    {
        const bool branch_taken_0x549ef0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x549ef0) {
            ctx->pc = 0x549EF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x549EF0u;
            // 0x549ef4: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x549F1Cu;
            goto label_549f1c;
        }
    }
    ctx->pc = 0x549EF8u;
    // 0x549ef8: 0x10a00004  beqz        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x549EF8u;
    {
        const bool branch_taken_0x549ef8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x549EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x549EF8u;
        // 0x549efc: 0x8cc30000  lw          $v1, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x549ef8) {
            ctx->pc = 0x549F0Cu;
            goto label_549f0c;
        }
    }
    ctx->pc = 0x549F00u;
    // 0x549f00: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x549f00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x549f04: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x549F04u;
    {
        const bool branch_taken_0x549f04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x549F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x549F04u;
        // 0x549f08: 0x34420001  ori         $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x549f04) {
            ctx->pc = 0x549F14u;
            goto label_549f14;
        }
    }
    ctx->pc = 0x549F0Cu;
label_549f0c:
    // 0x549f0c: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x549f0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x549f10: 0x491024  and         $v0, $v0, $t1
    ctx->pc = 0x549f10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 9));
label_549f14:
    // 0x549f14: 0xac620014  sw          $v0, 0x14($v1)
    ctx->pc = 0x549f14u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 2));
    // 0x549f18: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x549f18u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
label_549f1c:
    // 0x549f1c: 0xe8102b  sltu        $v0, $a3, $t0
    ctx->pc = 0x549f1cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x549f20: 0x1440ffef  bnez        $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x549F20u;
    {
        const bool branch_taken_0x549f20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x549F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x549F20u;
        // 0x549f24: 0x24c60008  addiu       $a2, $a2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x549f20) {
            ctx->pc = 0x549EE0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_549ee0;
        }
    }
    ctx->pc = 0x549F28u;
label_549f28:
    // 0x549f28: 0x3e00008  jr          $ra
    ctx->pc = 0x549F28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x549F28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x549F30u;
}
