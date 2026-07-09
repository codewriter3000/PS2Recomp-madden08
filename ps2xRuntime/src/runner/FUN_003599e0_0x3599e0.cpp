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

// Function: FUN_003599e0
// Address: 0x3599e0 - 0x359a38
void FUN_003599e0_0x3599e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003599e0_0x3599e0");
#endif

    switch (ctx->pc) {
        case 0x3599f8u: goto label_3599f8;
        case 0x359a18u: goto label_359a18;
        default: break;
    }

    ctx->pc = 0x3599e0u;

    // 0x3599e0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3599e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3599e4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3599e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3599e8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3599e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3599ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3599ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3599f0: 0xc0d676e  jal         func_359DB8
    ctx->pc = 0x3599F0u;
    SET_GPR_U32(ctx, 31, 0x3599F8u);
    ctx->pc = 0x359DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x359DB8u, 0x3599F0u, 0x3599F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3599F8u;
label_3599f8:
    // 0x3599f8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x3599f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x3599fc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3599fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x359a00: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x359A00u;
    {
        const bool branch_taken_0x359a00 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x359A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359A00u;
        // 0x359a04: 0x24b1feb8  addiu       $s1, $a1, -0x148 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966968));
        ctx->in_delay_slot = false;
        if (branch_taken_0x359a00) {
            ctx->pc = 0x359A20u;
            goto label_359a20;
        }
    }
    ctx->pc = 0x359A08u;
    // 0x359a08: 0x26110048  addiu       $s1, $s0, 0x48
    ctx->pc = 0x359a08u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 72));
    // 0x359a0c: 0x24a5feb8  addiu       $a1, $a1, -0x148
    ctx->pc = 0x359a0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966968));
    // 0x359a10: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x359A10u;
    SET_GPR_U32(ctx, 31, 0x359A18u);
    ctx->pc = 0x359A14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x359A10u;
    // 0x359a14: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x359A10u, 0x359A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x359A18u;
label_359a18:
    // 0x359a18: 0x26030024  addiu       $v1, $s0, 0x24
    ctx->pc = 0x359a18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
    // 0x359a1c: 0x62880a  movz        $s1, $v1, $v0
    ctx->pc = 0x359a1cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
label_359a20:
    // 0x359a20: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x359a20u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x359a24: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x359a24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x359a28: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x359a28u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x359a2c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x359a2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x359a30: 0x3e00008  jr          $ra
    ctx->pc = 0x359A30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x359A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359A30u;
        // 0x359a34: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x359A30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x359A38u;
}
