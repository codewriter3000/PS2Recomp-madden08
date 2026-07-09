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

// Function: FUN_00488b08
// Address: 0x488b08 - 0x488b54
void FUN_00488b08_0x488b08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00488b08_0x488b08");
#endif

    switch (ctx->pc) {
        case 0x488b1cu: goto label_488b1c;
        case 0x488b44u: goto label_488b44;
        default: break;
    }

    ctx->pc = 0x488b08u;

    // 0x488b08: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x488b08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x488b0c: 0x3c040049  lui         $a0, 0x49
    ctx->pc = 0x488b0cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)73 << 16));
    // 0x488b10: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x488b10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x488b14: 0xc11a9ca  jal         func_46A728
    ctx->pc = 0x488B14u;
    SET_GPR_U32(ctx, 31, 0x488B1Cu);
    ctx->pc = 0x488B18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x488B14u;
    // 0x488b18: 0x24848aa0  addiu       $a0, $a0, -0x7560 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294937248));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46A728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46A728u, 0x488B14u, 0x488B1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x488B1Cu;
label_488b1c:
    // 0x488b1c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x488b1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x488b20: 0x8c42a50c  lw          $v0, -0x5AF4($v0)
    ctx->pc = 0x488b20u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x488b24: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x488B24u;
    {
        const bool branch_taken_0x488b24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x488B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x488B24u;
        // 0x488b28: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x488b24) {
            ctx->pc = 0x488B34u;
            goto label_488b34;
        }
    }
    ctx->pc = 0x488B2Cu;
    // 0x488b2c: 0x8c420018  lw          $v0, 0x18($v0)
    ctx->pc = 0x488b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x488b30: 0x2182b  sltu        $v1, $zero, $v0
    ctx->pc = 0x488b30u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_488b34:
    // 0x488b34: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x488b34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x488b38: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x488b38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x488b3c: 0xc1d390c  jal         func_74E430
    ctx->pc = 0x488B3Cu;
    SET_GPR_U32(ctx, 31, 0x488B44u);
    ctx->pc = 0x488B40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x488B3Cu;
    // 0x488b40: 0x43200b  movn        $a0, $v0, $v1 (Delay Slot)
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x74E430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74E430u, 0x488B3Cu, 0x488B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x488B44u;
label_488b44:
    // 0x488b44: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x488b44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x488b48: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x488b48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x488b4c: 0x3e00008  jr          $ra
    ctx->pc = 0x488B4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x488B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x488B4Cu;
        // 0x488b50: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x488B4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x488B54u;
}
