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

// Function: FUN_0057ded8
// Address: 0x57ded8 - 0x57df48
void FUN_0057ded8_0x57ded8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0057ded8_0x57ded8");
#endif

    switch (ctx->pc) {
        case 0x57dee8u: goto label_57dee8;
        case 0x57df00u: goto label_57df00;
        case 0x57df34u: goto label_57df34;
        default: break;
    }

    ctx->pc = 0x57ded8u;

    // 0x57ded8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x57ded8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x57dedc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x57dedcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x57dee0: 0xc15f7dc  jal         func_57DF70
    ctx->pc = 0x57DEE0u;
    SET_GPR_U32(ctx, 31, 0x57DEE8u);
    ctx->pc = 0x57DF70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57DF70u, 0x57DEE0u, 0x57DEE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57DEE8u;
label_57dee8:
    // 0x57dee8: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x57DEE8u;
    {
        const bool branch_taken_0x57dee8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x57DEECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57DEE8u;
        // 0x57deec: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57dee8) {
            ctx->pc = 0x57DF40u;
            goto label_57df40;
        }
    }
    ctx->pc = 0x57DEF0u;
    // 0x57def0: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x57def0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x57def4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x57def4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57def8: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x57DEF8u;
    SET_GPR_U32(ctx, 31, 0x57DF00u);
    ctx->pc = 0x57DEFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57DEF8u;
    // 0x57defc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x57DEF8u, 0x57DF00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57DF00u;
label_57df00:
    // 0x57df00: 0xaf829384  sw          $v0, -0x6C7C($gp)
    ctx->pc = 0x57df00u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939524), GPR_U32(ctx, 2));
    // 0x57df04: 0x3c06ffff  lui         $a2, 0xFFFF
    ctx->pc = 0x57df04u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)65535 << 16));
    // 0x57df08: 0xa0400004  sb          $zero, 0x4($v0)
    ctx->pc = 0x57df08u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4), (uint8_t)GPR_U32(ctx, 0));
    // 0x57df0c: 0x34c6ffff  ori         $a2, $a2, 0xFFFF
    ctx->pc = 0x57df0cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
    // 0x57df10: 0x3c040085  lui         $a0, 0x85
    ctx->pc = 0x57df10u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)133 << 16));
    // 0x57df14: 0x2405002c  addiu       $a1, $zero, 0x2C
    ctx->pc = 0x57df14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x57df18: 0x8f829384  lw          $v0, -0x6C7C($gp)
    ctx->pc = 0x57df18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939524)));
    // 0x57df1c: 0x248420a8  addiu       $a0, $a0, 0x20A8
    ctx->pc = 0x57df1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8360));
    // 0x57df20: 0xa0400005  sb          $zero, 0x5($v0)
    ctx->pc = 0x57df20u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 5), (uint8_t)GPR_U32(ctx, 0));
    // 0x57df24: 0x8f839384  lw          $v1, -0x6C7C($gp)
    ctx->pc = 0x57df24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939524)));
    // 0x57df28: 0xac660008  sw          $a2, 0x8($v1)
    ctx->pc = 0x57df28u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 6));
    // 0x57df2c: 0xc1f5984  jal         func_7D6610
    ctx->pc = 0x57DF2Cu;
    SET_GPR_U32(ctx, 31, 0x57DF34u);
    ctx->pc = 0x57DF30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57DF2Cu;
    // 0x57df30: 0xac60000c  sw          $zero, 0xC($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6610u, 0x57DF2Cu, 0x57DF34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57DF34u;
label_57df34:
    // 0x57df34: 0x8f839384  lw          $v1, -0x6C7C($gp)
    ctx->pc = 0x57df34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939524)));
    // 0x57df38: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x57df38u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x57df3c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x57df3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_57df40:
    // 0x57df40: 0x3e00008  jr          $ra
    ctx->pc = 0x57DF40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57DF44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57DF40u;
        // 0x57df44: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57DF40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57DF48u;
}
