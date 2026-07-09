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

// Function: sub_004BEA88
// Address: 0x4bea88 - 0x4beb28
void sub_004BEA88_0x4bea88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004BEA88_0x4bea88");
#endif

    switch (ctx->pc) {
        case 0x4beaa4u: goto label_4beaa4;
        case 0x4beab4u: goto label_4beab4;
        default: break;
    }

    ctx->pc = 0x4bea88u;

    // 0x4bea88: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4bea88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x4bea8c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4bea8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x4bea90: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x4bea90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x4bea94: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x4bea94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bea98: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4bea98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4bea9c: 0xc1702ae  jal         func_5C0AB8
    ctx->pc = 0x4BEA9Cu;
    SET_GPR_U32(ctx, 31, 0x4BEAA4u);
    ctx->pc = 0x4BEAA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BEA9Cu;
    // 0x4beaa0: 0x309100ff  andi        $s1, $a0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C0AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C0AB8u, 0x4BEA9Cu, 0x4BEAA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BEAA4u;
label_4beaa4:
    // 0x4beaa4: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x4BEAA4u;
    {
        const bool branch_taken_0x4beaa4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4beaa4) {
            ctx->pc = 0x4BEB00u;
            goto label_4beb00;
        }
    }
    ctx->pc = 0x4BEAACu;
    // 0x4beaac: 0xc1702ce  jal         func_5C0B38
    ctx->pc = 0x4BEAACu;
    SET_GPR_U32(ctx, 31, 0x4BEAB4u);
    ctx->pc = 0x5C0B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C0B38u, 0x4BEAACu, 0x4BEAB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BEAB4u;
label_4beab4:
    // 0x4beab4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x4beab4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4beab8: 0x8c43031c  lw          $v1, 0x31C($v0)
    ctx->pc = 0x4beab8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 796)));
    // 0x4beabc: 0x24020048  addiu       $v0, $zero, 0x48
    ctx->pc = 0x4beabcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x4beac0: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x4beac0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4beac4: 0x1482000e  bne         $a0, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x4BEAC4u;
    {
        const bool branch_taken_0x4beac4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x4BEAC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BEAC4u;
        // 0x4beac8: 0x24a40150  addiu       $a0, $a1, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 336));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4beac4) {
            ctx->pc = 0x4BEB00u;
            goto label_4beb00;
        }
    }
    ctx->pc = 0x4BEACCu;
    // 0x4beacc: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x4beaccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x4bead0: 0x90820005  lbu         $v0, 0x5($a0)
    ctx->pc = 0x4bead0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 5)));
    // 0x4bead4: 0x1443000a  bne         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x4BEAD4u;
    {
        const bool branch_taken_0x4bead4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4bead4) {
            ctx->pc = 0x4BEB00u;
            goto label_4beb00;
        }
    }
    ctx->pc = 0x4BEADCu;
    // 0x4beadc: 0x12200002  beqz        $s1, . + 4 + (0x2 << 2)
    ctx->pc = 0x4BEADCu;
    {
        const bool branch_taken_0x4beadc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BEAE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BEADCu;
        // 0x4beae0: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4beadc) {
            ctx->pc = 0x4BEAE8u;
            goto label_4beae8;
        }
    }
    ctx->pc = 0x4BEAE4u;
    // 0x4beae4: 0xa0820005  sb          $v0, 0x5($a0)
    ctx->pc = 0x4beae4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 5), (uint8_t)GPR_U32(ctx, 2));
label_4beae8:
    // 0x4beae8: 0x52000009  beql        $s0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x4BEAE8u;
    {
        const bool branch_taken_0x4beae8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x4beae8) {
            ctx->pc = 0x4BEAECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4BEAE8u;
            // 0x4beaec: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4BEB10u;
            goto label_4beb10;
        }
    }
    ctx->pc = 0x4BEAF0u;
    // 0x4beaf0: 0x90820004  lbu         $v0, 0x4($a0)
    ctx->pc = 0x4beaf0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x4beaf4: 0xa2020000  sb          $v0, 0x0($s0)
    ctx->pc = 0x4beaf4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x4beaf8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x4BEAF8u;
    {
        const bool branch_taken_0x4beaf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BEAFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BEAF8u;
        // 0x4beafc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4beaf8) {
            ctx->pc = 0x4BEB10u;
            goto label_4beb10;
        }
    }
    ctx->pc = 0x4BEB00u;
label_4beb00:
    // 0x4beb00: 0x12000002  beqz        $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x4BEB00u;
    {
        const bool branch_taken_0x4beb00 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BEB04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BEB00u;
        // 0x4beb04: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4beb00) {
            ctx->pc = 0x4BEB0Cu;
            goto label_4beb0c;
        }
    }
    ctx->pc = 0x4BEB08u;
    // 0x4beb08: 0xa2020000  sb          $v0, 0x0($s0)
    ctx->pc = 0x4beb08u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
label_4beb0c:
    // 0x4beb0c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4beb0cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4beb10:
    // 0x4beb10: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x4beb10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4beb14: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x4beb14u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4beb18: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4beb18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4beb1c: 0x3e00008  jr          $ra
    ctx->pc = 0x4BEB1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4BEB20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BEB1Cu;
        // 0x4beb20: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4BEB1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4BEB24u;
    // 0x4beb24: 0x0  nop
    ctx->pc = 0x4beb24u;
    // NOP
}
