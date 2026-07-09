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

// Function: FUN_0021a368
// Address: 0x21a368 - 0x21a3d8
void FUN_0021a368_0x21a368(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0021a368_0x21a368");
#endif

    switch (ctx->pc) {
        case 0x21a384u: goto label_21a384;
        case 0x21a3c4u: goto label_21a3c4;
        default: break;
    }

    ctx->pc = 0x21a368u;

    // 0x21a368: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x21a368u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x21a36c: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21a36cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x21a370: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x21a370u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x21a374: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21a374u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a378: 0x24a5f148  addiu       $a1, $a1, -0xEB8
    ctx->pc = 0x21a378u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963528));
    // 0x21a37c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21A37Cu;
    SET_GPR_U32(ctx, 31, 0x21A384u);
    ctx->pc = 0x21A380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21A37Cu;
    // 0x21a380: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21A37Cu, 0x21A384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A384u;
label_21a384:
    // 0x21a384: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x21a384u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a388: 0x14600010  bnez        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x21A388u;
    {
        const bool branch_taken_0x21a388 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x21A38Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A388u;
        // 0x21a38c: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a388) {
            ctx->pc = 0x21A3CCu;
            goto label_21a3cc;
        }
    }
    ctx->pc = 0x21A390u;
    // 0x21a390: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x21a390u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21a394: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x21A394u;
    {
        const bool branch_taken_0x21a394 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x21A398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A394u;
        // 0x21a398: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a394) {
            ctx->pc = 0x21A3A4u;
            goto label_21a3a4;
        }
    }
    ctx->pc = 0x21A39Cu;
    // 0x21a39c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x21A39Cu;
    {
        const bool branch_taken_0x21a39c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21A3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A39Cu;
        // 0x21a3a0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a39c) {
            ctx->pc = 0x21A3BCu;
            goto label_21a3bc;
        }
    }
    ctx->pc = 0x21A3A4u;
label_21a3a4:
    // 0x21a3a4: 0x38420019  xori        $v0, $v0, 0x19
    ctx->pc = 0x21a3a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)25);
    // 0x21a3a8: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x21a3a8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x21a3ac: 0x14440007  bne         $v0, $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x21A3ACu;
    {
        const bool branch_taken_0x21a3ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x21A3B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A3ACu;
        // 0x21a3b0: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a3ac) {
            ctx->pc = 0x21A3CCu;
            goto label_21a3cc;
        }
    }
    ctx->pc = 0x21A3B4u;
    // 0x21a3b4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x21a3b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21a3b8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x21a3b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_21a3bc:
    // 0x21a3bc: 0xc1906dc  jal         func_641B70
    ctx->pc = 0x21A3BCu;
    SET_GPR_U32(ctx, 31, 0x21A3C4u);
    ctx->pc = 0x21A3C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21A3BCu;
    // 0x21a3c0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x641B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x641B70u, 0x21A3BCu, 0x21A3C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A3C4u;
label_21a3c4:
    // 0x21a3c4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x21a3c4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a3c8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x21a3c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_21a3cc:
    // 0x21a3cc: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x21a3ccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a3d0: 0x3e00008  jr          $ra
    ctx->pc = 0x21A3D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21A3D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A3D0u;
        // 0x21a3d4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21A3D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21A3D8u;
}
