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

// Function: sub_0040DDE0
// Address: 0x40dde0 - 0x40dee8
void sub_0040DDE0_0x40dde0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0040DDE0_0x40dde0");
#endif

    switch (ctx->pc) {
        case 0x40ddf8u: goto label_40ddf8;
        case 0x40de00u: goto label_40de00;
        case 0x40de10u: goto label_40de10;
        case 0x40de20u: goto label_40de20;
        case 0x40de38u: goto label_40de38;
        case 0x40de40u: goto label_40de40;
        case 0x40de50u: goto label_40de50;
        case 0x40de60u: goto label_40de60;
        case 0x40de74u: goto label_40de74;
        case 0x40de88u: goto label_40de88;
        case 0x40de90u: goto label_40de90;
        case 0x40dea0u: goto label_40dea0;
        case 0x40deb0u: goto label_40deb0;
        case 0x40dec4u: goto label_40dec4;
        case 0x40ded4u: goto label_40ded4;
        default: break;
    }

    ctx->pc = 0x40dde0u;

    // 0x40dde0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x40dde0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x40dde4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x40dde4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x40dde8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x40dde8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x40ddec: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x40DDECu;
    {
        const bool branch_taken_0x40ddec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40DDF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40DDECu;
        // 0x40ddf0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40ddec) {
            ctx->pc = 0x40DE18u;
            goto label_40de18;
        }
    }
    ctx->pc = 0x40DDF4u;
    // 0x40ddf4: 0x0  nop
    ctx->pc = 0x40ddf4u;
    // NOP
label_40ddf8:
    // 0x40ddf8: 0xc1532a8  jal         func_54CAA0
    ctx->pc = 0x40DDF8u;
    SET_GPR_U32(ctx, 31, 0x40DE00u);
    ctx->pc = 0x40DDFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40DDF8u;
    // 0x40ddfc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54CAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54CAA0u, 0x40DDF8u, 0x40DE00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40DE00u;
label_40de00:
    // 0x40de00: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x40DE00u;
    {
        const bool branch_taken_0x40de00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x40de00) {
            ctx->pc = 0x40DE04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x40DE00u;
            // 0x40de04: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x40DE14u;
            goto label_40de14;
        }
    }
    ctx->pc = 0x40DE08u;
    // 0x40de08: 0xc1035fc  jal         func_40D7F0
    ctx->pc = 0x40DE08u;
    SET_GPR_U32(ctx, 31, 0x40DE10u);
    ctx->pc = 0x40DE0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40DE08u;
    // 0x40de0c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x40D7F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40D7F0u, 0x40DE08u, 0x40DE10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40DE10u;
label_40de10:
    // 0x40de10: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x40de10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_40de14:
    // 0x40de14: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x40de14u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_40de18:
    // 0x40de18: 0xc1532b0  jal         func_54CAC0
    ctx->pc = 0x40DE18u;
    SET_GPR_U32(ctx, 31, 0x40DE20u);
    ctx->pc = 0x54CAC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54CAC0u, 0x40DE18u, 0x40DE20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40DE20u;
label_40de20:
    // 0x40de20: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x40de20u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x40de24: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x40DE24u;
    {
        const bool branch_taken_0x40de24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x40de24) {
            ctx->pc = 0x40DDF8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_40ddf8;
        }
    }
    ctx->pc = 0x40DE2Cu;
    // 0x40de2c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x40DE2Cu;
    {
        const bool branch_taken_0x40de2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40DE30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40DE2Cu;
        // 0x40de30: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40de2c) {
            ctx->pc = 0x40DE58u;
            goto label_40de58;
        }
    }
    ctx->pc = 0x40DE34u;
    // 0x40de34: 0x0  nop
    ctx->pc = 0x40de34u;
    // NOP
label_40de38:
    // 0x40de38: 0xc152bd8  jal         func_54AF60
    ctx->pc = 0x40DE38u;
    SET_GPR_U32(ctx, 31, 0x40DE40u);
    ctx->pc = 0x40DE3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40DE38u;
    // 0x40de3c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54AF60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54AF60u, 0x40DE38u, 0x40DE40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40DE40u;
label_40de40:
    // 0x40de40: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x40DE40u;
    {
        const bool branch_taken_0x40de40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x40de40) {
            ctx->pc = 0x40DE44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x40DE40u;
            // 0x40de44: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x40DE54u;
            goto label_40de54;
        }
    }
    ctx->pc = 0x40DE48u;
    // 0x40de48: 0xc1035fc  jal         func_40D7F0
    ctx->pc = 0x40DE48u;
    SET_GPR_U32(ctx, 31, 0x40DE50u);
    ctx->pc = 0x40DE4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40DE48u;
    // 0x40de4c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x40D7F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40D7F0u, 0x40DE48u, 0x40DE50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40DE50u;
label_40de50:
    // 0x40de50: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x40de50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_40de54:
    // 0x40de54: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x40de54u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_40de58:
    // 0x40de58: 0xc152be0  jal         func_54AF80
    ctx->pc = 0x40DE58u;
    SET_GPR_U32(ctx, 31, 0x40DE60u);
    ctx->pc = 0x54AF80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54AF80u, 0x40DE58u, 0x40DE60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40DE60u;
label_40de60:
    // 0x40de60: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x40de60u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x40de64: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x40DE64u;
    {
        const bool branch_taken_0x40de64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x40de64) {
            ctx->pc = 0x40DE38u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_40de38;
        }
    }
    ctx->pc = 0x40DE6Cu;
    // 0x40de6c: 0xc14e914  jal         func_53A450
    ctx->pc = 0x40DE6Cu;
    SET_GPR_U32(ctx, 31, 0x40DE74u);
    ctx->pc = 0x53A450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53A450u, 0x40DE6Cu, 0x40DE74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40DE74u;
label_40de74:
    // 0x40de74: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x40DE74u;
    {
        const bool branch_taken_0x40de74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x40DE78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40DE74u;
        // 0x40de78: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40de74) {
            ctx->pc = 0x40DEBCu;
            goto label_40debc;
        }
    }
    ctx->pc = 0x40DE7Cu;
    // 0x40de7c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x40DE7Cu;
    {
        const bool branch_taken_0x40de7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x40de7c) {
            ctx->pc = 0x40DEA8u;
            goto label_40dea8;
        }
    }
    ctx->pc = 0x40DE84u;
    // 0x40de84: 0x0  nop
    ctx->pc = 0x40de84u;
    // NOP
label_40de88:
    // 0x40de88: 0xc14e90c  jal         func_53A430
    ctx->pc = 0x40DE88u;
    SET_GPR_U32(ctx, 31, 0x40DE90u);
    ctx->pc = 0x40DE8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40DE88u;
    // 0x40de8c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53A430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53A430u, 0x40DE88u, 0x40DE90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40DE90u;
label_40de90:
    // 0x40de90: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x40DE90u;
    {
        const bool branch_taken_0x40de90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x40de90) {
            ctx->pc = 0x40DE94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x40DE90u;
            // 0x40de94: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x40DEA4u;
            goto label_40dea4;
        }
    }
    ctx->pc = 0x40DE98u;
    // 0x40de98: 0xc1035fc  jal         func_40D7F0
    ctx->pc = 0x40DE98u;
    SET_GPR_U32(ctx, 31, 0x40DEA0u);
    ctx->pc = 0x40DE9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40DE98u;
    // 0x40de9c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x40D7F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40D7F0u, 0x40DE98u, 0x40DEA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40DEA0u;
label_40dea0:
    // 0x40dea0: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x40dea0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_40dea4:
    // 0x40dea4: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x40dea4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_40dea8:
    // 0x40dea8: 0xc14e918  jal         func_53A460
    ctx->pc = 0x40DEA8u;
    SET_GPR_U32(ctx, 31, 0x40DEB0u);
    ctx->pc = 0x53A460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53A460u, 0x40DEA8u, 0x40DEB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40DEB0u;
label_40deb0:
    // 0x40deb0: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x40deb0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x40deb4: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x40DEB4u;
    {
        const bool branch_taken_0x40deb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x40deb4) {
            ctx->pc = 0x40DE88u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_40de88;
        }
    }
    ctx->pc = 0x40DEBCu;
label_40debc:
    // 0x40debc: 0xc1244ba  jal         func_4912E8
    ctx->pc = 0x40DEBCu;
    SET_GPR_U32(ctx, 31, 0x40DEC4u);
    ctx->pc = 0x40DEC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40DEBCu;
    // 0x40dec0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4912E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4912E8u, 0x40DEBCu, 0x40DEC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40DEC4u;
label_40dec4:
    // 0x40dec4: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x40dec4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x40dec8: 0x8c842f78  lw          $a0, 0x2F78($a0)
    ctx->pc = 0x40dec8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912F78u));
    // 0x40decc: 0xc1527ae  jal         func_549EB8
    ctx->pc = 0x40DECCu;
    SET_GPR_U32(ctx, 31, 0x40DED4u);
    ctx->pc = 0x40DED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40DECCu;
    // 0x40ded0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x549EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x549EB8u, 0x40DECCu, 0x40DED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40DED4u;
label_40ded4:
    // 0x40ded4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x40ded4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x40ded8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x40ded8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x40dedc: 0x3e00008  jr          $ra
    ctx->pc = 0x40DEDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x40DEE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40DEDCu;
        // 0x40dee0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x40DEDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x40DEE4u;
    // 0x40dee4: 0x0  nop
    ctx->pc = 0x40dee4u;
    // NOP
}
