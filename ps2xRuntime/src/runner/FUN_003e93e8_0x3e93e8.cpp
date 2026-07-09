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

// Function: FUN_003e93e8
// Address: 0x3e93e8 - 0x3e9460
void FUN_003e93e8_0x3e93e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003e93e8_0x3e93e8");
#endif

    switch (ctx->pc) {
        case 0x3e942cu: goto label_3e942c;
        case 0x3e9434u: goto label_3e9434;
        case 0x3e943cu: goto label_3e943c;
        case 0x3e9444u: goto label_3e9444;
        default: break;
    }

    ctx->pc = 0x3e93e8u;

    // 0x3e93e8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3e93e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3e93ec: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3e93ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3e93f0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3e93f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3e93f4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3e93f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e93f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3e93f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3e93fc: 0x24110005  addiu       $s1, $zero, 0x5
    ctx->pc = 0x3e93fcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x3e9400: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x3e9400u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
    // 0x3e9404: 0x8e0200c0  lw          $v0, 0xC0($s0)
    ctx->pc = 0x3e9404u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 192)));
    // 0x3e9408: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x3E9408u;
    {
        const bool branch_taken_0x3e9408 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3E940Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E9408u;
        // 0x3e940c: 0xae000070  sw          $zero, 0x70($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 112), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e9408) {
            ctx->pc = 0x3E942Cu;
            goto label_3e942c;
        }
    }
    ctx->pc = 0x3E9410u;
    // 0x3e9410: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3e9410u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3e9414: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x3e9414u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x3e9418: 0x24a513d8  addiu       $a1, $a1, 0x13D8
    ctx->pc = 0x3e9418u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5080));
    // 0x3e941c: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x3e941cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x3e9420: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3e9420u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e9424: 0xc101864  jal         func_406190
    ctx->pc = 0x3E9424u;
    SET_GPR_U32(ctx, 31, 0x3E942Cu);
    ctx->pc = 0x3E9428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E9424u;
    // 0x3e9428: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x406190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x406190u, 0x3E9424u, 0x3E942Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E942Cu;
label_3e942c:
    // 0x3e942c: 0xc101860  jal         func_406180
    ctx->pc = 0x3E942Cu;
    SET_GPR_U32(ctx, 31, 0x3E9434u);
    ctx->pc = 0x3E9430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E942Cu;
    // 0x3e9430: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x406180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x406180u, 0x3E942Cu, 0x3E9434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E9434u;
label_3e9434:
    // 0x3e9434: 0xc0f9bb2  jal         func_3E6EC8
    ctx->pc = 0x3E9434u;
    SET_GPR_U32(ctx, 31, 0x3E943Cu);
    ctx->pc = 0x3E9438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E9434u;
    // 0x3e9438: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E6EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E6EC8u, 0x3E9434u, 0x3E943Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E943Cu;
label_3e943c:
    // 0x3e943c: 0xc0f9bce  jal         func_3E6F38
    ctx->pc = 0x3E943Cu;
    SET_GPR_U32(ctx, 31, 0x3E9444u);
    ctx->pc = 0x3E9440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E943Cu;
    // 0x3e9440: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E6F38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E6F38u, 0x3E943Cu, 0x3E9444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E9444u;
label_3e9444:
    // 0x3e9444: 0xae110014  sw          $s1, 0x14($s0)
    ctx->pc = 0x3e9444u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 17));
    // 0x3e9448: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3e9448u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e944c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3e944cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3e9450: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3e9450u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3e9454: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3e9454u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3e9458: 0x3e00008  jr          $ra
    ctx->pc = 0x3E9458u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E945Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E9458u;
        // 0x3e945c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E9458u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E9460u;
}
