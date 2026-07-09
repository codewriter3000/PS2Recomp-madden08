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

// Function: FUN_003c5718
// Address: 0x3c5718 - 0x3c577c
void FUN_003c5718_0x3c5718(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c5718_0x3c5718");
#endif

    switch (ctx->pc) {
        case 0x3c5748u: goto label_3c5748;
        case 0x3c5754u: goto label_3c5754;
        case 0x3c5768u: goto label_3c5768;
        default: break;
    }

    ctx->pc = 0x3c5718u;

    // 0x3c5718: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3c5718u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3c571c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3c571cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3c5720: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3c5720u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3c5724: 0x24423140  addiu       $v0, $v0, 0x3140
    ctx->pc = 0x3c5724u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12608));
    // 0x3c5728: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3c5728u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3c572c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3c572cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c5730: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c5730u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3c5734: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3c5734u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c5738: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3c5738u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x3c573c: 0x2624000c  addiu       $a0, $s1, 0xC
    ctx->pc = 0x3c573cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x3c5740: 0xc0f1608  jal         func_3C5820
    ctx->pc = 0x3C5740u;
    SET_GPR_U32(ctx, 31, 0x3C5748u);
    ctx->pc = 0x3C5744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C5740u;
    // 0x3c5744: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C5820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C5820u, 0x3C5740u, 0x3C5748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C5748u;
label_3c5748:
    // 0x3c5748: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c5748u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c574c: 0xc0e94a2  jal         func_3A5288
    ctx->pc = 0x3C574Cu;
    SET_GPR_U32(ctx, 31, 0x3C5754u);
    ctx->pc = 0x3C5750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C574Cu;
    // 0x3c5750: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5288u, 0x3C574Cu, 0x3C5754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C5754u;
label_3c5754:
    // 0x3c5754: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3c5754u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x3c5758: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3C5758u;
    {
        const bool branch_taken_0x3c5758 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C575Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C5758u;
        // 0x3c575c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c5758) {
            ctx->pc = 0x3C5768u;
            goto label_3c5768;
        }
    }
    ctx->pc = 0x3C5760u;
    // 0x3c5760: 0xc0b615a  jal         func_2D8568
    ctx->pc = 0x3C5760u;
    SET_GPR_U32(ctx, 31, 0x3C5768u);
    ctx->pc = 0x3C5764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C5760u;
    // 0x3c5764: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8568u, 0x3C5760u, 0x3C5768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C5768u;
label_3c5768:
    // 0x3c5768: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3c5768u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3c576c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3c576cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3c5770: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c5770u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3c5774: 0x3e00008  jr          $ra
    ctx->pc = 0x3C5774u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C5778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C5774u;
        // 0x3c5778: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C5774u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C577Cu;
}
