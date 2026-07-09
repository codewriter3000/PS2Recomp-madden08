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

// Function: FUN_00816000
// Address: 0x816000 - 0x816078
void FUN_00816000_0x816000(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00816000_0x816000");
#endif

    switch (ctx->pc) {
        case 0x816050u: goto label_816050;
        default: break;
    }

    ctx->pc = 0x816000u;

    // 0x816000: 0x24060024  addiu       $a2, $zero, 0x24
    ctx->pc = 0x816000u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x816004: 0x8c87002c  lw          $a3, 0x2C($a0)
    ctx->pc = 0x816004u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
    // 0x816008: 0xa61818  mult        $v1, $a1, $a2
    ctx->pc = 0x816008u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x81600c: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x81600cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x816010: 0x94620012  lhu         $v0, 0x12($v1)
    ctx->pc = 0x816010u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 18)));
    // 0x816014: 0x30420080  andi        $v0, $v0, 0x80
    ctx->pc = 0x816014u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)128);
    // 0x816018: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x816018u;
    {
        const bool branch_taken_0x816018 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x81601Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x816018u;
        // 0x81601c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x816018) {
            ctx->pc = 0x816070u;
            goto label_816070;
        }
    }
    ctx->pc = 0x816020u;
    // 0x816020: 0x8c840028  lw          $a0, 0x28($a0)
    ctx->pc = 0x816020u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x816024: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x816024u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x816028: 0xa4102b  sltu        $v0, $a1, $a0
    ctx->pc = 0x816028u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x81602c: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x81602Cu;
    {
        const bool branch_taken_0x81602c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x816030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81602Cu;
        // 0x816030: 0xa63018  mult        $a2, $a1, $a2 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x81602c) {
            ctx->pc = 0x816070u;
            goto label_816070;
        }
    }
    ctx->pc = 0x816034u;
    // 0x816034: 0xc71821  addu        $v1, $a2, $a3
    ctx->pc = 0x816034u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x816038: 0x94620012  lhu         $v0, 0x12($v1)
    ctx->pc = 0x816038u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 18)));
    // 0x81603c: 0x30420100  andi        $v0, $v0, 0x100
    ctx->pc = 0x81603cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    // 0x816040: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x816040u;
    {
        const bool branch_taken_0x816040 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x816044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x816040u;
        // 0x816044: 0x24c20012  addiu       $v0, $a2, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x816040) {
            ctx->pc = 0x816070u;
            goto label_816070;
        }
    }
    ctx->pc = 0x816048u;
    // 0x816048: 0x471821  addu        $v1, $v0, $a3
    ctx->pc = 0x816048u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x81604c: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x81604cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_816050:
    // 0x816050: 0x24630024  addiu       $v1, $v1, 0x24
    ctx->pc = 0x816050u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 36));
    // 0x816054: 0xa4102b  sltu        $v0, $a1, $a0
    ctx->pc = 0x816054u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x816058: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x816058u;
    {
        const bool branch_taken_0x816058 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x81605Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x816058u;
        // 0x81605c: 0x25080001  addiu       $t0, $t0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x816058) {
            ctx->pc = 0x816070u;
            goto label_816070;
        }
    }
    ctx->pc = 0x816060u;
    // 0x816060: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x816060u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x816064: 0x30420100  andi        $v0, $v0, 0x100
    ctx->pc = 0x816064u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    // 0x816068: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x816068u;
    {
        const bool branch_taken_0x816068 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x81606Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x816068u;
        // 0x81606c: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x816068) {
            ctx->pc = 0x816050u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_816050;
        }
    }
    ctx->pc = 0x816070u;
label_816070:
    // 0x816070: 0x3e00008  jr          $ra
    ctx->pc = 0x816070u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x816074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x816070u;
        // 0x816074: 0x100102d  daddu       $v0, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x816070u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x816078u;
}
