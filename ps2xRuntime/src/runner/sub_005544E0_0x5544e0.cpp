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

// Function: sub_005544E0
// Address: 0x5544e0 - 0x5545c0
void sub_005544E0_0x5544e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005544E0_0x5544e0");
#endif

    switch (ctx->pc) {
        case 0x554528u: goto label_554528;
        case 0x554550u: goto label_554550;
        case 0x554574u: goto label_554574;
        default: break;
    }

    ctx->pc = 0x5544e0u;

    // 0x5544e0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x5544e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x5544e4: 0x3c020092  lui         $v0, 0x92
    ctx->pc = 0x5544e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
    // 0x5544e8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x5544e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x5544ec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5544ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5544f0: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x5544f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x5544f4: 0x2454c468  addiu       $s4, $v0, -0x3B98
    ctx->pc = 0x5544f4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952040));
    // 0x5544f8: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x5544f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x5544fc: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x5544fcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x554500: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x554500u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x554504: 0x24150018  addiu       $s5, $zero, 0x18
    ctx->pc = 0x554504u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x554508: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x554508u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
    // 0x55450c: 0x24160018  addiu       $s6, $zero, 0x18
    ctx->pc = 0x55450cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x554510: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x554510u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x554514: 0x26970005  addiu       $s7, $s4, 0x5
    ctx->pc = 0x554514u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 20), 5));
    // 0x554518: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x554518u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x55451c: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x55451cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x554520: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x554520u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x554524: 0xb61818  mult        $v1, $a1, $s6
    ctx->pc = 0x554524u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 22); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_554528:
    // 0x554528: 0x96640b1e  lhu         $a0, 0xB1E($s3)
    ctx->pc = 0x554528u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 2846)));
    // 0x55452c: 0x741021  addu        $v0, $v1, $s4
    ctx->pc = 0x55452cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x554530: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x554530u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x554534: 0x14640012  bne         $v1, $a0, . + 4 + (0x12 << 2)
    ctx->pc = 0x554534u;
    {
        const bool branch_taken_0x554534 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x554538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x554534u;
        // 0x554538: 0x24b20001  addiu       $s2, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x554534) {
            ctx->pc = 0x554580u;
            goto label_554580;
        }
    }
    ctx->pc = 0x55453Cu;
    // 0x55453c: 0xb51018  mult        $v0, $a1, $s5
    ctx->pc = 0x55453cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x554540: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x554540u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x554544: 0x578021  addu        $s0, $v0, $s7
    ctx->pc = 0x554544u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 23)));
    // 0x554548: 0x82030000  lb          $v1, 0x0($s0)
    ctx->pc = 0x554548u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x55454c: 0x0  nop
    ctx->pc = 0x55454cu;
    // NOP
label_554550:
    // 0x554550: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x554550u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x554554: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x554554u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x554558: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x554558u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55455c: 0x31023  negu        $v0, $v1
    ctx->pc = 0x55455cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
    // 0x554560: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x554560u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x554564: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x554564u;
    {
        const bool branch_taken_0x554564 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x554568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x554564u;
        // 0x554568: 0x21600  sll         $v0, $v0, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x554564) {
            ctx->pc = 0x554574u;
            goto label_554574;
        }
    }
    ctx->pc = 0x55456Cu;
    // 0x55456c: 0xc1550a0  jal         func_554280
    ctx->pc = 0x55456Cu;
    SET_GPR_U32(ctx, 31, 0x554574u);
    ctx->pc = 0x554570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55456Cu;
    // 0x554570: 0x23603  sra         $a2, $v0, 24 (Delay Slot)
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 2), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x554280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x554280u, 0x55456Cu, 0x554574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x554574u;
label_554574:
    // 0x554574: 0x2e220010  sltiu       $v0, $s1, 0x10
    ctx->pc = 0x554574u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x554578: 0x5440fff5  bnel        $v0, $zero, . + 4 + (-0xB << 2)
    ctx->pc = 0x554578u;
    {
        const bool branch_taken_0x554578 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x554578) {
            ctx->pc = 0x55457Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x554578u;
            // 0x55457c: 0x82030000  lb          $v1, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x554550u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_554550;
        }
    }
    ctx->pc = 0x554580u;
label_554580:
    // 0x554580: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x554580u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x554584: 0x2ca20016  sltiu       $v0, $a1, 0x16
    ctx->pc = 0x554584u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)22) ? 1 : 0);
    // 0x554588: 0x1440ffe7  bnez        $v0, . + 4 + (-0x19 << 2)
    ctx->pc = 0x554588u;
    {
        const bool branch_taken_0x554588 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x55458Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x554588u;
        // 0x55458c: 0xb61818  mult        $v1, $a1, $s6 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 22); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x554588) {
            ctx->pc = 0x554528u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_554528;
        }
    }
    ctx->pc = 0x554590u;
    // 0x554590: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x554590u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x554594: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x554594u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x554598: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x554598u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x55459c: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x55459cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5545a0: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x5545a0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5545a4: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x5545a4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5545a8: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x5545a8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5545ac: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x5545acu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5545b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5545b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5545b4: 0x3e00008  jr          $ra
    ctx->pc = 0x5545B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5545B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5545B4u;
        // 0x5545b8: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5545B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5545BCu;
    // 0x5545bc: 0x0  nop
    ctx->pc = 0x5545bcu;
    // NOP
}
