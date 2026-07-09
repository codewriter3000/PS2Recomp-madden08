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

// Function: sub_0027F148
// Address: 0x27f148 - 0x27f1b8
void sub_0027F148_0x27f148(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0027F148_0x27f148");
#endif

    switch (ctx->pc) {
        case 0x27f170u: goto label_27f170;
        case 0x27f184u: goto label_27f184;
        default: break;
    }

    ctx->pc = 0x27f148u;

    // 0x27f148: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x27f148u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x27f14c: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x27f14cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x27f150: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x27f150u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x27f154: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x27f154u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x27f158: 0x24501450  addiu       $s0, $v0, 0x1450
    ctx->pc = 0x27f158u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 5200));
    // 0x27f15c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x27f15cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x27f160: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x27f160u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27f164: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x27f164u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x27f168: 0x3c120016  lui         $s2, 0x16
    ctx->pc = 0x27f168u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)22 << 16));
    // 0x27f16c: 0x0  nop
    ctx->pc = 0x27f16cu;
    // NOP
label_27f170:
    // 0x27f170: 0x8e070000  lw          $a3, 0x0($s0)
    ctx->pc = 0x27f170u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x27f174: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x27f174u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27f178: 0x26452718  addiu       $a1, $s2, 0x2718
    ctx->pc = 0x27f178u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 10008));
    // 0x27f17c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x27F17Cu;
    SET_GPR_U32(ctx, 31, 0x27F184u);
    ctx->pc = 0x27F180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27F17Cu;
    // 0x27f180: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x27F17Cu, 0x27F184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27F184u;
label_27f184:
    // 0x27f184: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x27f184u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x27f188: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x27f188u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x27f18c: 0x2e230020  sltiu       $v1, $s1, 0x20
    ctx->pc = 0x27f18cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
    // 0x27f190: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x27f190u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x27f194: 0x1460fff6  bnez        $v1, . + 4 + (-0xA << 2)
    ctx->pc = 0x27F194u;
    {
        const bool branch_taken_0x27f194 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x27F198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27F194u;
        // 0x27f198: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27f194) {
            ctx->pc = 0x27F170u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_27f170;
        }
    }
    ctx->pc = 0x27F19Cu;
    // 0x27f19c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x27f19cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x27f1a0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x27f1a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x27f1a4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x27f1a4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x27f1a8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x27f1a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x27f1ac: 0x3e00008  jr          $ra
    ctx->pc = 0x27F1ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x27F1B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27F1ACu;
        // 0x27f1b0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27F1ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x27F1B4u;
    // 0x27f1b4: 0x0  nop
    ctx->pc = 0x27f1b4u;
    // NOP
}
