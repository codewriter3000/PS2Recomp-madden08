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

// Function: FUN_00492bf0
// Address: 0x492bf0 - 0x492c38
void FUN_00492bf0_0x492bf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00492bf0_0x492bf0");
#endif

    switch (ctx->pc) {
        case 0x492c08u: goto label_492c08;
        case 0x492c18u: goto label_492c18;
        case 0x492c28u: goto label_492c28;
        default: break;
    }

    ctx->pc = 0x492bf0u;

    // 0x492bf0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x492bf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x492bf4: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x492bf4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x492bf8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x492bf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x492bfc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x492bfcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x492c00: 0xc1c2648  jal         func_709920
    ctx->pc = 0x492C00u;
    SET_GPR_U32(ctx, 31, 0x492C08u);
    ctx->pc = 0x492C04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x492C00u;
    // 0x492c04: 0x248484e0  addiu       $a0, $a0, -0x7B20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935776));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709920u, 0x492C00u, 0x492C08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x492C08u;
label_492c08:
    // 0x492c08: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x492c08u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x492c0c: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x492c0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x492c10: 0xc1f62a6  jal         func_7D8A98
    ctx->pc = 0x492C10u;
    SET_GPR_U32(ctx, 31, 0x492C18u);
    ctx->pc = 0x492C14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x492C10u;
    // 0x492c14: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8A98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8A98u, 0x492C10u, 0x492C18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x492C18u;
label_492c18:
    // 0x492c18: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x492C18u;
    {
        const bool branch_taken_0x492c18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x492C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x492C18u;
        // 0x492c1c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x492c18) {
            ctx->pc = 0x492C28u;
            goto label_492c28;
        }
    }
    ctx->pc = 0x492C20u;
    // 0x492c20: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x492C20u;
    SET_GPR_U32(ctx, 31, 0x492C28u);
    ctx->pc = 0x492C24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x492C20u;
    // 0x492c24: 0x24050018  addiu       $a1, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x492C20u, 0x492C28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x492C28u;
label_492c28:
    // 0x492c28: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x492c28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x492c2c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x492c2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x492c30: 0x3e00008  jr          $ra
    ctx->pc = 0x492C30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x492C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x492C30u;
        // 0x492c34: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x492C30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x492C38u;
}
