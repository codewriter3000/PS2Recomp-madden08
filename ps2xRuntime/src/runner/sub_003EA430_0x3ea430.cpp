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

// Function: sub_003EA430
// Address: 0x3ea430 - 0x3ea480
void sub_003EA430_0x3ea430(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003EA430_0x3ea430");
#endif

    switch (ctx->pc) {
        case 0x3ea464u: goto label_3ea464;
        default: break;
    }

    ctx->pc = 0x3ea430u;

    // 0x3ea430: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3ea430u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3ea434: 0x14800003  bnez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3EA434u;
    {
        const bool branch_taken_0x3ea434 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x3EA438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EA434u;
        // 0x3ea438: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ea434) {
            ctx->pc = 0x3EA444u;
            goto label_3ea444;
        }
    }
    ctx->pc = 0x3EA43Cu;
    // 0x3ea43c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x3EA43Cu;
    {
        const bool branch_taken_0x3ea43c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EA440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EA43Cu;
        // 0x3ea440: 0x2402fff8  addiu       $v0, $zero, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ea43c) {
            ctx->pc = 0x3EA470u;
            goto label_3ea470;
        }
    }
    ctx->pc = 0x3EA444u;
label_3ea444:
    // 0x3ea444: 0x8c830014  lw          $v1, 0x14($a0)
    ctx->pc = 0x3ea444u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x3ea448: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x3ea448u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x3ea44c: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3EA44Cu;
    {
        const bool branch_taken_0x3ea44c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3EA450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EA44Cu;
        // 0x3ea450: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ea44c) {
            ctx->pc = 0x3EA46Cu;
            goto label_3ea46c;
        }
    }
    ctx->pc = 0x3EA454u;
    // 0x3ea454: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x3ea454u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ea458: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3ea458u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x3ea45c: 0xc0fa150  jal         func_3E8540
    ctx->pc = 0x3EA45Cu;
    SET_GPR_U32(ctx, 31, 0x3EA464u);
    ctx->pc = 0x3EA460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EA45Cu;
    // 0x3ea460: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E8540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E8540u, 0x3EA45Cu, 0x3EA464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EA464u;
label_3ea464:
    // 0x3ea464: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x3EA464u;
    {
        const bool branch_taken_0x3ea464 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EA468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EA464u;
        // 0x3ea468: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ea464) {
            ctx->pc = 0x3EA474u;
            goto label_3ea474;
        }
    }
    ctx->pc = 0x3EA46Cu;
label_3ea46c:
    // 0x3ea46c: 0x2402ff92  addiu       $v0, $zero, -0x6E
    ctx->pc = 0x3ea46cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967186));
label_3ea470:
    // 0x3ea470: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ea470u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3ea474:
    // 0x3ea474: 0x3e00008  jr          $ra
    ctx->pc = 0x3EA474u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3EA478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EA474u;
        // 0x3ea478: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3EA474u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3EA47Cu;
    // 0x3ea47c: 0x0  nop
    ctx->pc = 0x3ea47cu;
    // NOP
}
