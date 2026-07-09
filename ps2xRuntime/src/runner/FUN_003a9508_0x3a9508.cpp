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

// Function: FUN_003a9508
// Address: 0x3a9508 - 0x3a956c
void FUN_003a9508_0x3a9508(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a9508_0x3a9508");
#endif

    switch (ctx->pc) {
        case 0x3a9538u: goto label_3a9538;
        case 0x3a9544u: goto label_3a9544;
        case 0x3a9558u: goto label_3a9558;
        default: break;
    }

    ctx->pc = 0x3a9508u;

    // 0x3a9508: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3a9508u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3a950c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3a950cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3a9510: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3a9510u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3a9514: 0x24420640  addiu       $v0, $v0, 0x640
    ctx->pc = 0x3a9514u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1600));
    // 0x3a9518: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3a9518u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3a951c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3a951cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a9520: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a9520u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3a9524: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3a9524u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a9528: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3a9528u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x3a952c: 0x2624000c  addiu       $a0, $s1, 0xC
    ctx->pc = 0x3a952cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x3a9530: 0xc0ea58e  jal         func_3A9638
    ctx->pc = 0x3A9530u;
    SET_GPR_U32(ctx, 31, 0x3A9538u);
    ctx->pc = 0x3A9534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A9530u;
    // 0x3a9534: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A9638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A9638u, 0x3A9530u, 0x3A9538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A9538u;
label_3a9538:
    // 0x3a9538: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3a9538u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a953c: 0xc0e94a2  jal         func_3A5288
    ctx->pc = 0x3A953Cu;
    SET_GPR_U32(ctx, 31, 0x3A9544u);
    ctx->pc = 0x3A9540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A953Cu;
    // 0x3a9540: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5288u, 0x3A953Cu, 0x3A9544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A9544u;
label_3a9544:
    // 0x3a9544: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3a9544u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x3a9548: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3A9548u;
    {
        const bool branch_taken_0x3a9548 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A954Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A9548u;
        // 0x3a954c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a9548) {
            ctx->pc = 0x3A9558u;
            goto label_3a9558;
        }
    }
    ctx->pc = 0x3A9550u;
    // 0x3a9550: 0xc0b615a  jal         func_2D8568
    ctx->pc = 0x3A9550u;
    SET_GPR_U32(ctx, 31, 0x3A9558u);
    ctx->pc = 0x3A9554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A9550u;
    // 0x3a9554: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8568u, 0x3A9550u, 0x3A9558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A9558u;
label_3a9558:
    // 0x3a9558: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3a9558u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3a955c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3a955cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3a9560: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a9560u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a9564: 0x3e00008  jr          $ra
    ctx->pc = 0x3A9564u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A9568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A9564u;
        // 0x3a9568: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A9564u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A956Cu;
}
