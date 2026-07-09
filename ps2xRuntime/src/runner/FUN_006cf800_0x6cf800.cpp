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

// Function: FUN_006cf800
// Address: 0x6cf800 - 0x6cf878
void FUN_006cf800_0x6cf800(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006cf800_0x6cf800");
#endif

    switch (ctx->pc) {
        case 0x6cf848u: goto label_6cf848;
        case 0x6cf858u: goto label_6cf858;
        case 0x6cf86cu: goto label_6cf86c;
        default: break;
    }

    ctx->pc = 0x6cf800u;

    // 0x6cf800: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6cf800u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6cf804: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x6cf804u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x6cf808: 0x10820011  beq         $a0, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x6CF808u;
    {
        const bool branch_taken_0x6cf808 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6CF80Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CF808u;
        // 0x6cf80c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cf808) {
            ctx->pc = 0x6CF850u;
            goto label_6cf850;
        }
    }
    ctx->pc = 0x6CF810u;
    // 0x6cf810: 0x2c82000b  sltiu       $v0, $a0, 0xB
    ctx->pc = 0x6cf810u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x6cf814: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6CF814u;
    {
        const bool branch_taken_0x6cf814 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CF818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CF814u;
        // 0x6cf818: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cf814) {
            ctx->pc = 0x6CF82Cu;
            goto label_6cf82c;
        }
    }
    ctx->pc = 0x6CF81Cu;
    // 0x6cf81c: 0x10820008  beq         $a0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6CF81Cu;
    {
        const bool branch_taken_0x6cf81c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6CF820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CF81Cu;
        // 0x6cf820: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cf81c) {
            ctx->pc = 0x6CF840u;
            goto label_6cf840;
        }
    }
    ctx->pc = 0x6CF824u;
    // 0x6cf824: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x6CF824u;
    {
        const bool branch_taken_0x6cf824 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6cf824) {
            ctx->pc = 0x6CF870u;
            goto label_6cf870;
        }
    }
    ctx->pc = 0x6CF82Cu;
label_6cf82c:
    // 0x6cf82c: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x6cf82cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x6cf830: 0x1082000b  beq         $a0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x6CF830u;
    {
        const bool branch_taken_0x6cf830 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6CF834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CF830u;
        // 0x6cf834: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cf830) {
            ctx->pc = 0x6CF860u;
            goto label_6cf860;
        }
    }
    ctx->pc = 0x6CF838u;
    // 0x6cf838: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x6CF838u;
    {
        const bool branch_taken_0x6cf838 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6cf838) {
            ctx->pc = 0x6CF870u;
            goto label_6cf870;
        }
    }
    ctx->pc = 0x6CF840u;
label_6cf840:
    // 0x6cf840: 0xc1b3dbe  jal         func_6CF6F8
    ctx->pc = 0x6CF840u;
    SET_GPR_U32(ctx, 31, 0x6CF848u);
    ctx->pc = 0x6CF844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CF840u;
    // 0x6cf844: 0x8f84bed4  lw          $a0, -0x412C($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950612)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6CF6F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CF6F8u, 0x6CF840u, 0x6CF848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CF848u;
label_6cf848:
    // 0x6cf848: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x6CF848u;
    {
        const bool branch_taken_0x6cf848 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CF84Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CF848u;
        // 0x6cf84c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cf848) {
            ctx->pc = 0x6CF870u;
            goto label_6cf870;
        }
    }
    ctx->pc = 0x6CF850u;
label_6cf850:
    // 0x6cf850: 0xc0ab92e  jal         func_2AE4B8
    ctx->pc = 0x6CF850u;
    SET_GPR_U32(ctx, 31, 0x6CF858u);
    ctx->pc = 0x2AE4B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AE4B8u, 0x6CF850u, 0x6CF858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CF858u;
label_6cf858:
    // 0x6cf858: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x6CF858u;
    {
        const bool branch_taken_0x6cf858 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CF85Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CF858u;
        // 0x6cf85c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cf858) {
            ctx->pc = 0x6CF870u;
            goto label_6cf870;
        }
    }
    ctx->pc = 0x6CF860u;
label_6cf860:
    // 0x6cf860: 0x8f84bed0  lw          $a0, -0x4130($gp)
    ctx->pc = 0x6cf860u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950608)));
    // 0x6cf864: 0xc0a9cd0  jal         func_2A7340
    ctx->pc = 0x6CF864u;
    SET_GPR_U32(ctx, 31, 0x6CF86Cu);
    ctx->pc = 0x6CF868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CF864u;
    // 0x6cf868: 0x8f85bed4  lw          $a1, -0x412C($gp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950612)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A7340u, 0x6CF864u, 0x6CF86Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CF86Cu;
label_6cf86c:
    // 0x6cf86c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6cf86cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6cf870:
    // 0x6cf870: 0x3e00008  jr          $ra
    ctx->pc = 0x6CF870u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6CF874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CF870u;
        // 0x6cf874: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6CF870u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6CF878u;
}
