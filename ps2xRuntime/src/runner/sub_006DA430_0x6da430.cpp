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

// Function: sub_006DA430
// Address: 0x6da430 - 0x6da478
void sub_006DA430_0x6da430(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006DA430_0x6da430");
#endif

    switch (ctx->pc) {
        case 0x6da468u: goto label_6da468;
        default: break;
    }

    ctx->pc = 0x6da430u;

    // 0x6da430: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6da430u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6da434: 0x42600  sll         $a0, $a0, 24
    ctx->pc = 0x6da434u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
    // 0x6da438: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6da438u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6da43c: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x6da43cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x6da440: 0x14a00004  bnez        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x6DA440u;
    {
        const bool branch_taken_0x6da440 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x6DA444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DA440u;
        // 0x6da444: 0x42603  sra         $a0, $a0, 24 (Delay Slot)
        SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6da440) {
            ctx->pc = 0x6DA454u;
            goto label_6da454;
        }
    }
    ctx->pc = 0x6DA448u;
    // 0x6da448: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x6da448u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x6da44c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6DA44Cu;
    {
        const bool branch_taken_0x6da44c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DA450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DA44Cu;
        // 0x6da450: 0x3c065044  lui         $a2, 0x5044 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)20548 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6da44c) {
            ctx->pc = 0x6DA45Cu;
            goto label_6da45c;
        }
    }
    ctx->pc = 0x6DA454u;
label_6da454:
    // 0x6da454: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x6da454u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x6da458: 0x3c06504f  lui         $a2, 0x504F
    ctx->pc = 0x6da458u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)20559 << 16));
label_6da45c:
    // 0x6da45c: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x6da45cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x6da460: 0xc1b60f0  jal         func_6D83C0
    ctx->pc = 0x6DA460u;
    SET_GPR_U32(ctx, 31, 0x6DA468u);
    ctx->pc = 0x6DA464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DA460u;
    // 0x6da464: 0x34c64155  ori         $a2, $a2, 0x4155 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)16725);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D83C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D83C0u, 0x6DA460u, 0x6DA468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DA468u;
label_6da468:
    // 0x6da468: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6da468u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6da46c: 0x3e00008  jr          $ra
    ctx->pc = 0x6DA46Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6DA470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DA46Cu;
        // 0x6da470: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6DA46Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6DA474u;
    // 0x6da474: 0x0  nop
    ctx->pc = 0x6da474u;
    // NOP
}
