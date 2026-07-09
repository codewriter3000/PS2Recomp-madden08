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

// Function: FUN_002ad830
// Address: 0x2ad830 - 0x2ad8c8
void FUN_002ad830_0x2ad830(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002ad830_0x2ad830");
#endif

    switch (ctx->pc) {
        case 0x2ad874u: goto label_2ad874;
        case 0x2ad87cu: goto label_2ad87c;
        case 0x2ad89cu: goto label_2ad89c;
        case 0x2ad8acu: goto label_2ad8ac;
        default: break;
    }

    ctx->pc = 0x2ad830u;

    // 0x2ad830: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x2ad830u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x2ad834: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x2ad834u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x2ad838: 0x8c422f3c  lw          $v0, 0x2F3C($v0)
    ctx->pc = 0x2ad838u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912F3Cu));
    // 0x2ad83c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x2ad83cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x2ad840: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x2ad840u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x2ad844: 0x3c100088  lui         $s0, 0x88
    ctx->pc = 0x2ad844u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)136 << 16));
    // 0x2ad848: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x2ad848u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x2ad84c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2ad84cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ad850: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2ad850u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2ad854: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x2ad854u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ad858: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2ad858u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2ad85c: 0x10440007  beq         $v0, $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2AD85Cu;
    {
        const bool branch_taken_0x2ad85c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x2AD860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AD85Cu;
        // 0x2ad860: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ad85c) {
            ctx->pc = 0x2AD87Cu;
            goto label_2ad87c;
        }
    }
    ctx->pc = 0x2AD864u;
    // 0x2ad864: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x2ad864u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x2ad868: 0xac242f3c  sw          $a0, 0x2F3C($at)
    ctx->pc = 0x2ad868u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x912F3Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912F3Cu, _value); } while (0);
    // 0x2ad86c: 0xc0ab00a  jal         func_2AC028
    ctx->pc = 0x2AD86Cu;
    SET_GPR_U32(ctx, 31, 0x2AD874u);
    ctx->pc = 0x2AD870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AD86Cu;
    // 0x2ad870: 0x26046208  addiu       $a0, $s0, 0x6208 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 25096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AC028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AC028u, 0x2AD86Cu, 0x2AD874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AD874u;
label_2ad874:
    // 0x2ad874: 0xc0aafdc  jal         func_2ABF70
    ctx->pc = 0x2AD874u;
    SET_GPR_U32(ctx, 31, 0x2AD87Cu);
    ctx->pc = 0x2ABF70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2ABF70u, 0x2AD874u, 0x2AD87Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AD87Cu;
label_2ad87c:
    // 0x2ad87c: 0x26026208  addiu       $v0, $s0, 0x6208
    ctx->pc = 0x2ad87cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 25096));
    // 0x2ad880: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2ad880u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2ad884: 0x24a50388  addiu       $a1, $a1, 0x388
    ctx->pc = 0x2ad884u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 904));
    // 0x2ad888: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x2ad888u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ad88c: 0xa4510004  sh          $s1, 0x4($v0)
    ctx->pc = 0x2ad88cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 17));
    // 0x2ad890: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2ad890u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ad894: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2AD894u;
    SET_GPR_U32(ctx, 31, 0x2AD89Cu);
    ctx->pc = 0x2AD898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AD894u;
    // 0x2ad898: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2AD894u, 0x2AD89Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AD89Cu;
label_2ad89c:
    // 0x2ad89c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2ad89cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ad8a0: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x2ad8a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ad8a4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2AD8A4u;
    SET_GPR_U32(ctx, 31, 0x2AD8ACu);
    ctx->pc = 0x2AD8A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AD8A4u;
    // 0x2ad8a8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2AD8A4u, 0x2AD8ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AD8ACu;
label_2ad8ac:
    // 0x2ad8ac: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x2ad8acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2ad8b0: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x2ad8b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2ad8b4: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x2ad8b4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2ad8b8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2ad8b8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2ad8bc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2ad8bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2ad8c0: 0x3e00008  jr          $ra
    ctx->pc = 0x2AD8C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AD8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AD8C0u;
        // 0x2ad8c4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AD8C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AD8C8u;
}
