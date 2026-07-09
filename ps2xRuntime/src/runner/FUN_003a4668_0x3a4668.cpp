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

// Function: FUN_003a4668
// Address: 0x3a4668 - 0x3a46c8
void FUN_003a4668_0x3a4668(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a4668_0x3a4668");
#endif

    switch (ctx->pc) {
        case 0x3a4684u: goto label_3a4684;
        case 0x3a4698u: goto label_3a4698;
        case 0x3a46a0u: goto label_3a46a0;
        case 0x3a46b0u: goto label_3a46b0;
        case 0x3a46b8u: goto label_3a46b8;
        default: break;
    }

    ctx->pc = 0x3a4668u;

    // 0x3a4668: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3a4668u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3a466c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a466cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3a4670: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3a4670u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3a4674: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x3A4674u;
    {
        const bool branch_taken_0x3a4674 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A4678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4674u;
        // 0x3a4678: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a4674) {
            ctx->pc = 0x3A46B0u;
            goto label_3a46b0;
        }
    }
    ctx->pc = 0x3A467Cu;
    // 0x3a467c: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x3A467Cu;
    SET_GPR_U32(ctx, 31, 0x3A4684u);
    ctx->pc = 0x3A4680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A467Cu;
    // 0x3a4680: 0x8f904130  lw          $s0, 0x4130($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16688)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3A467Cu, 0x3A4684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4684u;
label_3a4684:
    // 0x3a4684: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3a4684u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a4688: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3a4688u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a468c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3a468cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a4690: 0xc115ce6  jal         func_457398
    ctx->pc = 0x3A4690u;
    SET_GPR_U32(ctx, 31, 0x3A4698u);
    ctx->pc = 0x3A4694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A4690u;
    // 0x3a4694: 0x24040038  addiu       $a0, $zero, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3A4690u, 0x3A4698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4698u;
label_3a4698:
    // 0x3a4698: 0xc0e5026  jal         func_394098
    ctx->pc = 0x3A4698u;
    SET_GPR_U32(ctx, 31, 0x3A46A0u);
    ctx->pc = 0x3A469Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A4698u;
    // 0x3a469c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x394098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x394098u, 0x3A4698u, 0x3A46A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A46A0u;
label_3a46a0:
    // 0x3a46a0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3a46a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a46a4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3a46a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a46a8: 0xc0e3d10  jal         func_38F440
    ctx->pc = 0x3A46A8u;
    SET_GPR_U32(ctx, 31, 0x3A46B0u);
    ctx->pc = 0x3A46ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A46A8u;
    // 0x3a46ac: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F440u, 0x3A46A8u, 0x3A46B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A46B0u;
label_3a46b0:
    // 0x3a46b0: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3A46B0u;
    SET_GPR_U32(ctx, 31, 0x3A46B8u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A46B0u, 0x3A46B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A46B8u;
label_3a46b8:
    // 0x3a46b8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3a46b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3a46bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a46bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a46c0: 0x3e00008  jr          $ra
    ctx->pc = 0x3A46C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A46C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A46C0u;
        // 0x3a46c4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A46C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A46C8u;
}
