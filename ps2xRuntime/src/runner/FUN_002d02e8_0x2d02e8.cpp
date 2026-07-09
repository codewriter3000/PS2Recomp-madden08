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

// Function: FUN_002d02e8
// Address: 0x2d02e8 - 0x2d0348
void FUN_002d02e8_0x2d02e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002d02e8_0x2d02e8");
#endif

    ctx->pc = 0x2d02e8u;

    // 0x2d02e8: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x2d02e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x2d02ec: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x2d02ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d02f0: 0xa21821  addu        $v1, $a1, $v0
    ctx->pc = 0x2d02f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x2d02f4: 0x8c624354  lw          $v0, 0x4354($v1)
    ctx->pc = 0x2d02f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17236)));
    // 0x2d02f8: 0x1c400007  bgtz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2D02F8u;
    {
        const bool branch_taken_0x2d02f8 = (GPR_S32(ctx, 2) > 0);
        ctx->pc = 0x2D02FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D02F8u;
        // 0x2d02fc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d02f8) {
            ctx->pc = 0x2D0318u;
            goto label_2d0318;
        }
    }
    ctx->pc = 0x2D0300u;
    // 0x2d0300: 0x8c63434c  lw          $v1, 0x434C($v1)
    ctx->pc = 0x2d0300u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17228)));
    // 0x2d0304: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x2d0304u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2d0308: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2D0308u;
    {
        const bool branch_taken_0x2d0308 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2D030Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D0308u;
        // 0x2d030c: 0x2462fff8  addiu       $v0, $v1, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d0308) {
            ctx->pc = 0x2D0318u;
            goto label_2d0318;
        }
    }
    ctx->pc = 0x2D0310u;
    // 0x2d0310: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x2d0310u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x2d0314: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x2d0314u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_2d0318:
    // 0x2d0318: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x2d0318u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x2d031c: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x2d031cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2d0320: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x2d0320u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x2d0324: 0x8c434350  lw          $v1, 0x4350($v0)
    ctx->pc = 0x2d0324u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17232)));
    // 0x2d0328: 0x14640005  bne         $v1, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2D0328u;
    {
        const bool branch_taken_0x2d0328 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x2D032Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D0328u;
        // 0x2d032c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d0328) {
            ctx->pc = 0x2D0340u;
            goto label_2d0340;
        }
    }
    ctx->pc = 0x2D0330u;
    // 0x2d0330: 0x8ca24bfc  lw          $v0, 0x4BFC($a1)
    ctx->pc = 0x2d0330u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 19452)));
    // 0x2d0334: 0x8ca30068  lw          $v1, 0x68($a1)
    ctx->pc = 0x2d0334u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 104)));
    // 0x2d0338: 0x621826  xor         $v1, $v1, $v0
    ctx->pc = 0x2d0338u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x2d033c: 0x83300b  movn        $a2, $a0, $v1
    ctx->pc = 0x2d033cu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 4));
label_2d0340:
    // 0x2d0340: 0x3e00008  jr          $ra
    ctx->pc = 0x2D0340u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D0344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D0340u;
        // 0x2d0344: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D0340u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D0348u;
}
