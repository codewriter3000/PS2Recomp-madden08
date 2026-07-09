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

// Function: FUN_003e12d0
// Address: 0x3e12d0 - 0x3e1320
void FUN_003e12d0_0x3e12d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003e12d0_0x3e12d0");
#endif

    switch (ctx->pc) {
        case 0x3e12e8u: goto label_3e12e8;
        default: break;
    }

    ctx->pc = 0x3e12d0u;

    // 0x3e12d0: 0x8c8201c0  lw          $v0, 0x1C0($a0)
    ctx->pc = 0x3e12d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 448)));
    // 0x3e12d4: 0x18400010  blez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x3E12D4u;
    {
        const bool branch_taken_0x3e12d4 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x3E12D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E12D4u;
        // 0x3e12d8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e12d4) {
            ctx->pc = 0x3E1318u;
            goto label_3e1318;
        }
    }
    ctx->pc = 0x3E12DCu;
    // 0x3e12dc: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x3e12dcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3e12e0: 0x248301c8  addiu       $v1, $a0, 0x1C8
    ctx->pc = 0x3e12e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 456));
    // 0x3e12e4: 0x0  nop
    ctx->pc = 0x3e12e4u;
    // NOP
label_3e12e8:
    // 0x3e12e8: 0x94850010  lhu         $a1, 0x10($a0)
    ctx->pc = 0x3e12e8u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x3e12ec: 0x10c00005  beqz        $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x3E12ECu;
    {
        const bool branch_taken_0x3e12ec = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E12F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E12ECu;
        // 0x3e12f0: 0xa46500b6  sh          $a1, 0xB6($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 182), (uint16_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e12ec) {
            ctx->pc = 0x3E1304u;
            goto label_3e1304;
        }
    }
    ctx->pc = 0x3E12F4u;
    // 0x3e12f4: 0x908201ad  lbu         $v0, 0x1AD($a0)
    ctx->pc = 0x3e12f4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 429)));
    // 0x3e12f8: 0x10470002  beq         $v0, $a3, . + 4 + (0x2 << 2)
    ctx->pc = 0x3E12F8u;
    {
        const bool branch_taken_0x3e12f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 7));
        ctx->pc = 0x3E12FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E12F8u;
        // 0x3e12fc: 0x30a2fffe  andi        $v0, $a1, 0xFFFE (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65534);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e12f8) {
            ctx->pc = 0x3E1304u;
            goto label_3e1304;
        }
    }
    ctx->pc = 0x3E1300u;
    // 0x3e1300: 0xa46200b6  sh          $v0, 0xB6($v1)
    ctx->pc = 0x3e1300u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 182), (uint16_t)GPR_U32(ctx, 2));
label_3e1304:
    // 0x3e1304: 0x8c8201c0  lw          $v0, 0x1C0($a0)
    ctx->pc = 0x3e1304u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 448)));
    // 0x3e1308: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x3e1308u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x3e130c: 0xc2102a  slt         $v0, $a2, $v0
    ctx->pc = 0x3e130cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x3e1310: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x3E1310u;
    {
        const bool branch_taken_0x3e1310 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3E1314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E1310u;
        // 0x3e1314: 0x246300bc  addiu       $v1, $v1, 0xBC (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 188));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e1310) {
            ctx->pc = 0x3E12E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3e12e8;
        }
    }
    ctx->pc = 0x3E1318u;
label_3e1318:
    // 0x3e1318: 0x3e00008  jr          $ra
    ctx->pc = 0x3E1318u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E1318u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E1320u;
}
