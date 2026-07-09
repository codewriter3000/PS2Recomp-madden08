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

// Function: FUN_00709b20
// Address: 0x709b20 - 0x709b6c
void FUN_00709b20_0x709b20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00709b20_0x709b20");
#endif

    switch (ctx->pc) {
        case 0x709b40u: goto label_709b40;
        case 0x709b54u: goto label_709b54;
        default: break;
    }

    ctx->pc = 0x709b20u;

    // 0x709b20: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x709b20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x709b24: 0x2405002c  addiu       $a1, $zero, 0x2C
    ctx->pc = 0x709b24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x709b28: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x709b28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x709b2c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x709b2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x709b30: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x709b30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x709b34: 0x3c040085  lui         $a0, 0x85
    ctx->pc = 0x709b34u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)133 << 16));
    // 0x709b38: 0xc1f5984  jal         func_7D6610
    ctx->pc = 0x709B38u;
    SET_GPR_U32(ctx, 31, 0x709B40u);
    ctx->pc = 0x709B3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x709B38u;
    // 0x709b3c: 0x248420a8  addiu       $a0, $a0, 0x20A8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8360));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6610u, 0x709B38u, 0x709B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x709B40u;
label_709b40:
    // 0x709b40: 0x3c040085  lui         $a0, 0x85
    ctx->pc = 0x709b40u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)133 << 16));
    // 0x709b44: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x709b44u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    // 0x709b48: 0x248420e8  addiu       $a0, $a0, 0x20E8
    ctx->pc = 0x709b48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8424));
    // 0x709b4c: 0xc1f5984  jal         func_7D6610
    ctx->pc = 0x709B4Cu;
    SET_GPR_U32(ctx, 31, 0x709B54u);
    ctx->pc = 0x709B50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x709B4Cu;
    // 0x709b50: 0x2405002c  addiu       $a1, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6610u, 0x709B4Cu, 0x709B54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x709B54u;
label_709b54:
    // 0x709b54: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x709b54u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    // 0x709b58: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x709b58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x709b5c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x709b5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x709b60: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x709b60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x709b64: 0x3e00008  jr          $ra
    ctx->pc = 0x709B64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x709B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x709B64u;
        // 0x709b68: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x709B64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x709B6Cu;
}
