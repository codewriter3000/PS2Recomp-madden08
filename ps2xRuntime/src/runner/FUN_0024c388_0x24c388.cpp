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

// Function: FUN_0024c388
// Address: 0x24c388 - 0x24c3e8
void FUN_0024c388_0x24c388(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0024c388_0x24c388");
#endif

    switch (ctx->pc) {
        case 0x24c3b8u: goto label_24c3b8;
        default: break;
    }

    ctx->pc = 0x24c388u;

    // 0x24c388: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24c388u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24c38c: 0x8f82e510  lw          $v0, -0x1AF0($gp)
    ctx->pc = 0x24c38cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960400)));
    // 0x24c390: 0x14460004  bne         $v0, $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x24C390u;
    {
        const bool branch_taken_0x24c390 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        ctx->pc = 0x24C394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C390u;
        // 0x24c394: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24c390) {
            ctx->pc = 0x24C3A4u;
            goto label_24c3a4;
        }
    }
    ctx->pc = 0x24C398u;
    // 0x24c398: 0x8f82e514  lw          $v0, -0x1AEC($gp)
    ctx->pc = 0x24c398u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960404)));
    // 0x24c39c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x24C39Cu;
    {
        const bool branch_taken_0x24c39c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24C3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C39Cu;
        // 0x24c3a0: 0x2c420001  sltiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x24c39c) {
            ctx->pc = 0x24C3ACu;
            goto label_24c3ac;
        }
    }
    ctx->pc = 0x24C3A4u;
label_24c3a4:
    // 0x24c3a4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x24c3a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24c3a8: 0xaf86e510  sw          $a2, -0x1AF0($gp)
    ctx->pc = 0x24c3a8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294960400), GPR_U32(ctx, 6));
label_24c3ac:
    // 0x24c3ac: 0xaf82e514  sw          $v0, -0x1AEC($gp)
    ctx->pc = 0x24c3acu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294960404), GPR_U32(ctx, 2));
    // 0x24c3b0: 0xc093064  jal         func_24C190
    ctx->pc = 0x24C3B0u;
    SET_GPR_U32(ctx, 31, 0x24C3B8u);
    ctx->pc = 0x24C3B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24C3B0u;
    // 0x24c3b4: 0x30c600ff  andi        $a2, $a2, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x24C190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24C190u, 0x24C3B0u, 0x24C3B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24C3B8u;
label_24c3b8:
    // 0x24c3b8: 0x24030017  addiu       $v1, $zero, 0x17
    ctx->pc = 0x24c3b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x24c3bc: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x24C3BCu;
    {
        const bool branch_taken_0x24c3bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x24C3C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C3BCu;
        // 0x24c3c0: 0x8f83e514  lw          $v1, -0x1AEC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960404)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24c3bc) {
            ctx->pc = 0x24C3CCu;
            goto label_24c3cc;
        }
    }
    ctx->pc = 0x24C3C4u;
    // 0x24c3c4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x24C3C4u;
    {
        const bool branch_taken_0x24c3c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24C3C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C3C4u;
        // 0x24c3c8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24c3c4) {
            ctx->pc = 0x24C3DCu;
            goto label_24c3dc;
        }
    }
    ctx->pc = 0x24C3CCu;
label_24c3cc:
    // 0x24c3cc: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x24c3ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x24c3d0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x24c3d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24c3d4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x24c3d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x24c3d8: 0x83100b  movn        $v0, $a0, $v1
    ctx->pc = 0x24c3d8u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
label_24c3dc:
    // 0x24c3dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24c3dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24c3e0: 0x3e00008  jr          $ra
    ctx->pc = 0x24C3E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24C3E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C3E0u;
        // 0x24c3e4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24C3E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24C3E8u;
}
