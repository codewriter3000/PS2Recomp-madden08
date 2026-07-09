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

// Function: FUN_003beaa8
// Address: 0x3beaa8 - 0x3beb28
void FUN_003beaa8_0x3beaa8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003beaa8_0x3beaa8");
#endif

    switch (ctx->pc) {
        case 0x3beaa8u: goto label_3beaa8;
        case 0x3beaacu: goto label_3beaac;
        case 0x3beab0u: goto label_3beab0;
        case 0x3beab4u: goto label_3beab4;
        case 0x3beab8u: goto label_3beab8;
        case 0x3beabcu: goto label_3beabc;
        case 0x3beac0u: goto label_3beac0;
        case 0x3beac4u: goto label_3beac4;
        case 0x3beac8u: goto label_3beac8;
        case 0x3beaccu: goto label_3beacc;
        case 0x3bead0u: goto label_3bead0;
        case 0x3bead4u: goto label_3bead4;
        case 0x3bead8u: goto label_3bead8;
        case 0x3beadcu: goto label_3beadc;
        case 0x3beae0u: goto label_3beae0;
        case 0x3beae4u: goto label_3beae4;
        case 0x3beae8u: goto label_3beae8;
        case 0x3beaecu: goto label_3beaec;
        case 0x3beaf0u: goto label_3beaf0;
        case 0x3beaf4u: goto label_3beaf4;
        case 0x3beaf8u: goto label_3beaf8;
        case 0x3beafcu: goto label_3beafc;
        case 0x3beb00u: goto label_3beb00;
        case 0x3beb04u: goto label_3beb04;
        case 0x3beb08u: goto label_3beb08;
        case 0x3beb0cu: goto label_3beb0c;
        case 0x3beb10u: goto label_3beb10;
        case 0x3beb14u: goto label_3beb14;
        case 0x3beb18u: goto label_3beb18;
        case 0x3beb1cu: goto label_3beb1c;
        case 0x3beb20u: goto label_3beb20;
        case 0x3beb24u: goto label_3beb24;
        default: break;
    }

    ctx->pc = 0x3beaa8u;

label_3beaa8:
    // 0x3beaa8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3beaa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3beaac:
    // 0x3beaac: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3beaacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3beab0:
    // 0x3beab0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3beab0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3beab4:
    // 0x3beab4: 0xc0df54c  jal         func_37D530
label_3beab8:
    if (ctx->pc == 0x3BEAB8u) {
        ctx->pc = 0x3BEABCu;
        goto label_3beabc;
    }
    ctx->pc = 0x3BEAB4u;
    SET_GPR_U32(ctx, 31, 0x3BEABCu);
    ctx->pc = 0x37D530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37D530u, 0x3BEAB4u, 0x3BEABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BEABCu;
label_3beabc:
    // 0x3beabc: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3beabcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3beac0:
    // 0x3beac0: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3beac0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3beac4:
    // 0x3beac4: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x3beac4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3beac8:
    // 0x3beac8: 0xa0f809  jalr        $a1
label_3beacc:
    if (ctx->pc == 0x3BEACCu) {
        ctx->pc = 0x3BEACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BEAC8u;
        // 0x3beacc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BEAD0u;
        goto label_3bead0;
    }
    ctx->pc = 0x3BEAC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3BEAD0u);
        ctx->pc = 0x3BEACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BEAC8u;
        // 0x3beacc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BEAC8u, 0x3BEAD0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BEAD0u;
label_3bead0:
    // 0x3bead0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3bead0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3bead4:
    // 0x3bead4: 0x8f853060  lw          $a1, 0x3060($gp)
    ctx->pc = 0x3bead4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 12384)));
label_3bead8:
    // 0x3bead8: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3bead8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3beadc:
    // 0x3beadc: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x3beadcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_3beae0:
    // 0x3beae0: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x3beae0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_3beae4:
    // 0x3beae4: 0x40f809  jalr        $v0
label_3beae8:
    if (ctx->pc == 0x3BEAE8u) {
        ctx->pc = 0x3BEAE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BEAE4u;
        // 0x3beae8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BEAECu;
        goto label_3beaec;
    }
    ctx->pc = 0x3BEAE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3BEAECu);
        ctx->pc = 0x3BEAE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BEAE4u;
        // 0x3beae8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BEAE4u, 0x3BEAECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BEAECu;
label_3beaec:
    // 0x3beaec: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x3beaecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_3beaf0:
    // 0x3beaf0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3beaf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3beaf4:
    // 0x3beaf4: 0xc0dfde4  jal         func_37F790
label_3beaf8:
    if (ctx->pc == 0x3BEAF8u) {
        ctx->pc = 0x3BEAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BEAF4u;
        // 0x3beaf8: 0x24a520d0  addiu       $a1, $a1, 0x20D0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8400));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BEAFCu;
        goto label_3beafc;
    }
    ctx->pc = 0x3BEAF4u;
    SET_GPR_U32(ctx, 31, 0x3BEAFCu);
    ctx->pc = 0x3BEAF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BEAF4u;
    // 0x3beaf8: 0x24a520d0  addiu       $a1, $a1, 0x20D0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8400));
    ctx->in_delay_slot = false;
    ctx->pc = 0x37F790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37F790u, 0x3BEAF4u, 0x3BEAFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BEAFCu;
label_3beafc:
    // 0x3beafc: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3beafcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3beb00:
    // 0x3beb00: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3beb00u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
label_3beb04:
    // 0x3beb04: 0x24a59418  addiu       $a1, $a1, -0x6BE8
    ctx->pc = 0x3beb04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939672));
label_3beb08:
    // 0x3beb08: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x3beb08u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_3beb0c:
    // 0x3beb0c: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x3beb0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_3beb10:
    // 0x3beb10: 0x40f809  jalr        $v0
label_3beb14:
    if (ctx->pc == 0x3BEB14u) {
        ctx->pc = 0x3BEB14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BEB10u;
        // 0x3beb14: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BEB18u;
        goto label_3beb18;
    }
    ctx->pc = 0x3BEB10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3BEB18u);
        ctx->pc = 0x3BEB14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BEB10u;
        // 0x3beb14: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BEB10u, 0x3BEB18u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BEB18u;
label_3beb18:
    // 0x3beb18: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3beb18u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3beb1c:
    // 0x3beb1c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3beb1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3beb20:
    // 0x3beb20: 0x3e00008  jr          $ra
label_3beb24:
    if (ctx->pc == 0x3BEB24u) {
        ctx->pc = 0x3BEB24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BEB20u;
        // 0x3beb24: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BEB28u;
        goto label_fallthrough_0x3beb20;
    }
    ctx->pc = 0x3BEB20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BEB24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BEB20u;
        // 0x3beb24: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BEB20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3beb20:
    ctx->pc = 0x3BEB28u;
}
