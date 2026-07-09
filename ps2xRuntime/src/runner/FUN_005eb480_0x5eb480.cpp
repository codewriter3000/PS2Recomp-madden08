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

// Function: FUN_005eb480
// Address: 0x5eb480 - 0x5eb500
void FUN_005eb480_0x5eb480(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005eb480_0x5eb480");
#endif

    switch (ctx->pc) {
        case 0x5eb494u: goto label_5eb494;
        case 0x5eb4b8u: goto label_5eb4b8;
        default: break;
    }

    ctx->pc = 0x5eb480u;

    // 0x5eb480: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5eb480u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5eb484: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5eb484u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5eb488: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5eb488u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5eb48c: 0xc17ad02  jal         func_5EB408
    ctx->pc = 0x5EB48Cu;
    SET_GPR_U32(ctx, 31, 0x5EB494u);
    ctx->pc = 0x5EB490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EB48Cu;
    // 0x5eb490: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5EB408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5EB408u, 0x5EB48Cu, 0x5EB494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EB494u;
label_5eb494:
    // 0x5eb494: 0x54400017  bnel        $v0, $zero, . + 4 + (0x17 << 2)
    ctx->pc = 0x5EB494u;
    {
        const bool branch_taken_0x5eb494 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5eb494) {
            ctx->pc = 0x5EB498u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5EB494u;
            // 0x5eb498: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5EB4F4u;
            goto label_5eb4f4;
        }
    }
    ctx->pc = 0x5EB49Cu;
    // 0x5eb49c: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x5eb49cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x5eb4a0: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x5eb4a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x5eb4a4: 0x244502c8  addiu       $a1, $v0, 0x2C8
    ctx->pc = 0x5eb4a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 712));
    // 0x5eb4a8: 0x246368e8  addiu       $v1, $v1, 0x68E8
    ctx->pc = 0x5eb4a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 26856));
    // 0x5eb4ac: 0x24a60004  addiu       $a2, $a1, 0x4
    ctx->pc = 0x5eb4acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x5eb4b0: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x5eb4b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x5eb4b4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5eb4b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5eb4b8:
    // 0x5eb4b8: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x5eb4b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5eb4bc: 0x54500009  bnel        $v0, $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5EB4BCu;
    {
        const bool branch_taken_0x5eb4bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x5eb4bc) {
            ctx->pc = 0x5EB4C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5EB4BCu;
            // 0x5eb4c0: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5EB4E4u;
            goto label_5eb4e4;
        }
    }
    ctx->pc = 0x5EB4C4u;
    // 0x5eb4c4: 0x8ca20014  lw          $v0, 0x14($a1)
    ctx->pc = 0x5eb4c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x5eb4c8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x5eb4c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x5eb4cc: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x5eb4ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x5eb4d0: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x5eb4d0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
    // 0x5eb4d4: 0x8ca30014  lw          $v1, 0x14($a1)
    ctx->pc = 0x5eb4d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x5eb4d8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x5eb4d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x5eb4dc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x5EB4DCu;
    {
        const bool branch_taken_0x5eb4dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EB4E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EB4DCu;
        // 0x5eb4e0: 0xaca30014  sw          $v1, 0x14($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 20), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5eb4dc) {
            ctx->pc = 0x5EB4F0u;
            goto label_5eb4f0;
        }
    }
    ctx->pc = 0x5EB4E4u;
label_5eb4e4:
    // 0x5eb4e4: 0x28820004  slti        $v0, $a0, 0x4
    ctx->pc = 0x5eb4e4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x5eb4e8: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x5EB4E8u;
    {
        const bool branch_taken_0x5eb4e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5EB4ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EB4E8u;
        // 0x5eb4ec: 0x24630008  addiu       $v1, $v1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5eb4e8) {
            ctx->pc = 0x5EB4B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5eb4b8;
        }
    }
    ctx->pc = 0x5EB4F0u;
label_5eb4f0:
    // 0x5eb4f0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5eb4f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_5eb4f4:
    // 0x5eb4f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5eb4f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5eb4f8: 0x3e00008  jr          $ra
    ctx->pc = 0x5EB4F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5EB4FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EB4F8u;
        // 0x5eb4fc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5EB4F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5EB500u;
}
