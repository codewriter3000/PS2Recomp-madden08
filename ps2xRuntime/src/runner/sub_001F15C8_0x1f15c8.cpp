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

// Function: sub_001F15C8
// Address: 0x1f15c8 - 0x1f1618
void sub_001F15C8_0x1f15c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F15C8_0x1f15c8");
#endif

    switch (ctx->pc) {
        case 0x1f15f0u: goto label_1f15f0;
        default: break;
    }

    ctx->pc = 0x1f15c8u;

    // 0x1f15c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1f15c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1f15cc: 0x9382d860  lbu         $v0, -0x27A0($gp)
    ctx->pc = 0x1f15ccu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294957152)));
    // 0x1f15d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1f15d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1f15d4: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1F15D4u;
    {
        const bool branch_taken_0x1f15d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F15D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F15D4u;
        // 0x1f15d8: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f15d4) {
            ctx->pc = 0x1F1604u;
            goto label_1f1604;
        }
    }
    ctx->pc = 0x1F15DCu;
    // 0x1f15dc: 0x3c04001f  lui         $a0, 0x1F
    ctx->pc = 0x1f15dcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)31 << 16));
    // 0x1f15e0: 0x3c055343  lui         $a1, 0x5343
    ctx->pc = 0x1f15e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21315 << 16));
    // 0x1f15e4: 0x24840920  addiu       $a0, $a0, 0x920
    ctx->pc = 0x1f15e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2336));
    // 0x1f15e8: 0xc1feb36  jal         func_7FACD8
    ctx->pc = 0x1F15E8u;
    SET_GPR_U32(ctx, 31, 0x1F15F0u);
    ctx->pc = 0x1F15ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F15E8u;
    // 0x1f15ec: 0x34a54953  ori         $a1, $a1, 0x4953 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18771);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FACD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FACD8u, 0x1F15E8u, 0x1F15F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F15F0u;
label_1f15f0:
    // 0x1f15f0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1f15f0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f15f4: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F15F4u;
    {
        const bool branch_taken_0x1f15f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F15F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F15F4u;
        // 0x1f15f8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f15f4) {
            ctx->pc = 0x1F1608u;
            goto label_1f1608;
        }
    }
    ctx->pc = 0x1F15FCu;
    // 0x1f15fc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1f15fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f1600: 0xa382d860  sb          $v0, -0x27A0($gp)
    ctx->pc = 0x1f1600u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294957152), (uint8_t)GPR_U32(ctx, 2));
label_1f1604:
    // 0x1f1604: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1f1604u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1f1608:
    // 0x1f1608: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x1f1608u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f160c: 0x3e00008  jr          $ra
    ctx->pc = 0x1F160Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F1610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F160Cu;
        // 0x1f1610: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F160Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F1614u;
    // 0x1f1614: 0x0  nop
    ctx->pc = 0x1f1614u;
    // NOP
}
