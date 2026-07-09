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

// Function: FUN_0044c558
// Address: 0x44c558 - 0x44c5bc
void FUN_0044c558_0x44c558(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0044c558_0x44c558");
#endif

    switch (ctx->pc) {
        case 0x44c588u: goto label_44c588;
        case 0x44c5a8u: goto label_44c5a8;
        default: break;
    }

    ctx->pc = 0x44c558u;

    // 0x44c558: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x44c558u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x44c55c: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x44c55cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x44c560: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x44c560u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x44c564: 0x2442f880  addiu       $v0, $v0, -0x780
    ctx->pc = 0x44c564u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965376));
    // 0x44c568: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x44c568u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x44c56c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x44c56cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44c570: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x44c570u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44c574: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44c574u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x44c578: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x44c578u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x44c57c: 0x26240004  addiu       $a0, $s1, 0x4
    ctx->pc = 0x44c57cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x44c580: 0xc11308a  jal         func_44C228
    ctx->pc = 0x44C580u;
    SET_GPR_U32(ctx, 31, 0x44C588u);
    ctx->pc = 0x44C584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44C580u;
    // 0x44c584: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x44C228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x44C228u, 0x44C580u, 0x44C588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44C588u;
label_44c588:
    // 0x44c588: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x44c588u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x44c58c: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x44c58cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x44c590: 0x2442f8a0  addiu       $v0, $v0, -0x760
    ctx->pc = 0x44c590u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965408));
    // 0x44c594: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x44c594u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x44c598: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x44C598u;
    {
        const bool branch_taken_0x44c598 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x44C59Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44C598u;
        // 0x44c59c: 0xaf8042e8  sw          $zero, 0x42E8($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 17128), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44c598) {
            ctx->pc = 0x44C5A8u;
            goto label_44c5a8;
        }
    }
    ctx->pc = 0x44C5A0u;
    // 0x44c5a0: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x44C5A0u;
    SET_GPR_U32(ctx, 31, 0x44C5A8u);
    ctx->pc = 0x44C5A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44C5A0u;
    // 0x44c5a4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x44C5A0u, 0x44C5A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44C5A8u;
label_44c5a8:
    // 0x44c5a8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x44c5a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x44c5ac: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x44c5acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x44c5b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44c5b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x44c5b4: 0x3e00008  jr          $ra
    ctx->pc = 0x44C5B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44C5B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44C5B4u;
        // 0x44c5b8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44C5B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44C5BCu;
}
