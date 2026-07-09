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

// Function: FUN_007841f0
// Address: 0x7841f0 - 0x784258
void FUN_007841f0_0x7841f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007841f0_0x7841f0");
#endif

    switch (ctx->pc) {
        case 0x78422cu: goto label_78422c;
        default: break;
    }

    ctx->pc = 0x7841f0u;

    // 0x7841f0: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x7841f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x7841f4: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7841f4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7841f8: 0x8c624c58  lw          $v0, 0x4C58($v1)
    ctx->pc = 0x7841f8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x944C58u));
    // 0x7841fc: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x7841fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x784200: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x784200u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x784204: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x784204u;
    {
        const bool branch_taken_0x784204 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x784208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x784204u;
        // 0x784208: 0xffb00000  sd          $s0, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x784204) {
            ctx->pc = 0x78423Cu;
            goto label_78423c;
        }
    }
    ctx->pc = 0x78420Cu;
    // 0x78420c: 0x3c110094  lui         $s1, 0x94
    ctx->pc = 0x78420cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)148 << 16));
    // 0x784210: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x784210u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x784214: 0x26304c48  addiu       $s0, $s1, 0x4C48
    ctx->pc = 0x784214u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 19528));
    // 0x784218: 0xac624c58  sw          $v0, 0x4C58($v1)
    ctx->pc = 0x784218u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 19544), GPR_U32(ctx, 2));
    // 0x78421c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x78421cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x784220: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x784220u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x784224: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x784224u;
    SET_GPR_U32(ctx, 31, 0x78422Cu);
    ctx->pc = 0x784228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x784224u;
    // 0x784228: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x784224u, 0x78422Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78422Cu;
label_78422c:
    // 0x78422c: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x78422cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x784230: 0x24634c60  addiu       $v1, $v1, 0x4C60
    ctx->pc = 0x784230u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 19552));
    // 0x784234: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x784234u;
    {
        const bool branch_taken_0x784234 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x784238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x784234u;
        // 0x784238: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x784234) {
            ctx->pc = 0x784240u;
            goto label_784240;
        }
    }
    ctx->pc = 0x78423Cu;
label_78423c:
    // 0x78423c: 0x3c110094  lui         $s1, 0x94
    ctx->pc = 0x78423cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)148 << 16));
label_784240:
    // 0x784240: 0x26224c48  addiu       $v0, $s1, 0x4C48
    ctx->pc = 0x784240u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 19528));
    // 0x784244: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x784244u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x784248: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x784248u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x78424c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x78424cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x784250: 0x3e00008  jr          $ra
    ctx->pc = 0x784250u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x784254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x784250u;
        // 0x784254: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x784250u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x784258u;
}
