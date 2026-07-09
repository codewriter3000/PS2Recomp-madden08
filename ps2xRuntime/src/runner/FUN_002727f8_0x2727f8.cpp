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

// Function: FUN_002727f8
// Address: 0x2727f8 - 0x272868
void FUN_002727f8_0x2727f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002727f8_0x2727f8");
#endif

    switch (ctx->pc) {
        case 0x272848u: goto label_272848;
        case 0x27285cu: goto label_27285c;
        default: break;
    }

    ctx->pc = 0x2727f8u;

    // 0x2727f8: 0x8f83efd4  lw          $v1, -0x102C($gp)
    ctx->pc = 0x2727f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963156)));
    // 0x2727fc: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2727fcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x272800: 0x28620007  slti        $v0, $v1, 0x7
    ctx->pc = 0x272800u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x272804: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x272804u;
    {
        const bool branch_taken_0x272804 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x272808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x272804u;
        // 0x272808: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x272804) {
            ctx->pc = 0x272828u;
            goto label_272828;
        }
    }
    ctx->pc = 0x27280Cu;
    // 0x27280c: 0x28620005  slti        $v0, $v1, 0x5
    ctx->pc = 0x27280cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x272810: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x272810u;
    {
        const bool branch_taken_0x272810 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x272814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x272810u;
        // 0x272814: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x272810) {
            ctx->pc = 0x27283Cu;
            goto label_27283c;
        }
    }
    ctx->pc = 0x272818u;
    // 0x272818: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x272818u;
    {
        const bool branch_taken_0x272818 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x27281Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x272818u;
        // 0x27281c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x272818) {
            ctx->pc = 0x27283Cu;
            goto label_27283c;
        }
    }
    ctx->pc = 0x272820u;
    // 0x272820: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x272820u;
    {
        const bool branch_taken_0x272820 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x272820) {
            ctx->pc = 0x272860u;
            goto label_272860;
        }
    }
    ctx->pc = 0x272828u;
label_272828:
    // 0x272828: 0x24020019  addiu       $v0, $zero, 0x19
    ctx->pc = 0x272828u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x27282c: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x27282Cu;
    {
        const bool branch_taken_0x27282c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x272830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27282Cu;
        // 0x272830: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27282c) {
            ctx->pc = 0x272850u;
            goto label_272850;
        }
    }
    ctx->pc = 0x272834u;
    // 0x272834: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x272834u;
    {
        const bool branch_taken_0x272834 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x272834) {
            ctx->pc = 0x272860u;
            goto label_272860;
        }
    }
    ctx->pc = 0x27283Cu;
label_27283c:
    // 0x27283c: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x27283cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
    // 0x272840: 0xc070380  jal         func_1C0E00
    ctx->pc = 0x272840u;
    SET_GPR_U32(ctx, 31, 0x272848u);
    ctx->pc = 0x272844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x272840u;
    // 0x272844: 0x24842708  addiu       $a0, $a0, 0x2708 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9992));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C0E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C0E00u, 0x272840u, 0x272848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x272848u;
label_272848:
    // 0x272848: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x272848u;
    {
        const bool branch_taken_0x272848 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27284Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x272848u;
        // 0x27284c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x272848) {
            ctx->pc = 0x272860u;
            goto label_272860;
        }
    }
    ctx->pc = 0x272850u;
label_272850:
    // 0x272850: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x272850u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
    // 0x272854: 0xc070a08  jal         func_1C2820
    ctx->pc = 0x272854u;
    SET_GPR_U32(ctx, 31, 0x27285Cu);
    ctx->pc = 0x272858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x272854u;
    // 0x272858: 0x24842708  addiu       $a0, $a0, 0x2708 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9992));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C2820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C2820u, 0x272854u, 0x27285Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27285Cu;
label_27285c:
    // 0x27285c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x27285cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_272860:
    // 0x272860: 0x3e00008  jr          $ra
    ctx->pc = 0x272860u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x272864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x272860u;
        // 0x272864: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x272860u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x272868u;
}
