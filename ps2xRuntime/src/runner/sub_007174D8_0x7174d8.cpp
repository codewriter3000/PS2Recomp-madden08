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

// Function: sub_007174D8
// Address: 0x7174d8 - 0x7175f8
void sub_007174D8_0x7174d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007174D8_0x7174d8");
#endif

    switch (ctx->pc) {
        case 0x7174f8u: goto label_7174f8;
        case 0x717530u: goto label_717530;
        case 0x717540u: goto label_717540;
        case 0x7175a0u: goto label_7175a0;
        case 0x7175b4u: goto label_7175b4;
        case 0x7175ccu: goto label_7175cc;
        default: break;
    }

    ctx->pc = 0x7174d8u;

    // 0x7174d8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7174d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7174dc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x7174dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7174e0: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x7174e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x7174e4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x7174e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x7174e8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7174e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7174ec: 0xa3a60012  sb          $a2, 0x12($sp)
    ctx->pc = 0x7174ecu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 18), (uint8_t)GPR_U32(ctx, 6));
    // 0x7174f0: 0xc1c5ce4  jal         func_717390
    ctx->pc = 0x7174F0u;
    SET_GPR_U32(ctx, 31, 0x7174F8u);
    ctx->pc = 0x7174F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7174F0u;
    // 0x7174f4: 0xa7a20010  sh          $v0, 0x10($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x717390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x717390u, 0x7174F0u, 0x7174F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7174F8u;
label_7174f8:
    // 0x7174f8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x7174f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7174fc: 0x3e00008  jr          $ra
    ctx->pc = 0x7174FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x717500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7174FCu;
        // 0x717500: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7174FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x717504u;
    // 0x717504: 0x0  nop
    ctx->pc = 0x717504u;
    // NOP
    // 0x717508: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x717508u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x71750c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x71750cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x717510: 0x3c100090  lui         $s0, 0x90
    ctx->pc = 0x717510u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)144 << 16));
    // 0x717514: 0x8e105ad0  lw          $s0, 0x5AD0($s0)
    ctx->pc = 0x717514u;
    SET_GPR_S32(ctx, 16, (int32_t)FAST_READ32(0x905AD0u));
    // 0x717518: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x717518u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x71751c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x71751cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x717520: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x717520u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x717524: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x717524u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x717528: 0xc11e670  jal         func_4799C0
    ctx->pc = 0x717528u;
    SET_GPR_U32(ctx, 31, 0x717530u);
    ctx->pc = 0x71752Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x717528u;
    // 0x71752c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4799C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4799C0u, 0x717528u, 0x717530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x717530u;
label_717530:
    // 0x717530: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x717530u;
    {
        const bool branch_taken_0x717530 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x717530) {
            ctx->pc = 0x717534u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x717530u;
            // 0x717534: 0x8e021c48  lw          $v0, 0x1C48($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7240)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x717548u;
            goto label_717548;
        }
    }
    ctx->pc = 0x717538u;
    // 0x717538: 0xc1c5b6a  jal         func_716DA8
    ctx->pc = 0x717538u;
    SET_GPR_U32(ctx, 31, 0x717540u);
    ctx->pc = 0x716DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x716DA8u, 0x717538u, 0x717540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x717540u;
label_717540:
    // 0x717540: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x717540u;
    {
        const bool branch_taken_0x717540 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x717544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x717540u;
        // 0x717544: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x717540) {
            ctx->pc = 0x7175E0u;
            goto label_7175e0;
        }
    }
    ctx->pc = 0x717548u;
label_717548:
    // 0x717548: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x717548u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x71754c: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x71754cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x717550: 0x54400023  bnel        $v0, $zero, . + 4 + (0x23 << 2)
    ctx->pc = 0x717550u;
    {
        const bool branch_taken_0x717550 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x717550) {
            ctx->pc = 0x717554u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x717550u;
            // 0x717554: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7175E0u;
            goto label_7175e0;
        }
    }
    ctx->pc = 0x717558u;
    // 0x717558: 0x8e021c3c  lw          $v0, 0x1C3C($s0)
    ctx->pc = 0x717558u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7228)));
    // 0x71755c: 0x4410002  bgez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x71755Cu;
    {
        const bool branch_taken_0x71755c = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x717560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71755Cu;
        // 0x717560: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71755c) {
            ctx->pc = 0x717568u;
            goto label_717568;
        }
    }
    ctx->pc = 0x717564u;
    // 0x717564: 0x108023  negu        $s0, $s0
    ctx->pc = 0x717564u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 16)));
label_717568:
    // 0x717568: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x717568u;
    {
        const bool branch_taken_0x717568 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x71756Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x717568u;
        // 0x71756c: 0x2402003c  addiu       $v0, $zero, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
        ctx->in_delay_slot = false;
        if (branch_taken_0x717568) {
            ctx->pc = 0x717588u;
            goto label_717588;
        }
    }
    ctx->pc = 0x717570u;
    // 0x717570: 0x108300  sll         $s0, $s0, 12
    ctx->pc = 0x717570u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 12));
    // 0x717574: 0x202001a  div         $zero, $s0, $v0
    ctx->pc = 0x717574u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 16);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x717578: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x717578u;
    {
        const bool branch_taken_0x717578 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x717578) {
            ctx->pc = 0x71757Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x717578u;
            // 0x71757c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x717580u;
            goto label_717580;
        }
    }
    ctx->pc = 0x717580u;
label_717580:
    // 0x717580: 0x1812  mflo        $v1
    ctx->pc = 0x717580u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x717584: 0x60802d  daddu       $s0, $v1, $zero
    ctx->pc = 0x717584u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_717588:
    // 0x717588: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x717588u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x71758c: 0x3c12ffff  lui         $s2, 0xFFFF
    ctx->pc = 0x71758cu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)65535 << 16));
    // 0x717590: 0x24518a70  addiu       $s1, $v0, -0x7590
    ctx->pc = 0x717590u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937200));
    // 0x717594: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x717594u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x717598: 0x3652ffff  ori         $s2, $s2, 0xFFFF
    ctx->pc = 0x717598u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)65535);
    // 0x71759c: 0x0  nop
    ctx->pc = 0x71759cu;
    // NOP
label_7175a0:
    // 0x7175a0: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x7175a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x7175a4: 0x5092000a  beql        $a0, $s2, . + 4 + (0xA << 2)
    ctx->pc = 0x7175A4u;
    {
        const bool branch_taken_0x7175a4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 18));
        if (branch_taken_0x7175a4) {
            ctx->pc = 0x7175A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7175A4u;
            // 0x7175a8: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7175D0u;
            goto label_7175d0;
        }
    }
    ctx->pc = 0x7175ACu;
    // 0x7175ac: 0xc1f70cc  jal         func_7DC330
    ctx->pc = 0x7175ACu;
    SET_GPR_U32(ctx, 31, 0x7175B4u);
    ctx->pc = 0x7DC330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DC330u, 0x7175ACu, 0x7175B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7175B4u;
label_7175b4:
    // 0x7175b4: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x7175B4u;
    {
        const bool branch_taken_0x7175b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7175b4) {
            ctx->pc = 0x7175B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7175B4u;
            // 0x7175b8: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7175C4u;
            goto label_7175c4;
        }
    }
    ctx->pc = 0x7175BCu;
    // 0x7175bc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7175BCu;
    {
        const bool branch_taken_0x7175bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7175C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7175BCu;
        // 0x7175c0: 0xae320000  sw          $s2, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7175bc) {
            ctx->pc = 0x7175CCu;
            goto label_7175cc;
        }
    }
    ctx->pc = 0x7175C4u;
label_7175c4:
    // 0x7175c4: 0xc1f713c  jal         func_7DC4F0
    ctx->pc = 0x7175C4u;
    SET_GPR_U32(ctx, 31, 0x7175CCu);
    ctx->pc = 0x7175C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7175C4u;
    // 0x7175c8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DC4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DC4F0u, 0x7175C4u, 0x7175CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7175CCu;
label_7175cc:
    // 0x7175cc: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x7175ccu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_7175d0:
    // 0x7175d0: 0x2e620030  sltiu       $v0, $s3, 0x30
    ctx->pc = 0x7175d0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)48) ? 1 : 0);
    // 0x7175d4: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x7175D4u;
    {
        const bool branch_taken_0x7175d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7175D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7175D4u;
        // 0x7175d8: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7175d4) {
            ctx->pc = 0x7175A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7175a0;
        }
    }
    ctx->pc = 0x7175DCu;
    // 0x7175dc: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x7175dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_7175e0:
    // 0x7175e0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x7175e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7175e4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x7175e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7175e8: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x7175e8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7175ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7175ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7175f0: 0x3e00008  jr          $ra
    ctx->pc = 0x7175F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7175F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7175F0u;
        // 0x7175f4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7175F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7175F8u;
}
