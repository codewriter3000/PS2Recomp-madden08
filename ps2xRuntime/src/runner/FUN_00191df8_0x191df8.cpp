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

// Function: FUN_00191df8
// Address: 0x191df8 - 0x191e58
void FUN_00191df8_0x191df8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00191df8_0x191df8");
#endif

    switch (ctx->pc) {
        case 0x191e3cu: goto label_191e3c;
        case 0x191e4cu: goto label_191e4c;
        default: break;
    }

    ctx->pc = 0x191df8u;

    // 0x191df8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x191df8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x191dfc: 0x8f87d6c8  lw          $a3, -0x2938($gp)
    ctx->pc = 0x191dfcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956744)));
    // 0x191e00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x191e00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x191e04: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x191e04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x191e08: 0x8ce30004  lw          $v1, 0x4($a3)
    ctx->pc = 0x191e08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x191e0c: 0x1462000d  bne         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x191E0Cu;
    {
        const bool branch_taken_0x191e0c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x191E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191E0Cu;
        // 0x191e10: 0xa0402d  daddu       $t0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191e0c) {
            ctx->pc = 0x191E44u;
            goto label_191e44;
        }
    }
    ctx->pc = 0x191E14u;
    // 0x191e14: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x191e14u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x191e18: 0x3c050088  lui         $a1, 0x88
    ctx->pc = 0x191e18u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)136 << 16));
    // 0x191e1c: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x191e1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x191e20: 0x24a52c40  addiu       $a1, $a1, 0x2C40
    ctx->pc = 0x191e20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11328));
    // 0x191e24: 0x8c430114  lw          $v1, 0x114($v0)
    ctx->pc = 0x191e24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 276)));
    // 0x191e28: 0x100202d  daddu       $a0, $t0, $zero
    ctx->pc = 0x191e28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x191e2c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x191e2cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x191e30: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x191e30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x191e34: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x191E34u;
    SET_GPR_U32(ctx, 31, 0x191E3Cu);
    ctx->pc = 0x191E38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191E34u;
    // 0x191e38: 0x8c650000  lw          $a1, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x191E34u, 0x191E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191E3Cu;
label_191e3c:
    // 0x191e3c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x191E3Cu;
    {
        const bool branch_taken_0x191e3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x191E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191E3Cu;
        // 0x191e40: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191e3c) {
            ctx->pc = 0x191E50u;
            goto label_191e50;
        }
    }
    ctx->pc = 0x191E44u;
label_191e44:
    // 0x191e44: 0xc064412  jal         func_191048
    ctx->pc = 0x191E44u;
    SET_GPR_U32(ctx, 31, 0x191E4Cu);
    ctx->pc = 0x191E48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191E44u;
    // 0x191e48: 0x100282d  daddu       $a1, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x191048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x191048u, 0x191E44u, 0x191E4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191E4Cu;
label_191e4c:
    // 0x191e4c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x191e4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_191e50:
    // 0x191e50: 0x3e00008  jr          $ra
    ctx->pc = 0x191E50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x191E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191E50u;
        // 0x191e54: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x191E50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x191E58u;
}
