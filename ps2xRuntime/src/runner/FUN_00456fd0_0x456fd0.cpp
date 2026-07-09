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

// Function: FUN_00456fd0
// Address: 0x456fd0 - 0x457050
void FUN_00456fd0_0x456fd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00456fd0_0x456fd0");
#endif

    switch (ctx->pc) {
        case 0x456fd0u: goto label_456fd0;
        case 0x456fd4u: goto label_456fd4;
        case 0x456fd8u: goto label_456fd8;
        case 0x456fdcu: goto label_456fdc;
        case 0x456fe0u: goto label_456fe0;
        case 0x456fe4u: goto label_456fe4;
        case 0x456fe8u: goto label_456fe8;
        case 0x456fecu: goto label_456fec;
        case 0x456ff0u: goto label_456ff0;
        case 0x456ff4u: goto label_456ff4;
        case 0x456ff8u: goto label_456ff8;
        case 0x456ffcu: goto label_456ffc;
        case 0x457000u: goto label_457000;
        case 0x457004u: goto label_457004;
        case 0x457008u: goto label_457008;
        case 0x45700cu: goto label_45700c;
        case 0x457010u: goto label_457010;
        case 0x457014u: goto label_457014;
        case 0x457018u: goto label_457018;
        case 0x45701cu: goto label_45701c;
        case 0x457020u: goto label_457020;
        case 0x457024u: goto label_457024;
        case 0x457028u: goto label_457028;
        case 0x45702cu: goto label_45702c;
        case 0x457030u: goto label_457030;
        case 0x457034u: goto label_457034;
        case 0x457038u: goto label_457038;
        case 0x45703cu: goto label_45703c;
        case 0x457040u: goto label_457040;
        case 0x457044u: goto label_457044;
        case 0x457048u: goto label_457048;
        case 0x45704cu: goto label_45704c;
        default: break;
    }

    ctx->pc = 0x456fd0u;

label_456fd0:
    // 0x456fd0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x456fd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_456fd4:
    // 0x456fd4: 0x83822100  lb          $v0, 0x2100($gp)
    ctx->pc = 0x456fd4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 8448)));
label_456fd8:
    // 0x456fd8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x456fd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_456fdc:
    // 0x456fdc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x456fdcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_456fe0:
    // 0x456fe0: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
label_456fe4:
    if (ctx->pc == 0x456FE4u) {
        ctx->pc = 0x456FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456FE0u;
        // 0x456fe4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x456FE8u;
        goto label_456fe8;
    }
    ctx->pc = 0x456FE0u;
    {
        const bool branch_taken_0x456fe0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x456FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456FE0u;
        // 0x456fe4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x456fe0) {
            ctx->pc = 0x45703Cu;
            goto label_45703c;
        }
    }
    ctx->pc = 0x456FE8u;
label_456fe8:
    // 0x456fe8: 0x10800013  beqz        $a0, . + 4 + (0x13 << 2)
label_456fec:
    if (ctx->pc == 0x456FECu) {
        ctx->pc = 0x456FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456FE8u;
        // 0x456fec: 0x3c030089  lui         $v1, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x456FF0u;
        goto label_456ff0;
    }
    ctx->pc = 0x456FE8u;
    {
        const bool branch_taken_0x456fe8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x456FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456FE8u;
        // 0x456fec: 0x3c030089  lui         $v1, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x456fe8) {
            ctx->pc = 0x457038u;
            goto label_457038;
        }
    }
    ctx->pc = 0x456FF0u;
label_456ff0:
    // 0x456ff0: 0x8062dff8  lb          $v0, -0x2008($v1)
    ctx->pc = 0x456ff0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 4294959096)));
label_456ff4:
    // 0x456ff4: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
label_456ff8:
    if (ctx->pc == 0x456FF8u) {
        ctx->pc = 0x456FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456FF4u;
        // 0x456ff8: 0x2470dff8  addiu       $s0, $v1, -0x2008 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959096));
        ctx->in_delay_slot = false;
        ctx->pc = 0x456FFCu;
        goto label_456ffc;
    }
    ctx->pc = 0x456FF4u;
    {
        const bool branch_taken_0x456ff4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x456FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456FF4u;
        // 0x456ff8: 0x2470dff8  addiu       $s0, $v1, -0x2008 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959096));
        ctx->in_delay_slot = false;
        if (branch_taken_0x456ff4) {
            ctx->pc = 0x45703Cu;
            goto label_45703c;
        }
    }
    ctx->pc = 0x456FFCu;
label_456ffc:
    // 0x456ffc: 0xc115ad6  jal         func_456B58
label_457000:
    if (ctx->pc == 0x457000u) {
        ctx->pc = 0x457004u;
        goto label_457004;
    }
    ctx->pc = 0x456FFCu;
    SET_GPR_U32(ctx, 31, 0x457004u);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x456FFCu, 0x457004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x457004u;
label_457004:
    // 0x457004: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x457004u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_457008:
    // 0x457008: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x457008u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_45700c:
    // 0x45700c: 0x8c65006c  lw          $a1, 0x6C($v1)
    ctx->pc = 0x45700cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_457010:
    // 0x457010: 0xa0f809  jalr        $a1
label_457014:
    if (ctx->pc == 0x457014u) {
        ctx->pc = 0x457014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457010u;
        // 0x457014: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x457018u;
        goto label_457018;
    }
    ctx->pc = 0x457010u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x457018u);
        ctx->pc = 0x457014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457010u;
        // 0x457014: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x457010u, 0x457018u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x457018u;
label_457018:
    // 0x457018: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x457018u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_45701c:
    // 0x45701c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x45701cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_457020:
    // 0x457020: 0x84640078  lh          $a0, 0x78($v1)
    ctx->pc = 0x457020u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 120)));
label_457024:
    // 0x457024: 0x8c66007c  lw          $a2, 0x7C($v1)
    ctx->pc = 0x457024u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 124)));
label_457028:
    // 0x457028: 0xc0f809  jalr        $a2
label_45702c:
    if (ctx->pc == 0x45702Cu) {
        ctx->pc = 0x45702Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457028u;
        // 0x45702c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x457030u;
        goto label_457030;
    }
    ctx->pc = 0x457028u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x457030u);
        ctx->pc = 0x45702Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457028u;
        // 0x45702c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x457028u, 0x457030u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x457030u;
label_457030:
    // 0x457030: 0x10000002  b           . + 4 + (0x2 << 2)
label_457034:
    if (ctx->pc == 0x457034u) {
        ctx->pc = 0x457034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457030u;
        // 0x457034: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x457038u;
        goto label_457038;
    }
    ctx->pc = 0x457030u;
    {
        const bool branch_taken_0x457030 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x457034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457030u;
        // 0x457034: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x457030) {
            ctx->pc = 0x45703Cu;
            goto label_45703c;
        }
    }
    ctx->pc = 0x457038u;
label_457038:
    // 0x457038: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x457038u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_45703c:
    // 0x45703c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x45703cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_457040:
    // 0x457040: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x457040u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_457044:
    // 0x457044: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x457044u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_457048:
    // 0x457048: 0x3e00008  jr          $ra
label_45704c:
    if (ctx->pc == 0x45704Cu) {
        ctx->pc = 0x45704Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457048u;
        // 0x45704c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x457050u;
        goto label_fallthrough_0x457048;
    }
    ctx->pc = 0x457048u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45704Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457048u;
        // 0x45704c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x457048u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x457048:
    ctx->pc = 0x457050u;
}
