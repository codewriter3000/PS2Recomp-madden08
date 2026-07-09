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

// Function: sub_0075B040
// Address: 0x75b040 - 0x75b0d0
void sub_0075B040_0x75b040(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0075B040_0x75b040");
#endif

    switch (ctx->pc) {
        case 0x75b058u: goto label_75b058;
        default: break;
    }

    ctx->pc = 0x75b040u;

    // 0x75b040: 0x80582d  daddu       $t3, $a0, $zero
    ctx->pc = 0x75b040u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75b044: 0xa0502d  daddu       $t2, $a1, $zero
    ctx->pc = 0x75b044u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75b048: 0xc0602d  daddu       $t4, $a2, $zero
    ctx->pc = 0x75b048u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75b04c: 0x1180001d  beqz        $t4, . + 4 + (0x1D << 2)
    ctx->pc = 0x75B04Cu;
    {
        const bool branch_taken_0x75b04c = (GPR_U64(ctx, 12) == GPR_U64(ctx, 0));
        ctx->pc = 0x75B050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75B04Cu;
        // 0x75b050: 0xe0482d  daddu       $t1, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75b04c) {
            ctx->pc = 0x75B0C4u;
            goto label_75b0c4;
        }
    }
    ctx->pc = 0x75B054u;
    // 0x75b054: 0x0  nop
    ctx->pc = 0x75b054u;
    // NOP
label_75b058:
    // 0x75b058: 0x85040000  lh          $a0, 0x0($t0)
    ctx->pc = 0x75b058u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x75b05c: 0x258cffff  addiu       $t4, $t4, -0x1
    ctx->pc = 0x75b05cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4294967295));
    // 0x75b060: 0x85420000  lh          $v0, 0x0($t2)
    ctx->pc = 0x75b060u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x75b064: 0x85050002  lh          $a1, 0x2($t0)
    ctx->pc = 0x75b064u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 2)));
    // 0x75b068: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x75b068u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x75b06c: 0x85060004  lh          $a2, 0x4($t0)
    ctx->pc = 0x75b06cu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x75b070: 0x85430002  lh          $v1, 0x2($t2)
    ctx->pc = 0x75b070u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 10), 2)));
    // 0x75b074: 0x25080006  addiu       $t0, $t0, 0x6
    ctx->pc = 0x75b074u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 6));
    // 0x75b078: 0x85440004  lh          $a0, 0x4($t2)
    ctx->pc = 0x75b078u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x75b07c: 0x651818  mult        $v1, $v1, $a1
    ctx->pc = 0x75b07cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x75b080: 0x85270000  lh          $a3, 0x0($t1)
    ctx->pc = 0x75b080u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x75b084: 0x862018  mult        $a0, $a0, $a2
    ctx->pc = 0x75b084u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x75b088: 0x85250002  lh          $a1, 0x2($t1)
    ctx->pc = 0x75b088u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 9), 2)));
    // 0x75b08c: 0x85260004  lh          $a2, 0x4($t1)
    ctx->pc = 0x75b08cu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x75b090: 0x213c3  sra         $v0, $v0, 15
    ctx->pc = 0x75b090u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 15));
    // 0x75b094: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x75b094u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x75b098: 0x254a0006  addiu       $t2, $t2, 0x6
    ctx->pc = 0x75b098u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 6));
    // 0x75b09c: 0x31bc3  sra         $v1, $v1, 15
    ctx->pc = 0x75b09cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 15));
    // 0x75b0a0: 0xa5620000  sh          $v0, 0x0($t3)
    ctx->pc = 0x75b0a0u;
    WRITE16(ADD32(GPR_U32(ctx, 11), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x75b0a4: 0x423c3  sra         $a0, $a0, 15
    ctx->pc = 0x75b0a4u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 15));
    // 0x75b0a8: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x75b0a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x75b0ac: 0x862021  addu        $a0, $a0, $a2
    ctx->pc = 0x75b0acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x75b0b0: 0xa5630002  sh          $v1, 0x2($t3)
    ctx->pc = 0x75b0b0u;
    WRITE16(ADD32(GPR_U32(ctx, 11), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x75b0b4: 0xa5640004  sh          $a0, 0x4($t3)
    ctx->pc = 0x75b0b4u;
    WRITE16(ADD32(GPR_U32(ctx, 11), 4), (uint16_t)GPR_U32(ctx, 4));
    // 0x75b0b8: 0x25290006  addiu       $t1, $t1, 0x6
    ctx->pc = 0x75b0b8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 6));
    // 0x75b0bc: 0x1580ffe6  bnez        $t4, . + 4 + (-0x1A << 2)
    ctx->pc = 0x75B0BCu;
    {
        const bool branch_taken_0x75b0bc = (GPR_U64(ctx, 12) != GPR_U64(ctx, 0));
        ctx->pc = 0x75B0C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75B0BCu;
        // 0x75b0c0: 0x256b0006  addiu       $t3, $t3, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75b0bc) {
            ctx->pc = 0x75B058u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_75b058;
        }
    }
    ctx->pc = 0x75B0C4u;
label_75b0c4:
    // 0x75b0c4: 0x3e00008  jr          $ra
    ctx->pc = 0x75B0C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x75B0C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x75B0CCu;
    // 0x75b0cc: 0x0  nop
    ctx->pc = 0x75b0ccu;
    // NOP
}
