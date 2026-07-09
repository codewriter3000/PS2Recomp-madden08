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

// Function: FUN_006b12a8
// Address: 0x6b12a8 - 0x6b1300
void FUN_006b12a8_0x6b12a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006b12a8_0x6b12a8");
#endif

    switch (ctx->pc) {
        case 0x6b12b8u: goto label_6b12b8;
        default: break;
    }

    ctx->pc = 0x6b12a8u;

    // 0x6b12a8: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x6b12a8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b12ac: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x6b12acu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b12b0: 0x8f86b880  lw          $a2, -0x4780($gp)
    ctx->pc = 0x6b12b0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948992)));
    // 0x6b12b4: 0x90c82407  lbu         $t0, 0x2407($a2)
    ctx->pc = 0x6b12b4u;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 9223)));
label_6b12b8:
    // 0x6b12b8: 0xe8102b  sltu        $v0, $a3, $t0
    ctx->pc = 0x6b12b8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x6b12bc: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x6B12BCu;
    {
        const bool branch_taken_0x6b12bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B12C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B12BCu;
        // 0x6b12c0: 0x2404000d  addiu       $a0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b12bc) {
            ctx->pc = 0x6B12F0u;
            goto label_6b12f0;
        }
    }
    ctx->pc = 0x6B12C4u;
    // 0x6b12c4: 0xc71021  addu        $v0, $a2, $a3
    ctx->pc = 0x6b12c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x6b12c8: 0x904923f0  lbu         $t1, 0x23F0($v0)
    ctx->pc = 0x6b12c8u;
    SET_GPR_U32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 9200)));
    // 0x6b12cc: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x6b12ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x6b12d0: 0x2463c368  addiu       $v1, $v1, -0x3C98
    ctx->pc = 0x6b12d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294951784));
    // 0x6b12d4: 0x90c5240b  lbu         $a1, 0x240B($a2)
    ctx->pc = 0x6b12d4u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 9227)));
    // 0x6b12d8: 0x1242018  mult        $a0, $t1, $a0
    ctx->pc = 0x6b12d8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 9) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x6b12dc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x6b12dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x6b12e0: 0x80620008  lb          $v0, 0x8($v1)
    ctx->pc = 0x6b12e0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x6b12e4: 0x54a2fff4  bnel        $a1, $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x6B12E4u;
    {
        const bool branch_taken_0x6b12e4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x6b12e4) {
            ctx->pc = 0x6B12E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6B12E4u;
            // 0x6b12e8: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6B12B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6b12b8;
        }
    }
    ctx->pc = 0x6B12ECu;
    // 0x6b12ec: 0xe0482d  daddu       $t1, $a3, $zero
    ctx->pc = 0x6b12ecu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_6b12f0:
    // 0x6b12f0: 0xe81826  xor         $v1, $a3, $t0
    ctx->pc = 0x6b12f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) ^ GPR_U64(ctx, 8));
    // 0x6b12f4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x6b12f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b12f8: 0x3e00008  jr          $ra
    ctx->pc = 0x6B12F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6B12FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B12F8u;
        // 0x6b12fc: 0x123100b  movn        $v0, $t1, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 9));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B12F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6B1300u;
}
