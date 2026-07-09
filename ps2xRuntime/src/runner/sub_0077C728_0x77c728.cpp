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

// Function: sub_0077C728
// Address: 0x77c728 - 0x77c7a8
void sub_0077C728_0x77c728(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0077C728_0x77c728");
#endif

    switch (ctx->pc) {
        case 0x77c75cu: goto label_77c75c;
        default: break;
    }

    ctx->pc = 0x77c728u;

    // 0x77c728: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x77c728u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77c72c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x77c72cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77c730: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x77c730u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x77c734: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x77C734u;
    {
        const bool branch_taken_0x77c734 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x77C738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77C734u;
        // 0x77c738: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77c734) {
            ctx->pc = 0x77C79Cu;
            goto label_77c79c;
        }
    }
    ctx->pc = 0x77C73Cu;
    // 0x77c73c: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x77c73cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x77c740: 0x3c030080  lui         $v1, 0x80
    ctx->pc = 0x77c740u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)128 << 16));
    // 0x77c744: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x77c744u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x77c748: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x77C748u;
    {
        const bool branch_taken_0x77c748 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x77C74Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77C748u;
        // 0x77c74c: 0x24c40004  addiu       $a0, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77c748) {
            ctx->pc = 0x77C758u;
            goto label_77c758;
        }
    }
    ctx->pc = 0x77C750u;
    // 0x77c750: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x77C750u;
    {
        const bool branch_taken_0x77c750 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x77C754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77C750u;
        // 0x77c754: 0x94820004  lhu         $v0, 0x4($a0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77c750) {
            ctx->pc = 0x77C790u;
            goto label_77c790;
        }
    }
    ctx->pc = 0x77C758u;
label_77c758:
    // 0x77c758: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x77c758u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_77c75c:
    // 0x77c75c: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x77c75cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x77c760: 0xe2102b  sltu        $v0, $a3, $v0
    ctx->pc = 0x77c760u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x77c764: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x77C764u;
    {
        const bool branch_taken_0x77c764 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x77C768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77C764u;
        // 0x77c768: 0x24030018  addiu       $v1, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77c764) {
            ctx->pc = 0x77C79Cu;
            goto label_77c79c;
        }
    }
    ctx->pc = 0x77C76Cu;
    // 0x77c76c: 0x3c040080  lui         $a0, 0x80
    ctx->pc = 0x77c76cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)128 << 16));
    // 0x77c770: 0xe31818  mult        $v1, $a3, $v1
    ctx->pc = 0x77c770u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x77c774: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x77c774u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x77c778: 0xc31821  addu        $v1, $a2, $v1
    ctx->pc = 0x77c778u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x77c77c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x77c77cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x77c780: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x77c780u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x77c784: 0x5040fff5  beql        $v0, $zero, . + 4 + (-0xB << 2)
    ctx->pc = 0x77C784u;
    {
        const bool branch_taken_0x77c784 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x77c784) {
            ctx->pc = 0x77C788u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x77C784u;
            // 0x77c788: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x77C75Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_77c75c;
        }
    }
    ctx->pc = 0x77C78Cu;
    // 0x77c78c: 0x94620004  lhu         $v0, 0x4($v1)
    ctx->pc = 0x77c78cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
label_77c790:
    // 0x77c790: 0x5445fff2  bnel        $v0, $a1, . + 4 + (-0xE << 2)
    ctx->pc = 0x77C790u;
    {
        const bool branch_taken_0x77c790 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x77c790) {
            ctx->pc = 0x77C794u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x77C790u;
            // 0x77c794: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x77C75Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_77c75c;
        }
    }
    ctx->pc = 0x77C798u;
    // 0x77c798: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x77c798u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_77c79c:
    // 0x77c79c: 0x3e00008  jr          $ra
    ctx->pc = 0x77C79Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x77C7A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77C79Cu;
        // 0x77c7a0: 0x100102d  daddu       $v0, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x77C79Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x77C7A4u;
    // 0x77c7a4: 0x0  nop
    ctx->pc = 0x77c7a4u;
    // NOP
}
