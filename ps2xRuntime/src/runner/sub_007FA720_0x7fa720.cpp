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

// Function: sub_007FA720
// Address: 0x7fa720 - 0x7fa788
void sub_007FA720_0x7fa720(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007FA720_0x7fa720");
#endif

    switch (ctx->pc) {
        case 0x7fa730u: goto label_7fa730;
        case 0x7fa768u: goto label_7fa768;
        default: break;
    }

    ctx->pc = 0x7fa720u;

    // 0x7fa720: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7fa720u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7fa724: 0x8f882060  lw          $t0, 0x2060($gp)
    ctx->pc = 0x7fa724u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8288)));
    // 0x7fa728: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7fa728u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7fa72c: 0x0  nop
    ctx->pc = 0x7fa72cu;
    // NOP
label_7fa730:
    // 0x7fa730: 0x1100000f  beqz        $t0, . + 4 + (0xF << 2)
    ctx->pc = 0x7FA730u;
    {
        const bool branch_taken_0x7fa730 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FA734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FA730u;
        // 0x7fa734: 0x24020011  addiu       $v0, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fa730) {
            ctx->pc = 0x7FA770u;
            goto label_7fa770;
        }
    }
    ctx->pc = 0x7FA738u;
    // 0x7fa738: 0x8d02000c  lw          $v0, 0xC($t0)
    ctx->pc = 0x7fa738u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 12)));
    // 0x7fa73c: 0x5482fffc  bnel        $a0, $v0, . + 4 + (-0x4 << 2)
    ctx->pc = 0x7FA73Cu;
    {
        const bool branch_taken_0x7fa73c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x7fa73c) {
            ctx->pc = 0x7FA740u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7FA73Cu;
            // 0x7fa740: 0x8d080004  lw          $t0, 0x4($t0) (Delay Slot)
            SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7FA730u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7fa730;
        }
    }
    ctx->pc = 0x7FA744u;
    // 0x7fa744: 0x1100000a  beqz        $t0, . + 4 + (0xA << 2)
    ctx->pc = 0x7FA744u;
    {
        const bool branch_taken_0x7fa744 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FA748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FA744u;
        // 0x7fa748: 0x24020011  addiu       $v0, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fa744) {
            ctx->pc = 0x7FA770u;
            goto label_7fa770;
        }
    }
    ctx->pc = 0x7FA74Cu;
    // 0x7fa74c: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x7fa74cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x7fa750: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7fa750u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7fa754: 0x90430010  lbu         $v1, 0x10($v0)
    ctx->pc = 0x7fa754u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x7fa758: 0x10640005  beq         $v1, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7FA758u;
    {
        const bool branch_taken_0x7fa758 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x7FA75Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FA758u;
        // 0x7fa75c: 0x2402001f  addiu       $v0, $zero, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fa758) {
            ctx->pc = 0x7FA770u;
            goto label_7fa770;
        }
    }
    ctx->pc = 0x7FA760u;
    // 0x7fa760: 0xc2027e8  jal         func_809FA0
    ctx->pc = 0x7FA760u;
    SET_GPR_U32(ctx, 31, 0x7FA768u);
    ctx->pc = 0x7FA764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FA760u;
    // 0x7fa764: 0x100202d  daddu       $a0, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x809FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x809FA0u, 0x7FA760u, 0x7FA768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FA768u;
label_7fa768:
    // 0x7fa768: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7FA768u;
    {
        const bool branch_taken_0x7fa768 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FA76Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FA768u;
        // 0x7fa76c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fa768) {
            ctx->pc = 0x7FA774u;
            goto label_7fa774;
        }
    }
    ctx->pc = 0x7FA770u;
label_7fa770:
    // 0x7fa770: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7fa770u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7fa774:
    // 0x7fa774: 0x3e00008  jr          $ra
    ctx->pc = 0x7FA774u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7FA778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FA774u;
        // 0x7fa778: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7FA774u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7FA77Cu;
    // 0x7fa77c: 0x0  nop
    ctx->pc = 0x7fa77cu;
    // NOP
    // 0x7fa780: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x7fa780u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x7fa784: 0x0  nop
    ctx->pc = 0x7fa784u;
    // NOP
}
