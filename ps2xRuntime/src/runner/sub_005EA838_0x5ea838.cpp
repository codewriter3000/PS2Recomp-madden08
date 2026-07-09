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

// Function: sub_005EA838
// Address: 0x5ea838 - 0x5ea8a0
void sub_005EA838_0x5ea838(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005EA838_0x5ea838");
#endif

    switch (ctx->pc) {
        case 0x5ea84cu: goto label_5ea84c;
        case 0x5ea85cu: goto label_5ea85c;
        default: break;
    }

    ctx->pc = 0x5ea838u;

    // 0x5ea838: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5ea838u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5ea83c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5ea83cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5ea840: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5ea840u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5ea844: 0xc10f68e  jal         func_43DA38
    ctx->pc = 0x5EA844u;
    SET_GPR_U32(ctx, 31, 0x5EA84Cu);
    ctx->pc = 0x5EA848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EA844u;
    // 0x5ea848: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43DA38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DA38u, 0x5EA844u, 0x5EA84Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA84Cu;
label_5ea84c:
    // 0x5ea84c: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x5ea84cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
    // 0x5ea850: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5ea850u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5ea854: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x5EA854u;
    SET_GPR_U32(ctx, 31, 0x5EA85Cu);
    ctx->pc = 0x5EA858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EA854u;
    // 0x5ea858: 0x460c0302  mul.s       $f12, $f0, $f12 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x5EA854u, 0x5EA85Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA85Cu;
label_5ea85c:
    // 0x5ea85c: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x5ea85cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x5ea860: 0x1080000a  beqz        $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x5EA860u;
    {
        const bool branch_taken_0x5ea860 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EA864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EA860u;
        // 0x5ea864: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ea860) {
            ctx->pc = 0x5EA88Cu;
            goto label_5ea88c;
        }
    }
    ctx->pc = 0x5EA868u;
    // 0x5ea868: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x5ea868u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x5ea86c: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x5EA86Cu;
    {
        const bool branch_taken_0x5ea86c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EA870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EA86Cu;
        // 0x5ea870: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ea86c) {
            ctx->pc = 0x5EA890u;
            goto label_5ea890;
        }
    }
    ctx->pc = 0x5EA874u;
    // 0x5ea874: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x5ea874u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5ea878: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x5ea878u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x5ea87c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x5ea87cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x5ea880: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x5ea880u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5ea884: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x5ea884u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x5ea888: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x5ea888u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_5ea88c:
    // 0x5ea88c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5ea88cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_5ea890:
    // 0x5ea890: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5ea890u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5ea894: 0x3e00008  jr          $ra
    ctx->pc = 0x5EA894u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5EA898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EA894u;
        // 0x5ea898: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5EA894u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5EA89Cu;
    // 0x5ea89c: 0x0  nop
    ctx->pc = 0x5ea89cu;
    // NOP
}
