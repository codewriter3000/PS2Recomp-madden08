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

// Function: sub_0025DA20
// Address: 0x25da20 - 0x25dae8
void sub_0025DA20_0x25da20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025DA20_0x25da20");
#endif

    switch (ctx->pc) {
        case 0x25da68u: goto label_25da68;
        case 0x25da78u: goto label_25da78;
        case 0x25da88u: goto label_25da88;
        case 0x25da98u: goto label_25da98;
        case 0x25daa8u: goto label_25daa8;
        case 0x25dab0u: goto label_25dab0;
        case 0x25dac0u: goto label_25dac0;
        default: break;
    }

    ctx->pc = 0x25da20u;

    // 0x25da20: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x25da20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x25da24: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x25da24u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x25da28: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x25da28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x25da2c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x25da2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x25da30: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x25da30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x25da34: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25da34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x25da38: 0x2c83000a  sltiu       $v1, $a0, 0xA
    ctx->pc = 0x25da38u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x25da3c: 0x10600022  beqz        $v1, . + 4 + (0x22 << 2)
    ctx->pc = 0x25DA3Cu;
    {
        const bool branch_taken_0x25da3c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x25DA40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DA3Cu;
        // 0x25da40: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25da3c) {
            ctx->pc = 0x25DAC8u;
            goto label_25dac8;
        }
    }
    ctx->pc = 0x25DA44u;
    // 0x25da44: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x25da44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x25da48: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x25da48u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x25da4c: 0x24427b70  addiu       $v0, $v0, 0x7B70
    ctx->pc = 0x25da4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 31600));
    // 0x25da50: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x25da50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x25da54: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x25da54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x25da58: 0x800008  jr          $a0
    ctx->pc = 0x25DA58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x25DA60u: goto label_25da60;
            case 0x25DA70u: goto label_25da70;
            case 0x25DA80u: goto label_25da80;
            case 0x25DA90u: goto label_25da90;
            case 0x25DAA0u: goto label_25daa0;
            case 0x25DAB8u: goto label_25dab8;
            case 0x25DAD0u: goto label_25dad0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25DA58u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x25DA60u;
label_25da60:
    // 0x25da60: 0xc0975a4  jal         func_25D690
    ctx->pc = 0x25DA60u;
    SET_GPR_U32(ctx, 31, 0x25DA68u);
    ctx->pc = 0x25D690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25D690u, 0x25DA60u, 0x25DA68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25DA68u;
label_25da68:
    // 0x25da68: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x25DA68u;
    {
        const bool branch_taken_0x25da68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25DA6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DA68u;
        // 0x25da6c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25da68) {
            ctx->pc = 0x25DAD4u;
            goto label_25dad4;
        }
    }
    ctx->pc = 0x25DA70u;
label_25da70:
    // 0x25da70: 0xc0975ba  jal         func_25D6E8
    ctx->pc = 0x25DA70u;
    SET_GPR_U32(ctx, 31, 0x25DA78u);
    ctx->pc = 0x25D6E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25D6E8u, 0x25DA70u, 0x25DA78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25DA78u;
label_25da78:
    // 0x25da78: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x25DA78u;
    {
        const bool branch_taken_0x25da78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25DA7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DA78u;
        // 0x25da7c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25da78) {
            ctx->pc = 0x25DAD0u;
            goto label_25dad0;
        }
    }
    ctx->pc = 0x25DA80u;
label_25da80:
    // 0x25da80: 0xc0975bc  jal         func_25D6F0
    ctx->pc = 0x25DA80u;
    SET_GPR_U32(ctx, 31, 0x25DA88u);
    ctx->pc = 0x25D6F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25D6F0u, 0x25DA80u, 0x25DA88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25DA88u;
label_25da88:
    // 0x25da88: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x25DA88u;
    {
        const bool branch_taken_0x25da88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25DA8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DA88u;
        // 0x25da8c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25da88) {
            ctx->pc = 0x25DAD0u;
            goto label_25dad0;
        }
    }
    ctx->pc = 0x25DA90u;
label_25da90:
    // 0x25da90: 0xc0975be  jal         func_25D6F8
    ctx->pc = 0x25DA90u;
    SET_GPR_U32(ctx, 31, 0x25DA98u);
    ctx->pc = 0x25DA94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25DA90u;
    // 0x25da94: 0x90a40000  lbu         $a0, 0x0($a1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25D6F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25D6F8u, 0x25DA90u, 0x25DA98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25DA98u;
label_25da98:
    // 0x25da98: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x25DA98u;
    {
        const bool branch_taken_0x25da98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25DA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DA98u;
        // 0x25da9c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25da98) {
            ctx->pc = 0x25DAD4u;
            goto label_25dad4;
        }
    }
    ctx->pc = 0x25DAA0u;
label_25daa0:
    // 0x25daa0: 0xc0975c0  jal         func_25D700
    ctx->pc = 0x25DAA0u;
    SET_GPR_U32(ctx, 31, 0x25DAA8u);
    ctx->pc = 0x25D700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25D700u, 0x25DAA0u, 0x25DAA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25DAA8u;
label_25daa8:
    // 0x25daa8: 0xc1a27f0  jal         func_689FC0
    ctx->pc = 0x25DAA8u;
    SET_GPR_U32(ctx, 31, 0x25DAB0u);
    ctx->pc = 0x689FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x689FC0u, 0x25DAA8u, 0x25DAB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25DAB0u;
label_25dab0:
    // 0x25dab0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x25DAB0u;
    {
        const bool branch_taken_0x25dab0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25DAB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DAB0u;
        // 0x25dab4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25dab0) {
            ctx->pc = 0x25DAD4u;
            goto label_25dad4;
        }
    }
    ctx->pc = 0x25DAB8u;
label_25dab8:
    // 0x25dab8: 0xc1c43d6  jal         func_710F58
    ctx->pc = 0x25DAB8u;
    SET_GPR_U32(ctx, 31, 0x25DAC0u);
    ctx->pc = 0x710F58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x710F58u, 0x25DAB8u, 0x25DAC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25DAC0u;
label_25dac0:
    // 0x25dac0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x25DAC0u;
    {
        const bool branch_taken_0x25dac0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25DAC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DAC0u;
        // 0x25dac4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25dac0) {
            ctx->pc = 0x25DAD4u;
            goto label_25dad4;
        }
    }
    ctx->pc = 0x25DAC8u;
label_25dac8:
    // 0x25dac8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x25DAC8u;
    {
        const bool branch_taken_0x25dac8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25DACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DAC8u;
        // 0x25dacc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25dac8) {
            ctx->pc = 0x25DAD4u;
            goto label_25dad4;
        }
    }
    ctx->pc = 0x25DAD0u;
label_25dad0:
    // 0x25dad0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x25dad0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_25dad4:
    // 0x25dad4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x25dad4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25dad8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25dad8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25dadc: 0x3e00008  jr          $ra
    ctx->pc = 0x25DADCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25DAE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DADCu;
        // 0x25dae0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25DADCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25DAE4u;
    // 0x25dae4: 0x0  nop
    ctx->pc = 0x25dae4u;
    // NOP
}
