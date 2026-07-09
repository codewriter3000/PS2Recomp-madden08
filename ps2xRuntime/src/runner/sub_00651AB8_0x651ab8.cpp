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

// Function: sub_00651AB8
// Address: 0x651ab8 - 0x651b10
void sub_00651AB8_0x651ab8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00651AB8_0x651ab8");
#endif

    switch (ctx->pc) {
        case 0x651ad8u: goto label_651ad8;
        default: break;
    }

    ctx->pc = 0x651ab8u;

    // 0x651ab8: 0x9782a098  lhu         $v0, -0x5F68($gp)
    ctx->pc = 0x651ab8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294942872)));
    // 0x651abc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x651abcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x651ac0: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x651AC0u;
    {
        const bool branch_taken_0x651ac0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x651AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x651AC0u;
        // 0x651ac4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x651ac0) {
            ctx->pc = 0x651B04u;
            goto label_651b04;
        }
    }
    ctx->pc = 0x651AC8u;
    // 0x651ac8: 0x8f89a094  lw          $t1, -0x5F6C($gp)
    ctx->pc = 0x651ac8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942868)));
    // 0x651acc: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x651accu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x651ad0: 0x2408000c  addiu       $t0, $zero, 0xC
    ctx->pc = 0x651ad0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x651ad4: 0xa81818  mult        $v1, $a1, $t0
    ctx->pc = 0x651ad4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_651ad8:
    // 0x651ad8: 0x691021  addu        $v0, $v1, $t1
    ctx->pc = 0x651ad8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
    // 0x651adc: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x651adcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x651ae0: 0x14640004  bne         $v1, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x651AE0u;
    {
        const bool branch_taken_0x651ae0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x651AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x651AE0u;
        // 0x651ae4: 0x24a20001  addiu       $v0, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x651ae0) {
            ctx->pc = 0x651AF4u;
            goto label_651af4;
        }
    }
    ctx->pc = 0x651AE8u;
    // 0x651ae8: 0x24c20001  addiu       $v0, $a2, 0x1
    ctx->pc = 0x651ae8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x651aec: 0x3046ffff  andi        $a2, $v0, 0xFFFF
    ctx->pc = 0x651aecu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x651af0: 0x24a20001  addiu       $v0, $a1, 0x1
    ctx->pc = 0x651af0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_651af4:
    // 0x651af4: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x651af4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x651af8: 0xa7182b  sltu        $v1, $a1, $a3
    ctx->pc = 0x651af8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x651afc: 0x1460fff6  bnez        $v1, . + 4 + (-0xA << 2)
    ctx->pc = 0x651AFCu;
    {
        const bool branch_taken_0x651afc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x651B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x651AFCu;
        // 0x651b00: 0xa81818  mult        $v1, $a1, $t0 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x651afc) {
            ctx->pc = 0x651AD8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_651ad8;
        }
    }
    ctx->pc = 0x651B04u;
label_651b04:
    // 0x651b04: 0x3e00008  jr          $ra
    ctx->pc = 0x651B04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x651B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x651B04u;
        // 0x651b08: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x651B04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x651B0Cu;
    // 0x651b0c: 0x0  nop
    ctx->pc = 0x651b0cu;
    // NOP
}
