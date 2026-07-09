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

// Function: sub_00712028
// Address: 0x712028 - 0x712068
void sub_00712028_0x712028(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00712028_0x712028");
#endif

    switch (ctx->pc) {
        case 0x712058u: goto label_712058;
        default: break;
    }

    ctx->pc = 0x712028u;

    // 0x712028: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x712028u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x71202c: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x71202cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x712030: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x712030u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x712034: 0x24638748  addiu       $v1, $v1, -0x78B8
    ctx->pc = 0x712034u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936392));
    // 0x712038: 0x90620024  lbu         $v0, 0x24($v1)
    ctx->pc = 0x712038u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x93876Cu));
    // 0x71203c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x71203Cu;
    {
        const bool branch_taken_0x71203c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x712040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71203Cu;
        // 0x712040: 0x24020018  addiu       $v0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71203c) {
            ctx->pc = 0x712058u;
            goto label_712058;
        }
    }
    ctx->pc = 0x712044u;
    // 0x712044: 0x8c630010  lw          $v1, 0x10($v1)
    ctx->pc = 0x712044u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x712048: 0x821018  mult        $v0, $a0, $v0
    ctx->pc = 0x712048u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x71204c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x71204cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x712050: 0xc1f708c  jal         func_7DC230
    ctx->pc = 0x712050u;
    SET_GPR_U32(ctx, 31, 0x712058u);
    ctx->pc = 0x712054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x712050u;
    // 0x712054: 0x8c640014  lw          $a0, 0x14($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DC230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DC230u, 0x712050u, 0x712058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x712058u;
label_712058:
    // 0x712058: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x712058u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x71205c: 0x3e00008  jr          $ra
    ctx->pc = 0x71205Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x712060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71205Cu;
        // 0x712060: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x71205Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x712064u;
    // 0x712064: 0x0  nop
    ctx->pc = 0x712064u;
    // NOP
}
