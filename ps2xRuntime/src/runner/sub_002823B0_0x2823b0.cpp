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

// Function: sub_002823B0
// Address: 0x2823b0 - 0x282430
void sub_002823B0_0x2823b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002823B0_0x2823b0");
#endif

    switch (ctx->pc) {
        case 0x28241cu: goto label_28241c;
        default: break;
    }

    ctx->pc = 0x2823b0u;

    // 0x2823b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2823b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2823b4: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x2823b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x2823b8: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x2823b8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2823bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2823bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2823c0: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x2823c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x2823c4: 0x10620015  beq         $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x2823C4u;
    {
        const bool branch_taken_0x2823c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2823C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2823C4u;
        // 0x2823c8: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2823c4) {
            ctx->pc = 0x28241Cu;
            goto label_28241c;
        }
    }
    ctx->pc = 0x2823CCu;
    // 0x2823cc: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x2823ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x2823d0: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x2823d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x2823d4: 0x14620012  bne         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x2823D4u;
    {
        const bool branch_taken_0x2823d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2823D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2823D4u;
        // 0x2823d8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2823d4) {
            ctx->pc = 0x282420u;
            goto label_282420;
        }
    }
    ctx->pc = 0x2823DCu;
    // 0x2823dc: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x2823dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x2823e0: 0x8c880008  lw          $t0, 0x8($a0)
    ctx->pc = 0x2823e0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x2823e4: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x2823e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2823e8: 0x8c83000c  lw          $v1, 0xC($a0)
    ctx->pc = 0x2823e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x2823ec: 0x8c8c0010  lw          $t4, 0x10($a0)
    ctx->pc = 0x2823ecu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x2823f0: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x2823f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x2823f4: 0x8d070004  lw          $a3, 0x4($t0)
    ctx->pc = 0x2823f4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x2823f8: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x2823f8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x2823fc: 0x8d060008  lw          $a2, 0x8($t0)
    ctx->pc = 0x2823fcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x282400: 0x452821  addu        $a1, $v0, $a1
    ctx->pc = 0x282400u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x282404: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x282404u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x282408: 0x8c690004  lw          $t1, 0x4($v1)
    ctx->pc = 0x282408u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x28240c: 0x8d8b0004  lw          $t3, 0x4($t4)
    ctx->pc = 0x28240cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x282410: 0x8c680008  lw          $t0, 0x8($v1)
    ctx->pc = 0x282410u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x282414: 0xc0a0826  jal         func_282098
    ctx->pc = 0x282414u;
    SET_GPR_U32(ctx, 31, 0x28241Cu);
    ctx->pc = 0x282418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x282414u;
    // 0x282418: 0x8d8a0008  lw          $t2, 0x8($t4) (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x282098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x282098u, 0x282414u, 0x28241Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28241Cu;
label_28241c:
    // 0x28241c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x28241cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_282420:
    // 0x282420: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x282420u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x282424: 0x3e00008  jr          $ra
    ctx->pc = 0x282424u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x282428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x282424u;
        // 0x282428: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x282424u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28242Cu;
    // 0x28242c: 0x0  nop
    ctx->pc = 0x28242cu;
    // NOP
}
