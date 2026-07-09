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

// Function: FUN_006f69f8
// Address: 0x6f69f8 - 0x6f6a48
void FUN_006f69f8_0x6f69f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006f69f8_0x6f69f8");
#endif

    switch (ctx->pc) {
        case 0x6f6a0cu: goto label_6f6a0c;
        case 0x6f6a1cu: goto label_6f6a1c;
        case 0x6f6a30u: goto label_6f6a30;
        default: break;
    }

    ctx->pc = 0x6f69f8u;

    // 0x6f69f8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6f69f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6f69fc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6f69fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6f6a00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6f6a00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6f6a04: 0xc187750  jal         func_61DD40
    ctx->pc = 0x6F6A04u;
    SET_GPR_U32(ctx, 31, 0x6F6A0Cu);
    ctx->pc = 0x6F6A08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F6A04u;
    // 0x6f6a08: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x6F6A04u, 0x6F6A0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F6A0Cu;
label_6f6a0c:
    // 0x6f6a0c: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x6F6A0Cu;
    {
        const bool branch_taken_0x6f6a0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6F6A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F6A0Cu;
        // 0x6f6a10: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f6a0c) {
            ctx->pc = 0x6F6A38u;
            goto label_6f6a38;
        }
    }
    ctx->pc = 0x6F6A14u;
    // 0x6f6a14: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x6F6A14u;
    SET_GPR_U32(ctx, 31, 0x6F6A1Cu);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x6F6A14u, 0x6F6A1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F6A1Cu;
label_6f6a1c:
    // 0x6f6a1c: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x6f6a1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x6f6a20: 0x10430005  beq         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x6F6A20u;
    {
        const bool branch_taken_0x6f6a20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x6F6A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F6A20u;
        // 0x6f6a24: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f6a20) {
            ctx->pc = 0x6F6A38u;
            goto label_6f6a38;
        }
    }
    ctx->pc = 0x6F6A28u;
    // 0x6f6a28: 0xc1bd4bc  jal         func_6F52F0
    ctx->pc = 0x6F6A28u;
    SET_GPR_U32(ctx, 31, 0x6F6A30u);
    ctx->pc = 0x6F6A2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F6A28u;
    // 0x6f6a2c: 0x24040019  addiu       $a0, $zero, 0x19 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F52F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F52F0u, 0x6F6A28u, 0x6F6A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F6A30u;
label_6f6a30:
    // 0x6f6a30: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6f6a30u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f6a34: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x6f6a34u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_6f6a38:
    // 0x6f6a38: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6f6a38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6f6a3c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6f6a3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6f6a40: 0x3e00008  jr          $ra
    ctx->pc = 0x6F6A40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F6A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F6A40u;
        // 0x6f6a44: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F6A40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F6A48u;
}
