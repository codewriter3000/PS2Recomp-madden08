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

// Function: sub_002A93F8
// Address: 0x2a93f8 - 0x2a9478
void sub_002A93F8_0x2a93f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002A93F8_0x2a93f8");
#endif

    switch (ctx->pc) {
        case 0x2a9420u: goto label_2a9420;
        case 0x2a9454u: goto label_2a9454;
        default: break;
    }

    ctx->pc = 0x2a93f8u;

    // 0x2a93f8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2a93f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2a93fc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2a93fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2a9400: 0x3c110088  lui         $s1, 0x88
    ctx->pc = 0x2a9400u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)136 << 16));
    // 0x2a9404: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2a9404u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x2a9408: 0x8e2260c0  lw          $v0, 0x60C0($s1)
    ctx->pc = 0x2a9408u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x8860C0u));
    // 0x2a940c: 0x263060c0  addiu       $s0, $s1, 0x60C0
    ctx->pc = 0x2a940cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 24768));
    // 0x2a9410: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2A9410u;
    {
        const bool branch_taken_0x2a9410 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A9414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A9410u;
        // 0x2a9414: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a9410) {
            ctx->pc = 0x2A9420u;
            goto label_2a9420;
        }
    }
    ctx->pc = 0x2A9418u;
    // 0x2a9418: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x2A9418u;
    SET_GPR_U32(ctx, 31, 0x2A9420u);
    ctx->pc = 0x2A941Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A9418u;
    // 0x2a941c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x2A9418u, 0x2A9420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A9420u;
label_2a9420:
    // 0x2a9420: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2a9420u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x2a9424: 0xae2060c0  sw          $zero, 0x60C0($s1)
    ctx->pc = 0x2a9424u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24768), GPR_U32(ctx, 0));
    // 0x2a9428: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2a9428u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2a942c: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a942cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a9430: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x2a9430u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x2a9434: 0x24a5f058  addiu       $a1, $a1, -0xFA8
    ctx->pc = 0x2a9434u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963288));
    // 0x2a9438: 0xa6000004  sh          $zero, 0x4($s0)
    ctx->pc = 0x2a9438u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x2a943c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2a943cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a9440: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x2a9440u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x2a9444: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2a9444u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a9448: 0xaf800014  sw          $zero, 0x14($gp)
    ctx->pc = 0x2a9448u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 20), GPR_U32(ctx, 0));
    // 0x2a944c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2A944Cu;
    SET_GPR_U32(ctx, 31, 0x2A9454u);
    ctx->pc = 0x2A9450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A944Cu;
    // 0x2a9450: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2A944Cu, 0x2A9454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A9454u;
label_2a9454:
    // 0x2a9454: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2A9454u;
    {
        const bool branch_taken_0x2a9454 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A9458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A9454u;
        // 0x2a9458: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a9454) {
            ctx->pc = 0x2A9464u;
            goto label_2a9464;
        }
    }
    ctx->pc = 0x2A945Cu;
    // 0x2a945c: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x2a945cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2a9460: 0xaf820014  sw          $v0, 0x14($gp)
    ctx->pc = 0x2a9460u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 20), GPR_U32(ctx, 2));
label_2a9464:
    // 0x2a9464: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2a9464u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2a9468: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2a9468u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2a946c: 0x3e00008  jr          $ra
    ctx->pc = 0x2A946Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A9470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A946Cu;
        // 0x2a9470: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A946Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A9474u;
    // 0x2a9474: 0x0  nop
    ctx->pc = 0x2a9474u;
    // NOP
}
