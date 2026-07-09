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

// Function: FUN_0038e9a8
// Address: 0x38e9a8 - 0x38ea08
void FUN_0038e9a8_0x38e9a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0038e9a8_0x38e9a8");
#endif

    switch (ctx->pc) {
        case 0x38e9a8u: goto label_38e9a8;
        case 0x38e9acu: goto label_38e9ac;
        case 0x38e9b0u: goto label_38e9b0;
        case 0x38e9b4u: goto label_38e9b4;
        case 0x38e9b8u: goto label_38e9b8;
        case 0x38e9bcu: goto label_38e9bc;
        case 0x38e9c0u: goto label_38e9c0;
        case 0x38e9c4u: goto label_38e9c4;
        case 0x38e9c8u: goto label_38e9c8;
        case 0x38e9ccu: goto label_38e9cc;
        case 0x38e9d0u: goto label_38e9d0;
        case 0x38e9d4u: goto label_38e9d4;
        case 0x38e9d8u: goto label_38e9d8;
        case 0x38e9dcu: goto label_38e9dc;
        case 0x38e9e0u: goto label_38e9e0;
        case 0x38e9e4u: goto label_38e9e4;
        case 0x38e9e8u: goto label_38e9e8;
        case 0x38e9ecu: goto label_38e9ec;
        case 0x38e9f0u: goto label_38e9f0;
        case 0x38e9f4u: goto label_38e9f4;
        case 0x38e9f8u: goto label_38e9f8;
        case 0x38e9fcu: goto label_38e9fc;
        case 0x38ea00u: goto label_38ea00;
        case 0x38ea04u: goto label_38ea04;
        default: break;
    }

    ctx->pc = 0x38e9a8u;

label_38e9a8:
    // 0x38e9a8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x38e9a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_38e9ac:
    // 0x38e9ac: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x38e9acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_38e9b0:
    // 0x38e9b0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x38e9b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_38e9b4:
    // 0x38e9b4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x38e9b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_38e9b8:
    // 0x38e9b8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38e9b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_38e9bc:
    // 0x38e9bc: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x38e9bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_38e9c0:
    // 0x38e9c0: 0x8c870034  lw          $a3, 0x34($a0)
    ctx->pc = 0x38e9c0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
label_38e9c4:
    // 0x38e9c4: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x38e9c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_38e9c8:
    // 0x38e9c8: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x38e9c8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_38e9cc:
    // 0x38e9cc: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x38e9ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_38e9d0:
    // 0x38e9d0: 0x40f809  jalr        $v0
label_38e9d4:
    if (ctx->pc == 0x38E9D4u) {
        ctx->pc = 0x38E9D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E9D0u;
        // 0x38e9d4: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38E9D8u;
        goto label_38e9d8;
    }
    ctx->pc = 0x38E9D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38E9D8u);
        ctx->pc = 0x38E9D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E9D0u;
        // 0x38e9d4: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38E9D0u, 0x38E9D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38E9D8u;
label_38e9d8:
    // 0x38e9d8: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x38e9d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_38e9dc:
    // 0x38e9dc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x38e9dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_38e9e0:
    // 0x38e9e0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x38e9e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_38e9e4:
    // 0x38e9e4: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x38e9e4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_38e9e8:
    // 0x38e9e8: 0x8c67001c  lw          $a3, 0x1C($v1)
    ctx->pc = 0x38e9e8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_38e9ec:
    // 0x38e9ec: 0xe0f809  jalr        $a3
label_38e9f0:
    if (ctx->pc == 0x38E9F0u) {
        ctx->pc = 0x38E9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E9ECu;
        // 0x38e9f0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38E9F4u;
        goto label_38e9f4;
    }
    ctx->pc = 0x38E9ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x38E9F4u);
        ctx->pc = 0x38E9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E9ECu;
        // 0x38e9f0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38E9ECu, 0x38E9F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38E9F4u;
label_38e9f4:
    // 0x38e9f4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x38e9f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_38e9f8:
    // 0x38e9f8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x38e9f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_38e9fc:
    // 0x38e9fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38e9fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_38ea00:
    // 0x38ea00: 0x3e00008  jr          $ra
label_38ea04:
    if (ctx->pc == 0x38EA04u) {
        ctx->pc = 0x38EA04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38EA00u;
        // 0x38ea04: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38EA08u;
        goto label_fallthrough_0x38ea00;
    }
    ctx->pc = 0x38EA00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38EA04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38EA00u;
        // 0x38ea04: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38EA00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x38ea00:
    ctx->pc = 0x38EA08u;
}
