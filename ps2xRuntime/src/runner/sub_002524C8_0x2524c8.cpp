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

// Function: sub_002524C8
// Address: 0x2524c8 - 0x252580
void sub_002524C8_0x2524c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002524C8_0x2524c8");
#endif

    switch (ctx->pc) {
        case 0x2524f0u: goto label_2524f0;
        case 0x25250cu: goto label_25250c;
        case 0x252528u: goto label_252528;
        case 0x252544u: goto label_252544;
        case 0x252560u: goto label_252560;
        default: break;
    }

    ctx->pc = 0x2524c8u;

    // 0x2524c8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2524c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2524cc: 0x8f82e620  lw          $v0, -0x19E0($gp)
    ctx->pc = 0x2524ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960672)));
    // 0x2524d0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2524d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x2524d4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2524d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2524d8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x2524d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x2524dc: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x2524DCu;
    {
        const bool branch_taken_0x2524dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2524E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2524DCu;
        // 0x2524e0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2524dc) {
            ctx->pc = 0x252564u;
            goto label_252564;
        }
    }
    ctx->pc = 0x2524E4u;
    // 0x2524e4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2524e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2524e8: 0x24120028  addiu       $s2, $zero, 0x28
    ctx->pc = 0x2524e8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x2524ec: 0x2328018  mult        $s0, $s1, $s2
    ctx->pc = 0x2524ecu;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
label_2524f0:
    // 0x2524f0: 0x8f82e620  lw          $v0, -0x19E0($gp)
    ctx->pc = 0x2524f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960672)));
    // 0x2524f4: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x2524f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x2524f8: 0x8c440014  lw          $a0, 0x14($v0)
    ctx->pc = 0x2524f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x2524fc: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2524FCu;
    {
        const bool branch_taken_0x2524fc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x252500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2524FCu;
        // 0x252500: 0x8f82e620  lw          $v0, -0x19E0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960672)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2524fc) {
            ctx->pc = 0x252510u;
            goto label_252510;
        }
    }
    ctx->pc = 0x252504u;
    // 0x252504: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x252504u;
    SET_GPR_U32(ctx, 31, 0x25250Cu);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x252504u, 0x25250Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25250Cu;
label_25250c:
    // 0x25250c: 0x8f82e620  lw          $v0, -0x19E0($gp)
    ctx->pc = 0x25250cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960672)));
label_252510:
    // 0x252510: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x252510u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x252514: 0x8c440018  lw          $a0, 0x18($v0)
    ctx->pc = 0x252514u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x252518: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x252518u;
    {
        const bool branch_taken_0x252518 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x25251Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252518u;
        // 0x25251c: 0x8f82e620  lw          $v0, -0x19E0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960672)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x252518) {
            ctx->pc = 0x25252Cu;
            goto label_25252c;
        }
    }
    ctx->pc = 0x252520u;
    // 0x252520: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x252520u;
    SET_GPR_U32(ctx, 31, 0x252528u);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x252520u, 0x252528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252528u;
label_252528:
    // 0x252528: 0x8f82e620  lw          $v0, -0x19E0($gp)
    ctx->pc = 0x252528u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960672)));
label_25252c:
    // 0x25252c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x25252cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x252530: 0x8c44001c  lw          $a0, 0x1C($v0)
    ctx->pc = 0x252530u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x252534: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x252534u;
    {
        const bool branch_taken_0x252534 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x252538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252534u;
        // 0x252538: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x252534) {
            ctx->pc = 0x252548u;
            goto label_252548;
        }
    }
    ctx->pc = 0x25253Cu;
    // 0x25253c: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x25253Cu;
    SET_GPR_U32(ctx, 31, 0x252544u);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x25253Cu, 0x252544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252544u;
label_252544:
    // 0x252544: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x252544u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_252548:
    // 0x252548: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x252548u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x25254c: 0x2e230064  sltiu       $v1, $s1, 0x64
    ctx->pc = 0x25254cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)100) ? 1 : 0);
    // 0x252550: 0x1460ffe7  bnez        $v1, . + 4 + (-0x19 << 2)
    ctx->pc = 0x252550u;
    {
        const bool branch_taken_0x252550 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x252554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252550u;
        // 0x252554: 0x2328018  mult        $s0, $s1, $s2 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x252550) {
            ctx->pc = 0x2524F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2524f0;
        }
    }
    ctx->pc = 0x252558u;
    // 0x252558: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x252558u;
    SET_GPR_U32(ctx, 31, 0x252560u);
    ctx->pc = 0x25255Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252558u;
    // 0x25255c: 0x8f84e620  lw          $a0, -0x19E0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960672)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x252558u, 0x252560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252560u;
label_252560:
    // 0x252560: 0xaf80e620  sw          $zero, -0x19E0($gp)
    ctx->pc = 0x252560u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294960672), GPR_U32(ctx, 0));
label_252564:
    // 0x252564: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x252564u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x252568: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x252568u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25256c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x25256cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x252570: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x252570u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x252574: 0x3e00008  jr          $ra
    ctx->pc = 0x252574u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x252578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252574u;
        // 0x252578: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x252574u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25257Cu;
    // 0x25257c: 0x0  nop
    ctx->pc = 0x25257cu;
    // NOP
}
