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

// Function: sub_002BA4C0
// Address: 0x2ba4c0 - 0x2ba570
void sub_002BA4C0_0x2ba4c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002BA4C0_0x2ba4c0");
#endif

    switch (ctx->pc) {
        case 0x2ba510u: goto label_2ba510;
        case 0x2ba52cu: goto label_2ba52c;
        default: break;
    }

    ctx->pc = 0x2ba4c0u;

    // 0x2ba4c0: 0x24020088  addiu       $v0, $zero, 0x88
    ctx->pc = 0x2ba4c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 136));
    // 0x2ba4c4: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x2ba4c4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x2ba4c8: 0xa22818  mult        $a1, $a1, $v0
    ctx->pc = 0x2ba4c8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x2ba4cc: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x2ba4ccu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2ba4d0: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x2ba4d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x2ba4d4: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x2ba4d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x2ba4d8: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x2ba4d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x2ba4dc: 0x24632a30  addiu       $v1, $v1, 0x2A30
    ctx->pc = 0x2ba4dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 10800));
    // 0x2ba4e0: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x2ba4e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x2ba4e4: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x2ba4e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ba4e8: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x2ba4e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x2ba4ec: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x2ba4ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x2ba4f0: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x2ba4f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x2ba4f4: 0x2413ffff  addiu       $s3, $zero, -0x1
    ctx->pc = 0x2ba4f4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2ba4f8: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x2ba4f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x2ba4fc: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x2ba4fcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2ba500: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2ba500u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2ba504: 0x3c150017  lui         $s5, 0x17
    ctx->pc = 0x2ba504u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)23 << 16));
    // 0x2ba508: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x2ba508u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2ba50c: 0x838821  addu        $s1, $a0, $v1
    ctx->pc = 0x2ba50cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_2ba510:
    // 0x2ba510: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2ba510u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2ba514: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2ba514u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ba518: 0x26a543f0  addiu       $a1, $s5, 0x43F0
    ctx->pc = 0x2ba518u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 17392));
    // 0x2ba51c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2ba51cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ba520: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x2ba520u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ba524: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2BA524u;
    SET_GPR_U32(ctx, 31, 0x2BA52Cu);
    ctx->pc = 0x2BA528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BA524u;
    // 0x2ba528: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2BA524u, 0x2BA52Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BA52Cu;
label_2ba52c:
    // 0x2ba52c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x2ba52cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ba530: 0x54740001  bnel        $v1, $s4, . + 4 + (0x1 << 2)
    ctx->pc = 0x2BA530u;
    {
        const bool branch_taken_0x2ba530 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 20));
        if (branch_taken_0x2ba530) {
            ctx->pc = 0x2BA534u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BA530u;
            // 0x2ba534: 0xae130000  sw          $s3, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 19));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BA538u;
            goto label_2ba538;
        }
    }
    ctx->pc = 0x2BA538u;
label_2ba538:
    // 0x2ba538: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x2ba538u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x2ba53c: 0x2652ffff  addiu       $s2, $s2, -0x1
    ctx->pc = 0x2ba53cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x2ba540: 0x641fff3  bgez        $s2, . + 4 + (-0xD << 2)
    ctx->pc = 0x2BA540u;
    {
        const bool branch_taken_0x2ba540 = (GPR_S32(ctx, 18) >= 0);
        ctx->pc = 0x2BA544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BA540u;
        // 0x2ba544: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ba540) {
            ctx->pc = 0x2BA510u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2ba510;
        }
    }
    ctx->pc = 0x2BA548u;
    // 0x2ba548: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x2ba548u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2ba54c: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x2ba54cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2ba550: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x2ba550u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2ba554: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x2ba554u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2ba558: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x2ba558u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2ba55c: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x2ba55cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2ba560: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2ba560u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ba564: 0x3e00008  jr          $ra
    ctx->pc = 0x2BA564u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2BA568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BA564u;
        // 0x2ba568: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BA564u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BA56Cu;
    // 0x2ba56c: 0x0  nop
    ctx->pc = 0x2ba56cu;
    // NOP
}
