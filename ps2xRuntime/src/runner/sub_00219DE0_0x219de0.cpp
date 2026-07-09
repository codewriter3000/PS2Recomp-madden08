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

// Function: sub_00219DE0
// Address: 0x219de0 - 0x21a1d8
void sub_00219DE0_0x219de0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00219DE0_0x219de0");
#endif

    switch (ctx->pc) {
        case 0x219dfcu: goto label_219dfc;
        case 0x219e04u: goto label_219e04;
        case 0x219e14u: goto label_219e14;
        case 0x219e24u: goto label_219e24;
        case 0x219e34u: goto label_219e34;
        case 0x219e48u: goto label_219e48;
        case 0x219e58u: goto label_219e58;
        case 0x219e68u: goto label_219e68;
        case 0x219e78u: goto label_219e78;
        case 0x219e88u: goto label_219e88;
        case 0x219eacu: goto label_219eac;
        case 0x219eb4u: goto label_219eb4;
        case 0x219ec4u: goto label_219ec4;
        case 0x219ed4u: goto label_219ed4;
        case 0x219ee4u: goto label_219ee4;
        case 0x219ef4u: goto label_219ef4;
        case 0x219f2cu: goto label_219f2c;
        case 0x219f3cu: goto label_219f3c;
        case 0x219f70u: goto label_219f70;
        case 0x219fa0u: goto label_219fa0;
        case 0x219fccu: goto label_219fcc;
        case 0x219fdcu: goto label_219fdc;
        case 0x219fecu: goto label_219fec;
        case 0x21a000u: goto label_21a000;
        case 0x21a008u: goto label_21a008;
        case 0x21a018u: goto label_21a018;
        case 0x21a064u: goto label_21a064;
        case 0x21a0a0u: goto label_21a0a0;
        case 0x21a0b0u: goto label_21a0b0;
        case 0x21a0c0u: goto label_21a0c0;
        case 0x21a0d4u: goto label_21a0d4;
        case 0x21a0e8u: goto label_21a0e8;
        case 0x21a138u: goto label_21a138;
        case 0x21a150u: goto label_21a150;
        case 0x21a168u: goto label_21a168;
        case 0x21a1a8u: goto label_21a1a8;
        case 0x21a1c8u: goto label_21a1c8;
        default: break;
    }

    ctx->pc = 0x219de0u;

    // 0x219de0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x219de0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x219de4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x219de4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x219de8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x219de8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x219dec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x219decu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x219df0: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x219df0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x219df4: 0xc19b524  jal         func_66D490
    ctx->pc = 0x219DF4u;
    SET_GPR_U32(ctx, 31, 0x219DFCu);
    ctx->pc = 0x219DF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219DF4u;
    // 0x219df8: 0x24844680  addiu       $a0, $a0, 0x4680 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18048));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D490u, 0x219DF4u, 0x219DFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219DFCu;
label_219dfc:
    // 0x219dfc: 0xc08660e  jal         func_219838
    ctx->pc = 0x219DFCu;
    SET_GPR_U32(ctx, 31, 0x219E04u);
    ctx->pc = 0x219E00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219DFCu;
    // 0x219e00: 0x26040004  addiu       $a0, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x219838u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219838u, 0x219DFCu, 0x219E04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219E04u;
label_219e04:
    // 0x219e04: 0x54400021  bnel        $v0, $zero, . + 4 + (0x21 << 2)
    ctx->pc = 0x219E04u;
    {
        const bool branch_taken_0x219e04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x219e04) {
            ctx->pc = 0x219E08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x219E04u;
            // 0x219e08: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x219E8Cu;
            goto label_219e8c;
        }
    }
    ctx->pc = 0x219E0Cu;
    // 0x219e0c: 0xc086764  jal         func_219D90
    ctx->pc = 0x219E0Cu;
    SET_GPR_U32(ctx, 31, 0x219E14u);
    ctx->pc = 0x219D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219D90u, 0x219E0Cu, 0x219E14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219E14u;
label_219e14:
    // 0x219e14: 0x5440001d  bnel        $v0, $zero, . + 4 + (0x1D << 2)
    ctx->pc = 0x219E14u;
    {
        const bool branch_taken_0x219e14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x219e14) {
            ctx->pc = 0x219E18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x219E14u;
            // 0x219e18: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x219E8Cu;
            goto label_219e8c;
        }
    }
    ctx->pc = 0x219E1Cu;
    // 0x219e1c: 0xc08667c  jal         func_2199F0
    ctx->pc = 0x219E1Cu;
    SET_GPR_U32(ctx, 31, 0x219E24u);
    ctx->pc = 0x2199F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2199F0u, 0x219E1Cu, 0x219E24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219E24u;
label_219e24:
    // 0x219e24: 0x54400019  bnel        $v0, $zero, . + 4 + (0x19 << 2)
    ctx->pc = 0x219E24u;
    {
        const bool branch_taken_0x219e24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x219e24) {
            ctx->pc = 0x219E28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x219E24u;
            // 0x219e28: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x219E8Cu;
            goto label_219e8c;
        }
    }
    ctx->pc = 0x219E2Cu;
    // 0x219e2c: 0xc19b538  jal         func_66D4E0
    ctx->pc = 0x219E2Cu;
    SET_GPR_U32(ctx, 31, 0x219E34u);
    ctx->pc = 0x219E30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219E2Cu;
    // 0x219e30: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D4E0u, 0x219E2Cu, 0x219E34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219E34u;
label_219e34:
    // 0x219e34: 0x54400015  bnel        $v0, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x219E34u;
    {
        const bool branch_taken_0x219e34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x219e34) {
            ctx->pc = 0x219E38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x219E34u;
            // 0x219e38: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x219E8Cu;
            goto label_219e8c;
        }
    }
    ctx->pc = 0x219E3Cu;
    // 0x219e3c: 0x3c045453  lui         $a0, 0x5453
    ctx->pc = 0x219e3cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21587 << 16));
    // 0x219e40: 0xc19b8da  jal         func_66E368
    ctx->pc = 0x219E40u;
    SET_GPR_U32(ctx, 31, 0x219E48u);
    ctx->pc = 0x219E44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219E40u;
    // 0x219e44: 0x34844f52  ori         $a0, $a0, 0x4F52 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20306);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66E368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66E368u, 0x219E40u, 0x219E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219E48u;
label_219e48:
    // 0x219e48: 0x54400010  bnel        $v0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x219E48u;
    {
        const bool branch_taken_0x219e48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x219e48) {
            ctx->pc = 0x219E4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x219E48u;
            // 0x219e4c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x219E8Cu;
            goto label_219e8c;
        }
    }
    ctx->pc = 0x219E50u;
    // 0x219e50: 0xc0866f8  jal         func_219BE0
    ctx->pc = 0x219E50u;
    SET_GPR_U32(ctx, 31, 0x219E58u);
    ctx->pc = 0x219BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219BE0u, 0x219E50u, 0x219E58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219E58u;
label_219e58:
    // 0x219e58: 0x5440000c  bnel        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x219E58u;
    {
        const bool branch_taken_0x219e58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x219e58) {
            ctx->pc = 0x219E5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x219E58u;
            // 0x219e5c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x219E8Cu;
            goto label_219e8c;
        }
    }
    ctx->pc = 0x219E60u;
    // 0x219e60: 0xc086720  jal         func_219C80
    ctx->pc = 0x219E60u;
    SET_GPR_U32(ctx, 31, 0x219E68u);
    ctx->pc = 0x219C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219C80u, 0x219E60u, 0x219E68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219E68u;
label_219e68:
    // 0x219e68: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x219E68u;
    {
        const bool branch_taken_0x219e68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x219E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x219E68u;
        // 0x219e6c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x219e68) {
            ctx->pc = 0x219E8Cu;
            goto label_219e8c;
        }
    }
    ctx->pc = 0x219E70u;
    // 0x219e70: 0xc086722  jal         func_219C88
    ctx->pc = 0x219E70u;
    SET_GPR_U32(ctx, 31, 0x219E78u);
    ctx->pc = 0x219C88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219C88u, 0x219E70u, 0x219E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219E78u;
label_219e78:
    // 0x219e78: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x219E78u;
    {
        const bool branch_taken_0x219e78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x219E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x219E78u;
        // 0x219e7c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x219e78) {
            ctx->pc = 0x219E8Cu;
            goto label_219e8c;
        }
    }
    ctx->pc = 0x219E80u;
    // 0x219e80: 0xc086876  jal         func_21A1D8
    ctx->pc = 0x219E80u;
    SET_GPR_U32(ctx, 31, 0x219E88u);
    ctx->pc = 0x21A1D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A1D8u, 0x219E80u, 0x219E88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219E88u;
label_219e88:
    // 0x219e88: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x219e88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_219e8c:
    // 0x219e8c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x219e8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x219e90: 0x3e00008  jr          $ra
    ctx->pc = 0x219E90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x219E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x219E90u;
        // 0x219e94: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x219E90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x219E98u;
    // 0x219e98: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x219e98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x219e9c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x219e9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x219ea0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x219ea0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x219ea4: 0xc19b678  jal         func_66D9E0
    ctx->pc = 0x219EA4u;
    SET_GPR_U32(ctx, 31, 0x219EACu);
    ctx->pc = 0x66D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D9E0u, 0x219EA4u, 0x219EACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219EACu;
label_219eac:
    // 0x219eac: 0xc08674a  jal         func_219D28
    ctx->pc = 0x219EACu;
    SET_GPR_U32(ctx, 31, 0x219EB4u);
    ctx->pc = 0x219EB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219EACu;
    // 0x219eb0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x219D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219D28u, 0x219EACu, 0x219EB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219EB4u;
label_219eb4:
    // 0x219eb4: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x219EB4u;
    {
        const bool branch_taken_0x219eb4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x219eb4) {
            ctx->pc = 0x219ECCu;
            goto label_219ecc;
        }
    }
    ctx->pc = 0x219EBCu;
    // 0x219ebc: 0xc086770  jal         func_219DC0
    ctx->pc = 0x219EBCu;
    SET_GPR_U32(ctx, 31, 0x219EC4u);
    ctx->pc = 0x219DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219DC0u, 0x219EBCu, 0x219EC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219EC4u;
label_219ec4:
    // 0x219ec4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x219EC4u;
    {
        const bool branch_taken_0x219ec4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x219EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x219EC4u;
        // 0x219ec8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x219ec4) {
            ctx->pc = 0x219ED4u;
            goto label_219ed4;
        }
    }
    ctx->pc = 0x219ECCu;
label_219ecc:
    // 0x219ecc: 0xc086770  jal         func_219DC0
    ctx->pc = 0x219ECCu;
    SET_GPR_U32(ctx, 31, 0x219ED4u);
    ctx->pc = 0x219DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219DC0u, 0x219ECCu, 0x219ED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219ED4u;
label_219ed4:
    // 0x219ed4: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x219ED4u;
    {
        const bool branch_taken_0x219ed4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x219ed4) {
            ctx->pc = 0x219EECu;
            goto label_219eec;
        }
    }
    ctx->pc = 0x219EDCu;
    // 0x219edc: 0xc086674  jal         func_2199D0
    ctx->pc = 0x219EDCu;
    SET_GPR_U32(ctx, 31, 0x219EE4u);
    ctx->pc = 0x2199D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2199D0u, 0x219EDCu, 0x219EE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219EE4u;
label_219ee4:
    // 0x219ee4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x219EE4u;
    {
        const bool branch_taken_0x219ee4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x219EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x219EE4u;
        // 0x219ee8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x219ee4) {
            ctx->pc = 0x219EF4u;
            goto label_219ef4;
        }
    }
    ctx->pc = 0x219EECu;
label_219eec:
    // 0x219eec: 0xc086674  jal         func_2199D0
    ctx->pc = 0x219EECu;
    SET_GPR_U32(ctx, 31, 0x219EF4u);
    ctx->pc = 0x2199D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2199D0u, 0x219EECu, 0x219EF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219EF4u;
label_219ef4:
    // 0x219ef4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x219ef4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x219ef8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x219ef8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x219efc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x219efcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x219f00: 0x3e00008  jr          $ra
    ctx->pc = 0x219F00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x219F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x219F00u;
        // 0x219f04: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x219F00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x219F08u;
    // 0x219f08: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x219f08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x219f0c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x219f0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x219f10: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x219f10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x219f14: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x219f14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x219f18: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x219f18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x219f1c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x219f1cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x219f20: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x219f20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x219f24: 0xc08674a  jal         func_219D28
    ctx->pc = 0x219F24u;
    SET_GPR_U32(ctx, 31, 0x219F2Cu);
    ctx->pc = 0x219F28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219F24u;
    // 0x219f28: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x219D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219D28u, 0x219F24u, 0x219F2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219F2Cu;
label_219f2c:
    // 0x219f2c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x219f2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x219f30: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x219f30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x219f34: 0xc19b680  jal         func_66DA00
    ctx->pc = 0x219F34u;
    SET_GPR_U32(ctx, 31, 0x219F3Cu);
    ctx->pc = 0x219F38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219F34u;
    // 0x219f38: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DA00u, 0x219F34u, 0x219F3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219F3Cu;
label_219f3c:
    // 0x219f3c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x219f3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x219f40: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x219f40u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x219f44: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x219f44u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x219f48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x219f48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x219f4c: 0x3e00008  jr          $ra
    ctx->pc = 0x219F4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x219F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x219F4Cu;
        // 0x219f50: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x219F4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x219F54u;
    // 0x219f54: 0x0  nop
    ctx->pc = 0x219f54u;
    // NOP
    // 0x219f58: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x219f58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x219f5c: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x219f5cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x219f60: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x219F60u;
    {
        const bool branch_taken_0x219f60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x219F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x219F60u;
        // 0x219f64: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x219f60) {
            ctx->pc = 0x219F70u;
            goto label_219f70;
        }
    }
    ctx->pc = 0x219F68u;
    // 0x219f68: 0xc08663a  jal         func_2198E8
    ctx->pc = 0x219F68u;
    SET_GPR_U32(ctx, 31, 0x219F70u);
    ctx->pc = 0x2198E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2198E8u, 0x219F68u, 0x219F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219F70u;
label_219f70:
    // 0x219f70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x219f70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x219f74: 0x3e00008  jr          $ra
    ctx->pc = 0x219F74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x219F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x219F74u;
        // 0x219f78: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x219F74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x219F7Cu;
    // 0x219f7c: 0x0  nop
    ctx->pc = 0x219f7cu;
    // NOP
    // 0x219f80: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x219f80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x219f84: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x219f84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x219f88: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x219f88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x219f8c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x219f8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x219f90: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x219f90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x219f94: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x219f94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x219f98: 0xc08662c  jal         func_2198B0
    ctx->pc = 0x219F98u;
    SET_GPR_U32(ctx, 31, 0x219FA0u);
    ctx->pc = 0x219F9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219F98u;
    // 0x219f9c: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2198B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2198B0u, 0x219F98u, 0x219FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219FA0u;
label_219fa0:
    // 0x219fa0: 0x2403001f  addiu       $v1, $zero, 0x1F
    ctx->pc = 0x219fa0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x219fa4: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x219fa4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x219fa8: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x219fa8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
    // 0x219fac: 0x1440001a  bnez        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x219FACu;
    {
        const bool branch_taken_0x219fac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x219FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x219FACu;
        // 0x219fb0: 0xafa40034  sw          $a0, 0x34($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x219fac) {
            ctx->pc = 0x21A018u;
            goto label_21a018;
        }
    }
    ctx->pc = 0x219FB4u;
    // 0x219fb4: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x219fb4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x219fb8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x219fb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x219fbc: 0x24a5f038  addiu       $a1, $a1, -0xFC8
    ctx->pc = 0x219fbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963256));
    // 0x219fc0: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x219fc0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x219fc4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x219FC4u;
    SET_GPR_U32(ctx, 31, 0x219FCCu);
    ctx->pc = 0x219FC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219FC4u;
    // 0x219fc8: 0x27a70034  addiu       $a3, $sp, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x219FC4u, 0x219FCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219FCCu;
label_219fcc:
    // 0x219fcc: 0x54400013  bnel        $v0, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x219FCCu;
    {
        const bool branch_taken_0x219fcc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x219fcc) {
            ctx->pc = 0x219FD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x219FCCu;
            // 0x219fd0: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21A01Cu;
            goto label_21a01c;
        }
    }
    ctx->pc = 0x219FD4u;
    // 0x219fd4: 0xc086720  jal         func_219C80
    ctx->pc = 0x219FD4u;
    SET_GPR_U32(ctx, 31, 0x219FDCu);
    ctx->pc = 0x219C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219C80u, 0x219FD4u, 0x219FDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219FDCu;
label_219fdc:
    // 0x219fdc: 0x5440000f  bnel        $v0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x219FDCu;
    {
        const bool branch_taken_0x219fdc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x219fdc) {
            ctx->pc = 0x219FE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x219FDCu;
            // 0x219fe0: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21A01Cu;
            goto label_21a01c;
        }
    }
    ctx->pc = 0x219FE4u;
    // 0x219fe4: 0xc086722  jal         func_219C88
    ctx->pc = 0x219FE4u;
    SET_GPR_U32(ctx, 31, 0x219FECu);
    ctx->pc = 0x219C88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219C88u, 0x219FE4u, 0x219FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219FECu;
label_219fec:
    // 0x219fec: 0x5440000b  bnel        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x219FECu;
    {
        const bool branch_taken_0x219fec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x219fec) {
            ctx->pc = 0x219FF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x219FECu;
            // 0x219ff0: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21A01Cu;
            goto label_21a01c;
        }
    }
    ctx->pc = 0x219FF4u;
    // 0x219ff4: 0x8fa40034  lw          $a0, 0x34($sp)
    ctx->pc = 0x219ff4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x219ff8: 0xc0868c0  jal         func_21A300
    ctx->pc = 0x219FF8u;
    SET_GPR_U32(ctx, 31, 0x21A000u);
    ctx->pc = 0x219FFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219FF8u;
    // 0x219ffc: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21A300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A300u, 0x219FF8u, 0x21A000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A000u;
label_21a000:
    // 0x21a000: 0xc19b658  jal         func_66D960
    ctx->pc = 0x21A000u;
    SET_GPR_U32(ctx, 31, 0x21A008u);
    ctx->pc = 0x21A004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21A000u;
    // 0x21a004: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D960u, 0x21A000u, 0x21A008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A008u;
label_21a008:
    // 0x21a008: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x21a008u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a00c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x21a00cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a010: 0xc19b688  jal         func_66DA20
    ctx->pc = 0x21A010u;
    SET_GPR_U32(ctx, 31, 0x21A018u);
    ctx->pc = 0x21A014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21A010u;
    // 0x21a014: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DA20u, 0x21A010u, 0x21A018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A018u;
label_21a018:
    // 0x21a018: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x21a018u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_21a01c:
    // 0x21a01c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x21a01cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x21a020: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x21a020u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x21a024: 0x3e00008  jr          $ra
    ctx->pc = 0x21A024u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21A028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A024u;
        // 0x21a028: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21A024u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21A02Cu;
    // 0x21a02c: 0x0  nop
    ctx->pc = 0x21a02cu;
    // NOP
    // 0x21a030: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x21a030u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x21a034: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x21a034u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x21a038: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x21a038u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x21a03c: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x21a03cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x21a040: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x21a040u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a044: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x21a044u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a048: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21a048u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x21a04c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x21a04cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x21a050: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21a050u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a054: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x21a054u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x21a058: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x21a058u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x21a05c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21A05Cu;
    SET_GPR_U32(ctx, 31, 0x21A064u);
    ctx->pc = 0x21A060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21A05Cu;
    // 0x21a060: 0x24a5f070  addiu       $a1, $a1, -0xF90 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963312));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21A05Cu, 0x21A064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A064u;
label_21a064:
    // 0x21a064: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21a064u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a068: 0x16000041  bnez        $s0, . + 4 + (0x41 << 2)
    ctx->pc = 0x21A068u;
    {
        const bool branch_taken_0x21a068 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x21A06Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A068u;
        // 0x21a06c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a068) {
            ctx->pc = 0x21A170u;
            goto label_21a170;
        }
    }
    ctx->pc = 0x21A070u;
    // 0x21a070: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x21a070u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x21a074: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21a074u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x21a078: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x21a078u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x21a07c: 0x24a5f098  addiu       $a1, $a1, -0xF68
    ctx->pc = 0x21a07cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963352));
    // 0x21a080: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x21a080u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x21a084: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21a084u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a088: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x21a088u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x21a08c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x21a08cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a090: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x21a090u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x21a094: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x21a094u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a098: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21A098u;
    SET_GPR_U32(ctx, 31, 0x21A0A0u);
    ctx->pc = 0x21A09Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21A098u;
    // 0x21a09c: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21A098u, 0x21A0A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A0A0u;
label_21a0a0:
    // 0x21a0a0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21a0a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a0a4: 0x16000013  bnez        $s0, . + 4 + (0x13 << 2)
    ctx->pc = 0x21A0A4u;
    {
        const bool branch_taken_0x21a0a4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x21A0A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A0A4u;
        // 0x21a0a8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a0a4) {
            ctx->pc = 0x21A0F4u;
            goto label_21a0f4;
        }
    }
    ctx->pc = 0x21A0ACu;
    // 0x21a0ac: 0x3c110014  lui         $s1, 0x14
    ctx->pc = 0x21a0acu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)20 << 16));
label_21a0b0:
    // 0x21a0b0: 0x2625f0d8  addiu       $a1, $s1, -0xF28
    ctx->pc = 0x21a0b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4294963416));
    // 0x21a0b4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x21a0b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a0b8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21A0B8u;
    SET_GPR_U32(ctx, 31, 0x21A0C0u);
    ctx->pc = 0x21A0BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21A0B8u;
    // 0x21a0bc: 0x27a70014  addiu       $a3, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21A0B8u, 0x21A0C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A0C0u;
label_21a0c0:
    // 0x21a0c0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21a0c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a0c4: 0x1600000b  bnez        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x21A0C4u;
    {
        const bool branch_taken_0x21a0c4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x21A0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A0C4u;
        // 0x21a0c8: 0x8fa50014  lw          $a1, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a0c4) {
            ctx->pc = 0x21A0F4u;
            goto label_21a0f4;
        }
    }
    ctx->pc = 0x21A0CCu;
    // 0x21a0cc: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x21A0CCu;
    SET_GPR_U32(ctx, 31, 0x21A0D4u);
    ctx->pc = 0x21A0D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21A0CCu;
    // 0x21a0d0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x21A0CCu, 0x21A0D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A0D4u;
label_21a0d4:
    // 0x21a0d4: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x21A0D4u;
    {
        const bool branch_taken_0x21a0d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x21A0D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A0D4u;
        // 0x21a0d8: 0x8fa50014  lw          $a1, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a0d4) {
            ctx->pc = 0x21A0ECu;
            goto label_21a0ec;
        }
    }
    ctx->pc = 0x21A0DCu;
    // 0x21a0dc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21a0dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a0e0: 0xc1fe85c  jal         func_7FA170
    ctx->pc = 0x21A0E0u;
    SET_GPR_U32(ctx, 31, 0x21A0E8u);
    ctx->pc = 0x21A0E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21A0E0u;
    // 0x21a0e4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA170u, 0x21A0E0u, 0x21A0E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A0E8u;
label_21a0e8:
    // 0x21a0e8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21a0e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_21a0ec:
    // 0x21a0ec: 0x1200fff0  beqz        $s0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x21A0ECu;
    {
        const bool branch_taken_0x21a0ec = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x21A0F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A0ECu;
        // 0x21a0f0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a0ec) {
            ctx->pc = 0x21A0B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_21a0b0;
        }
    }
    ctx->pc = 0x21A0F4u;
label_21a0f4:
    // 0x21a0f4: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x21A0F4u;
    {
        const bool branch_taken_0x21a0f4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x21A0F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A0F4u;
        // 0x21a0f8: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a0f4) {
            ctx->pc = 0x21A118u;
            goto label_21a118;
        }
    }
    ctx->pc = 0x21A0FCu;
    // 0x21a0fc: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x21a0fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x21a100: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x21A100u;
    {
        const bool branch_taken_0x21a100 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x21A104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A100u;
        // 0x21a104: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a100) {
            ctx->pc = 0x21A118u;
            goto label_21a118;
        }
    }
    ctx->pc = 0x21A108u;
    // 0x21a108: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x21A108u;
    {
        const bool branch_taken_0x21a108 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x21A10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A108u;
        // 0x21a10c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a108) {
            ctx->pc = 0x21A118u;
            goto label_21a118;
        }
    }
    ctx->pc = 0x21A110u;
    // 0x21a110: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x21A110u;
    {
        const bool branch_taken_0x21a110 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x21A114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A110u;
        // 0x21a114: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a110) {
            ctx->pc = 0x21A120u;
            goto label_21a120;
        }
    }
    ctx->pc = 0x21A118u;
label_21a118:
    // 0x21a118: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21a118u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21a11c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21a11cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_21a120:
    // 0x21a120: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x21A120u;
    {
        const bool branch_taken_0x21a120 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x21A124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A120u;
        // 0x21a124: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a120) {
            ctx->pc = 0x21A140u;
            goto label_21a140;
        }
    }
    ctx->pc = 0x21A128u;
    // 0x21a128: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x21A128u;
    {
        const bool branch_taken_0x21a128 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x21A12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A128u;
        // 0x21a12c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a128) {
            ctx->pc = 0x21A150u;
            goto label_21a150;
        }
    }
    ctx->pc = 0x21A130u;
    // 0x21a130: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x21A130u;
    SET_GPR_U32(ctx, 31, 0x21A138u);
    ctx->pc = 0x21A134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21A130u;
    // 0x21a134: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x21A130u, 0x21A138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A138u;
label_21a138:
    // 0x21a138: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x21A138u;
    {
        const bool branch_taken_0x21a138 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21A13Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A138u;
        // 0x21a13c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a138) {
            ctx->pc = 0x21A150u;
            goto label_21a150;
        }
    }
    ctx->pc = 0x21A140u;
label_21a140:
    // 0x21a140: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x21A140u;
    {
        const bool branch_taken_0x21a140 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x21a140) {
            ctx->pc = 0x21A150u;
            goto label_21a150;
        }
    }
    ctx->pc = 0x21A148u;
    // 0x21a148: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x21A148u;
    SET_GPR_U32(ctx, 31, 0x21A150u);
    ctx->pc = 0x21A14Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21A148u;
    // 0x21a14c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x21A148u, 0x21A150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A150u;
label_21a150:
    // 0x21a150: 0x16000007  bnez        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x21A150u;
    {
        const bool branch_taken_0x21a150 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x21A154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A150u;
        // 0x21a154: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a150) {
            ctx->pc = 0x21A170u;
            goto label_21a170;
        }
    }
    ctx->pc = 0x21A158u;
    // 0x21a158: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x21a158u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a15c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x21a15cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a160: 0xc19b690  jal         func_66DA40
    ctx->pc = 0x21A160u;
    SET_GPR_U32(ctx, 31, 0x21A168u);
    ctx->pc = 0x21A164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21A160u;
    // 0x21a164: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DA40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DA40u, 0x21A160u, 0x21A168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A168u;
label_21a168:
    // 0x21a168: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21a168u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a16c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x21a16cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_21a170:
    // 0x21a170: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x21a170u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x21a174: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x21a174u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x21a178: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x21a178u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x21a17c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x21a17cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x21a180: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x21a180u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21a184: 0x3e00008  jr          $ra
    ctx->pc = 0x21A184u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21A188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A184u;
        // 0x21a188: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21A184u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21A18Cu;
    // 0x21a18c: 0x0  nop
    ctx->pc = 0x21a18cu;
    // NOP
    // 0x21a190: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x21a190u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x21a194: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x21a194u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a198: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x21A198u;
    {
        const bool branch_taken_0x21a198 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x21A19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A198u;
        // 0x21a19c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a198) {
            ctx->pc = 0x21A1A8u;
            goto label_21a1a8;
        }
    }
    ctx->pc = 0x21A1A0u;
    // 0x21a1a0: 0xc086668  jal         func_2199A0
    ctx->pc = 0x21A1A0u;
    SET_GPR_U32(ctx, 31, 0x21A1A8u);
    ctx->pc = 0x2199A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2199A0u, 0x21A1A0u, 0x21A1A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A1A8u;
label_21a1a8:
    // 0x21a1a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x21a1a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21a1ac: 0x3e00008  jr          $ra
    ctx->pc = 0x21A1ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21A1B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A1ACu;
        // 0x21a1b0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21A1ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21A1B4u;
    // 0x21a1b4: 0x0  nop
    ctx->pc = 0x21a1b4u;
    // NOP
    // 0x21a1b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x21a1b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x21a1bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x21a1bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x21a1c0: 0xc19b698  jal         func_66DA60
    ctx->pc = 0x21A1C0u;
    SET_GPR_U32(ctx, 31, 0x21A1C8u);
    ctx->pc = 0x66DA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DA60u, 0x21A1C0u, 0x21A1C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A1C8u;
label_21a1c8:
    // 0x21a1c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x21a1c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21a1cc: 0x3e00008  jr          $ra
    ctx->pc = 0x21A1CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21A1D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A1CCu;
        // 0x21a1d0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21A1CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21A1D4u;
    // 0x21a1d4: 0x0  nop
    ctx->pc = 0x21a1d4u;
    // NOP
}
