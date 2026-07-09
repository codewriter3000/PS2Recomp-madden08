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

// Function: FUN_008252f8
// Address: 0x8252f8 - 0x825360
void FUN_008252f8_0x8252f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_008252f8_0x8252f8");
#endif

    switch (ctx->pc) {
        case 0x825310u: goto label_825310;
        default: break;
    }

    ctx->pc = 0x8252f8u;

    // 0x8252f8: 0x40036000  mfc0        $v1, Status
    ctx->pc = 0x8252f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ctx->cop0_status);
    // 0x8252fc: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x8252fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x825300: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x825300u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x825304: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x825304u;
    {
        const bool branch_taken_0x825304 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x825308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x825304u;
        // 0x825308: 0x3c060001  lui         $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x825304) {
            ctx->pc = 0x825334u;
            goto label_825334;
        }
    }
    ctx->pc = 0x82530Cu;
    // 0x82530c: 0x0  nop
    ctx->pc = 0x82530cu;
    // NOP
label_825310:
    // 0x825310: 0x42000039  di
    ctx->pc = 0x825310u;
    ctx->cop0_status &= ~0x10000; // Disable interrupts
    // 0x825314: 0x40f  sync.p
    ctx->pc = 0x825314u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x825318: 0x40026000  mfc0        $v0, Status
    ctx->pc = 0x825318u;
    SET_GPR_S32(ctx, 2, (int32_t)ctx->cop0_status);
    // 0x82531c: 0x461024  and         $v0, $v0, $a2
    ctx->pc = 0x82531cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 6));
    // 0x825320: 0x0  nop
    ctx->pc = 0x825320u;
    // NOP
    // 0x825324: 0x0  nop
    ctx->pc = 0x825324u;
    // NOP
    // 0x825328: 0x0  nop
    ctx->pc = 0x825328u;
    // NOP
    // 0x82532c: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x82532Cu;
    {
        const bool branch_taken_0x82532c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x82532c) {
            ctx->pc = 0x825310u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_825310;
        }
    }
    ctx->pc = 0x825334u;
label_825334:
    // 0x825334: 0x40026000  mfc0        $v0, Status
    ctx->pc = 0x825334u;
    SET_GPR_S32(ctx, 2, (int32_t)ctx->cop0_status);
    // 0x825338: 0x40f  sync.p
    ctx->pc = 0x825338u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x82533c: 0x34420006  ori         $v0, $v0, 0x6
    ctx->pc = 0x82533cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6);
    // 0x825340: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x825340u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x825344: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x825344u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x825348: 0x40826000  mtc0        $v0, Status
    ctx->pc = 0x825348u;
    ctx->cop0_status = GPR_U32(ctx, 2) & 0xFF57FFFF;
    // 0x82534c: 0x40f  sync.p
    ctx->pc = 0x82534cu;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x825350: 0xac850000  sw          $a1, 0x0($a0)
    ctx->pc = 0x825350u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
    // 0x825354: 0x409ff000  mtc0        $ra, ErrorEPC
    ctx->pc = 0x825354u;
    ctx->cop0_errorepc = GPR_U32(ctx, 31);
    // 0x825358: 0x40f  sync.p
    ctx->pc = 0x825358u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x82535c: 0x42000018  eret
    ctx->pc = 0x82535cu;
    if (ctx->cop0_status & 0x4) { 
    ctx->pc = ctx->cop0_errorepc; 
    ctx->cop0_status &= ~0x4; 
} else { 
    ctx->pc = ctx->cop0_epc; 
    ctx->cop0_status &= ~0x2; 
} 
runtime->clearLLBit(ctx); 
return;
}
