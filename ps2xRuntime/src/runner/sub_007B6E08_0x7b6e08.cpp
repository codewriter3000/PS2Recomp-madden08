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

// Function: sub_007B6E08
// Address: 0x7b6e08 - 0x7b6e60
void sub_007B6E08_0x7b6e08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007B6E08_0x7b6e08");
#endif

    switch (ctx->pc) {
        case 0x7b6e1cu: goto label_7b6e1c;
        case 0x7b6e34u: goto label_7b6e34;
        case 0x7b6e40u: goto label_7b6e40;
        default: break;
    }

    ctx->pc = 0x7b6e08u;

    // 0x7b6e08: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7b6e08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7b6e0c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7b6e0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7b6e10: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7b6e10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7b6e14: 0xc1edaea  jal         func_7B6BA8
    ctx->pc = 0x7B6E14u;
    SET_GPR_U32(ctx, 31, 0x7B6E1Cu);
    ctx->pc = 0x7B6BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B6BA8u, 0x7B6E14u, 0x7B6E1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B6E1Cu;
label_7b6e1c:
    // 0x7b6e1c: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7B6E1Cu;
    {
        const bool branch_taken_0x7b6e1c = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x7B6E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B6E1Cu;
        // 0x7b6e20: 0x3c10000a  lui         $s0, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)10 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b6e1c) {
            ctx->pc = 0x7B6E2Cu;
            goto label_7b6e2c;
        }
    }
    ctx->pc = 0x7B6E24u;
    // 0x7b6e24: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x7B6E24u;
    {
        const bool branch_taken_0x7b6e24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B6E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B6E24u;
        // 0x7b6e28: 0x36100003  ori         $s0, $s0, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)3);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b6e24) {
            ctx->pc = 0x7B6E38u;
            goto label_7b6e38;
        }
    }
    ctx->pc = 0x7B6E2Cu;
label_7b6e2c:
    // 0x7b6e2c: 0xc1edb36  jal         func_7B6CD8
    ctx->pc = 0x7B6E2Cu;
    SET_GPR_U32(ctx, 31, 0x7B6E34u);
    ctx->pc = 0x7B6E30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B6E2Cu;
    // 0x7b6e30: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B6CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B6CD8u, 0x7B6E2Cu, 0x7B6E34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B6E34u;
label_7b6e34:
    // 0x7b6e34: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7b6e34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7b6e38:
    // 0x7b6e38: 0xc1f8062  jal         func_7E0188
    ctx->pc = 0x7B6E38u;
    SET_GPR_U32(ctx, 31, 0x7B6E40u);
    ctx->pc = 0x7B6E3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B6E38u;
    // 0x7b6e3c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7B6E38u, 0x7B6E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B6E40u;
label_7b6e40:
    // 0x7b6e40: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7b6e40u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b6e44: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b6e44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7b6e48: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7b6e48u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7b6e4c: 0x3e00008  jr          $ra
    ctx->pc = 0x7B6E4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B6E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B6E4Cu;
        // 0x7b6e50: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B6E4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B6E54u;
    // 0x7b6e54: 0x0  nop
    ctx->pc = 0x7b6e54u;
    // NOP
    // 0x7b6e58: 0x27bd0080  addiu       $sp, $sp, 0x80
    ctx->pc = 0x7b6e58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x7b6e5c: 0x0  nop
    ctx->pc = 0x7b6e5cu;
    // NOP
}
