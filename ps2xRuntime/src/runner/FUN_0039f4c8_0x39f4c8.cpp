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

// Function: FUN_0039f4c8
// Address: 0x39f4c8 - 0x39f508
void FUN_0039f4c8_0x39f4c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039f4c8_0x39f4c8");
#endif

    switch (ctx->pc) {
        case 0x39f4e4u: goto label_39f4e4;
        case 0x39f4ecu: goto label_39f4ec;
        case 0x39f4fcu: goto label_39f4fc;
        default: break;
    }

    ctx->pc = 0x39f4c8u;

    // 0x39f4c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39f4c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x39f4cc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39f4ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x39f4d0: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x39F4D0u;
    {
        const bool branch_taken_0x39f4d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39F4D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F4D0u;
        // 0x39f4d4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39f4d0) {
            ctx->pc = 0x39F4F4u;
            goto label_39f4f4;
        }
    }
    ctx->pc = 0x39F4D8u;
    // 0x39f4d8: 0x8f823c64  lw          $v0, 0x3C64($gp)
    ctx->pc = 0x39f4d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15460)));
    // 0x39f4dc: 0xc0e2db0  jal         func_38B6C0
    ctx->pc = 0x39F4DCu;
    SET_GPR_U32(ctx, 31, 0x39F4E4u);
    ctx->pc = 0x39F4E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39F4DCu;
    // 0x39f4e0: 0x8c440010  lw          $a0, 0x10($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38B6C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38B6C0u, 0x39F4DCu, 0x39F4E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F4E4u;
label_39f4e4:
    // 0x39f4e4: 0xc0e9506  jal         func_3A5418
    ctx->pc = 0x39F4E4u;
    SET_GPR_U32(ctx, 31, 0x39F4ECu);
    ctx->pc = 0x39F4E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39F4E4u;
    // 0x39f4e8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x39F4E4u, 0x39F4ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F4ECu;
label_39f4ec:
    // 0x39f4ec: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x39F4ECu;
    {
        const bool branch_taken_0x39f4ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39F4F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F4ECu;
        // 0x39f4f0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39f4ec) {
            ctx->pc = 0x39F500u;
            goto label_39f500;
        }
    }
    ctx->pc = 0x39F4F4u;
label_39f4f4:
    // 0x39f4f4: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x39F4F4u;
    SET_GPR_U32(ctx, 31, 0x39F4FCu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39F4F4u, 0x39F4FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F4FCu;
label_39f4fc:
    // 0x39f4fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39f4fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39f500:
    // 0x39f500: 0x3e00008  jr          $ra
    ctx->pc = 0x39F500u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39F504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F500u;
        // 0x39f504: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39F500u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39F508u;
}
