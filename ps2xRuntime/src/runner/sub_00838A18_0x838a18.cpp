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

// Function: sub_00838A18
// Address: 0x838a18 - 0x838a68
void sub_00838A18_0x838a18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00838A18_0x838a18");
#endif

    switch (ctx->pc) {
        case 0x838a5cu: goto label_838a5c;
        default: break;
    }

    ctx->pc = 0x838a18u;

label_838a18:
    // 0x838a18: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x838a18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x838a1c: 0x14a20008  bne         $a1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x838A1Cu;
    {
        const bool branch_taken_0x838a1c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x838a1c) {
            ctx->pc = 0x838A40u;
            goto label_838a40;
        }
    }
    ctx->pc = 0x838A24u;
    // 0x838a24: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x838A24u;
    {
        const bool branch_taken_0x838a24 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x838A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838A24u;
        // 0x838a28: 0x3c030098  lui         $v1, 0x98 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)152 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x838a24) {
            ctx->pc = 0x838A40u;
            goto label_838a40;
        }
    }
    ctx->pc = 0x838A2Cu;
    // 0x838a2c: 0x2462b498  addiu       $v0, $v1, -0x4B68
    ctx->pc = 0x838a2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294947992));
    // 0x838a30: 0xac60b498  sw          $zero, -0x4B68($v1)
    ctx->pc = 0x838a30u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294947992), GPR_U32(ctx, 0));
    // 0x838a34: 0xac40002c  sw          $zero, 0x2C($v0)
    ctx->pc = 0x838a34u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 44), GPR_U32(ctx, 0));
    // 0x838a38: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x838a38u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
    // 0x838a3c: 0xac400028  sw          $zero, 0x28($v0)
    ctx->pc = 0x838a3cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 40), GPR_U32(ctx, 0));
label_838a40:
    // 0x838a40: 0x3e00008  jr          $ra
    ctx->pc = 0x838A40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x838A40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x838A48u;
    // 0x838a48: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x838a48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x838a4c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x838a4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x838a50: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x838a50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x838a54: 0xc20e286  jal         func_838A18
    ctx->pc = 0x838A54u;
    SET_GPR_U32(ctx, 31, 0x838A5Cu);
    ctx->pc = 0x838A58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x838A54u;
    // 0x838a58: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x838A18u;
    goto label_838a18;
    ctx->pc = 0x838A5Cu;
label_838a5c:
    // 0x838a5c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x838a5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x838a60: 0x3e00008  jr          $ra
    ctx->pc = 0x838A60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x838A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838A60u;
        // 0x838a64: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x838A60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x838A68u;
}
