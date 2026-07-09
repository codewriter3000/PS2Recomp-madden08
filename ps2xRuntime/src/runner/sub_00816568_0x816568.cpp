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

// Function: sub_00816568
// Address: 0x816568 - 0x8165f0
void sub_00816568_0x816568(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00816568_0x816568");
#endif

    switch (ctx->pc) {
        case 0x816580u: goto label_816580;
        default: break;
    }

    ctx->pc = 0x816568u;

    // 0x816568: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x816568u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81656c: 0x8ce20048  lw          $v0, 0x48($a3)
    ctx->pc = 0x81656cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 72)));
    // 0x816570: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x816570u;
    {
        const bool branch_taken_0x816570 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x816574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x816570u;
        // 0x816574: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x816570) {
            ctx->pc = 0x8165E4u;
            goto label_8165e4;
        }
    }
    ctx->pc = 0x816578u;
    // 0x816578: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x816578u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81657c: 0x0  nop
    ctx->pc = 0x81657cu;
    // NOP
label_816580:
    // 0x816580: 0x8ca20050  lw          $v0, 0x50($a1)
    ctx->pc = 0x816580u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 80)));
    // 0x816584: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x816584u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x816588: 0x8ce30050  lw          $v1, 0x50($a3)
    ctx->pc = 0x816588u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 80)));
    // 0x81658c: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x81658cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x816590: 0x94440000  lhu         $a0, 0x0($v0)
    ctx->pc = 0x816590u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x816594: 0xc31821  addu        $v1, $a2, $v1
    ctx->pc = 0x816594u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x816598: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x816598u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x81659c: 0x8ca20050  lw          $v0, 0x50($a1)
    ctx->pc = 0x81659cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 80)));
    // 0x8165a0: 0x8ce40050  lw          $a0, 0x50($a3)
    ctx->pc = 0x8165a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 80)));
    // 0x8165a4: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x8165a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x8165a8: 0x94430002  lhu         $v1, 0x2($v0)
    ctx->pc = 0x8165a8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x8165ac: 0xc42021  addu        $a0, $a2, $a0
    ctx->pc = 0x8165acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x8165b0: 0x31823  negu        $v1, $v1
    ctx->pc = 0x8165b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
    // 0x8165b4: 0xa4830002  sh          $v1, 0x2($a0)
    ctx->pc = 0x8165b4u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x8165b8: 0x8ca20050  lw          $v0, 0x50($a1)
    ctx->pc = 0x8165b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 80)));
    // 0x8165bc: 0x8ce40050  lw          $a0, 0x50($a3)
    ctx->pc = 0x8165bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 80)));
    // 0x8165c0: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x8165c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x8165c4: 0x94430004  lhu         $v1, 0x4($v0)
    ctx->pc = 0x8165c4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x8165c8: 0xc42021  addu        $a0, $a2, $a0
    ctx->pc = 0x8165c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x8165cc: 0x31823  negu        $v1, $v1
    ctx->pc = 0x8165ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
    // 0x8165d0: 0xa4830004  sh          $v1, 0x4($a0)
    ctx->pc = 0x8165d0u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x8165d4: 0x8ce20048  lw          $v0, 0x48($a3)
    ctx->pc = 0x8165d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 72)));
    // 0x8165d8: 0x102102b  sltu        $v0, $t0, $v0
    ctx->pc = 0x8165d8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x8165dc: 0x1440ffe8  bnez        $v0, . + 4 + (-0x18 << 2)
    ctx->pc = 0x8165DCu;
    {
        const bool branch_taken_0x8165dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8165E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8165DCu;
        // 0x8165e0: 0x24c60006  addiu       $a2, $a2, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8165dc) {
            ctx->pc = 0x816580u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_816580;
        }
    }
    ctx->pc = 0x8165E4u;
label_8165e4:
    // 0x8165e4: 0x3e00008  jr          $ra
    ctx->pc = 0x8165E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8165E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8165ECu;
    // 0x8165ec: 0x0  nop
    ctx->pc = 0x8165ecu;
    // NOP
}
