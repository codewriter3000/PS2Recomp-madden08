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

// Function: FUN_003289e0
// Address: 0x3289e0 - 0x328a14
void FUN_003289e0_0x3289e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003289e0_0x3289e0");
#endif

    switch (ctx->pc) {
        case 0x3289e0u: goto label_3289e0;
        case 0x3289e4u: goto label_3289e4;
        case 0x3289e8u: goto label_3289e8;
        case 0x3289ecu: goto label_3289ec;
        case 0x3289f0u: goto label_3289f0;
        case 0x3289f4u: goto label_3289f4;
        case 0x3289f8u: goto label_3289f8;
        case 0x3289fcu: goto label_3289fc;
        case 0x328a00u: goto label_328a00;
        case 0x328a04u: goto label_328a04;
        case 0x328a08u: goto label_328a08;
        case 0x328a0cu: goto label_328a0c;
        case 0x328a10u: goto label_328a10;
        default: break;
    }

    ctx->pc = 0x3289e0u;

label_3289e0:
    // 0x3289e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3289e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3289e4:
    // 0x3289e4: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x3289e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3289e8:
    // 0x3289e8: 0x10c00007  beqz        $a2, . + 4 + (0x7 << 2)
label_3289ec:
    if (ctx->pc == 0x3289ECu) {
        ctx->pc = 0x3289ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3289E8u;
        // 0x3289ec: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3289F0u;
        goto label_3289f0;
    }
    ctx->pc = 0x3289E8u;
    {
        const bool branch_taken_0x3289e8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3289ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3289E8u;
        // 0x3289ec: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3289e8) {
            ctx->pc = 0x328A08u;
            goto label_328a08;
        }
    }
    ctx->pc = 0x3289F0u;
label_3289f0:
    // 0x3289f0: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x3289f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3289f4:
    // 0x3289f4: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x3289f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_3289f8:
    // 0x3289f8: 0x84440078  lh          $a0, 0x78($v0)
    ctx->pc = 0x3289f8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 120)));
label_3289fc:
    // 0x3289fc: 0x8c43007c  lw          $v1, 0x7C($v0)
    ctx->pc = 0x3289fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 124)));
label_328a00:
    // 0x328a00: 0x60f809  jalr        $v1
label_328a04:
    if (ctx->pc == 0x328A04u) {
        ctx->pc = 0x328A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328A00u;
        // 0x328a04: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x328A08u;
        goto label_328a08;
    }
    ctx->pc = 0x328A00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x328A08u);
        ctx->pc = 0x328A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328A00u;
        // 0x328a04: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x328A00u, 0x328A08u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x328A08u;
label_328a08:
    // 0x328a08: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x328a08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_328a0c:
    // 0x328a0c: 0x3e00008  jr          $ra
label_328a10:
    if (ctx->pc == 0x328A10u) {
        ctx->pc = 0x328A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328A0Cu;
        // 0x328a10: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x328A14u;
        goto label_fallthrough_0x328a0c;
    }
    ctx->pc = 0x328A0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x328A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328A0Cu;
        // 0x328a10: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x328A0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x328a0c:
    ctx->pc = 0x328A14u;
}
