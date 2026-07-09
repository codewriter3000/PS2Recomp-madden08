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

// Function: sub_004DF070
// Address: 0x4df070 - 0x4df0b8
void sub_004DF070_0x4df070(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004DF070_0x4df070");
#endif

    switch (ctx->pc) {
        case 0x4df0a0u: goto label_4df0a0;
        default: break;
    }

    ctx->pc = 0x4df070u;

    // 0x4df070: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4df070u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4df074: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4df074u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4df078: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x4df078u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x4df07c: 0x90830b30  lbu         $v1, 0xB30($a0)
    ctx->pc = 0x4df07cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2864)));
    // 0x4df080: 0x28620013  slti        $v0, $v1, 0x13
    ctx->pc = 0x4df080u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)19) ? 1 : 0);
    // 0x4df084: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4DF084u;
    {
        const bool branch_taken_0x4df084 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DF088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DF084u;
        // 0x4df088: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4df084) {
            ctx->pc = 0x4DF0A4u;
            goto label_4df0a4;
        }
    }
    ctx->pc = 0x4DF08Cu;
    // 0x4df08c: 0x28620011  slti        $v0, $v1, 0x11
    ctx->pc = 0x4df08cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)17) ? 1 : 0);
    // 0x4df090: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4DF090u;
    {
        const bool branch_taken_0x4df090 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4DF094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DF090u;
        // 0x4df094: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4df090) {
            ctx->pc = 0x4DF0A8u;
            goto label_4df0a8;
        }
    }
    ctx->pc = 0x4DF098u;
    // 0x4df098: 0xc184018  jal         func_610060
    ctx->pc = 0x4DF098u;
    SET_GPR_U32(ctx, 31, 0x4DF0A0u);
    ctx->pc = 0x4DF09Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DF098u;
    // 0x4df09c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x610060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x610060u, 0x4DF098u, 0x4DF0A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DF0A0u;
label_4df0a0:
    // 0x4df0a0: 0x2282b  sltu        $a1, $zero, $v0
    ctx->pc = 0x4df0a0u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_4df0a4:
    // 0x4df0a4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4df0a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_4df0a8:
    // 0x4df0a8: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x4df0a8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4df0ac: 0x3e00008  jr          $ra
    ctx->pc = 0x4DF0ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4DF0B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DF0ACu;
        // 0x4df0b0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4DF0ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4DF0B4u;
    // 0x4df0b4: 0x0  nop
    ctx->pc = 0x4df0b4u;
    // NOP
}
