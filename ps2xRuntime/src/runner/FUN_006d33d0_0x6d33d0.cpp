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

// Function: FUN_006d33d0
// Address: 0x6d33d0 - 0x6d3480
void FUN_006d33d0_0x6d33d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006d33d0_0x6d33d0");
#endif

    switch (ctx->pc) {
        case 0x6d342cu: goto label_6d342c;
        case 0x6d3450u: goto label_6d3450;
        case 0x6d3474u: goto label_6d3474;
        default: break;
    }

    ctx->pc = 0x6d33d0u;

    // 0x6d33d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6d33d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6d33d4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x6d33d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6d33d8: 0x10a20016  beq         $a1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x6D33D8u;
    {
        const bool branch_taken_0x6d33d8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x6D33DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D33D8u;
        // 0x6d33dc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d33d8) {
            ctx->pc = 0x6D3434u;
            goto label_6d3434;
        }
    }
    ctx->pc = 0x6D33E0u;
    // 0x6d33e0: 0x28a20003  slti        $v0, $a1, 0x3
    ctx->pc = 0x6d33e0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x6d33e4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6D33E4u;
    {
        const bool branch_taken_0x6d33e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D33E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D33E4u;
        // 0x6d33e8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d33e4) {
            ctx->pc = 0x6D33FCu;
            goto label_6d33fc;
        }
    }
    ctx->pc = 0x6D33ECu;
    // 0x6d33ec: 0x10a20008  beq         $a1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6D33ECu;
    {
        const bool branch_taken_0x6d33ec = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x6D33F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D33ECu;
        // 0x6d33f0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d33ec) {
            ctx->pc = 0x6D3410u;
            goto label_6d3410;
        }
    }
    ctx->pc = 0x6D33F4u;
    // 0x6d33f4: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x6D33F4u;
    {
        const bool branch_taken_0x6d33f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6d33f4) {
            ctx->pc = 0x6D3478u;
            goto label_6d3478;
        }
    }
    ctx->pc = 0x6D33FCu;
label_6d33fc:
    // 0x6d33fc: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x6d33fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6d3400: 0x10a20015  beq         $a1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x6D3400u;
    {
        const bool branch_taken_0x6d3400 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x6D3404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D3400u;
        // 0x6d3404: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d3400) {
            ctx->pc = 0x6D3458u;
            goto label_6d3458;
        }
    }
    ctx->pc = 0x6D3408u;
    // 0x6d3408: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x6D3408u;
    {
        const bool branch_taken_0x6d3408 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6d3408) {
            ctx->pc = 0x6D3478u;
            goto label_6d3478;
        }
    }
    ctx->pc = 0x6D3410u;
label_6d3410:
    // 0x6d3410: 0x2783c020  addiu       $v1, $gp, -0x3FE0
    ctx->pc = 0x6d3410u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294950944));
    // 0x6d3414: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x6d3414u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x6d3418: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6d3418u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6d341c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6d341cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d3420: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x6d3420u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6d3424: 0xc1b4b60  jal         func_6D2D80
    ctx->pc = 0x6D3424u;
    SET_GPR_U32(ctx, 31, 0x6D342Cu);
    ctx->pc = 0x6D3428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D3424u;
    // 0x6d3428: 0xac660050  sw          $a2, 0x50($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 80), GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D2D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D2D80u, 0x6D3424u, 0x6D342Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D342Cu;
label_6d342c:
    // 0x6d342c: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x6D342Cu;
    {
        const bool branch_taken_0x6d342c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D3430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D342Cu;
        // 0x6d3430: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d342c) {
            ctx->pc = 0x6D3478u;
            goto label_6d3478;
        }
    }
    ctx->pc = 0x6D3434u;
label_6d3434:
    // 0x6d3434: 0x2783c020  addiu       $v1, $gp, -0x3FE0
    ctx->pc = 0x6d3434u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294950944));
    // 0x6d3438: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x6d3438u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x6d343c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6d343cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6d3440: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6d3440u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d3444: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x6d3444u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6d3448: 0xc1b4ba8  jal         func_6D2EA0
    ctx->pc = 0x6D3448u;
    SET_GPR_U32(ctx, 31, 0x6D3450u);
    ctx->pc = 0x6D344Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D3448u;
    // 0x6d344c: 0xac660054  sw          $a2, 0x54($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 84), GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D2EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D2EA0u, 0x6D3448u, 0x6D3450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D3450u;
label_6d3450:
    // 0x6d3450: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x6D3450u;
    {
        const bool branch_taken_0x6d3450 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D3454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D3450u;
        // 0x6d3454: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d3450) {
            ctx->pc = 0x6D3478u;
            goto label_6d3478;
        }
    }
    ctx->pc = 0x6D3458u;
label_6d3458:
    // 0x6d3458: 0x2783c020  addiu       $v1, $gp, -0x3FE0
    ctx->pc = 0x6d3458u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294950944));
    // 0x6d345c: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x6d345cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x6d3460: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6d3460u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6d3464: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6d3464u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d3468: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x6d3468u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6d346c: 0xc1b49e6  jal         func_6D2798
    ctx->pc = 0x6D346Cu;
    SET_GPR_U32(ctx, 31, 0x6D3474u);
    ctx->pc = 0x6D3470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D346Cu;
    // 0x6d3470: 0xac660058  sw          $a2, 0x58($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 88), GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D2798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D2798u, 0x6D346Cu, 0x6D3474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D3474u;
label_6d3474:
    // 0x6d3474: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6d3474u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6d3478:
    // 0x6d3478: 0x3e00008  jr          $ra
    ctx->pc = 0x6D3478u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6D347Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D3478u;
        // 0x6d347c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D3478u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6D3480u;
}
