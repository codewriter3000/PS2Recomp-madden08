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

// Function: FUN_003a40d8
// Address: 0x3a40d8 - 0x3a4118
void FUN_003a40d8_0x3a40d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a40d8_0x3a40d8");
#endif

    switch (ctx->pc) {
        case 0x3a40f4u: goto label_3a40f4;
        case 0x3a40fcu: goto label_3a40fc;
        case 0x3a410cu: goto label_3a410c;
        default: break;
    }

    ctx->pc = 0x3a40d8u;

    // 0x3a40d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a40d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3a40dc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a40dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3a40e0: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x3A40E0u;
    {
        const bool branch_taken_0x3a40e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A40E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A40E0u;
        // 0x3a40e4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a40e0) {
            ctx->pc = 0x3A4104u;
            goto label_3a4104;
        }
    }
    ctx->pc = 0x3A40E8u;
    // 0x3a40e8: 0x8f8240c4  lw          $v0, 0x40C4($gp)
    ctx->pc = 0x3a40e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16580)));
    // 0x3a40ec: 0xc0e4e9c  jal         func_393A70
    ctx->pc = 0x3A40ECu;
    SET_GPR_U32(ctx, 31, 0x3A40F4u);
    ctx->pc = 0x3A40F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A40ECu;
    // 0x3a40f0: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x393A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x393A70u, 0x3A40ECu, 0x3A40F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A40F4u;
label_3a40f4:
    // 0x3a40f4: 0xc0e950e  jal         func_3A5438
    ctx->pc = 0x3A40F4u;
    SET_GPR_U32(ctx, 31, 0x3A40FCu);
    ctx->pc = 0x3A40F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A40F4u;
    // 0x3a40f8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5438u, 0x3A40F4u, 0x3A40FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A40FCu;
label_3a40fc:
    // 0x3a40fc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3A40FCu;
    {
        const bool branch_taken_0x3a40fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A4100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A40FCu;
        // 0x3a4100: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a40fc) {
            ctx->pc = 0x3A4110u;
            goto label_3a4110;
        }
    }
    ctx->pc = 0x3A4104u;
label_3a4104:
    // 0x3a4104: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3A4104u;
    SET_GPR_U32(ctx, 31, 0x3A410Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A4104u, 0x3A410Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A410Cu;
label_3a410c:
    // 0x3a410c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a410cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a4110:
    // 0x3a4110: 0x3e00008  jr          $ra
    ctx->pc = 0x3A4110u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A4114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4110u;
        // 0x3a4114: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A4110u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A4118u;
}
