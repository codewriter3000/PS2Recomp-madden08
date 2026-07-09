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

// Function: sub_007E8BA0
// Address: 0x7e8ba0 - 0x7e8c30
void sub_007E8BA0_0x7e8ba0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007E8BA0_0x7e8ba0");
#endif

    switch (ctx->pc) {
        case 0x7e8bb8u: goto label_7e8bb8;
        case 0x7e8bd8u: goto label_7e8bd8;
        default: break;
    }

    ctx->pc = 0x7e8ba0u;

    // 0x7e8ba0: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x7e8ba0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x7e8ba4: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x7E8BA4u;
    {
        const bool branch_taken_0x7e8ba4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E8BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E8BA4u;
        // 0x7e8ba8: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e8ba4) {
            ctx->pc = 0x7E8C20u;
            goto label_7e8c20;
        }
    }
    ctx->pc = 0x7E8BACu;
    // 0x7e8bac: 0x8ca50008  lw          $a1, 0x8($a1)
    ctx->pc = 0x7e8bacu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x7e8bb0: 0x40602d  daddu       $t4, $v0, $zero
    ctx->pc = 0x7e8bb0u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e8bb4: 0x0  nop
    ctx->pc = 0x7e8bb4u;
    // NOP
label_7e8bb8:
    // 0x7e8bb8: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x7e8bb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x7e8bbc: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x7e8bbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x7e8bc0: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x7E8BC0u;
    {
        const bool branch_taken_0x7e8bc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E8BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E8BC0u;
        // 0x7e8bc4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e8bc0) {
            ctx->pc = 0x7E8C10u;
            goto label_7e8c10;
        }
    }
    ctx->pc = 0x7E8BC8u;
    // 0x7e8bc8: 0x8c660008  lw          $a2, 0x8($v1)
    ctx->pc = 0x7e8bc8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x7e8bcc: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x7e8bccu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e8bd0: 0x340bffff  ori         $t3, $zero, 0xFFFF
    ctx->pc = 0x7e8bd0u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x7e8bd4: 0x240a0014  addiu       $t2, $zero, 0x14
    ctx->pc = 0x7e8bd4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_7e8bd8:
    // 0x7e8bd8: 0x94c20000  lhu         $v0, 0x0($a2)
    ctx->pc = 0x7e8bd8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x7e8bdc: 0x144b0009  bne         $v0, $t3, . + 4 + (0x9 << 2)
    ctx->pc = 0x7E8BDCu;
    {
        const bool branch_taken_0x7e8bdc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 11));
        ctx->pc = 0x7E8BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E8BDCu;
        // 0x7e8be0: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e8bdc) {
            ctx->pc = 0x7E8C04u;
            goto label_7e8c04;
        }
    }
    ctx->pc = 0x7E8BE4u;
    // 0x7e8be4: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x7e8be4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x7e8be8: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x7e8be8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x7e8bec: 0x4a1018  mult        $v0, $v0, $t2
    ctx->pc = 0x7e8becu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 10); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7e8bf0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7e8bf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7e8bf4: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x7e8bf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7e8bf8: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x7e8bf8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x7e8bfc: 0x14600009  bnez        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x7E8BFCu;
    {
        const bool branch_taken_0x7e8bfc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x7e8bfc) {
            ctx->pc = 0x7E8C24u;
            goto label_7e8c24;
        }
    }
    ctx->pc = 0x7E8C04u;
label_7e8c04:
    // 0x7e8c04: 0xe8102b  sltu        $v0, $a3, $t0
    ctx->pc = 0x7e8c04u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x7e8c08: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x7E8C08u;
    {
        const bool branch_taken_0x7e8c08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7E8C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E8C08u;
        // 0x7e8c0c: 0x24c60008  addiu       $a2, $a2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e8c08) {
            ctx->pc = 0x7E8BD8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7e8bd8;
        }
    }
    ctx->pc = 0x7E8C10u;
label_7e8c10:
    // 0x7e8c10: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x7e8c10u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x7e8c14: 0x12c102b  sltu        $v0, $t1, $t4
    ctx->pc = 0x7e8c14u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)GPR_U64(ctx, 12)) ? 1 : 0);
    // 0x7e8c18: 0x1440ffe7  bnez        $v0, . + 4 + (-0x19 << 2)
    ctx->pc = 0x7E8C18u;
    {
        const bool branch_taken_0x7e8c18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7E8C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E8C18u;
        // 0x7e8c1c: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e8c18) {
            ctx->pc = 0x7E8BB8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7e8bb8;
        }
    }
    ctx->pc = 0x7E8C20u;
label_7e8c20:
    // 0x7e8c20: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x7e8c20u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7e8c24:
    // 0x7e8c24: 0x3e00008  jr          $ra
    ctx->pc = 0x7E8C24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E8C24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E8C2Cu;
    // 0x7e8c2c: 0x0  nop
    ctx->pc = 0x7e8c2cu;
    // NOP
}
