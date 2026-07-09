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

// Function: FUN_003aa590
// Address: 0x3aa590 - 0x3aa5f4
void FUN_003aa590_0x3aa590(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003aa590_0x3aa590");
#endif

    switch (ctx->pc) {
        case 0x3aa5c0u: goto label_3aa5c0;
        case 0x3aa5ccu: goto label_3aa5cc;
        case 0x3aa5e0u: goto label_3aa5e0;
        default: break;
    }

    ctx->pc = 0x3aa590u;

    // 0x3aa590: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3aa590u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3aa594: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3aa594u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3aa598: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3aa598u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3aa59c: 0x24420c90  addiu       $v0, $v0, 0xC90
    ctx->pc = 0x3aa59cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3216));
    // 0x3aa5a0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3aa5a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3aa5a4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3aa5a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3aa5a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3aa5a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3aa5ac: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3aa5acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3aa5b0: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3aa5b0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x3aa5b4: 0x2624000c  addiu       $a0, $s1, 0xC
    ctx->pc = 0x3aa5b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x3aa5b8: 0xc0ea988  jal         func_3AA620
    ctx->pc = 0x3AA5B8u;
    SET_GPR_U32(ctx, 31, 0x3AA5C0u);
    ctx->pc = 0x3AA5BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AA5B8u;
    // 0x3aa5bc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3AA620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3AA620u, 0x3AA5B8u, 0x3AA5C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AA5C0u;
label_3aa5c0:
    // 0x3aa5c0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3aa5c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3aa5c4: 0xc0e94a2  jal         func_3A5288
    ctx->pc = 0x3AA5C4u;
    SET_GPR_U32(ctx, 31, 0x3AA5CCu);
    ctx->pc = 0x3AA5C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AA5C4u;
    // 0x3aa5c8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5288u, 0x3AA5C4u, 0x3AA5CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AA5CCu;
label_3aa5cc:
    // 0x3aa5cc: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3aa5ccu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x3aa5d0: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3AA5D0u;
    {
        const bool branch_taken_0x3aa5d0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AA5D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AA5D0u;
        // 0x3aa5d4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3aa5d0) {
            ctx->pc = 0x3AA5E0u;
            goto label_3aa5e0;
        }
    }
    ctx->pc = 0x3AA5D8u;
    // 0x3aa5d8: 0xc0b615a  jal         func_2D8568
    ctx->pc = 0x3AA5D8u;
    SET_GPR_U32(ctx, 31, 0x3AA5E0u);
    ctx->pc = 0x3AA5DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AA5D8u;
    // 0x3aa5dc: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8568u, 0x3AA5D8u, 0x3AA5E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AA5E0u;
label_3aa5e0:
    // 0x3aa5e0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3aa5e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3aa5e4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3aa5e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3aa5e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3aa5e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3aa5ec: 0x3e00008  jr          $ra
    ctx->pc = 0x3AA5ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AA5F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AA5ECu;
        // 0x3aa5f0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AA5ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AA5F4u;
}
