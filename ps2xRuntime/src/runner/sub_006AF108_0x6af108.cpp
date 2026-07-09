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

// Function: sub_006AF108
// Address: 0x6af108 - 0x6af158
void sub_006AF108_0x6af108(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006AF108_0x6af108");
#endif

    switch (ctx->pc) {
        case 0x6af148u: goto label_6af148;
        default: break;
    }

    ctx->pc = 0x6af108u;

    // 0x6af108: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6af108u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6af10c: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x6af10cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x6af110: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6af110u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6af114: 0x10a00006  beqz        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x6AF114u;
    {
        const bool branch_taken_0x6af114 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AF118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AF114u;
        // 0x6af118: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6af114) {
            ctx->pc = 0x6AF130u;
            goto label_6af130;
        }
    }
    ctx->pc = 0x6AF11Cu;
    // 0x6af11c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6af11cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6af120: 0x50a20005  beql        $a1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6AF120u;
    {
        const bool branch_taken_0x6af120 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x6af120) {
            ctx->pc = 0x6AF124u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6AF120u;
            // 0x6af124: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6AF138u;
            goto label_6af138;
        }
    }
    ctx->pc = 0x6AF128u;
    // 0x6af128: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x6AF128u;
    {
        const bool branch_taken_0x6af128 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6af128) {
            ctx->pc = 0x6AF140u;
            goto label_6af140;
        }
    }
    ctx->pc = 0x6AF130u;
label_6af130:
    // 0x6af130: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6AF130u;
    {
        const bool branch_taken_0x6af130 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AF134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AF130u;
        // 0x6af134: 0x2c640001  sltiu       $a0, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6af130) {
            ctx->pc = 0x6AF140u;
            goto label_6af140;
        }
    }
    ctx->pc = 0x6AF138u;
label_6af138:
    // 0x6af138: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x6af138u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6af13c: 0x43200b  movn        $a0, $v0, $v1
    ctx->pc = 0x6af13cu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 2));
label_6af140:
    // 0x6af140: 0xc1a0a4a  jal         func_682928
    ctx->pc = 0x6AF140u;
    SET_GPR_U32(ctx, 31, 0x6AF148u);
    ctx->pc = 0x682928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682928u, 0x6AF140u, 0x6AF148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AF148u;
label_6af148:
    // 0x6af148: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6af148u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6af14c: 0x3e00008  jr          $ra
    ctx->pc = 0x6AF14Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6AF150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AF14Cu;
        // 0x6af150: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6AF14Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6AF154u;
    // 0x6af154: 0x0  nop
    ctx->pc = 0x6af154u;
    // NOP
}
