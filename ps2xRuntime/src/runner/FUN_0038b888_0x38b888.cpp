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

// Function: FUN_0038b888
// Address: 0x38b888 - 0x38b8d8
void FUN_0038b888_0x38b888(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0038b888_0x38b888");
#endif

    switch (ctx->pc) {
        case 0x38b888u: goto label_38b888;
        case 0x38b88cu: goto label_38b88c;
        case 0x38b890u: goto label_38b890;
        case 0x38b894u: goto label_38b894;
        case 0x38b898u: goto label_38b898;
        case 0x38b89cu: goto label_38b89c;
        case 0x38b8a0u: goto label_38b8a0;
        case 0x38b8a4u: goto label_38b8a4;
        case 0x38b8a8u: goto label_38b8a8;
        case 0x38b8acu: goto label_38b8ac;
        case 0x38b8b0u: goto label_38b8b0;
        case 0x38b8b4u: goto label_38b8b4;
        case 0x38b8b8u: goto label_38b8b8;
        case 0x38b8bcu: goto label_38b8bc;
        case 0x38b8c0u: goto label_38b8c0;
        case 0x38b8c4u: goto label_38b8c4;
        case 0x38b8c8u: goto label_38b8c8;
        case 0x38b8ccu: goto label_38b8cc;
        case 0x38b8d0u: goto label_38b8d0;
        case 0x38b8d4u: goto label_38b8d4;
        default: break;
    }

    ctx->pc = 0x38b888u;

label_38b888:
    // 0x38b888: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x38b888u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_38b88c:
    // 0x38b88c: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x38b88cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_38b890:
    // 0x38b890: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x38b890u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_38b894:
    // 0x38b894: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x38b894u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_38b898:
    // 0x38b898: 0x8c870020  lw          $a3, 0x20($a0)
    ctx->pc = 0x38b898u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
label_38b89c:
    // 0x38b89c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x38b89cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_38b8a0:
    // 0x38b8a0: 0x8ce20004  lw          $v0, 0x4($a3)
    ctx->pc = 0x38b8a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_38b8a4:
    // 0x38b8a4: 0x84450030  lh          $a1, 0x30($v0)
    ctx->pc = 0x38b8a4u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_38b8a8:
    // 0x38b8a8: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x38b8a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_38b8ac:
    // 0x38b8ac: 0x60f809  jalr        $v1
label_38b8b0:
    if (ctx->pc == 0x38B8B0u) {
        ctx->pc = 0x38B8B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B8ACu;
        // 0x38b8b0: 0xe52821  addu        $a1, $a3, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38B8B4u;
        goto label_38b8b4;
    }
    ctx->pc = 0x38B8ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x38B8B4u);
        ctx->pc = 0x38B8B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B8ACu;
        // 0x38b8b0: 0xe52821  addu        $a1, $a3, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38B8ACu, 0x38B8B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38B8B4u;
label_38b8b4:
    // 0x38b8b4: 0x8fb0000c  lw          $s0, 0xC($sp)
    ctx->pc = 0x38b8b4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
label_38b8b8:
    // 0x38b8b8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x38b8b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_38b8bc:
    // 0x38b8bc: 0xc0dd886  jal         func_376218
label_38b8c0:
    if (ctx->pc == 0x38B8C0u) {
        ctx->pc = 0x38B8C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B8BCu;
        // 0x38b8c0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38B8C4u;
        goto label_38b8c4;
    }
    ctx->pc = 0x38B8BCu;
    SET_GPR_U32(ctx, 31, 0x38B8C4u);
    ctx->pc = 0x38B8C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38B8BCu;
    // 0x38b8c0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x376218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x376218u, 0x38B8BCu, 0x38B8C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38B8C4u;
label_38b8c4:
    // 0x38b8c4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x38b8c4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_38b8c8:
    // 0x38b8c8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x38b8c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_38b8cc:
    // 0x38b8cc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x38b8ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_38b8d0:
    // 0x38b8d0: 0x3e00008  jr          $ra
label_38b8d4:
    if (ctx->pc == 0x38B8D4u) {
        ctx->pc = 0x38B8D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B8D0u;
        // 0x38b8d4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38B8D8u;
        goto label_fallthrough_0x38b8d0;
    }
    ctx->pc = 0x38B8D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38B8D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B8D0u;
        // 0x38b8d4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38B8D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x38b8d0:
    ctx->pc = 0x38B8D8u;
}
