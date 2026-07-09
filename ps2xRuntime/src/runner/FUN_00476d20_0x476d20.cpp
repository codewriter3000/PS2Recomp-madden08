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

// Function: FUN_00476d20
// Address: 0x476d20 - 0x476d70
void FUN_00476d20_0x476d20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00476d20_0x476d20");
#endif

    switch (ctx->pc) {
        case 0x476d4cu: goto label_476d4c;
        default: break;
    }

    ctx->pc = 0x476d20u;

    // 0x476d20: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x476d20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x476d24: 0x8f838308  lw          $v1, -0x7CF8($gp)
    ctx->pc = 0x476d24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935304)));
    // 0x476d28: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x476d28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x476d2c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x476d2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x476d30: 0x9062002b  lbu         $v0, 0x2B($v1)
    ctx->pc = 0x476d30u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 43)));
    // 0x476d34: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x476D34u;
    {
        const bool branch_taken_0x476d34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x476D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x476D34u;
        // 0x476d38: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x476d34) {
            ctx->pc = 0x476D54u;
            goto label_476d54;
        }
    }
    ctx->pc = 0x476D3Cu;
    // 0x476d3c: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x476d3cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x476d40: 0x8c8459dc  lw          $a0, 0x59DC($a0)
    ctx->pc = 0x476d40u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9059DCu));
    // 0x476d44: 0xc11bc3a  jal         func_46F0E8
    ctx->pc = 0x476D44u;
    SET_GPR_U32(ctx, 31, 0x476D4Cu);
    ctx->pc = 0x476D48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x476D44u;
    // 0x476d48: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F0E8u, 0x476D44u, 0x476D4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x476D4Cu;
label_476d4c:
    // 0x476d4c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x476D4Cu;
    {
        const bool branch_taken_0x476d4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x476D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x476D4Cu;
        // 0x476d50: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x476d4c) {
            ctx->pc = 0x476D60u;
            goto label_476d60;
        }
    }
    ctx->pc = 0x476D54u;
label_476d54:
    // 0x476d54: 0x8f828308  lw          $v0, -0x7CF8($gp)
    ctx->pc = 0x476d54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935304)));
    // 0x476d58: 0x8c500020  lw          $s0, 0x20($v0)
    ctx->pc = 0x476d58u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x476d5c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x476d5cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_476d60:
    // 0x476d60: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x476d60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x476d64: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x476d64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x476d68: 0x3e00008  jr          $ra
    ctx->pc = 0x476D68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x476D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x476D68u;
        // 0x476d6c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x476D68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x476D70u;
}
