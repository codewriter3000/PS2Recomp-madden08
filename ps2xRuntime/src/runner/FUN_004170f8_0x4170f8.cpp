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

// Function: FUN_004170f8
// Address: 0x4170f8 - 0x417150
void FUN_004170f8_0x4170f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004170f8_0x4170f8");
#endif

    switch (ctx->pc) {
        case 0x417118u: goto label_417118;
        case 0x417120u: goto label_417120;
        default: break;
    }

    ctx->pc = 0x4170f8u;

    // 0x4170f8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4170f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x4170fc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x4170fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x417100: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x417100u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x417104: 0x3c11ffff  lui         $s1, 0xFFFF
    ctx->pc = 0x417104u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)65535 << 16));
    // 0x417108: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x417108u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x41710c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x41710cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x417110: 0x3631fffd  ori         $s1, $s1, 0xFFFD
    ctx->pc = 0x417110u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)65533);
    // 0x417114: 0x0  nop
    ctx->pc = 0x417114u;
    // NOP
label_417118:
    // 0x417118: 0xc164b6c  jal         func_592DB0
    ctx->pc = 0x417118u;
    SET_GPR_U32(ctx, 31, 0x417120u);
    ctx->pc = 0x41711Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x417118u;
    // 0x41711c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x592DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x592DB0u, 0x417118u, 0x417120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x417120u;
label_417120:
    // 0x417120: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x417120u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x417124: 0x8c430028  lw          $v1, 0x28($v0)
    ctx->pc = 0x417124u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x417128: 0x2a040005  slti        $a0, $s0, 0x5
    ctx->pc = 0x417128u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x41712c: 0xac4000c4  sw          $zero, 0xC4($v0)
    ctx->pc = 0x41712cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 196), GPR_U32(ctx, 0));
    // 0x417130: 0x711824  and         $v1, $v1, $s1
    ctx->pc = 0x417130u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 17));
    // 0x417134: 0x1480fff8  bnez        $a0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x417134u;
    {
        const bool branch_taken_0x417134 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x417138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x417134u;
        // 0x417138: 0xac430028  sw          $v1, 0x28($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 40), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x417134) {
            ctx->pc = 0x417118u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_417118;
        }
    }
    ctx->pc = 0x41713Cu;
    // 0x41713c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x41713cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x417140: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x417140u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x417144: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x417144u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x417148: 0x3e00008  jr          $ra
    ctx->pc = 0x417148u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41714Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x417148u;
        // 0x41714c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x417148u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x417150u;
}
