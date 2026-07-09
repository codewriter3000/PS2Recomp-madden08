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

// Function: sub_003EF988
// Address: 0x3ef988 - 0x3efa58
void sub_003EF988_0x3ef988(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003EF988_0x3ef988");
#endif

    switch (ctx->pc) {
        case 0x3ef99cu: goto label_3ef99c;
        default: break;
    }

    ctx->pc = 0x3ef988u;

    // 0x3ef988: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x3ef988u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ef98c: 0x8d020020  lw          $v0, 0x20($t0)
    ctx->pc = 0x3ef98cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 32)));
    // 0x3ef990: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x3ef990u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x3ef994: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3EF994u;
    {
        const bool branch_taken_0x3ef994 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3EF998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EF994u;
        // 0x3ef998: 0x2402ff9c  addiu       $v0, $zero, -0x64 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967196));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ef994) {
            ctx->pc = 0x3EF9A4u;
            goto label_3ef9a4;
        }
    }
    ctx->pc = 0x3EF99Cu;
label_3ef99c:
    // 0x3ef99c: 0x3e00008  jr          $ra
    ctx->pc = 0x3EF99Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3EF9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EF99Cu;
        // 0x3ef9a0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3EF99Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3EF9A4u;
label_3ef9a4:
    // 0x3ef9a4: 0x14a20003  bne         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3EF9A4u;
    {
        const bool branch_taken_0x3ef9a4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x3ef9a4) {
            ctx->pc = 0x3EF9B4u;
            goto label_3ef9b4;
        }
    }
    ctx->pc = 0x3EF9ACu;
    // 0x3ef9ac: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x3EF9ACu;
    {
        const bool branch_taken_0x3ef9ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EF9B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EF9ACu;
        // 0x3ef9b0: 0x8d050038  lw          $a1, 0x38($t0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 56)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ef9ac) {
            ctx->pc = 0x3EF9CCu;
            goto label_3ef9cc;
        }
    }
    ctx->pc = 0x3EF9B4u;
label_3ef9b4:
    // 0x3ef9b4: 0x4a0fff9  bltz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x3EF9B4u;
    {
        const bool branch_taken_0x3ef9b4 = (GPR_S32(ctx, 5) < 0);
        if (branch_taken_0x3ef9b4) {
            ctx->pc = 0x3EF99Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3ef99c;
        }
    }
    ctx->pc = 0x3EF9BCu;
    // 0x3ef9bc: 0x8d020034  lw          $v0, 0x34($t0)
    ctx->pc = 0x3ef9bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 52)));
    // 0x3ef9c0: 0xa2102b  sltu        $v0, $a1, $v0
    ctx->pc = 0x3ef9c0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x3ef9c4: 0x1040fff5  beqz        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x3EF9C4u;
    {
        const bool branch_taken_0x3ef9c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3ef9c4) {
            ctx->pc = 0x3EF99Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3ef99c;
        }
    }
    ctx->pc = 0x3EF9CCu;
label_3ef9cc:
    // 0x3ef9cc: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x3ef9ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x3ef9d0: 0x8d040028  lw          $a0, 0x28($t0)
    ctx->pc = 0x3ef9d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 40)));
    // 0x3ef9d4: 0xa21018  mult        $v0, $a1, $v0
    ctx->pc = 0x3ef9d4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x3ef9d8: 0x2403ff9c  addiu       $v1, $zero, -0x64
    ctx->pc = 0x3ef9d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967196));
    // 0x3ef9dc: 0x14c30003  bne         $a2, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3EF9DCu;
    {
        const bool branch_taken_0x3ef9dc = (GPR_U64(ctx, 6) != GPR_U64(ctx, 3));
        ctx->pc = 0x3EF9E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EF9DCu;
        // 0x3ef9e0: 0x822021  addu        $a0, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ef9dc) {
            ctx->pc = 0x3EF9ECu;
            goto label_3ef9ec;
        }
    }
    ctx->pc = 0x3EF9E4u;
    // 0x3ef9e4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x3EF9E4u;
    {
        const bool branch_taken_0x3ef9e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EF9E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EF9E4u;
        // 0x3ef9e8: 0x8d06003c  lw          $a2, 0x3C($t0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 60)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ef9e4) {
            ctx->pc = 0x3EFA04u;
            goto label_3efa04;
        }
    }
    ctx->pc = 0x3EF9ECu;
label_3ef9ec:
    // 0x3ef9ec: 0x4c0ffeb  bltz        $a2, . + 4 + (-0x15 << 2)
    ctx->pc = 0x3EF9ECu;
    {
        const bool branch_taken_0x3ef9ec = (GPR_S32(ctx, 6) < 0);
        if (branch_taken_0x3ef9ec) {
            ctx->pc = 0x3EF99Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3ef99c;
        }
    }
    ctx->pc = 0x3EF9F4u;
    // 0x3ef9f4: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x3ef9f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x3ef9f8: 0xc2102b  sltu        $v0, $a2, $v0
    ctx->pc = 0x3ef9f8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x3ef9fc: 0x1040ffe7  beqz        $v0, . + 4 + (-0x19 << 2)
    ctx->pc = 0x3EF9FCu;
    {
        const bool branch_taken_0x3ef9fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3ef9fc) {
            ctx->pc = 0x3EF99Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3ef99c;
        }
    }
    ctx->pc = 0x3EFA04u;
label_3efa04:
    // 0x3efa04: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x3efa04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x3efa08: 0x8c840004  lw          $a0, 0x4($a0)
    ctx->pc = 0x3efa08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x3efa0c: 0xc21018  mult        $v0, $a2, $v0
    ctx->pc = 0x3efa0cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x3efa10: 0x2403ff9c  addiu       $v1, $zero, -0x64
    ctx->pc = 0x3efa10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967196));
    // 0x3efa14: 0x14e30003  bne         $a3, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3EFA14u;
    {
        const bool branch_taken_0x3efa14 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 3));
        ctx->pc = 0x3EFA18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EFA14u;
        // 0x3efa18: 0x822021  addu        $a0, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3efa14) {
            ctx->pc = 0x3EFA24u;
            goto label_3efa24;
        }
    }
    ctx->pc = 0x3EFA1Cu;
    // 0x3efa1c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x3EFA1Cu;
    {
        const bool branch_taken_0x3efa1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EFA20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EFA1Cu;
        // 0x3efa20: 0x8d070040  lw          $a3, 0x40($t0) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3efa1c) {
            ctx->pc = 0x3EFA3Cu;
            goto label_3efa3c;
        }
    }
    ctx->pc = 0x3EFA24u;
label_3efa24:
    // 0x3efa24: 0x4e0ffdd  bltz        $a3, . + 4 + (-0x23 << 2)
    ctx->pc = 0x3EFA24u;
    {
        const bool branch_taken_0x3efa24 = (GPR_S32(ctx, 7) < 0);
        if (branch_taken_0x3efa24) {
            ctx->pc = 0x3EF99Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3ef99c;
        }
    }
    ctx->pc = 0x3EFA2Cu;
    // 0x3efa2c: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x3efa2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x3efa30: 0xe2102b  sltu        $v0, $a3, $v0
    ctx->pc = 0x3efa30u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x3efa34: 0x1040ffd9  beqz        $v0, . + 4 + (-0x27 << 2)
    ctx->pc = 0x3EFA34u;
    {
        const bool branch_taken_0x3efa34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3efa34) {
            ctx->pc = 0x3EF99Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3ef99c;
        }
    }
    ctx->pc = 0x3EFA3Cu;
label_3efa3c:
    // 0x3efa3c: 0x24020030  addiu       $v0, $zero, 0x30
    ctx->pc = 0x3efa3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x3efa40: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x3efa40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x3efa44: 0xe21018  mult        $v0, $a3, $v0
    ctx->pc = 0x3efa44u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x3efa48: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x3efa48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x3efa4c: 0x3e00008  jr          $ra
    ctx->pc = 0x3EFA4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3EFA50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EFA4Cu;
        // 0x3efa50: 0x8c62002c  lw          $v0, 0x2C($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3EFA4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3EFA54u;
    // 0x3efa54: 0x0  nop
    ctx->pc = 0x3efa54u;
    // NOP
}
