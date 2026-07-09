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

// Function: sub_00267B18
// Address: 0x267b18 - 0x267b68
void sub_00267B18_0x267b18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00267B18_0x267b18");
#endif

    switch (ctx->pc) {
        case 0x267b54u: goto label_267b54;
        default: break;
    }

    ctx->pc = 0x267b18u;

    // 0x267b18: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x267b18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x267b1c: 0x24037fff  addiu       $v1, $zero, 0x7FFF
    ctx->pc = 0x267b1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x267b20: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x267b20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x267b24: 0x8f85ee28  lw          $a1, -0x11D8($gp)
    ctx->pc = 0x267b24u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962728)));
    // 0x267b28: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x267b28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x267b2c: 0x94a20010  lhu         $v0, 0x10($a1)
    ctx->pc = 0x267b2cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x267b30: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x267B30u;
    {
        const bool branch_taken_0x267b30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x267B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267B30u;
        // 0x267b34: 0x3c060088  lui         $a2, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x267b30) {
            ctx->pc = 0x267B54u;
            goto label_267b54;
        }
    }
    ctx->pc = 0x267B38u;
    // 0x267b38: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x267b38u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x267b3c: 0x24c654d8  addiu       $a2, $a2, 0x54D8
    ctx->pc = 0x267b3cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 21720));
    // 0x267b40: 0x24a5b0c8  addiu       $a1, $a1, -0x4F38
    ctx->pc = 0x267b40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947016));
    // 0x267b44: 0xa4c40004  sh          $a0, 0x4($a2)
    ctx->pc = 0x267b44u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 4), (uint16_t)GPR_U32(ctx, 4));
    // 0x267b48: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x267b48u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x267b4c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x267B4Cu;
    SET_GPR_U32(ctx, 31, 0x267B54u);
    ctx->pc = 0x267B50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267B4Cu;
    // 0x267b50: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x267B4Cu, 0x267B54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267B54u;
label_267b54:
    // 0x267b54: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x267b54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x267b58: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x267b58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x267b5c: 0x3e00008  jr          $ra
    ctx->pc = 0x267B5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x267B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267B5Cu;
        // 0x267b60: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x267B5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x267B64u;
    // 0x267b64: 0x0  nop
    ctx->pc = 0x267b64u;
    // NOP
}
