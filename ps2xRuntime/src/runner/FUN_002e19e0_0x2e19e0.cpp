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

// Function: FUN_002e19e0
// Address: 0x2e19e0 - 0x2e1a34
void FUN_002e19e0_0x2e19e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002e19e0_0x2e19e0");
#endif

    switch (ctx->pc) {
        case 0x2e19e0u: goto label_2e19e0;
        case 0x2e19e4u: goto label_2e19e4;
        case 0x2e19e8u: goto label_2e19e8;
        case 0x2e19ecu: goto label_2e19ec;
        case 0x2e19f0u: goto label_2e19f0;
        case 0x2e19f4u: goto label_2e19f4;
        case 0x2e19f8u: goto label_2e19f8;
        case 0x2e19fcu: goto label_2e19fc;
        case 0x2e1a00u: goto label_2e1a00;
        case 0x2e1a04u: goto label_2e1a04;
        case 0x2e1a08u: goto label_2e1a08;
        case 0x2e1a0cu: goto label_2e1a0c;
        case 0x2e1a10u: goto label_2e1a10;
        case 0x2e1a14u: goto label_2e1a14;
        case 0x2e1a18u: goto label_2e1a18;
        case 0x2e1a1cu: goto label_2e1a1c;
        case 0x2e1a20u: goto label_2e1a20;
        case 0x2e1a24u: goto label_2e1a24;
        case 0x2e1a28u: goto label_2e1a28;
        case 0x2e1a2cu: goto label_2e1a2c;
        case 0x2e1a30u: goto label_2e1a30;
        default: break;
    }

    ctx->pc = 0x2e19e0u;

label_2e19e0:
    // 0x2e19e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2e19e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_2e19e4:
    // 0x2e19e4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2e19e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_2e19e8:
    // 0x2e19e8: 0x3c100097  lui         $s0, 0x97
    ctx->pc = 0x2e19e8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)151 << 16));
label_2e19ec:
    // 0x2e19ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2e19ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2e19f0:
    // 0x2e19f0: 0x8e023128  lw          $v0, 0x3128($s0)
    ctx->pc = 0x2e19f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12584)));
label_2e19f4:
    // 0x2e19f4: 0x8c45113c  lw          $a1, 0x113C($v0)
    ctx->pc = 0x2e19f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4412)));
label_2e19f8:
    // 0x2e19f8: 0x10a00007  beqz        $a1, . + 4 + (0x7 << 2)
label_2e19fc:
    if (ctx->pc == 0x2E19FCu) {
        ctx->pc = 0x2E19FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E19F8u;
        // 0x2e19fc: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1A00u;
        goto label_2e1a00;
    }
    ctx->pc = 0x2E19F8u;
    {
        const bool branch_taken_0x2e19f8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E19FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E19F8u;
        // 0x2e19fc: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e19f8) {
            ctx->pc = 0x2E1A18u;
            goto label_2e1a18;
        }
    }
    ctx->pc = 0x2E1A00u;
label_2e1a00:
    // 0x2e1a00: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2e1a00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2e1a04:
    // 0x2e1a04: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x2e1a04u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_2e1a08:
    // 0x2e1a08: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x2e1a08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_2e1a0c:
    // 0x2e1a0c: 0x60f809  jalr        $v1
label_2e1a10:
    if (ctx->pc == 0x2E1A10u) {
        ctx->pc = 0x2E1A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1A0Cu;
        // 0x2e1a10: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1A14u;
        goto label_2e1a14;
    }
    ctx->pc = 0x2E1A0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2E1A14u);
        ctx->pc = 0x2E1A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1A0Cu;
        // 0x2e1a10: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E1A0Cu, 0x2E1A14u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E1A14u;
label_2e1a14:
    // 0x2e1a14: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2e1a14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_2e1a18:
    // 0x2e1a18: 0x8e043128  lw          $a0, 0x3128($s0)
    ctx->pc = 0x2e1a18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12584)));
label_2e1a1c:
    // 0x2e1a1c: 0x8c4343dc  lw          $v1, 0x43DC($v0)
    ctx->pc = 0x2e1a1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17372)));
label_2e1a20:
    // 0x2e1a20: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2e1a20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2e1a24:
    // 0x2e1a24: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2e1a24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2e1a28:
    // 0x2e1a28: 0xac83113c  sw          $v1, 0x113C($a0)
    ctx->pc = 0x2e1a28u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4412), GPR_U32(ctx, 3));
label_2e1a2c:
    // 0x2e1a2c: 0x3e00008  jr          $ra
label_2e1a30:
    if (ctx->pc == 0x2E1A30u) {
        ctx->pc = 0x2E1A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1A2Cu;
        // 0x2e1a30: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1A34u;
        goto label_fallthrough_0x2e1a2c;
    }
    ctx->pc = 0x2E1A2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E1A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1A2Cu;
        // 0x2e1a30: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E1A2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2e1a2c:
    ctx->pc = 0x2E1A34u;
}
