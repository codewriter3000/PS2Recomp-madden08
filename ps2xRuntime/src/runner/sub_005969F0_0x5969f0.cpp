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

// Function: sub_005969F0
// Address: 0x5969f0 - 0x596a48
void sub_005969F0_0x5969f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005969F0_0x5969f0");
#endif

    switch (ctx->pc) {
        case 0x596a0cu: goto label_596a0c;
        case 0x596a18u: goto label_596a18;
        case 0x596a2cu: goto label_596a2c;
        default: break;
    }

    ctx->pc = 0x5969f0u;

    // 0x5969f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5969f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5969f4: 0x240500ed  addiu       $a1, $zero, 0xED
    ctx->pc = 0x5969f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 237));
    // 0x5969f8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5969f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x5969fc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5969fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x596a00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x596a00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x596a04: 0xc1f6248  jal         func_7D8920
    ctx->pc = 0x596A04u;
    SET_GPR_U32(ctx, 31, 0x596A0Cu);
    ctx->pc = 0x596A08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x596A04u;
    // 0x596a08: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8920u, 0x596A04u, 0x596A0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x596A0Cu;
label_596a0c:
    // 0x596a0c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x596a0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x596a10: 0xc1f201a  jal         func_7C8068
    ctx->pc = 0x596A10u;
    SET_GPR_U32(ctx, 31, 0x596A18u);
    ctx->pc = 0x596A14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x596A10u;
    // 0x596a14: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8068u, 0x596A10u, 0x596A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x596A18u;
label_596a18:
    // 0x596a18: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x596a18u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x596a1c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x596a1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x596a20: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x596a20u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x596a24: 0xc1f5f64  jal         func_7D7D90
    ctx->pc = 0x596A24u;
    SET_GPR_U32(ctx, 31, 0x596A2Cu);
    ctx->pc = 0x596A28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x596A24u;
    // 0x596a28: 0x240500ed  addiu       $a1, $zero, 0xED (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 237));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7D90u, 0x596A24u, 0x596A2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x596A2Cu;
label_596a2c:
    // 0x596a2c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x596a2cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x596a30: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x596a30u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x596a34: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x596a34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x596a38: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x596a38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x596a3c: 0x3e00008  jr          $ra
    ctx->pc = 0x596A3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x596A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x596A3Cu;
        // 0x596a40: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x596A3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x596A44u;
    // 0x596a44: 0x0  nop
    ctx->pc = 0x596a44u;
    // NOP
}
