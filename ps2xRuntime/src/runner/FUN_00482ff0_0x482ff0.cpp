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

// Function: FUN_00482ff0
// Address: 0x482ff0 - 0x48305c
void FUN_00482ff0_0x482ff0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00482ff0_0x482ff0");
#endif

    switch (ctx->pc) {
        case 0x483000u: goto label_483000;
        case 0x483018u: goto label_483018;
        case 0x483030u: goto label_483030;
        default: break;
    }

    ctx->pc = 0x482ff0u;

    // 0x482ff0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x482ff0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x482ff4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x482ff4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x482ff8: 0xc1c0f16  jal         func_703C58
    ctx->pc = 0x482FF8u;
    SET_GPR_U32(ctx, 31, 0x483000u);
    ctx->pc = 0x703C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703C58u, 0x482FF8u, 0x483000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x483000u;
label_483000:
    // 0x483000: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x483000u;
    {
        const bool branch_taken_0x483000 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x483004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x483000u;
        // 0x483004: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x483000) {
            ctx->pc = 0x483010u;
            goto label_483010;
        }
    }
    ctx->pc = 0x483008u;
    // 0x483008: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x483008u;
    {
        const bool branch_taken_0x483008 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x48300Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x483008u;
        // 0x48300c: 0x24428d88  addiu       $v0, $v0, -0x7278 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937992));
        ctx->in_delay_slot = false;
        if (branch_taken_0x483008) {
            ctx->pc = 0x483048u;
            goto label_483048;
        }
    }
    ctx->pc = 0x483010u;
label_483010:
    // 0x483010: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x483010u;
    SET_GPR_U32(ctx, 31, 0x483018u);
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x483010u, 0x483018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x483018u;
label_483018:
    // 0x483018: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x483018u;
    {
        const bool branch_taken_0x483018 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x48301Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x483018u;
        // 0x48301c: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x483018) {
            ctx->pc = 0x483028u;
            goto label_483028;
        }
    }
    ctx->pc = 0x483020u;
    // 0x483020: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x483020u;
    {
        const bool branch_taken_0x483020 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x483024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x483020u;
        // 0x483024: 0x24425b70  addiu       $v0, $v0, 0x5B70 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 23408));
        ctx->in_delay_slot = false;
        if (branch_taken_0x483020) {
            ctx->pc = 0x483048u;
            goto label_483048;
        }
    }
    ctx->pc = 0x483028u;
label_483028:
    // 0x483028: 0xc1c087e  jal         func_7021F8
    ctx->pc = 0x483028u;
    SET_GPR_U32(ctx, 31, 0x483030u);
    ctx->pc = 0x7021F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7021F8u, 0x483028u, 0x483030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x483030u;
label_483030:
    // 0x483030: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x483030u;
    {
        const bool branch_taken_0x483030 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x483034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x483030u;
        // 0x483034: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x483030) {
            ctx->pc = 0x483040u;
            goto label_483040;
        }
    }
    ctx->pc = 0x483038u;
    // 0x483038: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x483038u;
    {
        const bool branch_taken_0x483038 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x48303Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x483038u;
        // 0x48303c: 0x24425b78  addiu       $v0, $v0, 0x5B78 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 23416));
        ctx->in_delay_slot = false;
        if (branch_taken_0x483038) {
            ctx->pc = 0x483048u;
            goto label_483048;
        }
    }
    ctx->pc = 0x483040u;
label_483040:
    // 0x483040: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x483040u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x483044: 0x24425b80  addiu       $v0, $v0, 0x5B80
    ctx->pc = 0x483044u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 23424));
label_483048:
    // 0x483048: 0xaf8283f8  sw          $v0, -0x7C08($gp)
    ctx->pc = 0x483048u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294935544), GPR_U32(ctx, 2));
    // 0x48304c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48304cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x483050: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x483050u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x483054: 0x3e00008  jr          $ra
    ctx->pc = 0x483054u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x483058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x483054u;
        // 0x483058: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x483054u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48305Cu;
}
