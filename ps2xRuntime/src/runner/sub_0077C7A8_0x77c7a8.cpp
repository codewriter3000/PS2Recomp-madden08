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

// Function: sub_0077C7A8
// Address: 0x77c7a8 - 0x77c828
void sub_0077C7A8_0x77c7a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0077C7A8_0x77c7a8");
#endif

    switch (ctx->pc) {
        case 0x77c7dcu: goto label_77c7dc;
        default: break;
    }

    ctx->pc = 0x77c7a8u;

    // 0x77c7a8: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x77c7a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77c7ac: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x77c7acu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77c7b0: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x77c7b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x77c7b4: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x77C7B4u;
    {
        const bool branch_taken_0x77c7b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x77C7B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77C7B4u;
        // 0x77c7b8: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77c7b4) {
            ctx->pc = 0x77C81Cu;
            goto label_77c81c;
        }
    }
    ctx->pc = 0x77C7BCu;
    // 0x77c7bc: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x77c7bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x77c7c0: 0x3c034080  lui         $v1, 0x4080
    ctx->pc = 0x77c7c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16512 << 16));
    // 0x77c7c4: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x77c7c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x77c7c8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x77C7C8u;
    {
        const bool branch_taken_0x77c7c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x77C7CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77C7C8u;
        // 0x77c7cc: 0x24c40004  addiu       $a0, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77c7c8) {
            ctx->pc = 0x77C7D8u;
            goto label_77c7d8;
        }
    }
    ctx->pc = 0x77C7D0u;
    // 0x77c7d0: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x77C7D0u;
    {
        const bool branch_taken_0x77c7d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x77C7D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77C7D0u;
        // 0x77c7d4: 0x94820006  lhu         $v0, 0x6($a0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77c7d0) {
            ctx->pc = 0x77C810u;
            goto label_77c810;
        }
    }
    ctx->pc = 0x77C7D8u;
label_77c7d8:
    // 0x77c7d8: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x77c7d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_77c7dc:
    // 0x77c7dc: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x77c7dcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x77c7e0: 0xe2102b  sltu        $v0, $a3, $v0
    ctx->pc = 0x77c7e0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x77c7e4: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x77C7E4u;
    {
        const bool branch_taken_0x77c7e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x77C7E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77C7E4u;
        // 0x77c7e8: 0x24030018  addiu       $v1, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77c7e4) {
            ctx->pc = 0x77C81Cu;
            goto label_77c81c;
        }
    }
    ctx->pc = 0x77C7ECu;
    // 0x77c7ec: 0x3c044080  lui         $a0, 0x4080
    ctx->pc = 0x77c7ecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16512 << 16));
    // 0x77c7f0: 0xe31818  mult        $v1, $a3, $v1
    ctx->pc = 0x77c7f0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x77c7f4: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x77c7f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x77c7f8: 0xc31821  addu        $v1, $a2, $v1
    ctx->pc = 0x77c7f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x77c7fc: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x77c7fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x77c800: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x77c800u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x77c804: 0x5040fff5  beql        $v0, $zero, . + 4 + (-0xB << 2)
    ctx->pc = 0x77C804u;
    {
        const bool branch_taken_0x77c804 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x77c804) {
            ctx->pc = 0x77C808u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x77C804u;
            // 0x77c808: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x77C7DCu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_77c7dc;
        }
    }
    ctx->pc = 0x77C80Cu;
    // 0x77c80c: 0x94620006  lhu         $v0, 0x6($v1)
    ctx->pc = 0x77c80cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 6)));
label_77c810:
    // 0x77c810: 0x5445fff2  bnel        $v0, $a1, . + 4 + (-0xE << 2)
    ctx->pc = 0x77C810u;
    {
        const bool branch_taken_0x77c810 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x77c810) {
            ctx->pc = 0x77C814u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x77C810u;
            // 0x77c814: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x77C7DCu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_77c7dc;
        }
    }
    ctx->pc = 0x77C818u;
    // 0x77c818: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x77c818u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_77c81c:
    // 0x77c81c: 0x3e00008  jr          $ra
    ctx->pc = 0x77C81Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x77C820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77C81Cu;
        // 0x77c820: 0x100102d  daddu       $v0, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x77C81Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x77C824u;
    // 0x77c824: 0x0  nop
    ctx->pc = 0x77c824u;
    // NOP
}
