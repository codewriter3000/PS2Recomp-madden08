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

// Function: sub_007DC4F0
// Address: 0x7dc4f0 - 0x7dc580
void sub_007DC4F0_0x7dc4f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007DC4F0_0x7dc4f0");
#endif

    switch (ctx->pc) {
        case 0x7dc544u: goto label_7dc544;
        case 0x7dc550u: goto label_7dc550;
        case 0x7dc564u: goto label_7dc564;
        default: break;
    }

    ctx->pc = 0x7dc4f0u;

    // 0x7dc4f0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7dc4f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7dc4f4: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7dc4f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x7dc4f8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7dc4f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7dc4fc: 0x3c0600ff  lui         $a2, 0xFF
    ctx->pc = 0x7dc4fcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)255 << 16));
    // 0x7dc500: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7dc500u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7dc504: 0x24509880  addiu       $s0, $v0, -0x6780
    ctx->pc = 0x7dc504u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940800));
    // 0x7dc508: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7dc508u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x7dc50c: 0x34c6ff00  ori         $a2, $a2, 0xFF00
    ctx->pc = 0x7dc50cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65280);
    // 0x7dc510: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7dc510u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7dc514: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x7dc514u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x7dc518: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7dc518u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dc51c: 0x8e030038  lw          $v1, 0x38($s0)
    ctx->pc = 0x7dc51cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x9598B8u));
    // 0x7dc520: 0x34420100  ori         $v0, $v0, 0x100
    ctx->pc = 0x7dc520u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)256);
    // 0x7dc524: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x7dc524u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
    // 0x7dc528: 0x1462000e  bne         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x7DC528u;
    {
        const bool branch_taken_0x7dc528 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7DC52Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DC528u;
        // 0x7dc52c: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dc528) {
            ctx->pc = 0x7DC564u;
            goto label_7dc564;
        }
    }
    ctx->pc = 0x7DC530u;
    // 0x7dc530: 0x92020038  lbu         $v0, 0x38($s0)
    ctx->pc = 0x7dc530u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 56)));
    // 0x7dc534: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7DC534u;
    {
        const bool branch_taken_0x7dc534 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7DC538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DC534u;
        // 0x7dc538: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dc534) {
            ctx->pc = 0x7DC548u;
            goto label_7dc548;
        }
    }
    ctx->pc = 0x7DC53Cu;
    // 0x7dc53c: 0xc1e2d82  jal         func_78B608
    ctx->pc = 0x7DC53Cu;
    SET_GPR_U32(ctx, 31, 0x7DC544u);
    ctx->pc = 0x78B608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B608u, 0x7DC53Cu, 0x7DC544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DC544u;
label_7dc544:
    // 0x7dc544: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7dc544u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7dc548:
    // 0x7dc548: 0xc20ea22  jal         func_83A888
    ctx->pc = 0x7DC548u;
    SET_GPR_U32(ctx, 31, 0x7DC550u);
    ctx->pc = 0x7DC54Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DC548u;
    // 0x7dc54c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83A888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83A888u, 0x7DC548u, 0x7DC550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DC550u;
label_7dc550:
    // 0x7dc550: 0x92030038  lbu         $v1, 0x38($s0)
    ctx->pc = 0x7dc550u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 56)));
    // 0x7dc554: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x7DC554u;
    {
        const bool branch_taken_0x7dc554 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7DC558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DC554u;
        // 0x7dc558: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dc554) {
            ctx->pc = 0x7DC568u;
            goto label_7dc568;
        }
    }
    ctx->pc = 0x7DC55Cu;
    // 0x7dc55c: 0xc1e2d90  jal         func_78B640
    ctx->pc = 0x7DC55Cu;
    SET_GPR_U32(ctx, 31, 0x7DC564u);
    ctx->pc = 0x78B640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B640u, 0x7DC55Cu, 0x7DC564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DC564u;
label_7dc564:
    // 0x7dc564: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7dc564u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7dc568:
    // 0x7dc568: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7dc568u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7dc56c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x7dc56cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7dc570: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7dc570u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7dc574: 0x3e00008  jr          $ra
    ctx->pc = 0x7DC574u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DC578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DC574u;
        // 0x7dc578: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DC574u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DC57Cu;
    // 0x7dc57c: 0x0  nop
    ctx->pc = 0x7dc57cu;
    // NOP
}
