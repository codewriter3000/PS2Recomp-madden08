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

// Function: FUN_00503118
// Address: 0x503118 - 0x503154
void FUN_00503118_0x503118(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00503118_0x503118");
#endif

    switch (ctx->pc) {
        case 0x503134u: goto label_503134;
        default: break;
    }

    ctx->pc = 0x503118u;

    // 0x503118: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x503118u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x50311c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x50311cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x503120: 0x90820156  lbu         $v0, 0x156($a0)
    ctx->pc = 0x503120u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 342)));
    // 0x503124: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x503124u;
    {
        const bool branch_taken_0x503124 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x503124) {
            ctx->pc = 0x503128u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x503124u;
            // 0x503128: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x503148u;
            goto label_503148;
        }
    }
    ctx->pc = 0x50312Cu;
    // 0x50312c: 0xc15709a  jal         func_55C268
    ctx->pc = 0x50312Cu;
    SET_GPR_U32(ctx, 31, 0x503134u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x50312Cu, 0x503134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x503134u;
label_503134:
    // 0x503134: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x503134u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x503138: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x503138u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x50313c: 0x10830002  beq         $a0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x50313Cu;
    {
        const bool branch_taken_0x50313c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x503140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50313Cu;
        // 0x503140: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50313c) {
            ctx->pc = 0x503148u;
            goto label_503148;
        }
    }
    ctx->pc = 0x503144u;
    // 0x503144: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x503144u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_503148:
    // 0x503148: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x503148u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x50314c: 0x3e00008  jr          $ra
    ctx->pc = 0x50314Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x503150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50314Cu;
        // 0x503150: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x50314Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x503154u;
}
