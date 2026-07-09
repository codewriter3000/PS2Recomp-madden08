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

// Function: sub_005D57F0
// Address: 0x5d57f0 - 0x5d5870
void sub_005D57F0_0x5d57f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005D57F0_0x5d57f0");
#endif

    switch (ctx->pc) {
        case 0x5d5820u: goto label_5d5820;
        case 0x5d5834u: goto label_5d5834;
        default: break;
    }

    ctx->pc = 0x5d57f0u;

    // 0x5d57f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5d57f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5d57f4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5d57f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5d57f8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5d57f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x5d57fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5d57fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5d5800: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5d5800u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d5804: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x5d5804u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x5d5808: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x5d5808u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x5d580c: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x5D580Cu;
    {
        const bool branch_taken_0x5d580c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5D5810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D580Cu;
        // 0x5d5810: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d580c) {
            ctx->pc = 0x5D5858u;
            goto label_5d5858;
        }
    }
    ctx->pc = 0x5D5814u;
    // 0x5d5814: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x5D5814u;
    {
        const bool branch_taken_0x5d5814 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D5818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D5814u;
        // 0x5d5818: 0x8e230010  lw          $v1, 0x10($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d5814) {
            ctx->pc = 0x5D5844u;
            goto label_5d5844;
        }
    }
    ctx->pc = 0x5D581Cu;
    // 0x5d581c: 0x0  nop
    ctx->pc = 0x5d581cu;
    // NOP
label_5d5820:
    // 0x5d5820: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x5d5820u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x5d5824: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5D5824u;
    {
        const bool branch_taken_0x5d5824 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D5828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D5824u;
        // 0x5d5828: 0x2038023  subu        $s0, $s0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d5824) {
            ctx->pc = 0x5D583Cu;
            goto label_5d583c;
        }
    }
    ctx->pc = 0x5D582Cu;
    // 0x5d582c: 0xc1755f6  jal         func_5D57D8
    ctx->pc = 0x5D582Cu;
    SET_GPR_U32(ctx, 31, 0x5D5834u);
    ctx->pc = 0x5D5830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D582Cu;
    // 0x5d5830: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D57D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D57D8u, 0x5D582Cu, 0x5D5834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D5834u;
label_5d5834:
    // 0x5d5834: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x5D5834u;
    {
        const bool branch_taken_0x5d5834 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D5838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D5834u;
        // 0x5d5838: 0x8e230010  lw          $v1, 0x10($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d5834) {
            ctx->pc = 0x5D5844u;
            goto label_5d5844;
        }
    }
    ctx->pc = 0x5D583Cu;
label_5d583c:
    // 0x5d583c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x5d583cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d5840: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x5d5840u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_5d5844:
    // 0x5d5844: 0x203102b  sltu        $v0, $s0, $v1
    ctx->pc = 0x5d5844u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x5d5848: 0x1040fff5  beqz        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x5D5848u;
    {
        const bool branch_taken_0x5d5848 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D584Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D5848u;
        // 0x5d584c: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d5848) {
            ctx->pc = 0x5D5820u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5d5820;
        }
    }
    ctx->pc = 0x5D5850u;
    // 0x5d5850: 0x901023  subu        $v0, $a0, $s0
    ctx->pc = 0x5d5850u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x5d5854: 0xae220010  sw          $v0, 0x10($s1)
    ctx->pc = 0x5d5854u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 2));
label_5d5858:
    // 0x5d5858: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5d5858u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5d585c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x5d585cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5d5860: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5d5860u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5d5864: 0x3e00008  jr          $ra
    ctx->pc = 0x5D5864u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5D5868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D5864u;
        // 0x5d5868: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5D5864u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5D586Cu;
    // 0x5d586c: 0x0  nop
    ctx->pc = 0x5d586cu;
    // NOP
}
