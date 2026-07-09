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

// Function: FUN_007184f8
// Address: 0x7184f8 - 0x718540
void FUN_007184f8_0x7184f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007184f8_0x7184f8");
#endif

    switch (ctx->pc) {
        case 0x718534u: goto label_718534;
        default: break;
    }

    ctx->pc = 0x7184f8u;

    // 0x7184f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7184f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7184fc: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x7184fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x718500: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x718500u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x718504: 0x24478b30  addiu       $a3, $v0, -0x74D0
    ctx->pc = 0x718504u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937392));
    // 0x718508: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x718508u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x71850c: 0x94e3001c  lhu         $v1, 0x1C($a3)
    ctx->pc = 0x71850cu;
    SET_GPR_U32(ctx, 3, (uint16_t)FAST_READ16(0x938B4Cu));
    // 0x718510: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x718510u;
    {
        const bool branch_taken_0x718510 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x718514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x718510u;
        // 0x718514: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x718510) {
            ctx->pc = 0x718534u;
            goto label_718534;
        }
    }
    ctx->pc = 0x718518u;
    // 0x718518: 0x94e3001e  lhu         $v1, 0x1E($a3)
    ctx->pc = 0x718518u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 30)));
    // 0x71851c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x71851cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x718520: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x718520u;
    {
        const bool branch_taken_0x718520 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x718524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x718520u;
        // 0x718524: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x718520) {
            ctx->pc = 0x718538u;
            goto label_718538;
        }
    }
    ctx->pc = 0x718528u;
    // 0x718528: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x718528u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x71852c: 0xc1c57de  jal         func_715F78
    ctx->pc = 0x71852Cu;
    SET_GPR_U32(ctx, 31, 0x718534u);
    ctx->pc = 0x718530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71852Cu;
    // 0x718530: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x715F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x715F78u, 0x71852Cu, 0x718534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x718534u;
label_718534:
    // 0x718534: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x718534u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_718538:
    // 0x718538: 0x3e00008  jr          $ra
    ctx->pc = 0x718538u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x71853Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x718538u;
        // 0x71853c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x718538u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x718540u;
}
