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

// Function: FUN_003c19e8
// Address: 0x3c19e8 - 0x3c1a2c
void FUN_003c19e8_0x3c19e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c19e8_0x3c19e8");
#endif

    switch (ctx->pc) {
        case 0x3c19e8u: goto label_3c19e8;
        case 0x3c19ecu: goto label_3c19ec;
        case 0x3c19f0u: goto label_3c19f0;
        case 0x3c19f4u: goto label_3c19f4;
        case 0x3c19f8u: goto label_3c19f8;
        case 0x3c19fcu: goto label_3c19fc;
        case 0x3c1a00u: goto label_3c1a00;
        case 0x3c1a04u: goto label_3c1a04;
        case 0x3c1a08u: goto label_3c1a08;
        case 0x3c1a0cu: goto label_3c1a0c;
        case 0x3c1a10u: goto label_3c1a10;
        case 0x3c1a14u: goto label_3c1a14;
        case 0x3c1a18u: goto label_3c1a18;
        case 0x3c1a1cu: goto label_3c1a1c;
        case 0x3c1a20u: goto label_3c1a20;
        case 0x3c1a24u: goto label_3c1a24;
        case 0x3c1a28u: goto label_3c1a28;
        default: break;
    }

    ctx->pc = 0x3c19e8u;

label_3c19e8:
    // 0x3c19e8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3c19e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3c19ec:
    // 0x3c19ec: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3c19ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3c19f0:
    // 0x3c19f0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c19f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c19f4:
    // 0x3c19f4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3c19f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3c19f8:
    // 0x3c19f8: 0x8e060018  lw          $a2, 0x18($s0)
    ctx->pc = 0x3c19f8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_3c19fc:
    // 0x3c19fc: 0x10c00007  beqz        $a2, . + 4 + (0x7 << 2)
label_3c1a00:
    if (ctx->pc == 0x3C1A00u) {
        ctx->pc = 0x3C1A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C19FCu;
        // 0x3c1a00: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1A04u;
        goto label_3c1a04;
    }
    ctx->pc = 0x3C19FCu;
    {
        const bool branch_taken_0x3c19fc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C1A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C19FCu;
        // 0x3c1a00: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c19fc) {
            ctx->pc = 0x3C1A1Cu;
            goto label_3c1a1c;
        }
    }
    ctx->pc = 0x3C1A04u;
label_3c1a04:
    // 0x3c1a04: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3c1a04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3c1a08:
    // 0x3c1a08: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3c1a08u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3c1a0c:
    // 0x3c1a0c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3c1a0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3c1a10:
    // 0x3c1a10: 0x60f809  jalr        $v1
label_3c1a14:
    if (ctx->pc == 0x3C1A14u) {
        ctx->pc = 0x3C1A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1A10u;
        // 0x3c1a14: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1A18u;
        goto label_3c1a18;
    }
    ctx->pc = 0x3C1A10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3C1A18u);
        ctx->pc = 0x3C1A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1A10u;
        // 0x3c1a14: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C1A10u, 0x3C1A18u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C1A18u;
label_3c1a18:
    // 0x3c1a18: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x3c1a18u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
label_3c1a1c:
    // 0x3c1a1c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3c1a1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c1a20:
    // 0x3c1a20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c1a20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c1a24:
    // 0x3c1a24: 0x3e00008  jr          $ra
label_3c1a28:
    if (ctx->pc == 0x3C1A28u) {
        ctx->pc = 0x3C1A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1A24u;
        // 0x3c1a28: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1A2Cu;
        goto label_fallthrough_0x3c1a24;
    }
    ctx->pc = 0x3C1A24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C1A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1A24u;
        // 0x3c1a28: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C1A24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3c1a24:
    ctx->pc = 0x3C1A2Cu;
}
