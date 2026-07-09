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

// Function: sub_007EB050
// Address: 0x7eb050 - 0x7eb110
void sub_007EB050_0x7eb050(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007EB050_0x7eb050");
#endif

    switch (ctx->pc) {
        case 0x7eb080u: goto label_7eb080;
        case 0x7eb0b8u: goto label_7eb0b8;
        default: break;
    }

    ctx->pc = 0x7eb050u;

    // 0x7eb050: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x7eb050u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7eb054: 0x80582d  daddu       $t3, $a0, $zero
    ctx->pc = 0x7eb054u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7eb058: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x7eb058u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
    // 0x7eb05c: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x7eb05cu;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7eb060: 0xace20000  sw          $v0, 0x0($a3)
    ctx->pc = 0x7eb060u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 2));
    // 0x7eb064: 0x95620004  lhu         $v0, 0x4($t3)
    ctx->pc = 0x7eb064u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 11), 4)));
    // 0x7eb068: 0x95630006  lhu         $v1, 0x6($t3)
    ctx->pc = 0x7eb068u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 11), 6)));
    // 0x7eb06c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7eb06cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7eb070: 0x10400024  beqz        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x7EB070u;
    {
        const bool branch_taken_0x7eb070 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EB074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EB070u;
        // 0x7eb074: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7eb070) {
            ctx->pc = 0x7EB104u;
            goto label_7eb104;
        }
    }
    ctx->pc = 0x7EB078u;
    // 0x7eb078: 0x240e0024  addiu       $t6, $zero, 0x24
    ctx->pc = 0x7eb078u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x7eb07c: 0x18e2018  mult        $a0, $t4, $t6
    ctx->pc = 0x7eb07cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_7eb080:
    // 0x7eb080: 0x8d630014  lw          $v1, 0x14($t3)
    ctx->pc = 0x7eb080u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 20)));
    // 0x7eb084: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x7eb084u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7eb088: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x7eb088u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x7eb08c: 0x8462001e  lh          $v0, 0x1E($v1)
    ctx->pc = 0x7eb08cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 30)));
    // 0x7eb090: 0x18400013  blez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x7EB090u;
    {
        const bool branch_taken_0x7eb090 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x7EB094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EB090u;
        // 0x7eb094: 0x258d0001  addiu       $t5, $t4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7eb090) {
            ctx->pc = 0x7EB0E0u;
            goto label_7eb0e0;
        }
    }
    ctx->pc = 0x7EB098u;
    // 0x7eb098: 0x8c690020  lw          $t1, 0x20($v1)
    ctx->pc = 0x7eb098u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x7eb09c: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x7eb09cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x7eb0a0: 0x15240006  bne         $t1, $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7EB0A0u;
    {
        const bool branch_taken_0x7eb0a0 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 4));
        ctx->pc = 0x7EB0A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EB0A0u;
        // 0x7eb0a4: 0x25080001  addiu       $t0, $t0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7eb0a0) {
            ctx->pc = 0x7EB0BCu;
            goto label_7eb0bc;
        }
    }
    ctx->pc = 0x7EB0A8u;
    // 0x7eb0a8: 0xaccc0000  sw          $t4, 0x0($a2)
    ctx->pc = 0x7eb0a8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 12));
    // 0x7eb0ac: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x7eb0acu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7eb0b0: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x7EB0B0u;
    {
        const bool branch_taken_0x7eb0b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EB0B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EB0B0u;
        // 0x7eb0b4: 0xace00000  sw          $zero, 0x0($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7eb0b0) {
            ctx->pc = 0x7EB0E0u;
            goto label_7eb0e0;
        }
    }
    ctx->pc = 0x7EB0B8u;
label_7eb0b8:
    // 0x7eb0b8: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x7eb0b8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
label_7eb0bc:
    // 0x7eb0bc: 0x102102a  slt         $v0, $t0, $v0
    ctx->pc = 0x7eb0bcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x7eb0c0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7EB0C0u;
    {
        const bool branch_taken_0x7eb0c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EB0C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EB0C0u;
        // 0x7eb0c4: 0x810c0  sll         $v0, $t0, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 8), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7eb0c0) {
            ctx->pc = 0x7EB0E0u;
            goto label_7eb0e0;
        }
    }
    ctx->pc = 0x7EB0C8u;
    // 0x7eb0c8: 0x1221021  addu        $v0, $t1, $v0
    ctx->pc = 0x7eb0c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 2)));
    // 0x7eb0cc: 0x5444fffa  bnel        $v0, $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7EB0CCu;
    {
        const bool branch_taken_0x7eb0cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x7eb0cc) {
            ctx->pc = 0x7EB0D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7EB0CCu;
            // 0x7eb0d0: 0x8462001e  lh          $v0, 0x1E($v1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 30)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7EB0B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7eb0b8;
        }
    }
    ctx->pc = 0x7EB0D4u;
    // 0x7eb0d4: 0xaccc0000  sw          $t4, 0x0($a2)
    ctx->pc = 0x7eb0d4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 12));
    // 0x7eb0d8: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x7eb0d8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7eb0dc: 0xace80000  sw          $t0, 0x0($a3)
    ctx->pc = 0x7eb0dcu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 8));
label_7eb0e0:
    // 0x7eb0e0: 0x95630004  lhu         $v1, 0x4($t3)
    ctx->pc = 0x7eb0e0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 11), 4)));
    // 0x7eb0e4: 0x1a0602d  daddu       $t4, $t5, $zero
    ctx->pc = 0x7eb0e4u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7eb0e8: 0x95620006  lhu         $v0, 0x6($t3)
    ctx->pc = 0x7eb0e8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 11), 6)));
    // 0x7eb0ec: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7eb0ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7eb0f0: 0x183182a  slt         $v1, $t4, $v1
    ctx->pc = 0x7eb0f0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 12) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x7eb0f4: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x7EB0F4u;
    {
        const bool branch_taken_0x7eb0f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x7eb0f4) {
            ctx->pc = 0x7EB104u;
            goto label_7eb104;
        }
    }
    ctx->pc = 0x7EB0FCu;
    // 0x7eb0fc: 0x1140ffe0  beqz        $t2, . + 4 + (-0x20 << 2)
    ctx->pc = 0x7EB0FCu;
    {
        const bool branch_taken_0x7eb0fc = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EB100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EB0FCu;
        // 0x7eb100: 0x18e2018  mult        $a0, $t4, $t6 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7eb0fc) {
            ctx->pc = 0x7EB080u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7eb080;
        }
    }
    ctx->pc = 0x7EB104u;
label_7eb104:
    // 0x7eb104: 0x3e00008  jr          $ra
    ctx->pc = 0x7EB104u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7EB104u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7EB10Cu;
    // 0x7eb10c: 0x0  nop
    ctx->pc = 0x7eb10cu;
    // NOP
}
