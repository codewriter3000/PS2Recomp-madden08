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

// Function: sub_005C9DC8
// Address: 0x5c9dc8 - 0x5c9e68
void sub_005C9DC8_0x5c9dc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005C9DC8_0x5c9dc8");
#endif

    switch (ctx->pc) {
        case 0x5c9de0u: goto label_5c9de0;
        case 0x5c9df4u: goto label_5c9df4;
        case 0x5c9dfcu: goto label_5c9dfc;
        case 0x5c9e04u: goto label_5c9e04;
        case 0x5c9e14u: goto label_5c9e14;
        case 0x5c9e24u: goto label_5c9e24;
        case 0x5c9e2cu: goto label_5c9e2c;
        case 0x5c9e34u: goto label_5c9e34;
        case 0x5c9e54u: goto label_5c9e54;
        default: break;
    }

    ctx->pc = 0x5c9dc8u;

    // 0x5c9dc8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5c9dc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5c9dcc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5c9dccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5c9dd0: 0x309000ff  andi        $s0, $a0, 0xFF
    ctx->pc = 0x5c9dd0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x5c9dd4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5c9dd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5c9dd8: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5C9DD8u;
    SET_GPR_U32(ctx, 31, 0x5C9DE0u);
    ctx->pc = 0x5C9DDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C9DD8u;
    // 0x5c9ddc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5C9DD8u, 0x5C9DE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C9DE0u;
label_5c9de0:
    // 0x5c9de0: 0x3c060090  lui         $a2, 0x90
    ctx->pc = 0x5c9de0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)144 << 16));
    // 0x5c9de4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5c9de4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c9de8: 0x24c66f30  addiu       $a2, $a2, 0x6F30
    ctx->pc = 0x5c9de8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 28464));
    // 0x5c9dec: 0xc168374  jal         func_5A0DD0
    ctx->pc = 0x5C9DECu;
    SET_GPR_U32(ctx, 31, 0x5C9DF4u);
    ctx->pc = 0x5C9DF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C9DECu;
    // 0x5c9df0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0DD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0DD0u, 0x5C9DECu, 0x5C9DF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C9DF4u;
label_5c9df4:
    // 0x5c9df4: 0xc173110  jal         func_5CC440
    ctx->pc = 0x5C9DF4u;
    SET_GPR_U32(ctx, 31, 0x5C9DFCu);
    ctx->pc = 0x5C9DF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C9DF4u;
    // 0x5c9df8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5CC440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CC440u, 0x5C9DF4u, 0x5C9DFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C9DFCu;
label_5c9dfc:
    // 0x5c9dfc: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5C9DFCu;
    SET_GPR_U32(ctx, 31, 0x5C9E04u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5C9DFCu, 0x5C9E04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C9E04u;
label_5c9e04:
    // 0x5c9e04: 0x16020007  bne         $s0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5C9E04u;
    {
        const bool branch_taken_0x5c9e04 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x5c9e04) {
            ctx->pc = 0x5C9E24u;
            goto label_5c9e24;
        }
    }
    ctx->pc = 0x5C9E0Cu;
    // 0x5c9e0c: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x5C9E0Cu;
    SET_GPR_U32(ctx, 31, 0x5C9E14u);
    ctx->pc = 0x5C9E10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C9E0Cu;
    // 0x5c9e10: 0x24040016  addiu       $a0, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x5C9E0Cu, 0x5C9E14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C9E14u;
label_5c9e14:
    // 0x5c9e14: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5C9E14u;
    {
        const bool branch_taken_0x5c9e14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5c9e14) {
            ctx->pc = 0x5C9E24u;
            goto label_5c9e24;
        }
    }
    ctx->pc = 0x5C9E1Cu;
    // 0x5c9e1c: 0xc17266e  jal         func_5C99B8
    ctx->pc = 0x5C9E1Cu;
    SET_GPR_U32(ctx, 31, 0x5C9E24u);
    ctx->pc = 0x5C99B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C99B8u, 0x5C9E1Cu, 0x5C9E24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C9E24u;
label_5c9e24:
    // 0x5c9e24: 0xc14d26e  jal         func_5349B8
    ctx->pc = 0x5C9E24u;
    SET_GPR_U32(ctx, 31, 0x5C9E2Cu);
    ctx->pc = 0x5349B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5349B8u, 0x5C9E24u, 0x5C9E2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C9E2Cu;
label_5c9e2c:
    // 0x5c9e2c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5C9E2Cu;
    SET_GPR_U32(ctx, 31, 0x5C9E34u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5C9E2Cu, 0x5C9E34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C9E34u;
label_5c9e34:
    // 0x5c9e34: 0x16020008  bne         $s0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5C9E34u;
    {
        const bool branch_taken_0x5c9e34 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x5C9E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C9E34u;
        // 0x5c9e38: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c9e34) {
            ctx->pc = 0x5C9E58u;
            goto label_5c9e58;
        }
    }
    ctx->pc = 0x5C9E3Cu;
    // 0x5c9e3c: 0x24040016  addiu       $a0, $zero, 0x16
    ctx->pc = 0x5c9e3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x5c9e40: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5c9e40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c9e44: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5c9e44u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c9e48: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x5c9e48u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c9e4c: 0xc1c3e2e  jal         func_70F8B8
    ctx->pc = 0x5C9E4Cu;
    SET_GPR_U32(ctx, 31, 0x5C9E54u);
    ctx->pc = 0x5C9E50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C9E4Cu;
    // 0x5c9e50: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F8B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F8B8u, 0x5C9E4Cu, 0x5C9E54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C9E54u;
label_5c9e54:
    // 0x5c9e54: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5c9e54u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_5c9e58:
    // 0x5c9e58: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5c9e58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5c9e5c: 0x3e00008  jr          $ra
    ctx->pc = 0x5C9E5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5C9E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C9E5Cu;
        // 0x5c9e60: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C9E5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C9E64u;
    // 0x5c9e64: 0x0  nop
    ctx->pc = 0x5c9e64u;
    // NOP
}
