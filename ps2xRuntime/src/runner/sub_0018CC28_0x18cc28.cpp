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

// Function: sub_0018CC28
// Address: 0x18cc28 - 0x18cc78
void sub_0018CC28_0x18cc28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018CC28_0x18cc28");
#endif

    switch (ctx->pc) {
        case 0x18cc44u: goto label_18cc44;
        case 0x18cc68u: goto label_18cc68;
        default: break;
    }

    ctx->pc = 0x18cc28u;

    // 0x18cc28: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x18cc28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x18cc2c: 0x8f82d670  lw          $v0, -0x2990($gp)
    ctx->pc = 0x18cc2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956656)));
    // 0x18cc30: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x18CC30u;
    {
        const bool branch_taken_0x18cc30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x18CC34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CC30u;
        // 0x18cc34: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18cc30) {
            ctx->pc = 0x18CC68u;
            goto label_18cc68;
        }
    }
    ctx->pc = 0x18CC38u;
    // 0x18cc38: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x18cc38u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x18cc3c: 0xc19e570  jal         func_6795C0
    ctx->pc = 0x18CC3Cu;
    SET_GPR_U32(ctx, 31, 0x18CC44u);
    ctx->pc = 0x18CC40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18CC3Cu;
    // 0x18cc40: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6795C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6795C0u, 0x18CC3Cu, 0x18CC44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18CC44u;
label_18cc44:
    // 0x18cc44: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x18cc44u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18cc48: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x18CC48u;
    {
        const bool branch_taken_0x18cc48 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x18CC4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CC48u;
        // 0x18cc4c: 0x8f82d670  lw          $v0, -0x2990($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956656)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18cc48) {
            ctx->pc = 0x18CC68u;
            goto label_18cc68;
        }
    }
    ctx->pc = 0x18CC50u;
    // 0x18cc50: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x18cc50u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x18cc54: 0x24a534d0  addiu       $a1, $a1, 0x34D0
    ctx->pc = 0x18cc54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13520));
    // 0x18cc58: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x18cc58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18cc5c: 0x8c460048  lw          $a2, 0x48($v0)
    ctx->pc = 0x18cc5cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 72)));
    // 0x18cc60: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x18CC60u;
    SET_GPR_U32(ctx, 31, 0x18CC68u);
    ctx->pc = 0x18CC64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18CC60u;
    // 0x18cc64: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x18CC60u, 0x18CC68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18CC68u;
label_18cc68:
    // 0x18cc68: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x18cc68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18cc6c: 0x3e00008  jr          $ra
    ctx->pc = 0x18CC6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18CC70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CC6Cu;
        // 0x18cc70: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18CC6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18CC74u;
    // 0x18cc74: 0x0  nop
    ctx->pc = 0x18cc74u;
    // NOP
}
