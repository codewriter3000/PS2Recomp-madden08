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

// Function: sub_006CB800
// Address: 0x6cb800 - 0x6cb878
void sub_006CB800_0x6cb800(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006CB800_0x6cb800");
#endif

    ctx->pc = 0x6cb800u;

    // 0x6cb800: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6cb800u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6cb804: 0x10820010  beq         $a0, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x6CB804u;
    {
        const bool branch_taken_0x6cb804 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6CB808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CB804u;
        // 0x6cb808: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cb804) {
            ctx->pc = 0x6CB848u;
            goto label_6cb848;
        }
    }
    ctx->pc = 0x6CB80Cu;
    // 0x6cb80c: 0x28820002  slti        $v0, $a0, 0x2
    ctx->pc = 0x6cb80cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x6cb810: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6CB810u;
    {
        const bool branch_taken_0x6cb810 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CB814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CB810u;
        // 0x6cb814: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cb810) {
            ctx->pc = 0x6CB828u;
            goto label_6cb828;
        }
    }
    ctx->pc = 0x6CB818u;
    // 0x6cb818: 0x10800009  beqz        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6CB818u;
    {
        const bool branch_taken_0x6cb818 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CB81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CB818u;
        // 0x6cb81c: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cb818) {
            ctx->pc = 0x6CB840u;
            goto label_6cb840;
        }
    }
    ctx->pc = 0x6CB820u;
    // 0x6cb820: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x6CB820u;
    {
        const bool branch_taken_0x6cb820 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6cb820) {
            ctx->pc = 0x6CB86Cu;
            goto label_6cb86c;
        }
    }
    ctx->pc = 0x6CB828u;
label_6cb828:
    // 0x6cb828: 0x1082000a  beq         $a0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x6CB828u;
    {
        const bool branch_taken_0x6cb828 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6CB82Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CB828u;
        // 0x6cb82c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cb828) {
            ctx->pc = 0x6CB854u;
            goto label_6cb854;
        }
    }
    ctx->pc = 0x6CB830u;
    // 0x6cb830: 0x1082000b  beq         $a0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x6CB830u;
    {
        const bool branch_taken_0x6cb830 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6CB834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CB830u;
        // 0x6cb834: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cb830) {
            ctx->pc = 0x6CB860u;
            goto label_6cb860;
        }
    }
    ctx->pc = 0x6CB838u;
    // 0x6cb838: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x6CB838u;
    {
        const bool branch_taken_0x6cb838 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6cb838) {
            ctx->pc = 0x6CB86Cu;
            goto label_6cb86c;
        }
    }
    ctx->pc = 0x6CB840u;
label_6cb840:
    // 0x6cb840: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x6CB840u;
    {
        const bool branch_taken_0x6cb840 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CB844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CB840u;
        // 0x6cb844: 0x9783bdd4  lhu         $v1, -0x422C($gp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294950356)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cb840) {
            ctx->pc = 0x6CB868u;
            goto label_6cb868;
        }
    }
    ctx->pc = 0x6CB848u;
label_6cb848:
    // 0x6cb848: 0x9782bdd4  lhu         $v0, -0x422C($gp)
    ctx->pc = 0x6cb848u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294950356)));
    // 0x6cb84c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x6CB84Cu;
    {
        const bool branch_taken_0x6cb84c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CB850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CB84Cu;
        // 0x6cb850: 0x2443ffe7  addiu       $v1, $v0, -0x19 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967271));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cb84c) {
            ctx->pc = 0x6CB868u;
            goto label_6cb868;
        }
    }
    ctx->pc = 0x6CB854u;
label_6cb854:
    // 0x6cb854: 0x9782bdd4  lhu         $v0, -0x422C($gp)
    ctx->pc = 0x6cb854u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294950356)));
    // 0x6cb858: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6CB858u;
    {
        const bool branch_taken_0x6cb858 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CB85Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CB858u;
        // 0x6cb85c: 0x2443ffe1  addiu       $v1, $v0, -0x1F (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967265));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cb858) {
            ctx->pc = 0x6CB868u;
            goto label_6cb868;
        }
    }
    ctx->pc = 0x6CB860u;
label_6cb860:
    // 0x6cb860: 0x9782bdd4  lhu         $v0, -0x422C($gp)
    ctx->pc = 0x6cb860u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294950356)));
    // 0x6cb864: 0x2443ffd0  addiu       $v1, $v0, -0x30
    ctx->pc = 0x6cb864u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967248));
label_6cb868:
    // 0x6cb868: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x6cb868u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_6cb86c:
    // 0x6cb86c: 0x3e00008  jr          $ra
    ctx->pc = 0x6CB86Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6CB86Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6CB874u;
    // 0x6cb874: 0x0  nop
    ctx->pc = 0x6cb874u;
    // NOP
}
