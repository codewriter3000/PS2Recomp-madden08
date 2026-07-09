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

// Function: sub_00242948
// Address: 0x242948 - 0x2429d0
void sub_00242948_0x242948(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00242948_0x242948");
#endif

    switch (ctx->pc) {
        case 0x242974u: goto label_242974;
        default: break;
    }

    ctx->pc = 0x242948u;

    // 0x242948: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x242948u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24294c: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x24294cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x242950: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x242950u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x242954: 0x24c70044  addiu       $a3, $a2, 0x44
    ctx->pc = 0x242954u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 68));
    // 0x242958: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x242958u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24295c: 0xacc40048  sw          $a0, 0x48($a2)
    ctx->pc = 0x24295cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 72), GPR_U32(ctx, 4));
    // 0x242960: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x242960u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x242964: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x242964u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x242968: 0x24a5e488  addiu       $a1, $a1, -0x1B78
    ctx->pc = 0x242968u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960264));
    // 0x24296c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x24296Cu;
    SET_GPR_U32(ctx, 31, 0x242974u);
    ctx->pc = 0x242970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24296Cu;
    // 0x242970: 0x24c60032  addiu       $a2, $a2, 0x32 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 50));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x24296Cu, 0x242974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242974u;
label_242974:
    // 0x242974: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x242974u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x242978: 0x3e00008  jr          $ra
    ctx->pc = 0x242978u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24297Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242978u;
        // 0x24297c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x242978u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x242980u;
    // 0x242980: 0x8c820044  lw          $v0, 0x44($a0)
    ctx->pc = 0x242980u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
    // 0x242984: 0x8ca40044  lw          $a0, 0x44($a1)
    ctx->pc = 0x242984u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 68)));
    // 0x242988: 0x10440005  beq         $v0, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x242988u;
    {
        const bool branch_taken_0x242988 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x24298Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242988u;
        // 0x24298c: 0x44202b  sltu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x242988) {
            ctx->pc = 0x2429A0u;
            goto label_2429a0;
        }
    }
    ctx->pc = 0x242990u;
    // 0x242990: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x242990u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x242994: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x242994u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x242998: 0x3e00008  jr          $ra
    ctx->pc = 0x242998u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24299Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242998u;
        // 0x24299c: 0x64100b  movn        $v0, $v1, $a0 (Delay Slot)
        if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x242998u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2429A0u;
label_2429a0:
    // 0x2429a0: 0x3e00008  jr          $ra
    ctx->pc = 0x2429A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2429A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2429A0u;
        // 0x2429a4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2429A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2429A8u;
    // 0x2429a8: 0x8c82004c  lw          $v0, 0x4C($a0)
    ctx->pc = 0x2429a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 76)));
    // 0x2429ac: 0x8ca4004c  lw          $a0, 0x4C($a1)
    ctx->pc = 0x2429acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 76)));
    // 0x2429b0: 0x10440005  beq         $v0, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2429B0u;
    {
        const bool branch_taken_0x2429b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x2429B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2429B0u;
        // 0x2429b4: 0x44202a  slt         $a0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2429b0) {
            ctx->pc = 0x2429C8u;
            goto label_2429c8;
        }
    }
    ctx->pc = 0x2429B8u;
    // 0x2429b8: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x2429b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2429bc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2429bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2429c0: 0x3e00008  jr          $ra
    ctx->pc = 0x2429C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2429C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2429C0u;
        // 0x2429c4: 0x64100b  movn        $v0, $v1, $a0 (Delay Slot)
        if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2429C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2429C8u;
label_2429c8:
    // 0x2429c8: 0x3e00008  jr          $ra
    ctx->pc = 0x2429C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2429CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2429C8u;
        // 0x2429cc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2429C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2429D0u;
}
