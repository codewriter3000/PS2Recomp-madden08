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

// Function: FUN_003c4680
// Address: 0x3c4680 - 0x3c46f0
void FUN_003c4680_0x3c4680(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c4680_0x3c4680");
#endif

    switch (ctx->pc) {
        case 0x3c46acu: goto label_3c46ac;
        case 0x3c46bcu: goto label_3c46bc;
        case 0x3c46d8u: goto label_3c46d8;
        default: break;
    }

    ctx->pc = 0x3c4680u;

    // 0x3c4680: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3c4680u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x3c4684: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3c4684u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x3c4688: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3c4688u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x3c468c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3c468cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c4690: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3c4690u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x3c4694: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x3c4694u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c4698: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c4698u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3c469c: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x3c469cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c46a0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3c46a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c46a4: 0xc115d5a  jal         func_457568
    ctx->pc = 0x3C46A4u;
    SET_GPR_U32(ctx, 31, 0x3C46ACu);
    ctx->pc = 0x3C46A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C46A4u;
    // 0x3c46a8: 0x8e040020  lw          $a0, 0x20($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3C46A4u, 0x3C46ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C46ACu;
label_3c46ac:
    // 0x3c46ac: 0xae110020  sw          $s1, 0x20($s0)
    ctx->pc = 0x3c46acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 17));
    // 0x3c46b0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3c46b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c46b4: 0xc115d5a  jal         func_457568
    ctx->pc = 0x3C46B4u;
    SET_GPR_U32(ctx, 31, 0x3C46BCu);
    ctx->pc = 0x3C46B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C46B4u;
    // 0x3c46b8: 0x8e040024  lw          $a0, 0x24($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3C46B4u, 0x3C46BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C46BCu;
label_3c46bc:
    // 0x3c46bc: 0xae120024  sw          $s2, 0x24($s0)
    ctx->pc = 0x3c46bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 18));
    // 0x3c46c0: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c46c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
    // 0x3c46c4: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c46c4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3c46c8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3c46c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c46cc: 0x24a59cc8  addiu       $a1, $a1, -0x6338
    ctx->pc = 0x3c46ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941896));
    // 0x3c46d0: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x3C46D0u;
    SET_GPR_U32(ctx, 31, 0x3C46D8u);
    ctx->pc = 0x3C46D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C46D0u;
    // 0x3c46d4: 0x24c62258  addiu       $a2, $a2, 0x2258 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8792));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3C46D0u, 0x3C46D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C46D8u;
label_3c46d8:
    // 0x3c46d8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3c46d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3c46dc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3c46dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3c46e0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3c46e0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3c46e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c46e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3c46e8: 0x3e00008  jr          $ra
    ctx->pc = 0x3C46E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C46ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C46E8u;
        // 0x3c46ec: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C46E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C46F0u;
}
