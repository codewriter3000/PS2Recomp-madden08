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

// Function: FUN_00440e30
// Address: 0x440e30 - 0x4410a8
void FUN_00440e30_0x440e30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00440e30_0x440e30");
#endif

    switch (ctx->pc) {
        case 0x440e80u: goto label_440e80;
        case 0x440e94u: goto label_440e94;
        case 0x440e9cu: goto label_440e9c;
        case 0x440ea4u: goto label_440ea4;
        case 0x440eacu: goto label_440eac;
        case 0x440eb4u: goto label_440eb4;
        case 0x440ebcu: goto label_440ebc;
        case 0x440eccu: goto label_440ecc;
        case 0x440edcu: goto label_440edc;
        case 0x440ee8u: goto label_440ee8;
        case 0x440ef8u: goto label_440ef8;
        case 0x440f04u: goto label_440f04;
        case 0x440f0cu: goto label_440f0c;
        case 0x440f20u: goto label_440f20;
        case 0x440f30u: goto label_440f30;
        case 0x440f44u: goto label_440f44;
        case 0x440f54u: goto label_440f54;
        case 0x440f84u: goto label_440f84;
        case 0x440f8cu: goto label_440f8c;
        case 0x440facu: goto label_440fac;
        case 0x440fbcu: goto label_440fbc;
        case 0x440fc8u: goto label_440fc8;
        case 0x440fd0u: goto label_440fd0;
        case 0x440fd8u: goto label_440fd8;
        case 0x440fe8u: goto label_440fe8;
        case 0x440ff4u: goto label_440ff4;
        case 0x440ffcu: goto label_440ffc;
        case 0x441004u: goto label_441004;
        case 0x44100cu: goto label_44100c;
        case 0x441024u: goto label_441024;
        case 0x441034u: goto label_441034;
        case 0x441048u: goto label_441048;
        case 0x441054u: goto label_441054;
        case 0x441064u: goto label_441064;
        case 0x441070u: goto label_441070;
        case 0x441078u: goto label_441078;
        case 0x441080u: goto label_441080;
        default: break;
    }

    ctx->pc = 0x440e30u;

    // 0x440e30: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x440e30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x440e34: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x440e34u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x440e38: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x440e38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x440e3c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x440e3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x440e40: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x440e40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x440e44: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x440e44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x440e48: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x440e48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x440e4c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x440e4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x440e50: 0x2c83000b  sltiu       $v1, $a0, 0xB
    ctx->pc = 0x440e50u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x440e54: 0x1060008c  beqz        $v1, . + 4 + (0x8C << 2)
    ctx->pc = 0x440E54u;
    {
        const bool branch_taken_0x440e54 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x440E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x440E54u;
        // 0x440e58: 0xe0882d  daddu       $s1, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x440e54) {
            ctx->pc = 0x441088u;
            goto label_441088;
        }
    }
    ctx->pc = 0x440E5Cu;
    // 0x440e5c: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x440e5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x440e60: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x440e60u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x440e64: 0x2442de70  addiu       $v0, $v0, -0x2190
    ctx->pc = 0x440e64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958704));
    // 0x440e68: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x440e68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x440e6c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x440e6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x440e70: 0x800008  jr          $a0
    ctx->pc = 0x440E70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x440E78u: goto label_440e78;
            case 0x440EC4u: goto label_440ec4;
            case 0x440ED4u: goto label_440ed4;
            case 0x440EF0u: goto label_440ef0;
            case 0x440F28u: goto label_440f28;
            case 0x440F4Cu: goto label_440f4c;
            case 0x440FB4u: goto label_440fb4;
            case 0x440FE0u: goto label_440fe0;
            case 0x44102Cu: goto label_44102c;
            case 0x441040u: goto label_441040;
            case 0x44105Cu: goto label_44105c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x440E70u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x440E78u;
label_440e78:
    // 0x440e78: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x440E78u;
    SET_GPR_U32(ctx, 31, 0x440E80u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x440E78u, 0x440E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x440E80u;
label_440e80:
    // 0x440e80: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x440e80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x440e84: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x440e84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x440e88: 0x2406000e  addiu       $a2, $zero, 0xE
    ctx->pc = 0x440e88u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x440e8c: 0xc1f939c  jal         func_7E4E70
    ctx->pc = 0x440E8Cu;
    SET_GPR_U32(ctx, 31, 0x440E94u);
    ctx->pc = 0x440E90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x440E8Cu;
    // 0x440e90: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4E70u, 0x440E8Cu, 0x440E94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x440E94u;
label_440e94:
    // 0x440e94: 0xc110218  jal         func_440860
    ctx->pc = 0x440E94u;
    SET_GPR_U32(ctx, 31, 0x440E9Cu);
    ctx->pc = 0x440860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x440860u, 0x440E94u, 0x440E9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x440E9Cu;
label_440e9c:
    // 0x440e9c: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x440E9Cu;
    SET_GPR_U32(ctx, 31, 0x440EA4u);
    ctx->pc = 0x440EA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x440E9Cu;
    // 0x440ea0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x440E9Cu, 0x440EA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x440EA4u;
label_440ea4:
    // 0x440ea4: 0xc14af36  jal         func_52BCD8
    ctx->pc = 0x440EA4u;
    SET_GPR_U32(ctx, 31, 0x440EACu);
    ctx->pc = 0x52BCD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BCD8u, 0x440EA4u, 0x440EACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x440EACu;
label_440eac:
    // 0x440eac: 0xc14af3a  jal         func_52BCE8
    ctx->pc = 0x440EACu;
    SET_GPR_U32(ctx, 31, 0x440EB4u);
    ctx->pc = 0x440EB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x440EACu;
    // 0x440eb0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BCE8u, 0x440EACu, 0x440EB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x440EB4u;
label_440eb4:
    // 0x440eb4: 0xc148bf4  jal         func_522FD0
    ctx->pc = 0x440EB4u;
    SET_GPR_U32(ctx, 31, 0x440EBCu);
    ctx->pc = 0x440EB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x440EB4u;
    // 0x440eb8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522FD0u, 0x440EB4u, 0x440EBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x440EBCu;
label_440ebc:
    // 0x440ebc: 0x10000075  b           . + 4 + (0x75 << 2)
    ctx->pc = 0x440EBCu;
    {
        const bool branch_taken_0x440ebc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x440EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x440EBCu;
        // 0x440ec0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x440ebc) {
            ctx->pc = 0x441094u;
            goto label_441094;
        }
    }
    ctx->pc = 0x440EC4u;
label_440ec4:
    // 0x440ec4: 0xc110226  jal         func_440898
    ctx->pc = 0x440EC4u;
    SET_GPR_U32(ctx, 31, 0x440ECCu);
    ctx->pc = 0x440898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x440898u, 0x440EC4u, 0x440ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x440ECCu;
label_440ecc:
    // 0x440ecc: 0x10000071  b           . + 4 + (0x71 << 2)
    ctx->pc = 0x440ECCu;
    {
        const bool branch_taken_0x440ecc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x440ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x440ECCu;
        // 0x440ed0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x440ecc) {
            ctx->pc = 0x441094u;
            goto label_441094;
        }
    }
    ctx->pc = 0x440ED4u;
label_440ed4:
    // 0x440ed4: 0xc110224  jal         func_440890
    ctx->pc = 0x440ED4u;
    SET_GPR_U32(ctx, 31, 0x440EDCu);
    ctx->pc = 0x440890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x440890u, 0x440ED4u, 0x440EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x440EDCu;
label_440edc:
    // 0x440edc: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x440edcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x440ee0: 0xc110230  jal         func_4408C0
    ctx->pc = 0x440EE0u;
    SET_GPR_U32(ctx, 31, 0x440EE8u);
    ctx->pc = 0x440EE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x440EE0u;
    // 0x440ee4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4408C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4408C0u, 0x440EE0u, 0x440EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x440EE8u;
label_440ee8:
    // 0x440ee8: 0x10000069  b           . + 4 + (0x69 << 2)
    ctx->pc = 0x440EE8u;
    {
        const bool branch_taken_0x440ee8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x440EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x440EE8u;
        // 0x440eec: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x440ee8) {
            ctx->pc = 0x441090u;
            goto label_441090;
        }
    }
    ctx->pc = 0x440EF0u;
label_440ef0:
    // 0x440ef0: 0xc110224  jal         func_440890
    ctx->pc = 0x440EF0u;
    SET_GPR_U32(ctx, 31, 0x440EF8u);
    ctx->pc = 0x440890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x440890u, 0x440EF0u, 0x440EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x440EF8u;
label_440ef8:
    // 0x440ef8: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x440ef8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x440efc: 0xc110356  jal         func_440D58
    ctx->pc = 0x440EFCu;
    SET_GPR_U32(ctx, 31, 0x440F04u);
    ctx->pc = 0x440F00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x440EFCu;
    // 0x440f00: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x440D58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x440D58u, 0x440EFCu, 0x440F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x440F04u;
label_440f04:
    // 0x440f04: 0xc110224  jal         func_440890
    ctx->pc = 0x440F04u;
    SET_GPR_U32(ctx, 31, 0x440F0Cu);
    ctx->pc = 0x440890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x440890u, 0x440F04u, 0x440F0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x440F0Cu;
label_440f0c:
    // 0x440f0c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x440f0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x440f10: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x440f10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x440f14: 0x8c660004  lw          $a2, 0x4($v1)
    ctx->pc = 0x440f14u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x440f18: 0xc110270  jal         func_4409C0
    ctx->pc = 0x440F18u;
    SET_GPR_U32(ctx, 31, 0x440F20u);
    ctx->pc = 0x440F1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x440F18u;
    // 0x440f1c: 0x8c650008  lw          $a1, 0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4409C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4409C0u, 0x440F18u, 0x440F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x440F20u;
label_440f20:
    // 0x440f20: 0x1000005c  b           . + 4 + (0x5C << 2)
    ctx->pc = 0x440F20u;
    {
        const bool branch_taken_0x440f20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x440F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x440F20u;
        // 0x440f24: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x440f20) {
            ctx->pc = 0x441094u;
            goto label_441094;
        }
    }
    ctx->pc = 0x440F28u;
label_440f28:
    // 0x440f28: 0xc110224  jal         func_440890
    ctx->pc = 0x440F28u;
    SET_GPR_U32(ctx, 31, 0x440F30u);
    ctx->pc = 0x440890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x440890u, 0x440F28u, 0x440F30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x440F30u;
label_440f30:
    // 0x440f30: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x440f30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x440f34: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x440f34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x440f38: 0x8c660004  lw          $a2, 0x4($v1)
    ctx->pc = 0x440f38u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x440f3c: 0xc11028c  jal         func_440A30
    ctx->pc = 0x440F3Cu;
    SET_GPR_U32(ctx, 31, 0x440F44u);
    ctx->pc = 0x440F40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x440F3Cu;
    // 0x440f40: 0x8c650008  lw          $a1, 0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x440A30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x440A30u, 0x440F3Cu, 0x440F44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x440F44u;
label_440f44:
    // 0x440f44: 0x10000053  b           . + 4 + (0x53 << 2)
    ctx->pc = 0x440F44u;
    {
        const bool branch_taken_0x440f44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x440F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x440F44u;
        // 0x440f48: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x440f44) {
            ctx->pc = 0x441094u;
            goto label_441094;
        }
    }
    ctx->pc = 0x440F4Cu;
label_440f4c:
    // 0x440f4c: 0xc110224  jal         func_440890
    ctx->pc = 0x440F4Cu;
    SET_GPR_U32(ctx, 31, 0x440F54u);
    ctx->pc = 0x440890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x440890u, 0x440F4Cu, 0x440F54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x440F54u;
label_440f54:
    // 0x440f54: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x440f54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x440f58: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x440f58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x440f5c: 0x8e0c000c  lw          $t4, 0xC($s0)
    ctx->pc = 0x440f5cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x440f60: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x440f60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x440f64: 0x8c670004  lw          $a3, 0x4($v1)
    ctx->pc = 0x440f64u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x440f68: 0x8c660008  lw          $a2, 0x8($v1)
    ctx->pc = 0x440f68u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x440f6c: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x440f6cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x440f70: 0x8d880008  lw          $t0, 0x8($t4)
    ctx->pc = 0x440f70u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 8)));
    // 0x440f74: 0x8e0a0008  lw          $t2, 0x8($s0)
    ctx->pc = 0x440f74u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x440f78: 0x8e0b0010  lw          $t3, 0x10($s0)
    ctx->pc = 0x440f78u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x440f7c: 0xc1102a2  jal         func_440A88
    ctx->pc = 0x440F7Cu;
    SET_GPR_U32(ctx, 31, 0x440F84u);
    ctx->pc = 0x440F80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x440F7Cu;
    // 0x440f80: 0x8d890004  lw          $t1, 0x4($t4) (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x440A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x440A88u, 0x440F7Cu, 0x440F84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x440F84u;
label_440f84:
    // 0x440f84: 0xc110224  jal         func_440890
    ctx->pc = 0x440F84u;
    SET_GPR_U32(ctx, 31, 0x440F8Cu);
    ctx->pc = 0x440890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x440890u, 0x440F84u, 0x440F8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x440F8Cu;
label_440f8c:
    // 0x440f8c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x440f8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x440f90: 0x8e08001c  lw          $t0, 0x1C($s0)
    ctx->pc = 0x440f90u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x440f94: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x440f94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x440f98: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x440f98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x440f9c: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x440f9cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x440fa0: 0x8c660008  lw          $a2, 0x8($v1)
    ctx->pc = 0x440fa0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x440fa4: 0xc1102f4  jal         func_440BD0
    ctx->pc = 0x440FA4u;
    SET_GPR_U32(ctx, 31, 0x440FACu);
    ctx->pc = 0x440FA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x440FA4u;
    // 0x440fa8: 0x8d070008  lw          $a3, 0x8($t0) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x440BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x440BD0u, 0x440FA4u, 0x440FACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x440FACu;
label_440fac:
    // 0x440fac: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x440FACu;
    {
        const bool branch_taken_0x440fac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x440FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x440FACu;
        // 0x440fb0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x440fac) {
            ctx->pc = 0x441094u;
            goto label_441094;
        }
    }
    ctx->pc = 0x440FB4u;
label_440fb4:
    // 0x440fb4: 0xc110224  jal         func_440890
    ctx->pc = 0x440FB4u;
    SET_GPR_U32(ctx, 31, 0x440FBCu);
    ctx->pc = 0x440890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x440890u, 0x440FB4u, 0x440FBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x440FBCu;
label_440fbc:
    // 0x440fbc: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x440fbcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x440fc0: 0xc110356  jal         func_440D58
    ctx->pc = 0x440FC0u;
    SET_GPR_U32(ctx, 31, 0x440FC8u);
    ctx->pc = 0x440FC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x440FC0u;
    // 0x440fc4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x440D58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x440D58u, 0x440FC0u, 0x440FC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x440FC8u;
label_440fc8:
    // 0x440fc8: 0xc110224  jal         func_440890
    ctx->pc = 0x440FC8u;
    SET_GPR_U32(ctx, 31, 0x440FD0u);
    ctx->pc = 0x440890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x440890u, 0x440FC8u, 0x440FD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x440FD0u;
label_440fd0:
    // 0x440fd0: 0xc11036c  jal         func_440DB0
    ctx->pc = 0x440FD0u;
    SET_GPR_U32(ctx, 31, 0x440FD8u);
    ctx->pc = 0x440FD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x440FD0u;
    // 0x440fd4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x440DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x440DB0u, 0x440FD0u, 0x440FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x440FD8u;
label_440fd8:
    // 0x440fd8: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x440FD8u;
    {
        const bool branch_taken_0x440fd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x440fd8) {
            ctx->pc = 0x441004u;
            goto label_441004;
        }
    }
    ctx->pc = 0x440FE0u;
label_440fe0:
    // 0x440fe0: 0xc110224  jal         func_440890
    ctx->pc = 0x440FE0u;
    SET_GPR_U32(ctx, 31, 0x440FE8u);
    ctx->pc = 0x440890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x440890u, 0x440FE0u, 0x440FE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x440FE8u;
label_440fe8:
    // 0x440fe8: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x440fe8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x440fec: 0xc110356  jal         func_440D58
    ctx->pc = 0x440FECu;
    SET_GPR_U32(ctx, 31, 0x440FF4u);
    ctx->pc = 0x440FF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x440FECu;
    // 0x440ff0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x440D58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x440D58u, 0x440FECu, 0x440FF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x440FF4u;
label_440ff4:
    // 0x440ff4: 0xc110224  jal         func_440890
    ctx->pc = 0x440FF4u;
    SET_GPR_U32(ctx, 31, 0x440FFCu);
    ctx->pc = 0x440890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x440890u, 0x440FF4u, 0x440FFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x440FFCu;
label_440ffc:
    // 0x440ffc: 0xc11037c  jal         func_440DF0
    ctx->pc = 0x440FFCu;
    SET_GPR_U32(ctx, 31, 0x441004u);
    ctx->pc = 0x441000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x440FFCu;
    // 0x441000: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x440DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x440DF0u, 0x440FFCu, 0x441004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x441004u;
label_441004:
    // 0x441004: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x441004u;
    SET_GPR_U32(ctx, 31, 0x44100Cu);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x441004u, 0x44100Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44100Cu;
label_44100c:
    // 0x44100c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x44100cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x441010: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x441010u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x441014: 0x2406000e  addiu       $a2, $zero, 0xE
    ctx->pc = 0x441014u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x441018: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x441018u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44101c: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x44101Cu;
    SET_GPR_U32(ctx, 31, 0x441024u);
    ctx->pc = 0x441020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44101Cu;
    // 0x441020: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x44101Cu, 0x441024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x441024u;
label_441024:
    // 0x441024: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x441024u;
    {
        const bool branch_taken_0x441024 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x441028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x441024u;
        // 0x441028: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x441024) {
            ctx->pc = 0x441094u;
            goto label_441094;
        }
    }
    ctx->pc = 0x44102Cu;
label_44102c:
    // 0x44102c: 0xc110224  jal         func_440890
    ctx->pc = 0x44102Cu;
    SET_GPR_U32(ctx, 31, 0x441034u);
    ctx->pc = 0x440890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x440890u, 0x44102Cu, 0x441034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x441034u;
label_441034:
    // 0x441034: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x441034u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x441038: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x441038u;
    {
        const bool branch_taken_0x441038 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x44103Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x441038u;
        // 0x44103c: 0xae230000  sw          $v1, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x441038) {
            ctx->pc = 0x441090u;
            goto label_441090;
        }
    }
    ctx->pc = 0x441040u;
label_441040:
    // 0x441040: 0xc110224  jal         func_440890
    ctx->pc = 0x441040u;
    SET_GPR_U32(ctx, 31, 0x441048u);
    ctx->pc = 0x440890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x440890u, 0x441040u, 0x441048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x441048u;
label_441048:
    // 0x441048: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x441048u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x44104c: 0xc110322  jal         func_440C88
    ctx->pc = 0x44104Cu;
    SET_GPR_U32(ctx, 31, 0x441054u);
    ctx->pc = 0x441050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44104Cu;
    // 0x441050: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x440C88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x440C88u, 0x44104Cu, 0x441054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x441054u;
label_441054:
    // 0x441054: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x441054u;
    {
        const bool branch_taken_0x441054 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x441058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x441054u;
        // 0x441058: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x441054) {
            ctx->pc = 0x441090u;
            goto label_441090;
        }
    }
    ctx->pc = 0x44105Cu;
label_44105c:
    // 0x44105c: 0xc110224  jal         func_440890
    ctx->pc = 0x44105Cu;
    SET_GPR_U32(ctx, 31, 0x441064u);
    ctx->pc = 0x440890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x440890u, 0x44105Cu, 0x441064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x441064u;
label_441064:
    // 0x441064: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x441064u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x441068: 0xc110356  jal         func_440D58
    ctx->pc = 0x441068u;
    SET_GPR_U32(ctx, 31, 0x441070u);
    ctx->pc = 0x44106Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x441068u;
    // 0x44106c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x440D58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x440D58u, 0x441068u, 0x441070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x441070u;
label_441070:
    // 0x441070: 0xc110224  jal         func_440890
    ctx->pc = 0x441070u;
    SET_GPR_U32(ctx, 31, 0x441078u);
    ctx->pc = 0x440890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x440890u, 0x441070u, 0x441078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x441078u;
label_441078:
    // 0x441078: 0xc11033a  jal         func_440CE8
    ctx->pc = 0x441078u;
    SET_GPR_U32(ctx, 31, 0x441080u);
    ctx->pc = 0x44107Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x441078u;
    // 0x44107c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x440CE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x440CE8u, 0x441078u, 0x441080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x441080u;
label_441080:
    // 0x441080: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x441080u;
    {
        const bool branch_taken_0x441080 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x441084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x441080u;
        // 0x441084: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x441080) {
            ctx->pc = 0x441094u;
            goto label_441094;
        }
    }
    ctx->pc = 0x441088u;
label_441088:
    // 0x441088: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x441088u;
    {
        const bool branch_taken_0x441088 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x44108Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x441088u;
        // 0x44108c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x441088) {
            ctx->pc = 0x441094u;
            goto label_441094;
        }
    }
    ctx->pc = 0x441090u;
label_441090:
    // 0x441090: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x441090u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_441094:
    // 0x441094: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x441094u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x441098: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x441098u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x44109c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44109cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4410a0: 0x3e00008  jr          $ra
    ctx->pc = 0x4410A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4410A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4410A0u;
        // 0x4410a4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4410A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4410A8u;
}
