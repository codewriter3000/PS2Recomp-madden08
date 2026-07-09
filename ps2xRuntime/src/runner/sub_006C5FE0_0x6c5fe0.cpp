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

// Function: sub_006C5FE0
// Address: 0x6c5fe0 - 0x6c6028
void sub_006C5FE0_0x6c5fe0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006C5FE0_0x6c5fe0");
#endif

    ctx->pc = 0x6c5fe0u;

    // 0x6c5fe0: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6C5FE0u;
    {
        const bool branch_taken_0x6c5fe0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C5FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C5FE0u;
        // 0x6c5fe4: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c5fe0) {
            ctx->pc = 0x6C5FFCu;
            goto label_6c5ffc;
        }
    }
    ctx->pc = 0x6C5FE8u;
    // 0x6c5fe8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6c5fe8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6c5fec: 0x10820009  beq         $a0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6C5FECu;
    {
        const bool branch_taken_0x6c5fec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6C5FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C5FECu;
        // 0x6c5ff0: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c5fec) {
            ctx->pc = 0x6C6014u;
            goto label_6c6014;
        }
    }
    ctx->pc = 0x6C5FF4u;
    // 0x6c5ff4: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x6C5FF4u;
    {
        const bool branch_taken_0x6c5ff4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6c5ff4) {
            ctx->pc = 0x6C601Cu;
            goto label_6c601c;
        }
    }
    ctx->pc = 0x6C5FFCu;
label_6c5ffc:
    // 0x6c5ffc: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6c5ffcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6c6000: 0x8f83bc44  lw          $v1, -0x43BC($gp)
    ctx->pc = 0x6c6000u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949956)));
    // 0x6c6004: 0x2442c988  addiu       $v0, $v0, -0x3678
    ctx->pc = 0x6c6004u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953352));
    // 0x6c6008: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6c6008u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6c600c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6C600Cu;
    {
        const bool branch_taken_0x6c600c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C6010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C600Cu;
        // 0x6c6010: 0x90630000  lbu         $v1, 0x0($v1) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c600c) {
            ctx->pc = 0x6C6018u;
            goto label_6c6018;
        }
    }
    ctx->pc = 0x6C6014u;
label_6c6014:
    // 0x6c6014: 0x9783bc4e  lhu         $v1, -0x43B2($gp)
    ctx->pc = 0x6c6014u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294949966)));
label_6c6018:
    // 0x6c6018: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x6c6018u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_6c601c:
    // 0x6c601c: 0x3e00008  jr          $ra
    ctx->pc = 0x6C601Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C601Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C6024u;
    // 0x6c6024: 0x0  nop
    ctx->pc = 0x6c6024u;
    // NOP
}
