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

// Function: FUN_0068c100
// Address: 0x68c100 - 0x68c160
void FUN_0068c100_0x68c100(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0068c100_0x68c100");
#endif

    switch (ctx->pc) {
        case 0x68c124u: goto label_68c124;
        case 0x68c148u: goto label_68c148;
        default: break;
    }

    ctx->pc = 0x68c100u;

    // 0x68c100: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x68c100u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x68c104: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x68c104u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x68c108: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x68c108u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x68c10c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x68c10cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68c110: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x68c110u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x68c114: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x68c114u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68c118: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x68c118u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x68c11c: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x68C11Cu;
    SET_GPR_U32(ctx, 31, 0x68C124u);
    ctx->pc = 0x68C120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68C11Cu;
    // 0x68c120: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x68C11Cu, 0x68C124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68C124u;
label_68c124:
    // 0x68c124: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x68c124u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x68c128: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x68C128u;
    {
        const bool branch_taken_0x68c128 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x68C12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68C128u;
        // 0x68c12c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68c128) {
            ctx->pc = 0x68C138u;
            goto label_68c138;
        }
    }
    ctx->pc = 0x68C130u;
    // 0x68c130: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x68C130u;
    {
        const bool branch_taken_0x68c130 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68C134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68C130u;
        // 0x68c134: 0xaf90aec8  sw          $s0, -0x5138($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294946504), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68c130) {
            ctx->pc = 0x68C148u;
            goto label_68c148;
        }
    }
    ctx->pc = 0x68C138u;
label_68c138:
    // 0x68c138: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x68c138u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68c13c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x68c13cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68c140: 0xc103bbc  jal         func_40EEF0
    ctx->pc = 0x68C140u;
    SET_GPR_U32(ctx, 31, 0x68C148u);
    ctx->pc = 0x68C144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68C140u;
    // 0x68c144: 0xaf90aecc  sw          $s0, -0x5134($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294946508), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x40EEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40EEF0u, 0x68C140u, 0x68C148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68C148u;
label_68c148:
    // 0x68c148: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x68c148u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x68c14c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x68c14cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x68c150: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x68c150u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x68c154: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x68c154u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x68c158: 0x3e00008  jr          $ra
    ctx->pc = 0x68C158u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x68C15Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68C158u;
        // 0x68c15c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68C158u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68C160u;
}
