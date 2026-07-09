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

// Function: sub_003E19D0
// Address: 0x3e19d0 - 0x3e1a28
void sub_003E19D0_0x3e19d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003E19D0_0x3e19d0");
#endif

    switch (ctx->pc) {
        case 0x3e19d0u: goto label_3e19d0;
        case 0x3e19d4u: goto label_3e19d4;
        case 0x3e19d8u: goto label_3e19d8;
        case 0x3e19dcu: goto label_3e19dc;
        case 0x3e19e0u: goto label_3e19e0;
        case 0x3e19e4u: goto label_3e19e4;
        case 0x3e19e8u: goto label_3e19e8;
        case 0x3e19ecu: goto label_3e19ec;
        case 0x3e19f0u: goto label_3e19f0;
        case 0x3e19f4u: goto label_3e19f4;
        case 0x3e19f8u: goto label_3e19f8;
        case 0x3e19fcu: goto label_3e19fc;
        case 0x3e1a00u: goto label_3e1a00;
        case 0x3e1a04u: goto label_3e1a04;
        case 0x3e1a08u: goto label_3e1a08;
        case 0x3e1a0cu: goto label_3e1a0c;
        case 0x3e1a10u: goto label_3e1a10;
        case 0x3e1a14u: goto label_3e1a14;
        case 0x3e1a18u: goto label_3e1a18;
        case 0x3e1a1cu: goto label_3e1a1c;
        case 0x3e1a20u: goto label_3e1a20;
        case 0x3e1a24u: goto label_3e1a24;
        default: break;
    }

    ctx->pc = 0x3e19d0u;

label_3e19d0:
    // 0x3e19d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3e19d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3e19d4:
    // 0x3e19d4: 0xc0482d  daddu       $t1, $a2, $zero
    ctx->pc = 0x3e19d4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3e19d8:
    // 0x3e19d8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3e19d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3e19dc:
    // 0x3e19dc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x3e19dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_3e19e0:
    // 0x3e19e0: 0x10e8000c  beq         $a3, $t0, . + 4 + (0xC << 2)
label_3e19e4:
    if (ctx->pc == 0x3E19E4u) {
        ctx->pc = 0x3E19E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E19E0u;
        // 0x3e19e4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E19E8u;
        goto label_3e19e8;
    }
    ctx->pc = 0x3E19E0u;
    {
        const bool branch_taken_0x3e19e0 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 8));
        ctx->pc = 0x3E19E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E19E0u;
        // 0x3e19e4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e19e0) {
            ctx->pc = 0x3E1A14u;
            goto label_3e1a14;
        }
    }
    ctx->pc = 0x3E19E8u;
label_3e19e8:
    // 0x3e19e8: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x3e19e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_3e19ec:
    // 0x3e19ec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3e19ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3e19f0:
    // 0x3e19f0: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x3e19f0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3e19f4:
    // 0x3e19f4: 0xafa50000  sw          $a1, 0x0($sp)
    ctx->pc = 0x3e19f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
label_3e19f8:
    // 0x3e19f8: 0xafa90004  sw          $t1, 0x4($sp)
    ctx->pc = 0x3e19f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 9));
label_3e19fc:
    // 0x3e19fc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3e19fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3e1a00:
    // 0x3e1a00: 0xafa70008  sw          $a3, 0x8($sp)
    ctx->pc = 0x3e1a00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 7));
label_3e1a04:
    // 0x3e1a04: 0xafa8000c  sw          $t0, 0xC($sp)
    ctx->pc = 0x3e1a04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 8));
label_3e1a08:
    // 0x3e1a08: 0x60f809  jalr        $v1
label_3e1a0c:
    if (ctx->pc == 0x3E1A0Cu) {
        ctx->pc = 0x3E1A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E1A08u;
        // 0x3e1a0c: 0xa20201ae  sb          $v0, 0x1AE($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 430), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E1A10u;
        goto label_3e1a10;
    }
    ctx->pc = 0x3E1A08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3E1A10u);
        ctx->pc = 0x3E1A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E1A08u;
        // 0x3e1a0c: 0xa20201ae  sb          $v0, 0x1AE($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 430), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E1A08u, 0x3E1A10u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3E1A10u;
label_3e1a10:
    // 0x3e1a10: 0xa20001ae  sb          $zero, 0x1AE($s0)
    ctx->pc = 0x3e1a10u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 430), (uint8_t)GPR_U32(ctx, 0));
label_3e1a14:
    // 0x3e1a14: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3e1a14u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3e1a18:
    // 0x3e1a18: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3e1a18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_3e1a1c:
    // 0x3e1a1c: 0x3e00008  jr          $ra
label_3e1a20:
    if (ctx->pc == 0x3E1A20u) {
        ctx->pc = 0x3E1A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E1A1Cu;
        // 0x3e1a20: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E1A24u;
        goto label_3e1a24;
    }
    ctx->pc = 0x3E1A1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E1A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E1A1Cu;
        // 0x3e1a20: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E1A1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E1A24u;
label_3e1a24:
    // 0x3e1a24: 0x0  nop
    ctx->pc = 0x3e1a24u;
    // NOP
}
