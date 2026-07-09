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

// Function: FUN_0048e960
// Address: 0x48e960 - 0x48e9c8
void FUN_0048e960_0x48e960(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0048e960_0x48e960");
#endif

    switch (ctx->pc) {
        case 0x48e978u: goto label_48e978;
        default: break;
    }

    ctx->pc = 0x48e960u;

    // 0x48e960: 0x908a0008  lbu         $t2, 0x8($a0)
    ctx->pc = 0x48e960u;
    SET_GPR_U32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x48e964: 0xa0482d  daddu       $t1, $a1, $zero
    ctx->pc = 0x48e964u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48e968: 0x11400015  beqz        $t2, . + 4 + (0x15 << 2)
    ctx->pc = 0x48E968u;
    {
        const bool branch_taken_0x48e968 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        ctx->pc = 0x48E96Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48E968u;
        // 0x48e96c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48e968) {
            ctx->pc = 0x48E9C0u;
            goto label_48e9c0;
        }
    }
    ctx->pc = 0x48E970u;
    // 0x48e970: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x48e970u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48e974: 0x240b0006  addiu       $t3, $zero, 0x6
    ctx->pc = 0x48e974u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_48e978:
    // 0x48e978: 0x94e40006  lhu         $a0, 0x6($a3)
    ctx->pc = 0x48e978u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 6)));
    // 0x48e97c: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x48e97cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x48e980: 0x8d230030  lw          $v1, 0x30($t1)
    ctx->pc = 0x48e980u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 48)));
    // 0x48e984: 0x10a302b  sltu        $a2, $t0, $t2
    ctx->pc = 0x48e984u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)GPR_U64(ctx, 10)) ? 1 : 0);
    // 0x48e988: 0x8b2018  mult        $a0, $a0, $t3
    ctx->pc = 0x48e988u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 11); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x48e98c: 0x94e50000  lhu         $a1, 0x0($a3)
    ctx->pc = 0x48e98cu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x48e990: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x48e990u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x48e994: 0xa4650000  sh          $a1, 0x0($v1)
    ctx->pc = 0x48e994u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 5));
    // 0x48e998: 0x8d220030  lw          $v0, 0x30($t1)
    ctx->pc = 0x48e998u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 48)));
    // 0x48e99c: 0x94e30002  lhu         $v1, 0x2($a3)
    ctx->pc = 0x48e99cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 2)));
    // 0x48e9a0: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x48e9a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x48e9a4: 0xa4430002  sh          $v1, 0x2($v0)
    ctx->pc = 0x48e9a4u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x48e9a8: 0x8d250030  lw          $a1, 0x30($t1)
    ctx->pc = 0x48e9a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 48)));
    // 0x48e9ac: 0x94e20004  lhu         $v0, 0x4($a3)
    ctx->pc = 0x48e9acu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x48e9b0: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x48e9b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x48e9b4: 0x24e70008  addiu       $a3, $a3, 0x8
    ctx->pc = 0x48e9b4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
    // 0x48e9b8: 0x14c0ffef  bnez        $a2, . + 4 + (-0x11 << 2)
    ctx->pc = 0x48E9B8u;
    {
        const bool branch_taken_0x48e9b8 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x48E9BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48E9B8u;
        // 0x48e9bc: 0xa4820004  sh          $v0, 0x4($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 4), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48e9b8) {
            ctx->pc = 0x48E978u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_48e978;
        }
    }
    ctx->pc = 0x48E9C0u;
label_48e9c0:
    // 0x48e9c0: 0x3e00008  jr          $ra
    ctx->pc = 0x48E9C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48E9C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48E9C8u;
}
