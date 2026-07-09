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

// Function: FUN_005b6de8
// Address: 0x5b6de8 - 0x5b6e68
void FUN_005b6de8_0x5b6de8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005b6de8_0x5b6de8");
#endif

    switch (ctx->pc) {
        case 0x5b6e04u: goto label_5b6e04;
        case 0x5b6e0cu: goto label_5b6e0c;
        case 0x5b6e1cu: goto label_5b6e1c;
        default: break;
    }

    ctx->pc = 0x5b6de8u;

    // 0x5b6de8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5b6de8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5b6dec: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5b6decu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x5b6df0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5b6df0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5b6df4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x5b6df4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b6df8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5b6df8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5b6dfc: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5B6DFCu;
    SET_GPR_U32(ctx, 31, 0x5B6E04u);
    ctx->pc = 0x5B6E00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B6DFCu;
    // 0x5b6e00: 0x8c901554  lw          $s0, 0x1554($a0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 5460)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5B6DFCu, 0x5B6E04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B6E04u;
label_5b6e04:
    // 0x5b6e04: 0xc16b352  jal         func_5ACD48
    ctx->pc = 0x5B6E04u;
    SET_GPR_U32(ctx, 31, 0x5B6E0Cu);
    ctx->pc = 0x5B6E08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B6E04u;
    // 0x5b6e08: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ACD48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ACD48u, 0x5B6E04u, 0x5B6E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B6E0Cu;
label_5b6e0c:
    // 0x5b6e0c: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x5B6E0Cu;
    {
        const bool branch_taken_0x5b6e0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5B6E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B6E0Cu;
        // 0x5b6e10: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b6e0c) {
            ctx->pc = 0x5B6E54u;
            goto label_5b6e54;
        }
    }
    ctx->pc = 0x5B6E14u;
    // 0x5b6e14: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x5B6E14u;
    SET_GPR_U32(ctx, 31, 0x5B6E1Cu);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x5B6E14u, 0x5B6E1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B6E1Cu;
label_5b6e1c:
    // 0x5b6e1c: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x5b6e1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x5b6e20: 0x1043000b  beq         $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x5B6E20u;
    {
        const bool branch_taken_0x5b6e20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x5B6E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B6E20u;
        // 0x5b6e24: 0x2603ffff  addiu       $v1, $s0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b6e20) {
            ctx->pc = 0x5B6E50u;
            goto label_5b6e50;
        }
    }
    ctx->pc = 0x5B6E28u;
    // 0x5b6e28: 0x2c620117  sltiu       $v0, $v1, 0x117
    ctx->pc = 0x5b6e28u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)279) ? 1 : 0);
    // 0x5b6e2c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5B6E2Cu;
    {
        const bool branch_taken_0x5b6e2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B6E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B6E2Cu;
        // 0x5b6e30: 0x3c02008c  lui         $v0, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b6e2c) {
            ctx->pc = 0x5B6E50u;
            goto label_5b6e50;
        }
    }
    ctx->pc = 0x5B6E34u;
    // 0x5b6e34: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x5b6e34u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x5b6e38: 0x2442b5d0  addiu       $v0, $v0, -0x4A30
    ctx->pc = 0x5b6e38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948304));
    // 0x5b6e3c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5b6e3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5b6e40: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x5b6e40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5b6e44: 0x800008  jr          $a0
    ctx->pc = 0x5B6E44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x5B6E4Cu: goto label_5b6e4c;
            case 0x5B6E50u: goto label_5b6e50;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B6E44u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x5B6E4Cu;
label_5b6e4c:
    // 0x5b6e4c: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x5b6e4cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5b6e50:
    // 0x5b6e50: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x5b6e50u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_5b6e54:
    // 0x5b6e54: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5b6e54u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5b6e58: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x5b6e58u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5b6e5c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5b6e5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5b6e60: 0x3e00008  jr          $ra
    ctx->pc = 0x5B6E60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B6E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B6E60u;
        // 0x5b6e64: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B6E60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B6E68u;
}
