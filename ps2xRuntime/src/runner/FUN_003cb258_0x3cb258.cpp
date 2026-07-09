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

// Function: FUN_003cb258
// Address: 0x3cb258 - 0x3cb2b4
void FUN_003cb258_0x3cb258(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003cb258_0x3cb258");
#endif

    switch (ctx->pc) {
        case 0x3cb284u: goto label_3cb284;
        case 0x3cb294u: goto label_3cb294;
        default: break;
    }

    ctx->pc = 0x3cb258u;

    // 0x3cb258: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3cb258u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x3cb25c: 0x8f824b38  lw          $v0, 0x4B38($gp)
    ctx->pc = 0x3cb25cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19256)));
    // 0x3cb260: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3cb260u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x3cb264: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3cb264u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x3cb268: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3cb268u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3cb26c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3cb26cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3cb270: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x3cb270u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3cb274: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3cb274u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x3cb278: 0x8c50000c  lw          $s0, 0xC($v0)
    ctx->pc = 0x3cb278u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x3cb27c: 0xc0f32a8  jal         func_3CCAA0
    ctx->pc = 0x3CB27Cu;
    SET_GPR_U32(ctx, 31, 0x3CB284u);
    ctx->pc = 0x3CB280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CB27Cu;
    // 0x3cb280: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CCAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CCAA0u, 0x3CB27Cu, 0x3CB284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CB284u;
label_3cb284:
    // 0x3cb284: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3CB284u;
    {
        const bool branch_taken_0x3cb284 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CB288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB284u;
        // 0x3cb288: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cb284) {
            ctx->pc = 0x3CB298u;
            goto label_3cb298;
        }
    }
    ctx->pc = 0x3CB28Cu;
    // 0x3cb28c: 0xc0f32c4  jal         func_3CCB10
    ctx->pc = 0x3CB28Cu;
    SET_GPR_U32(ctx, 31, 0x3CB294u);
    ctx->pc = 0x3CB290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CB28Cu;
    // 0x3cb290: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CCB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CCB10u, 0x3CB28Cu, 0x3CB294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CB294u;
label_3cb294:
    // 0x3cb294: 0x2902b  sltu        $s2, $zero, $v0
    ctx->pc = 0x3cb294u;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_3cb298:
    // 0x3cb298: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x3cb298u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3cb29c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3cb29cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3cb2a0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3cb2a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3cb2a4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3cb2a4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3cb2a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3cb2a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3cb2ac: 0x3e00008  jr          $ra
    ctx->pc = 0x3CB2ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CB2B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB2ACu;
        // 0x3cb2b0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CB2ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3CB2B4u;
}
