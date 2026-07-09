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

// Function: sub_0028AC80
// Address: 0x28ac80 - 0x28ace0
void sub_0028AC80_0x28ac80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0028AC80_0x28ac80");
#endif

    switch (ctx->pc) {
        case 0x28acc4u: goto label_28acc4;
        case 0x28acccu: goto label_28accc;
        default: break;
    }

    ctx->pc = 0x28ac80u;

    // 0x28ac80: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x28ac80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x28ac84: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x28ac84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x28ac88: 0x9783f7ec  lhu         $v1, -0x814($gp)
    ctx->pc = 0x28ac88u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294965228)));
    // 0x28ac8c: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x28ac8cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x28ac90: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x28ac90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x28ac94: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x28AC94u;
    {
        const bool branch_taken_0x28ac94 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x28AC98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28AC94u;
        // 0x28ac98: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28ac94) {
            ctx->pc = 0x28ACC4u;
            goto label_28acc4;
        }
    }
    ctx->pc = 0x28AC9Cu;
    // 0x28ac9c: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x28ac9cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x28aca0: 0x8c625948  lw          $v0, 0x5948($v1)
    ctx->pc = 0x28aca0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x885948u));
    // 0x28aca4: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x28ACA4u;
    {
        const bool branch_taken_0x28aca4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x28ACA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28ACA4u;
        // 0x28aca8: 0x24665948  addiu       $a2, $v1, 0x5948 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 22856));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28aca4) {
            ctx->pc = 0x28ACC4u;
            goto label_28acc4;
        }
    }
    ctx->pc = 0x28ACACu;
    // 0x28acac: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x28acacu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x28acb0: 0xa4c40004  sh          $a0, 0x4($a2)
    ctx->pc = 0x28acb0u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 4), (uint16_t)GPR_U32(ctx, 4));
    // 0x28acb4: 0x24a54d80  addiu       $a1, $a1, 0x4D80
    ctx->pc = 0x28acb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19840));
    // 0x28acb8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x28acb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28acbc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x28ACBCu;
    SET_GPR_U32(ctx, 31, 0x28ACC4u);
    ctx->pc = 0x28ACC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28ACBCu;
    // 0x28acc0: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x28ACBCu, 0x28ACC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28ACC4u;
label_28acc4:
    // 0x28acc4: 0xc1c484a  jal         func_712128
    ctx->pc = 0x28ACC4u;
    SET_GPR_U32(ctx, 31, 0x28ACCCu);
    ctx->pc = 0x28ACC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28ACC4u;
    // 0x28acc8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712128u, 0x28ACC4u, 0x28ACCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28ACCCu;
label_28accc:
    // 0x28accc: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x28acccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x28acd0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x28acd0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x28acd4: 0x3e00008  jr          $ra
    ctx->pc = 0x28ACD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28ACD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28ACD4u;
        // 0x28acd8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28ACD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28ACDCu;
    // 0x28acdc: 0x0  nop
    ctx->pc = 0x28acdcu;
    // NOP
}
