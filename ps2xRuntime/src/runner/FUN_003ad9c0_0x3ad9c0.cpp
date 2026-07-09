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

// Function: FUN_003ad9c0
// Address: 0x3ad9c0 - 0x3ada00
void FUN_003ad9c0_0x3ad9c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003ad9c0_0x3ad9c0");
#endif

    switch (ctx->pc) {
        case 0x3ad9c0u: goto label_3ad9c0;
        case 0x3ad9c4u: goto label_3ad9c4;
        case 0x3ad9c8u: goto label_3ad9c8;
        case 0x3ad9ccu: goto label_3ad9cc;
        case 0x3ad9d0u: goto label_3ad9d0;
        case 0x3ad9d4u: goto label_3ad9d4;
        case 0x3ad9d8u: goto label_3ad9d8;
        case 0x3ad9dcu: goto label_3ad9dc;
        case 0x3ad9e0u: goto label_3ad9e0;
        case 0x3ad9e4u: goto label_3ad9e4;
        case 0x3ad9e8u: goto label_3ad9e8;
        case 0x3ad9ecu: goto label_3ad9ec;
        case 0x3ad9f0u: goto label_3ad9f0;
        case 0x3ad9f4u: goto label_3ad9f4;
        case 0x3ad9f8u: goto label_3ad9f8;
        case 0x3ad9fcu: goto label_3ad9fc;
        default: break;
    }

    ctx->pc = 0x3ad9c0u;

label_3ad9c0:
    // 0x3ad9c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3ad9c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3ad9c4:
    // 0x3ad9c4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3ad9c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3ad9c8:
    // 0x3ad9c8: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_3ad9cc:
    if (ctx->pc == 0x3AD9CCu) {
        ctx->pc = 0x3AD9CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD9C8u;
        // 0x3ad9cc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AD9D0u;
        goto label_3ad9d0;
    }
    ctx->pc = 0x3AD9C8u;
    {
        const bool branch_taken_0x3ad9c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AD9CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD9C8u;
        // 0x3ad9cc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ad9c8) {
            ctx->pc = 0x3AD9ECu;
            goto label_3ad9ec;
        }
    }
    ctx->pc = 0x3AD9D0u;
label_3ad9d0:
    // 0x3ad9d0: 0xc1171a0  jal         func_45C680
label_3ad9d4:
    if (ctx->pc == 0x3AD9D4u) {
        ctx->pc = 0x3AD9D8u;
        goto label_3ad9d8;
    }
    ctx->pc = 0x3AD9D0u;
    SET_GPR_U32(ctx, 31, 0x3AD9D8u);
    ctx->pc = 0x45C680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C680u, 0x3AD9D0u, 0x3AD9D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AD9D8u;
label_3ad9d8:
    // 0x3ad9d8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3ad9d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3ad9dc:
    // 0x3ad9dc: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3ad9dcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3ad9e0:
    // 0x3ad9e0: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x3ad9e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3ad9e4:
    // 0x3ad9e4: 0xa0f809  jalr        $a1
label_3ad9e8:
    if (ctx->pc == 0x3AD9E8u) {
        ctx->pc = 0x3AD9E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD9E4u;
        // 0x3ad9e8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AD9ECu;
        goto label_3ad9ec;
    }
    ctx->pc = 0x3AD9E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3AD9ECu);
        ctx->pc = 0x3AD9E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD9E4u;
        // 0x3ad9e8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AD9E4u, 0x3AD9ECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AD9ECu;
label_3ad9ec:
    // 0x3ad9ec: 0xc0e94f0  jal         func_3A53C0
label_3ad9f0:
    if (ctx->pc == 0x3AD9F0u) {
        ctx->pc = 0x3AD9F4u;
        goto label_3ad9f4;
    }
    ctx->pc = 0x3AD9ECu;
    SET_GPR_U32(ctx, 31, 0x3AD9F4u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3AD9ECu, 0x3AD9F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AD9F4u;
label_3ad9f4:
    // 0x3ad9f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ad9f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3ad9f8:
    // 0x3ad9f8: 0x3e00008  jr          $ra
label_3ad9fc:
    if (ctx->pc == 0x3AD9FCu) {
        ctx->pc = 0x3AD9FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD9F8u;
        // 0x3ad9fc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ADA00u;
        goto label_fallthrough_0x3ad9f8;
    }
    ctx->pc = 0x3AD9F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AD9FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD9F8u;
        // 0x3ad9fc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AD9F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3ad9f8:
    ctx->pc = 0x3ADA00u;
}
