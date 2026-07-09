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

// Function: sub_007DD800
// Address: 0x7dd800 - 0x7dd880
void sub_007DD800_0x7dd800(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007DD800_0x7dd800");
#endif

    switch (ctx->pc) {
        case 0x7dd848u: goto label_7dd848;
        case 0x7dd854u: goto label_7dd854;
        case 0x7dd860u: goto label_7dd860;
        default: break;
    }

    ctx->pc = 0x7dd800u;

    // 0x7dd800: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7dd800u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7dd804: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7dd804u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x7dd808: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7dd808u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7dd80c: 0x3c0500ff  lui         $a1, 0xFF
    ctx->pc = 0x7dd80cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)255 << 16));
    // 0x7dd810: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7dd810u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7dd814: 0x34a5ff00  ori         $a1, $a1, 0xFF00
    ctx->pc = 0x7dd814u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65280);
    // 0x7dd818: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7dd818u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x7dd81c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7dd81cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dd820: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7dd820u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7dd824: 0x24529880  addiu       $s2, $v0, -0x6780
    ctx->pc = 0x7dd824u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940800));
    // 0x7dd828: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x7dd828u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x7dd82c: 0x8e430038  lw          $v1, 0x38($s2)
    ctx->pc = 0x7dd82cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x9598B8u));
    // 0x7dd830: 0x34420100  ori         $v0, $v0, 0x100
    ctx->pc = 0x7dd830u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)256);
    // 0x7dd834: 0x651824  and         $v1, $v1, $a1
    ctx->pc = 0x7dd834u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
    // 0x7dd838: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x7DD838u;
    {
        const bool branch_taken_0x7dd838 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7DD83Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DD838u;
        // 0x7dd83c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dd838) {
            ctx->pc = 0x7DD860u;
            goto label_7dd860;
        }
    }
    ctx->pc = 0x7DD840u;
    // 0x7dd840: 0xc20e078  jal         func_8381E0
    ctx->pc = 0x7DD840u;
    SET_GPR_U32(ctx, 31, 0x7DD848u);
    ctx->pc = 0x7DD844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DD840u;
    // 0x7dd844: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8381E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8381E0u, 0x7DD840u, 0x7DD848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DD848u;
label_7dd848:
    // 0x7dd848: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x7dd848u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x7dd84c: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7DD84Cu;
    SET_GPR_U32(ctx, 31, 0x7DD854u);
    ctx->pc = 0x7DD850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DD84Cu;
    // 0x7dd850: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7DD84Cu, 0x7DD854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DD854u;
label_7dd854:
    // 0x7dd854: 0x8e440010  lw          $a0, 0x10($s2)
    ctx->pc = 0x7dd854u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x7dd858: 0xc1ecee0  jal         func_7B3B80
    ctx->pc = 0x7DD858u;
    SET_GPR_U32(ctx, 31, 0x7DD860u);
    ctx->pc = 0x7DD85Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DD858u;
    // 0x7dd85c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3B80u, 0x7DD858u, 0x7DD860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DD860u;
label_7dd860:
    // 0x7dd860: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x7dd860u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dd864: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7dd864u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7dd868: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7dd868u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7dd86c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x7dd86cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7dd870: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7dd870u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7dd874: 0x3e00008  jr          $ra
    ctx->pc = 0x7DD874u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DD878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DD874u;
        // 0x7dd878: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DD874u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DD87Cu;
    // 0x7dd87c: 0x0  nop
    ctx->pc = 0x7dd87cu;
    // NOP
}
