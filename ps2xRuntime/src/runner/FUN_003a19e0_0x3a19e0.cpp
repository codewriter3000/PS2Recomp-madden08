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

// Function: FUN_003a19e0
// Address: 0x3a19e0 - 0x3a1a20
void FUN_003a19e0_0x3a19e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a19e0_0x3a19e0");
#endif

    switch (ctx->pc) {
        case 0x3a19fcu: goto label_3a19fc;
        case 0x3a1a04u: goto label_3a1a04;
        case 0x3a1a14u: goto label_3a1a14;
        default: break;
    }

    ctx->pc = 0x3a19e0u;

    // 0x3a19e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a19e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3a19e4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a19e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3a19e8: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x3A19E8u;
    {
        const bool branch_taken_0x3a19e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A19ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A19E8u;
        // 0x3a19ec: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a19e8) {
            ctx->pc = 0x3A1A0Cu;
            goto label_3a1a0c;
        }
    }
    ctx->pc = 0x3A19F0u;
    // 0x3a19f0: 0x8f823e10  lw          $v0, 0x3E10($gp)
    ctx->pc = 0x3a19f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15888)));
    // 0x3a19f4: 0xc0e3e0a  jal         func_38F828
    ctx->pc = 0x3A19F4u;
    SET_GPR_U32(ctx, 31, 0x3A19FCu);
    ctx->pc = 0x3A19F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A19F4u;
    // 0x3a19f8: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F828u, 0x3A19F4u, 0x3A19FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A19FCu;
label_3a19fc:
    // 0x3a19fc: 0xc0e950e  jal         func_3A5438
    ctx->pc = 0x3A19FCu;
    SET_GPR_U32(ctx, 31, 0x3A1A04u);
    ctx->pc = 0x3A1A00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A19FCu;
    // 0x3a1a00: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5438u, 0x3A19FCu, 0x3A1A04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1A04u;
label_3a1a04:
    // 0x3a1a04: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3A1A04u;
    {
        const bool branch_taken_0x3a1a04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A1A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1A04u;
        // 0x3a1a08: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a1a04) {
            ctx->pc = 0x3A1A18u;
            goto label_3a1a18;
        }
    }
    ctx->pc = 0x3A1A0Cu;
label_3a1a0c:
    // 0x3a1a0c: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3A1A0Cu;
    SET_GPR_U32(ctx, 31, 0x3A1A14u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A1A0Cu, 0x3A1A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1A14u;
label_3a1a14:
    // 0x3a1a14: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a1a14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a1a18:
    // 0x3a1a18: 0x3e00008  jr          $ra
    ctx->pc = 0x3A1A18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A1A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1A18u;
        // 0x3a1a1c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A1A18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A1A20u;
}
