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

// Function: FUN_0020ee20
// Address: 0x20ee20 - 0x20ee80
void FUN_0020ee20_0x20ee20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0020ee20_0x20ee20");
#endif

    switch (ctx->pc) {
        case 0x20ee54u: goto label_20ee54;
        case 0x20ee6cu: goto label_20ee6c;
        default: break;
    }

    ctx->pc = 0x20ee20u;

    // 0x20ee20: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x20ee20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x20ee24: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x20ee24u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20ee28: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x20EE28u;
    {
        const bool branch_taken_0x20ee28 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x20EE2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20EE28u;
        // 0x20ee2c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20ee28) {
            ctx->pc = 0x20EE44u;
            goto label_20ee44;
        }
    }
    ctx->pc = 0x20EE30u;
    // 0x20ee30: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x20ee30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20ee34: 0x10820009  beq         $a0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x20EE34u;
    {
        const bool branch_taken_0x20ee34 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x20EE38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20EE34u;
        // 0x20ee38: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20ee34) {
            ctx->pc = 0x20EE5Cu;
            goto label_20ee5c;
        }
    }
    ctx->pc = 0x20EE3Cu;
    // 0x20ee3c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x20EE3Cu;
    {
        const bool branch_taken_0x20ee3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20EE40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20EE3Cu;
        // 0x20ee40: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20ee3c) {
            ctx->pc = 0x20EE78u;
            goto label_20ee78;
        }
    }
    ctx->pc = 0x20EE44u;
label_20ee44:
    // 0x20ee44: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x20ee44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20ee48: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x20ee48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20ee4c: 0xc083928  jal         func_20E4A0
    ctx->pc = 0x20EE4Cu;
    SET_GPR_U32(ctx, 31, 0x20EE54u);
    ctx->pc = 0x20EE50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20EE4Cu;
    // 0x20ee50: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20E4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20E4A0u, 0x20EE4Cu, 0x20EE54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20EE54u;
label_20ee54:
    // 0x20ee54: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x20EE54u;
    {
        const bool branch_taken_0x20ee54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20EE58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20EE54u;
        // 0x20ee58: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20ee54) {
            ctx->pc = 0x20EE70u;
            goto label_20ee70;
        }
    }
    ctx->pc = 0x20EE5Cu;
label_20ee5c:
    // 0x20ee5c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x20ee5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20ee60: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x20ee60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20ee64: 0xc08394a  jal         func_20E528
    ctx->pc = 0x20EE64u;
    SET_GPR_U32(ctx, 31, 0x20EE6Cu);
    ctx->pc = 0x20EE68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20EE64u;
    // 0x20ee68: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20E528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20E528u, 0x20EE64u, 0x20EE6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20EE6Cu;
label_20ee6c:
    // 0x20ee6c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x20ee6cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_20ee70:
    // 0x20ee70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x20ee70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20ee74: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x20ee74u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_20ee78:
    // 0x20ee78: 0x3e00008  jr          $ra
    ctx->pc = 0x20EE78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20EE7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20EE78u;
        // 0x20ee7c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20EE78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20EE80u;
}
