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

// Function: sub_00710DF8
// Address: 0x710df8 - 0x710e70
void sub_00710DF8_0x710df8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00710DF8_0x710df8");
#endif

    switch (ctx->pc) {
        case 0x710e10u: goto label_710e10;
        case 0x710e20u: goto label_710e20;
        case 0x710e30u: goto label_710e30;
        case 0x710e3cu: goto label_710e3c;
        case 0x710e48u: goto label_710e48;
        case 0x710e58u: goto label_710e58;
        default: break;
    }

    ctx->pc = 0x710df8u;

    // 0x710df8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x710df8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x710dfc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x710dfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x710e00: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x710e00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x710e04: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x710e04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x710e08: 0xc1a0036  jal         func_6800D8
    ctx->pc = 0x710E08u;
    SET_GPR_U32(ctx, 31, 0x710E10u);
    ctx->pc = 0x6800D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6800D8u, 0x710E08u, 0x710E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x710E10u;
label_710e10:
    // 0x710e10: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x710E10u;
    {
        const bool branch_taken_0x710e10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x710E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x710E10u;
        // 0x710e14: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x710e10) {
            ctx->pc = 0x710E5Cu;
            goto label_710e5c;
        }
    }
    ctx->pc = 0x710E18u;
    // 0x710e18: 0xc1c57d6  jal         func_715F58
    ctx->pc = 0x710E18u;
    SET_GPR_U32(ctx, 31, 0x710E20u);
    ctx->pc = 0x710E1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x710E18u;
    // 0x710e1c: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x715F58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x715F58u, 0x710E18u, 0x710E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x710E20u;
label_710e20:
    // 0x710e20: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x710E20u;
    {
        const bool branch_taken_0x710e20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x710E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x710E20u;
        // 0x710e24: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x710e20) {
            ctx->pc = 0x710E5Cu;
            goto label_710e5c;
        }
    }
    ctx->pc = 0x710E28u;
    // 0x710e28: 0xc1c42fe  jal         func_710BF8
    ctx->pc = 0x710E28u;
    SET_GPR_U32(ctx, 31, 0x710E30u);
    ctx->pc = 0x710E2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x710E28u;
    // 0x710e2c: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x710BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x710BF8u, 0x710E28u, 0x710E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x710E30u;
label_710e30:
    // 0x710e30: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x710e30u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x710e34: 0xc1c42fe  jal         func_710BF8
    ctx->pc = 0x710E34u;
    SET_GPR_U32(ctx, 31, 0x710E3Cu);
    ctx->pc = 0x710E38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x710E34u;
    // 0x710e38: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x710BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x710BF8u, 0x710E34u, 0x710E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x710E3Cu;
label_710e3c:
    // 0x710e3c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x710e3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x710e40: 0xc1c42fe  jal         func_710BF8
    ctx->pc = 0x710E40u;
    SET_GPR_U32(ctx, 31, 0x710E48u);
    ctx->pc = 0x710E44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x710E40u;
    // 0x710e44: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x710BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x710BF8u, 0x710E40u, 0x710E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x710E48u;
label_710e48:
    // 0x710e48: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x710e48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x710e4c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x710e4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x710e50: 0xc19ffee  jal         func_67FFB8
    ctx->pc = 0x710E50u;
    SET_GPR_U32(ctx, 31, 0x710E58u);
    ctx->pc = 0x710E54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x710E50u;
    // 0x710e54: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67FFB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67FFB8u, 0x710E50u, 0x710E58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x710E58u;
label_710e58:
    // 0x710e58: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x710e58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_710e5c:
    // 0x710e5c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x710e5cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x710e60: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x710e60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x710e64: 0x3e00008  jr          $ra
    ctx->pc = 0x710E64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x710E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x710E64u;
        // 0x710e68: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x710E64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x710E6Cu;
    // 0x710e6c: 0x0  nop
    ctx->pc = 0x710e6cu;
    // NOP
}
