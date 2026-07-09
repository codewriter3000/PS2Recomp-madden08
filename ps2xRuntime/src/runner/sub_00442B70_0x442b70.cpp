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

// Function: sub_00442B70
// Address: 0x442b70 - 0x443050
void sub_00442B70_0x442b70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00442B70_0x442b70");
#endif

    switch (ctx->pc) {
        case 0x442bd4u: goto label_442bd4;
        case 0x442bdcu: goto label_442bdc;
        case 0x442be8u: goto label_442be8;
        case 0x442bf4u: goto label_442bf4;
        case 0x442c00u: goto label_442c00;
        case 0x442c0cu: goto label_442c0c;
        case 0x442c14u: goto label_442c14;
        case 0x442c1cu: goto label_442c1c;
        case 0x442c30u: goto label_442c30;
        case 0x442c38u: goto label_442c38;
        case 0x442c40u: goto label_442c40;
        case 0x442c48u: goto label_442c48;
        case 0x442c50u: goto label_442c50;
        case 0x442c58u: goto label_442c58;
        case 0x442c60u: goto label_442c60;
        case 0x442c68u: goto label_442c68;
        case 0x442c70u: goto label_442c70;
        case 0x442c90u: goto label_442c90;
        case 0x442cb0u: goto label_442cb0;
        case 0x442cb8u: goto label_442cb8;
        case 0x442cc0u: goto label_442cc0;
        case 0x442cc8u: goto label_442cc8;
        case 0x442cd0u: goto label_442cd0;
        case 0x442cd8u: goto label_442cd8;
        case 0x442d04u: goto label_442d04;
        case 0x442dc0u: goto label_442dc0;
        case 0x442df0u: goto label_442df0;
        case 0x442dfcu: goto label_442dfc;
        case 0x442e08u: goto label_442e08;
        case 0x442e14u: goto label_442e14;
        case 0x442e20u: goto label_442e20;
        case 0x442e2cu: goto label_442e2c;
        case 0x442e44u: goto label_442e44;
        case 0x442e68u: goto label_442e68;
        case 0x442e74u: goto label_442e74;
        case 0x442e80u: goto label_442e80;
        case 0x442e8cu: goto label_442e8c;
        case 0x442e98u: goto label_442e98;
        case 0x442ea4u: goto label_442ea4;
        case 0x442eb0u: goto label_442eb0;
        case 0x442ebcu: goto label_442ebc;
        case 0x442ec8u: goto label_442ec8;
        case 0x442ee0u: goto label_442ee0;
        case 0x442eecu: goto label_442eec;
        case 0x442ef8u: goto label_442ef8;
        case 0x442f04u: goto label_442f04;
        case 0x442f10u: goto label_442f10;
        case 0x442f1cu: goto label_442f1c;
        case 0x442f28u: goto label_442f28;
        case 0x442f34u: goto label_442f34;
        case 0x442f68u: goto label_442f68;
        default: break;
    }

    ctx->pc = 0x442b70u;

    // 0x442b70: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x442b70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x442b74: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x442b74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x442b78: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x442b78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x442b7c: 0x24420cd0  addiu       $v0, $v0, 0xCD0
    ctx->pc = 0x442b7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3280));
    // 0x442b80: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x442b80u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x442b84: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x442b84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x442b88: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x442b88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x442b8c: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x442b8cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x442b90: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x442b90u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x442b94: 0x24630a98  addiu       $v1, $v1, 0xA98
    ctx->pc = 0x442b94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2712));
    // 0x442b98: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x442b98u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x442b9c: 0xac30f868  sw          $s0, -0x798($at)
    ctx->pc = 0x442b9cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x90F868u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x90F868u, _value); } while (0);
    // 0x442ba0: 0x26040004  addiu       $a0, $s0, 0x4
    ctx->pc = 0x442ba0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x442ba4: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x442ba4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x442ba8: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x442ba8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x442bac: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x442bacu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x442bb0: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x442bb0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x442bb4: 0xac240710  sw          $a0, 0x710($at)
    ctx->pc = 0x442bb4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x910710u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x910710u, _value); } while (0);
    // 0x442bb8: 0x24630018  addiu       $v1, $v1, 0x18
    ctx->pc = 0x442bb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 24));
    // 0x442bbc: 0x2442ffa8  addiu       $v0, $v0, -0x58
    ctx->pc = 0x442bbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967208));
    // 0x442bc0: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x442bc0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x442bc4: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x442bc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x442bc8: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x442bc8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x442bcc: 0xc110706  jal         func_441C18
    ctx->pc = 0x442BCCu;
    SET_GPR_U32(ctx, 31, 0x442BD4u);
    ctx->pc = 0x442BD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x442BCCu;
    // 0x442bd0: 0x2611021c  addiu       $s1, $s0, 0x21C (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 540));
    ctx->in_delay_slot = false;
    ctx->pc = 0x441C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x441C18u, 0x442BCCu, 0x442BD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x442BD4u;
label_442bd4:
    // 0x442bd4: 0xc1111bc  jal         func_4446F0
    ctx->pc = 0x442BD4u;
    SET_GPR_U32(ctx, 31, 0x442BDCu);
    ctx->pc = 0x442BD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x442BD4u;
    // 0x442bd8: 0x2604000c  addiu       $a0, $s0, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4446F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4446F0u, 0x442BD4u, 0x442BDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x442BDCu;
label_442bdc:
    // 0x442bdc: 0x26040018  addiu       $a0, $s0, 0x18
    ctx->pc = 0x442bdcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    // 0x442be0: 0xc111c98  jal         func_447260
    ctx->pc = 0x442BE0u;
    SET_GPR_U32(ctx, 31, 0x442BE8u);
    ctx->pc = 0x442BE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x442BE0u;
    // 0x442be4: 0x24050800  addiu       $a1, $zero, 0x800 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    ctx->in_delay_slot = false;
    ctx->pc = 0x447260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x447260u, 0x442BE0u, 0x442BE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x442BE8u;
label_442be8:
    // 0x442be8: 0x26040020  addiu       $a0, $s0, 0x20
    ctx->pc = 0x442be8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    // 0x442bec: 0xc111c98  jal         func_447260
    ctx->pc = 0x442BECu;
    SET_GPR_U32(ctx, 31, 0x442BF4u);
    ctx->pc = 0x442BF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x442BECu;
    // 0x442bf0: 0x24050800  addiu       $a1, $zero, 0x800 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    ctx->in_delay_slot = false;
    ctx->pc = 0x447260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x447260u, 0x442BECu, 0x442BF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x442BF4u;
label_442bf4:
    // 0x442bf4: 0x26040028  addiu       $a0, $s0, 0x28
    ctx->pc = 0x442bf4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
    // 0x442bf8: 0xc111c98  jal         func_447260
    ctx->pc = 0x442BF8u;
    SET_GPR_U32(ctx, 31, 0x442C00u);
    ctx->pc = 0x442BFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x442BF8u;
    // 0x442bfc: 0x24050400  addiu       $a1, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x447260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x447260u, 0x442BF8u, 0x442C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x442C00u;
label_442c00:
    // 0x442c00: 0x24050800  addiu       $a1, $zero, 0x800
    ctx->pc = 0x442c00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x442c04: 0xc111c98  jal         func_447260
    ctx->pc = 0x442C04u;
    SET_GPR_U32(ctx, 31, 0x442C0Cu);
    ctx->pc = 0x442C08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x442C04u;
    // 0x442c08: 0x26040030  addiu       $a0, $s0, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x447260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x447260u, 0x442C04u, 0x442C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x442C0Cu;
label_442c0c:
    // 0x442c0c: 0xc110c14  jal         func_443050
    ctx->pc = 0x442C0Cu;
    SET_GPR_U32(ctx, 31, 0x442C14u);
    ctx->pc = 0x442C10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x442C0Cu;
    // 0x442c10: 0x26040038  addiu       $a0, $s0, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 56));
    ctx->in_delay_slot = false;
    ctx->pc = 0x443050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x443050u, 0x442C0Cu, 0x442C14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x442C14u;
label_442c14:
    // 0x442c14: 0xc11206a  jal         func_4481A8
    ctx->pc = 0x442C14u;
    SET_GPR_U32(ctx, 31, 0x442C1Cu);
    ctx->pc = 0x442C18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x442C14u;
    // 0x442c18: 0x2604003c  addiu       $a0, $s0, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4481A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4481A8u, 0x442C14u, 0x442C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x442C1Cu;
label_442c1c:
    // 0x442c1c: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x442c1cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x442c20: 0x26040054  addiu       $a0, $s0, 0x54
    ctx->pc = 0x442c20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 84));
    // 0x442c24: 0x246300e0  addiu       $v1, $v1, 0xE0
    ctx->pc = 0x442c24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 224));
    // 0x442c28: 0xc11273a  jal         func_449CE8
    ctx->pc = 0x442C28u;
    SET_GPR_U32(ctx, 31, 0x442C30u);
    ctx->pc = 0x442C2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x442C28u;
    // 0x442c2c: 0xae030050  sw          $v1, 0x50($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x449CE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x449CE8u, 0x442C28u, 0x442C30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x442C30u;
label_442c30:
    // 0x442c30: 0xc110aca  jal         func_442B28
    ctx->pc = 0x442C30u;
    SET_GPR_U32(ctx, 31, 0x442C38u);
    ctx->pc = 0x442C34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x442C30u;
    // 0x442c34: 0x26040058  addiu       $a0, $s0, 0x58 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 88));
    ctx->in_delay_slot = false;
    ctx->pc = 0x442B28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x442B28u, 0x442C30u, 0x442C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x442C38u;
label_442c38:
    // 0x442c38: 0xc111a70  jal         func_4469C0
    ctx->pc = 0x442C38u;
    SET_GPR_U32(ctx, 31, 0x442C40u);
    ctx->pc = 0x442C3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x442C38u;
    // 0x442c3c: 0x2604005c  addiu       $a0, $s0, 0x5C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 92));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4469C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4469C0u, 0x442C38u, 0x442C40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x442C40u;
label_442c40:
    // 0x442c40: 0xc111c28  jal         func_4470A0
    ctx->pc = 0x442C40u;
    SET_GPR_U32(ctx, 31, 0x442C48u);
    ctx->pc = 0x442C44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x442C40u;
    // 0x442c44: 0x26040060  addiu       $a0, $s0, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4470A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4470A0u, 0x442C40u, 0x442C48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x442C48u;
label_442c48:
    // 0x442c48: 0xc111d0e  jal         func_447438
    ctx->pc = 0x442C48u;
    SET_GPR_U32(ctx, 31, 0x442C50u);
    ctx->pc = 0x442C4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x442C48u;
    // 0x442c4c: 0x2604007c  addiu       $a0, $s0, 0x7C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 124));
    ctx->in_delay_slot = false;
    ctx->pc = 0x447438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x447438u, 0x442C48u, 0x442C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x442C50u;
label_442c50:
    // 0x442c50: 0xc111f74  jal         func_447DD0
    ctx->pc = 0x442C50u;
    SET_GPR_U32(ctx, 31, 0x442C58u);
    ctx->pc = 0x442C54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x442C50u;
    // 0x442c54: 0x260400e4  addiu       $a0, $s0, 0xE4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 228));
    ctx->in_delay_slot = false;
    ctx->pc = 0x447DD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x447DD0u, 0x442C50u, 0x442C58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x442C58u;
label_442c58:
    // 0x442c58: 0xc11214e  jal         func_448538
    ctx->pc = 0x442C58u;
    SET_GPR_U32(ctx, 31, 0x442C60u);
    ctx->pc = 0x442C5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x442C58u;
    // 0x442c5c: 0x260400e8  addiu       $a0, $s0, 0xE8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 232));
    ctx->in_delay_slot = false;
    ctx->pc = 0x448538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x448538u, 0x442C58u, 0x442C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x442C60u;
label_442c60:
    // 0x442c60: 0xc112728  jal         func_449CA0
    ctx->pc = 0x442C60u;
    SET_GPR_U32(ctx, 31, 0x442C68u);
    ctx->pc = 0x442C64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x442C60u;
    // 0x442c64: 0x260400ec  addiu       $a0, $s0, 0xEC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 236));
    ctx->in_delay_slot = false;
    ctx->pc = 0x449CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x449CA0u, 0x442C60u, 0x442C68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x442C68u;
label_442c68:
    // 0x442c68: 0xc11266a  jal         func_4499A8
    ctx->pc = 0x442C68u;
    SET_GPR_U32(ctx, 31, 0x442C70u);
    ctx->pc = 0x442C6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x442C68u;
    // 0x442c6c: 0x260400f0  addiu       $a0, $s0, 0xF0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4499A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4499A8u, 0x442C68u, 0x442C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x442C70u;
label_442c70:
    // 0x442c70: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x442c70u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x442c74: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x442c74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x442c78: 0x24630780  addiu       $v1, $v1, 0x780
    ctx->pc = 0x442c78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1920));
    // 0x442c7c: 0x244200f8  addiu       $v0, $v0, 0xF8
    ctx->pc = 0x442c7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 248));
    // 0x442c80: 0xae0300f4  sw          $v1, 0xF4($s0)
    ctx->pc = 0x442c80u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 244), GPR_U32(ctx, 3));
    // 0x442c84: 0x260400fc  addiu       $a0, $s0, 0xFC
    ctx->pc = 0x442c84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 252));
    // 0x442c88: 0xc112132  jal         func_4484C8
    ctx->pc = 0x442C88u;
    SET_GPR_U32(ctx, 31, 0x442C90u);
    ctx->pc = 0x442C8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x442C88u;
    // 0x442c8c: 0xae0200f8  sw          $v0, 0xF8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 248), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4484C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4484C8u, 0x442C88u, 0x442C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x442C90u;
label_442c90:
    // 0x442c90: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x442c90u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x442c94: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x442c94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x442c98: 0x24630648  addiu       $v1, $v1, 0x648
    ctx->pc = 0x442c98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1608));
    // 0x442c9c: 0x244205c0  addiu       $v0, $v0, 0x5C0
    ctx->pc = 0x442c9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1472));
    // 0x442ca0: 0xae030100  sw          $v1, 0x100($s0)
    ctx->pc = 0x442ca0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 256), GPR_U32(ctx, 3));
    // 0x442ca4: 0x26040108  addiu       $a0, $s0, 0x108
    ctx->pc = 0x442ca4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 264));
    // 0x442ca8: 0xc110de6  jal         func_443798
    ctx->pc = 0x442CA8u;
    SET_GPR_U32(ctx, 31, 0x442CB0u);
    ctx->pc = 0x442CACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x442CA8u;
    // 0x442cac: 0xae020104  sw          $v0, 0x104($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 260), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x443798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x443798u, 0x442CA8u, 0x442CB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x442CB0u;
label_442cb0:
    // 0x442cb0: 0xc11258a  jal         func_449628
    ctx->pc = 0x442CB0u;
    SET_GPR_U32(ctx, 31, 0x442CB8u);
    ctx->pc = 0x442CB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x442CB0u;
    // 0x442cb4: 0x26040120  addiu       $a0, $s0, 0x120 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x449628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x449628u, 0x442CB0u, 0x442CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x442CB8u;
label_442cb8:
    // 0x442cb8: 0xc111d4a  jal         func_447528
    ctx->pc = 0x442CB8u;
    SET_GPR_U32(ctx, 31, 0x442CC0u);
    ctx->pc = 0x442CBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x442CB8u;
    // 0x442cbc: 0x26040128  addiu       $a0, $s0, 0x128 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 296));
    ctx->in_delay_slot = false;
    ctx->pc = 0x447528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x447528u, 0x442CB8u, 0x442CC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x442CC0u;
label_442cc0:
    // 0x442cc0: 0xc111cc4  jal         func_447310
    ctx->pc = 0x442CC0u;
    SET_GPR_U32(ctx, 31, 0x442CC8u);
    ctx->pc = 0x442CC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x442CC0u;
    // 0x442cc4: 0x2604012c  addiu       $a0, $s0, 0x12C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 300));
    ctx->in_delay_slot = false;
    ctx->pc = 0x447310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x447310u, 0x442CC0u, 0x442CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x442CC8u;
label_442cc8:
    // 0x442cc8: 0xc1107d6  jal         func_441F58
    ctx->pc = 0x442CC8u;
    SET_GPR_U32(ctx, 31, 0x442CD0u);
    ctx->pc = 0x442CCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x442CC8u;
    // 0x442ccc: 0x26040130  addiu       $a0, $s0, 0x130 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 304));
    ctx->in_delay_slot = false;
    ctx->pc = 0x441F58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x441F58u, 0x442CC8u, 0x442CD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x442CD0u;
label_442cd0:
    // 0x442cd0: 0xc112792  jal         func_449E48
    ctx->pc = 0x442CD0u;
    SET_GPR_U32(ctx, 31, 0x442CD8u);
    ctx->pc = 0x442CD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x442CD0u;
    // 0x442cd4: 0x26040218  addiu       $a0, $s0, 0x218 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 536));
    ctx->in_delay_slot = false;
    ctx->pc = 0x449E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x449E48u, 0x442CD0u, 0x442CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x442CD8u;
label_442cd8:
    // 0x442cd8: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x442cd8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x442cdc: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x442cdcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x442ce0: 0x3c05008a  lui         $a1, 0x8A
    ctx->pc = 0x442ce0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
    // 0x442ce4: 0x24630ee0  addiu       $v1, $v1, 0xEE0
    ctx->pc = 0x442ce4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 3808));
    // 0x442ce8: 0x24a5e580  addiu       $a1, $a1, -0x1A80
    ctx->pc = 0x442ce8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960512));
    // 0x442cec: 0x2442e618  addiu       $v0, $v0, -0x19E8
    ctx->pc = 0x442cecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960664));
    // 0x442cf0: 0xae03021c  sw          $v1, 0x21C($s0)
    ctx->pc = 0x442cf0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 540), GPR_U32(ctx, 3));
    // 0x442cf4: 0x26040228  addiu       $a0, $s0, 0x228
    ctx->pc = 0x442cf4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 552));
    // 0x442cf8: 0xae050224  sw          $a1, 0x224($s0)
    ctx->pc = 0x442cf8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 548), GPR_U32(ctx, 5));
    // 0x442cfc: 0xc0d89e6  jal         func_362798
    ctx->pc = 0x442CFCu;
    SET_GPR_U32(ctx, 31, 0x442D04u);
    ctx->pc = 0x442D00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x442CFCu;
    // 0x442d00: 0xae020220  sw          $v0, 0x220($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 544), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x362798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x362798u, 0x442CFCu, 0x442D04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x442D04u;
label_442d04:
    // 0x442d04: 0x3c040011  lui         $a0, 0x11
    ctx->pc = 0x442d04u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17 << 16));
    // 0x442d08: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x442d08u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x442d0c: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x442d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x442d10: 0x248409b8  addiu       $a0, $a0, 0x9B8
    ctx->pc = 0x442d10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2488));
    // 0x442d14: 0x24a50920  addiu       $a1, $a1, 0x920
    ctx->pc = 0x442d14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2336));
    // 0x442d18: 0x24420900  addiu       $v0, $v0, 0x900
    ctx->pc = 0x442d18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2304));
    // 0x442d1c: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x442d1cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x442d20: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x442d20u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    // 0x442d24: 0xae240004  sw          $a0, 0x4($s1)
    ctx->pc = 0x442d24u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 4));
    // 0x442d28: 0x24630a50  addiu       $v1, $v1, 0xA50
    ctx->pc = 0x442d28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2640));
    // 0x442d2c: 0xae250008  sw          $a1, 0x8($s1)
    ctx->pc = 0x442d2cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 5));
    // 0x442d30: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x442d30u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x442d34: 0xae03021c  sw          $v1, 0x21C($s0)
    ctx->pc = 0x442d34u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 540), GPR_U32(ctx, 3));
    // 0x442d38: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x442d38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x442d3c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x442d3cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x442d40: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x442d40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x442d44: 0x3e00008  jr          $ra
    ctx->pc = 0x442D44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x442D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x442D44u;
        // 0x442d48: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x442D44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x442D4Cu;
    // 0x442d4c: 0x0  nop
    ctx->pc = 0x442d4cu;
    // NOP
    // 0x442d50: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x442d50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x442d54: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x442d54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x442d58: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x442d58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x442d5c: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x442d5cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x442d60: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x442d60u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x442d64: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x442d64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x442d68: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x442d68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x442d6c: 0x2442ffa8  addiu       $v0, $v0, -0x58
    ctx->pc = 0x442d6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967208));
    // 0x442d70: 0x24630018  addiu       $v1, $v1, 0x18
    ctx->pc = 0x442d70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 24));
    // 0x442d74: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x442d74u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x442d78: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x442d78u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
    // 0x442d7c: 0x3c060011  lui         $a2, 0x11
    ctx->pc = 0x442d7cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17 << 16));
    // 0x442d80: 0x3c070011  lui         $a3, 0x11
    ctx->pc = 0x442d80u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)17 << 16));
    // 0x442d84: 0x3c040011  lui         $a0, 0x11
    ctx->pc = 0x442d84u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17 << 16));
    // 0x442d88: 0x24e70920  addiu       $a3, $a3, 0x920
    ctx->pc = 0x442d88u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 2336));
    // 0x442d8c: 0x2622021c  addiu       $v0, $s1, 0x21C
    ctx->pc = 0x442d8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 540));
    // 0x442d90: 0x24c609b8  addiu       $a2, $a2, 0x9B8
    ctx->pc = 0x442d90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2488));
    // 0x442d94: 0x24840900  addiu       $a0, $a0, 0x900
    ctx->pc = 0x442d94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2304));
    // 0x442d98: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x442d98u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x442d9c: 0xac470008  sw          $a3, 0x8($v0)
    ctx->pc = 0x442d9cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 7));
    // 0x442da0: 0xac44000c  sw          $a0, 0xC($v0)
    ctx->pc = 0x442da0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 4));
    // 0x442da4: 0x24630a50  addiu       $v1, $v1, 0xA50
    ctx->pc = 0x442da4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2640));
    // 0x442da8: 0xac460004  sw          $a2, 0x4($v0)
    ctx->pc = 0x442da8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 6));
    // 0x442dac: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x442dacu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x442db0: 0xae23021c  sw          $v1, 0x21C($s1)
    ctx->pc = 0x442db0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 540), GPR_U32(ctx, 3));
    // 0x442db4: 0x26240228  addiu       $a0, $s1, 0x228
    ctx->pc = 0x442db4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 552));
    // 0x442db8: 0xc0d89ec  jal         func_3627B0
    ctx->pc = 0x442DB8u;
    SET_GPR_U32(ctx, 31, 0x442DC0u);
    ctx->pc = 0x442DBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x442DB8u;
    // 0x442dbc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3627B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3627B0u, 0x442DB8u, 0x442DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x442DC0u;
label_442dc0:
    // 0x442dc0: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x442dc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x442dc4: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x442dc4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x442dc8: 0x3c060011  lui         $a2, 0x11
    ctx->pc = 0x442dc8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17 << 16));
    // 0x442dcc: 0x2463e618  addiu       $v1, $v1, -0x19E8
    ctx->pc = 0x442dccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294960664));
    // 0x442dd0: 0x24c60ee0  addiu       $a2, $a2, 0xEE0
    ctx->pc = 0x442dd0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 3808));
    // 0x442dd4: 0x2442e580  addiu       $v0, $v0, -0x1A80
    ctx->pc = 0x442dd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960512));
    // 0x442dd8: 0xae26021c  sw          $a2, 0x21C($s1)
    ctx->pc = 0x442dd8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 540), GPR_U32(ctx, 6));
    // 0x442ddc: 0x26240218  addiu       $a0, $s1, 0x218
    ctx->pc = 0x442ddcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 536));
    // 0x442de0: 0xae230220  sw          $v1, 0x220($s1)
    ctx->pc = 0x442de0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 544), GPR_U32(ctx, 3));
    // 0x442de4: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x442de4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x442de8: 0xc112798  jal         func_449E60
    ctx->pc = 0x442DE8u;
    SET_GPR_U32(ctx, 31, 0x442DF0u);
    ctx->pc = 0x442DECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x442DE8u;
    // 0x442dec: 0xae220224  sw          $v0, 0x224($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 548), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x449E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x449E60u, 0x442DE8u, 0x442DF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x442DF0u;
label_442df0:
    // 0x442df0: 0x26240130  addiu       $a0, $s1, 0x130
    ctx->pc = 0x442df0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 304));
    // 0x442df4: 0xc1107e8  jal         func_441FA0
    ctx->pc = 0x442DF4u;
    SET_GPR_U32(ctx, 31, 0x442DFCu);
    ctx->pc = 0x442DF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x442DF4u;
    // 0x442df8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x441FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x441FA0u, 0x442DF4u, 0x442DFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x442DFCu;
label_442dfc:
    // 0x442dfc: 0x2624012c  addiu       $a0, $s1, 0x12C
    ctx->pc = 0x442dfcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 300));
    // 0x442e00: 0xc111cca  jal         func_447328
    ctx->pc = 0x442E00u;
    SET_GPR_U32(ctx, 31, 0x442E08u);
    ctx->pc = 0x442E04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x442E00u;
    // 0x442e04: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x447328u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x447328u, 0x442E00u, 0x442E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x442E08u;
label_442e08:
    // 0x442e08: 0x26240128  addiu       $a0, $s1, 0x128
    ctx->pc = 0x442e08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 296));
    // 0x442e0c: 0xc111d50  jal         func_447540
    ctx->pc = 0x442E0Cu;
    SET_GPR_U32(ctx, 31, 0x442E14u);
    ctx->pc = 0x442E10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x442E0Cu;
    // 0x442e10: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x447540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x447540u, 0x442E0Cu, 0x442E14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x442E14u;
label_442e14:
    // 0x442e14: 0x26240120  addiu       $a0, $s1, 0x120
    ctx->pc = 0x442e14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 288));
    // 0x442e18: 0xc112590  jal         func_449640
    ctx->pc = 0x442E18u;
    SET_GPR_U32(ctx, 31, 0x442E20u);
    ctx->pc = 0x442E1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x442E18u;
    // 0x442e1c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x449640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x449640u, 0x442E18u, 0x442E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x442E20u;
label_442e20:
    // 0x442e20: 0x26240108  addiu       $a0, $s1, 0x108
    ctx->pc = 0x442e20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 264));
    // 0x442e24: 0xc110dfe  jal         func_4437F8
    ctx->pc = 0x442E24u;
    SET_GPR_U32(ctx, 31, 0x442E2Cu);
    ctx->pc = 0x442E28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x442E24u;
    // 0x442e28: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4437F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4437F8u, 0x442E24u, 0x442E2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x442E2Cu;
label_442e2c:
    // 0x442e2c: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x442e2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x442e30: 0x262400fc  addiu       $a0, $s1, 0xFC
    ctx->pc = 0x442e30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 252));
    // 0x442e34: 0x24420670  addiu       $v0, $v0, 0x670
    ctx->pc = 0x442e34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1648));
    // 0x442e38: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x442e38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x442e3c: 0xc112138  jal         func_4484E0
    ctx->pc = 0x442E3Cu;
    SET_GPR_U32(ctx, 31, 0x442E44u);
    ctx->pc = 0x442E40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x442E3Cu;
    // 0x442e40: 0xae220100  sw          $v0, 0x100($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 256), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4484E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4484E0u, 0x442E3Cu, 0x442E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x442E44u;
label_442e44:
    // 0x442e44: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x442e44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x442e48: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x442e48u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x442e4c: 0x24630fe8  addiu       $v1, $v1, 0xFE8
    ctx->pc = 0x442e4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4072));
    // 0x442e50: 0x244210c0  addiu       $v0, $v0, 0x10C0
    ctx->pc = 0x442e50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4288));
    // 0x442e54: 0xae2300f4  sw          $v1, 0xF4($s1)
    ctx->pc = 0x442e54u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 244), GPR_U32(ctx, 3));
    // 0x442e58: 0x262400f0  addiu       $a0, $s1, 0xF0
    ctx->pc = 0x442e58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 240));
    // 0x442e5c: 0xae2200f8  sw          $v0, 0xF8($s1)
    ctx->pc = 0x442e5cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 248), GPR_U32(ctx, 2));
    // 0x442e60: 0xc112670  jal         func_4499C0
    ctx->pc = 0x442E60u;
    SET_GPR_U32(ctx, 31, 0x442E68u);
    ctx->pc = 0x442E64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x442E60u;
    // 0x442e64: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4499C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4499C0u, 0x442E60u, 0x442E68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x442E68u;
label_442e68:
    // 0x442e68: 0x262400ec  addiu       $a0, $s1, 0xEC
    ctx->pc = 0x442e68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 236));
    // 0x442e6c: 0xc11272e  jal         func_449CB8
    ctx->pc = 0x442E6Cu;
    SET_GPR_U32(ctx, 31, 0x442E74u);
    ctx->pc = 0x442E70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x442E6Cu;
    // 0x442e70: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x449CB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x449CB8u, 0x442E6Cu, 0x442E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x442E74u;
label_442e74:
    // 0x442e74: 0x262400e8  addiu       $a0, $s1, 0xE8
    ctx->pc = 0x442e74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 232));
    // 0x442e78: 0xc112154  jal         func_448550
    ctx->pc = 0x442E78u;
    SET_GPR_U32(ctx, 31, 0x442E80u);
    ctx->pc = 0x442E7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x442E78u;
    // 0x442e7c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x448550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x448550u, 0x442E78u, 0x442E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x442E80u;
label_442e80:
    // 0x442e80: 0x262400e4  addiu       $a0, $s1, 0xE4
    ctx->pc = 0x442e80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 228));
    // 0x442e84: 0xc111f7a  jal         func_447DE8
    ctx->pc = 0x442E84u;
    SET_GPR_U32(ctx, 31, 0x442E8Cu);
    ctx->pc = 0x442E88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x442E84u;
    // 0x442e88: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x447DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x447DE8u, 0x442E84u, 0x442E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x442E8Cu;
label_442e8c:
    // 0x442e8c: 0x2624007c  addiu       $a0, $s1, 0x7C
    ctx->pc = 0x442e8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 124));
    // 0x442e90: 0xc111d14  jal         func_447450
    ctx->pc = 0x442E90u;
    SET_GPR_U32(ctx, 31, 0x442E98u);
    ctx->pc = 0x442E94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x442E90u;
    // 0x442e94: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x447450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x447450u, 0x442E90u, 0x442E98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x442E98u;
label_442e98:
    // 0x442e98: 0x26240060  addiu       $a0, $s1, 0x60
    ctx->pc = 0x442e98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 96));
    // 0x442e9c: 0xc111c32  jal         func_4470C8
    ctx->pc = 0x442E9Cu;
    SET_GPR_U32(ctx, 31, 0x442EA4u);
    ctx->pc = 0x442EA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x442E9Cu;
    // 0x442ea0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4470C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4470C8u, 0x442E9Cu, 0x442EA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x442EA4u;
label_442ea4:
    // 0x442ea4: 0x2624005c  addiu       $a0, $s1, 0x5C
    ctx->pc = 0x442ea4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 92));
    // 0x442ea8: 0xc111a76  jal         func_4469D8
    ctx->pc = 0x442EA8u;
    SET_GPR_U32(ctx, 31, 0x442EB0u);
    ctx->pc = 0x442EACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x442EA8u;
    // 0x442eac: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4469D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4469D8u, 0x442EA8u, 0x442EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x442EB0u;
label_442eb0:
    // 0x442eb0: 0x26240058  addiu       $a0, $s1, 0x58
    ctx->pc = 0x442eb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 88));
    // 0x442eb4: 0xc110ad0  jal         func_442B40
    ctx->pc = 0x442EB4u;
    SET_GPR_U32(ctx, 31, 0x442EBCu);
    ctx->pc = 0x442EB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x442EB4u;
    // 0x442eb8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x442B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x442B40u, 0x442EB4u, 0x442EBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x442EBCu;
label_442ebc:
    // 0x442ebc: 0x26240054  addiu       $a0, $s1, 0x54
    ctx->pc = 0x442ebcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 84));
    // 0x442ec0: 0xc112740  jal         func_449D00
    ctx->pc = 0x442EC0u;
    SET_GPR_U32(ctx, 31, 0x442EC8u);
    ctx->pc = 0x442EC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x442EC0u;
    // 0x442ec4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x449D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x449D00u, 0x442EC0u, 0x442EC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x442EC8u;
label_442ec8:
    // 0x442ec8: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x442ec8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x442ecc: 0x2624003c  addiu       $a0, $s1, 0x3C
    ctx->pc = 0x442eccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 60));
    // 0x442ed0: 0x244210d8  addiu       $v0, $v0, 0x10D8
    ctx->pc = 0x442ed0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4312));
    // 0x442ed4: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x442ed4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x442ed8: 0xc112082  jal         func_448208
    ctx->pc = 0x442ED8u;
    SET_GPR_U32(ctx, 31, 0x442EE0u);
    ctx->pc = 0x442EDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x442ED8u;
    // 0x442edc: 0xae220050  sw          $v0, 0x50($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 80), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x448208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x448208u, 0x442ED8u, 0x442EE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x442EE0u;
label_442ee0:
    // 0x442ee0: 0x26240038  addiu       $a0, $s1, 0x38
    ctx->pc = 0x442ee0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 56));
    // 0x442ee4: 0xc110c1a  jal         func_443068
    ctx->pc = 0x442EE4u;
    SET_GPR_U32(ctx, 31, 0x442EECu);
    ctx->pc = 0x442EE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x442EE4u;
    // 0x442ee8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x443068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x443068u, 0x442EE4u, 0x442EECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x442EECu;
label_442eec:
    // 0x442eec: 0x26240030  addiu       $a0, $s1, 0x30
    ctx->pc = 0x442eecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
    // 0x442ef0: 0xc111c9e  jal         func_447278
    ctx->pc = 0x442EF0u;
    SET_GPR_U32(ctx, 31, 0x442EF8u);
    ctx->pc = 0x442EF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x442EF0u;
    // 0x442ef4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x447278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x447278u, 0x442EF0u, 0x442EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x442EF8u;
label_442ef8:
    // 0x442ef8: 0x26240028  addiu       $a0, $s1, 0x28
    ctx->pc = 0x442ef8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 40));
    // 0x442efc: 0xc111c9e  jal         func_447278
    ctx->pc = 0x442EFCu;
    SET_GPR_U32(ctx, 31, 0x442F04u);
    ctx->pc = 0x442F00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x442EFCu;
    // 0x442f00: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x447278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x447278u, 0x442EFCu, 0x442F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x442F04u;
label_442f04:
    // 0x442f04: 0x26240020  addiu       $a0, $s1, 0x20
    ctx->pc = 0x442f04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
    // 0x442f08: 0xc111c9e  jal         func_447278
    ctx->pc = 0x442F08u;
    SET_GPR_U32(ctx, 31, 0x442F10u);
    ctx->pc = 0x442F0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x442F08u;
    // 0x442f0c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x447278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x447278u, 0x442F08u, 0x442F10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x442F10u;
label_442f10:
    // 0x442f10: 0x26240018  addiu       $a0, $s1, 0x18
    ctx->pc = 0x442f10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
    // 0x442f14: 0xc111c9e  jal         func_447278
    ctx->pc = 0x442F14u;
    SET_GPR_U32(ctx, 31, 0x442F1Cu);
    ctx->pc = 0x442F18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x442F14u;
    // 0x442f18: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x447278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x447278u, 0x442F14u, 0x442F1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x442F1Cu;
label_442f1c:
    // 0x442f1c: 0x2624000c  addiu       $a0, $s1, 0xC
    ctx->pc = 0x442f1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x442f20: 0xc1111c6  jal         func_444718
    ctx->pc = 0x442F20u;
    SET_GPR_U32(ctx, 31, 0x442F28u);
    ctx->pc = 0x442F24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x442F20u;
    // 0x442f24: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x444718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x444718u, 0x442F20u, 0x442F28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x442F28u;
label_442f28:
    // 0x442f28: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x442f28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x442f2c: 0xc11070c  jal         func_441C30
    ctx->pc = 0x442F2Cu;
    SET_GPR_U32(ctx, 31, 0x442F34u);
    ctx->pc = 0x442F30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x442F2Cu;
    // 0x442f30: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x441C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x441C30u, 0x442F2Cu, 0x442F34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x442F34u;
label_442f34:
    // 0x442f34: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x442f34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x442f38: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x442f38u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x442f3c: 0x24420a98  addiu       $v0, $v0, 0xA98
    ctx->pc = 0x442f3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2712));
    // 0x442f40: 0x24630cd0  addiu       $v1, $v1, 0xCD0
    ctx->pc = 0x442f40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 3280));
    // 0x442f44: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x442f44u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x442f48: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x442f48u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x442f4c: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x442f4cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x442f50: 0xac200710  sw          $zero, 0x710($at)
    ctx->pc = 0x442f50u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x910710u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x910710u, _value); } while (0);
    // 0x442f54: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x442f54u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
    // 0x442f58: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x442F58u;
    {
        const bool branch_taken_0x442f58 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x442F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x442F58u;
        // 0x442f5c: 0xaf8020f8  sw          $zero, 0x20F8($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 8440), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x442f58) {
            ctx->pc = 0x442F68u;
            goto label_442f68;
        }
    }
    ctx->pc = 0x442F60u;
    // 0x442f60: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x442F60u;
    SET_GPR_U32(ctx, 31, 0x442F68u);
    ctx->pc = 0x442F64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x442F60u;
    // 0x442f64: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x442F60u, 0x442F68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x442F68u;
label_442f68:
    // 0x442f68: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x442f68u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x442f6c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x442f6cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x442f70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x442f70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x442f74: 0x3e00008  jr          $ra
    ctx->pc = 0x442F74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x442F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x442F74u;
        // 0x442f78: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x442F74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x442F7Cu;
    // 0x442f7c: 0x0  nop
    ctx->pc = 0x442f7cu;
    // NOP
    // 0x442f80: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x442f80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x442f84: 0x3e00008  jr          $ra
    ctx->pc = 0x442F84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x442F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x442F84u;
        // 0x442f88: 0x2442e7b0  addiu       $v0, $v0, -0x1850 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961072));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x442F84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x442F8Cu;
    // 0x442f8c: 0x0  nop
    ctx->pc = 0x442f8cu;
    // NOP
    // 0x442f90: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x442f90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x442f94: 0x3e00008  jr          $ra
    ctx->pc = 0x442F94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x442F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x442F94u;
        // 0x442f98: 0x2442e438  addiu       $v0, $v0, -0x1BC8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960184));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x442F94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x442F9Cu;
    // 0x442f9c: 0x0  nop
    ctx->pc = 0x442f9cu;
    // NOP
    // 0x442fa0: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x442fa0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x442fa4: 0x3e00008  jr          $ra
    ctx->pc = 0x442FA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x442FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x442FA4u;
        // 0x442fa8: 0x2442e7b8  addiu       $v0, $v0, -0x1848 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961080));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x442FA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x442FACu;
    // 0x442fac: 0x0  nop
    ctx->pc = 0x442facu;
    // NOP
    // 0x442fb0: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x442fb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x442fb4: 0x3e00008  jr          $ra
    ctx->pc = 0x442FB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x442FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x442FB4u;
        // 0x442fb8: 0x2442e7c0  addiu       $v0, $v0, -0x1840 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961088));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x442FB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x442FBCu;
    // 0x442fbc: 0x0  nop
    ctx->pc = 0x442fbcu;
    // NOP
    // 0x442fc0: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x442fc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x442fc4: 0x3e00008  jr          $ra
    ctx->pc = 0x442FC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x442FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x442FC4u;
        // 0x442fc8: 0x2442e7c8  addiu       $v0, $v0, -0x1838 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961096));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x442FC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x442FCCu;
    // 0x442fcc: 0x0  nop
    ctx->pc = 0x442fccu;
    // NOP
    // 0x442fd0: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x442fd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x442fd4: 0x3e00008  jr          $ra
    ctx->pc = 0x442FD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x442FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x442FD4u;
        // 0x442fd8: 0x2442e7d0  addiu       $v0, $v0, -0x1830 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961104));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x442FD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x442FDCu;
    // 0x442fdc: 0x0  nop
    ctx->pc = 0x442fdcu;
    // NOP
    // 0x442fe0: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x442fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x442fe4: 0x3e00008  jr          $ra
    ctx->pc = 0x442FE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x442FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x442FE4u;
        // 0x442fe8: 0x2442e7d8  addiu       $v0, $v0, -0x1828 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x442FE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x442FECu;
    // 0x442fec: 0x0  nop
    ctx->pc = 0x442fecu;
    // NOP
    // 0x442ff0: 0x3e00008  jr          $ra
    ctx->pc = 0x442FF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x442FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x442FF0u;
        // 0x442ff4: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x442FF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x442FF8u;
    // 0x442ff8: 0x3e00008  jr          $ra
    ctx->pc = 0x442FF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x442FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x442FF8u;
        // 0x442ffc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x442FF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x443000u;
    // 0x443000: 0x3e00008  jr          $ra
    ctx->pc = 0x443000u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x443004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443000u;
        // 0x443004: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x443000u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x443008u;
    // 0x443008: 0x3e00008  jr          $ra
    ctx->pc = 0x443008u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44300Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443008u;
        // 0x44300c: 0x24020e4a  addiu       $v0, $zero, 0xE4A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3658));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x443008u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x443010u;
    // 0x443010: 0x3e00008  jr          $ra
    ctx->pc = 0x443010u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x443014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443010u;
        // 0x443014: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x443010u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x443018u;
    // 0x443018: 0x3e00008  jr          $ra
    ctx->pc = 0x443018u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44301Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443018u;
        // 0x44301c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x443018u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x443020u;
    // 0x443020: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x443020u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x443024: 0x3e00008  jr          $ra
    ctx->pc = 0x443024u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x443028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443024u;
        // 0x443028: 0x2442e438  addiu       $v0, $v0, -0x1BC8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960184));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x443024u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44302Cu;
    // 0x44302c: 0x0  nop
    ctx->pc = 0x44302cu;
    // NOP
    // 0x443030: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x443030u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x443034: 0x3e00008  jr          $ra
    ctx->pc = 0x443034u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x443038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443034u;
        // 0x443038: 0x2442e448  addiu       $v0, $v0, -0x1BB8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960200));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x443034u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44303Cu;
    // 0x44303c: 0x0  nop
    ctx->pc = 0x44303cu;
    // NOP
    // 0x443040: 0x3e00008  jr          $ra
    ctx->pc = 0x443040u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x443044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443040u;
        // 0x443044: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x443040u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x443048u;
    // 0x443048: 0x3e00008  jr          $ra
    ctx->pc = 0x443048u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44304Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443048u;
        // 0x44304c: 0x24024e20  addiu       $v0, $zero, 0x4E20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20000));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x443048u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x443050u;
}
