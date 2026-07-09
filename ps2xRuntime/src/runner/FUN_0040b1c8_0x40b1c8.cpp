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

// Function: FUN_0040b1c8
// Address: 0x40b1c8 - 0x40b238
void FUN_0040b1c8_0x40b1c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0040b1c8_0x40b1c8");
#endif

    switch (ctx->pc) {
        case 0x40b1e4u: goto label_40b1e4;
        case 0x40b1fcu: goto label_40b1fc;
        case 0x40b210u: goto label_40b210;
        case 0x40b220u: goto label_40b220;
        default: break;
    }

    ctx->pc = 0x40b1c8u;

    // 0x40b1c8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x40b1c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x40b1cc: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x40b1ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40b1d0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x40b1d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x40b1d4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x40b1d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40b1d8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x40b1d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40b1dc: 0xc209b60  jal         func_826D80
    ctx->pc = 0x40B1DCu;
    SET_GPR_U32(ctx, 31, 0x40B1E4u);
    ctx->pc = 0x40B1E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40B1DCu;
    // 0x40b1e0: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x826D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x826D80u, 0x40B1DCu, 0x40B1E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40B1E4u;
label_40b1e4:
    // 0x40b1e4: 0x4400010  bltz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x40B1E4u;
    {
        const bool branch_taken_0x40b1e4 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x40B1E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40B1E4u;
        // 0x40b1e8: 0xafa20008  sw          $v0, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40b1e4) {
            ctx->pc = 0x40B228u;
            goto label_40b228;
        }
    }
    ctx->pc = 0x40B1ECu;
    // 0x40b1ec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x40b1ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40b1f0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x40b1f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40b1f4: 0xc209cf0  jal         func_8273C0
    ctx->pc = 0x40B1F4u;
    SET_GPR_U32(ctx, 31, 0x40B1FCu);
    ctx->pc = 0x40B1F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40B1F4u;
    // 0x40b1f8: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x8273C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8273C0u, 0x40B1F4u, 0x40B1FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40B1FCu;
label_40b1fc:
    // 0x40b1fc: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x40b1fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x40b200: 0x480000a  bltz        $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x40B200u;
    {
        const bool branch_taken_0x40b200 = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x40B204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40B200u;
        // 0x40b204: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40b200) {
            ctx->pc = 0x40B22Cu;
            goto label_40b22c;
        }
    }
    ctx->pc = 0x40B208u;
    // 0x40b208: 0xc209bb8  jal         func_826EE0
    ctx->pc = 0x40B208u;
    SET_GPR_U32(ctx, 31, 0x40B210u);
    ctx->pc = 0x826EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x826EE0u, 0x40B208u, 0x40B210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40B210u;
label_40b210:
    // 0x40b210: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x40b210u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40b214: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x40b214u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40b218: 0xc209cf0  jal         func_8273C0
    ctx->pc = 0x40B218u;
    SET_GPR_U32(ctx, 31, 0x40B220u);
    ctx->pc = 0x40B21Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40B218u;
    // 0x40b21c: 0x37a60008  ori         $a2, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x8273C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8273C0u, 0x40B218u, 0x40B220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40B220u;
label_40b220:
    // 0x40b220: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x40B220u;
    {
        const bool branch_taken_0x40b220 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40B224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40B220u;
        // 0x40b224: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40b220) {
            ctx->pc = 0x40B22Cu;
            goto label_40b22c;
        }
    }
    ctx->pc = 0x40B228u;
label_40b228:
    // 0x40b228: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x40b228u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_40b22c:
    // 0x40b22c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x40b22cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x40b230: 0x3e00008  jr          $ra
    ctx->pc = 0x40B230u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x40B234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40B230u;
        // 0x40b234: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x40B230u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x40B238u;
}
