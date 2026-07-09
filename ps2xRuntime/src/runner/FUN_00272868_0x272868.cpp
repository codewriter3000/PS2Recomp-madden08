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

// Function: FUN_00272868
// Address: 0x272868 - 0x2728d8
void FUN_00272868_0x272868(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00272868_0x272868");
#endif

    switch (ctx->pc) {
        case 0x2728b8u: goto label_2728b8;
        case 0x2728ccu: goto label_2728cc;
        default: break;
    }

    ctx->pc = 0x272868u;

    // 0x272868: 0x8f83efd4  lw          $v1, -0x102C($gp)
    ctx->pc = 0x272868u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963156)));
    // 0x27286c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x27286cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x272870: 0x28620007  slti        $v0, $v1, 0x7
    ctx->pc = 0x272870u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x272874: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x272874u;
    {
        const bool branch_taken_0x272874 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x272878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x272874u;
        // 0x272878: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x272874) {
            ctx->pc = 0x272898u;
            goto label_272898;
        }
    }
    ctx->pc = 0x27287Cu;
    // 0x27287c: 0x28620005  slti        $v0, $v1, 0x5
    ctx->pc = 0x27287cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x272880: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x272880u;
    {
        const bool branch_taken_0x272880 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x272884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x272880u;
        // 0x272884: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x272880) {
            ctx->pc = 0x2728ACu;
            goto label_2728ac;
        }
    }
    ctx->pc = 0x272888u;
    // 0x272888: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x272888u;
    {
        const bool branch_taken_0x272888 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x27288Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x272888u;
        // 0x27288c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x272888) {
            ctx->pc = 0x2728ACu;
            goto label_2728ac;
        }
    }
    ctx->pc = 0x272890u;
    // 0x272890: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x272890u;
    {
        const bool branch_taken_0x272890 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x272890) {
            ctx->pc = 0x2728D0u;
            goto label_2728d0;
        }
    }
    ctx->pc = 0x272898u;
label_272898:
    // 0x272898: 0x24020019  addiu       $v0, $zero, 0x19
    ctx->pc = 0x272898u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x27289c: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x27289Cu;
    {
        const bool branch_taken_0x27289c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2728A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27289Cu;
        // 0x2728a0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27289c) {
            ctx->pc = 0x2728C0u;
            goto label_2728c0;
        }
    }
    ctx->pc = 0x2728A4u;
    // 0x2728a4: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x2728A4u;
    {
        const bool branch_taken_0x2728a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2728a4) {
            ctx->pc = 0x2728D0u;
            goto label_2728d0;
        }
    }
    ctx->pc = 0x2728ACu;
label_2728ac:
    // 0x2728ac: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x2728acu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
    // 0x2728b0: 0xc07028a  jal         func_1C0A28
    ctx->pc = 0x2728B0u;
    SET_GPR_U32(ctx, 31, 0x2728B8u);
    ctx->pc = 0x2728B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2728B0u;
    // 0x2728b4: 0x24842710  addiu       $a0, $a0, 0x2710 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 10000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C0A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C0A28u, 0x2728B0u, 0x2728B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2728B8u;
label_2728b8:
    // 0x2728b8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2728B8u;
    {
        const bool branch_taken_0x2728b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2728BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2728B8u;
        // 0x2728bc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2728b8) {
            ctx->pc = 0x2728D0u;
            goto label_2728d0;
        }
    }
    ctx->pc = 0x2728C0u;
label_2728c0:
    // 0x2728c0: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x2728c0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
    // 0x2728c4: 0xc070a0a  jal         func_1C2828
    ctx->pc = 0x2728C4u;
    SET_GPR_U32(ctx, 31, 0x2728CCu);
    ctx->pc = 0x2728C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2728C4u;
    // 0x2728c8: 0x24842710  addiu       $a0, $a0, 0x2710 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 10000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C2828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C2828u, 0x2728C4u, 0x2728CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2728CCu;
label_2728cc:
    // 0x2728cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2728ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2728d0:
    // 0x2728d0: 0x3e00008  jr          $ra
    ctx->pc = 0x2728D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2728D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2728D0u;
        // 0x2728d4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2728D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2728D8u;
}
