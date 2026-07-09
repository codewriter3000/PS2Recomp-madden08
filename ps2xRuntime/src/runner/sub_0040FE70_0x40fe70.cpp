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

// Function: sub_0040FE70
// Address: 0x40fe70 - 0x410218
void sub_0040FE70_0x40fe70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0040FE70_0x40fe70");
#endif

    switch (ctx->pc) {
        case 0x40feccu: goto label_40fecc;
        case 0x40fed4u: goto label_40fed4;
        case 0x40fee8u: goto label_40fee8;
        case 0x40ff04u: goto label_40ff04;
        case 0x40ff18u: goto label_40ff18;
        case 0x40ff24u: goto label_40ff24;
        case 0x40ff38u: goto label_40ff38;
        case 0x40ff58u: goto label_40ff58;
        case 0x40ff70u: goto label_40ff70;
        case 0x40ff78u: goto label_40ff78;
        case 0x40ff8cu: goto label_40ff8c;
        case 0x40ffa8u: goto label_40ffa8;
        case 0x40ffd4u: goto label_40ffd4;
        case 0x40ffecu: goto label_40ffec;
        case 0x40fff4u: goto label_40fff4;
        case 0x40fffcu: goto label_40fffc;
        case 0x41000cu: goto label_41000c;
        case 0x41001cu: goto label_41001c;
        case 0x410024u: goto label_410024;
        case 0x410034u: goto label_410034;
        case 0x410044u: goto label_410044;
        case 0x410058u: goto label_410058;
        case 0x41006cu: goto label_41006c;
        case 0x41007cu: goto label_41007c;
        case 0x41008cu: goto label_41008c;
        case 0x4100a4u: goto label_4100a4;
        case 0x4100acu: goto label_4100ac;
        case 0x4100b4u: goto label_4100b4;
        case 0x4100bcu: goto label_4100bc;
        case 0x4100c8u: goto label_4100c8;
        case 0x4100e4u: goto label_4100e4;
        case 0x4100f8u: goto label_4100f8;
        case 0x41010cu: goto label_41010c;
        case 0x410120u: goto label_410120;
        case 0x41012cu: goto label_41012c;
        case 0x41013cu: goto label_41013c;
        case 0x410148u: goto label_410148;
        case 0x41015cu: goto label_41015c;
        case 0x410164u: goto label_410164;
        case 0x410178u: goto label_410178;
        case 0x41018cu: goto label_41018c;
        case 0x410198u: goto label_410198;
        case 0x4101a8u: goto label_4101a8;
        case 0x4101b4u: goto label_4101b4;
        case 0x4101c8u: goto label_4101c8;
        case 0x4101d0u: goto label_4101d0;
        case 0x4101d8u: goto label_4101d8;
        case 0x4101e0u: goto label_4101e0;
        case 0x4101e8u: goto label_4101e8;
        case 0x4101f0u: goto label_4101f0;
        default: break;
    }

    ctx->pc = 0x40fe70u;

    // 0x40fe70: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x40fe70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x40fe74: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x40fe74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x40fe78: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x40fe78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x40fe7c: 0x240503ff  addiu       $a1, $zero, 0x3FF
    ctx->pc = 0x40fe7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x40fe80: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x40fe80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x40fe84: 0x240600ff  addiu       $a2, $zero, 0xFF
    ctx->pc = 0x40fe84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x40fe88: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x40fe88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x40fe8c: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x40fe8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x40fe90: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x40fe90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x40fe94: 0x309200ff  andi        $s2, $a0, 0xFF
    ctx->pc = 0x40fe94u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x40fe98: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x40fe98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x40fe9c: 0xafa50008  sw          $a1, 0x8($sp)
    ctx->pc = 0x40fe9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 5));
    // 0x40fea0: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x40fea0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40fea4: 0xafa60014  sw          $a2, 0x14($sp)
    ctx->pc = 0x40fea4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 6));
    // 0x40fea8: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x40fea8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x40feac: 0xafa50004  sw          $a1, 0x4($sp)
    ctx->pc = 0x40feacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 5));
    // 0x40feb0: 0xafa6000c  sw          $a2, 0xC($sp)
    ctx->pc = 0x40feb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 6));
    // 0x40feb4: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x40feb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x40feb8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x40feb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x40febc: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x40febcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x40fec0: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x40fec0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x40fec4: 0xc103e18  jal         func_40F860
    ctx->pc = 0x40FEC4u;
    SET_GPR_U32(ctx, 31, 0x40FECCu);
    ctx->pc = 0x40FEC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40FEC4u;
    // 0x40fec8: 0xafa0001c  sw          $zero, 0x1C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x40F860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40F860u, 0x40FEC4u, 0x40FECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40FECCu;
label_40fecc:
    // 0x40fecc: 0xc104384  jal         func_410E10
    ctx->pc = 0x40FECCu;
    SET_GPR_U32(ctx, 31, 0x40FED4u);
    ctx->pc = 0x40FED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40FECCu;
    // 0x40fed0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x410E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x410E10u, 0x40FECCu, 0x40FED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40FED4u;
label_40fed4:
    // 0x40fed4: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x40fed4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x40fed8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x40fed8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40fedc: 0x24a54340  addiu       $a1, $a1, 0x4340
    ctx->pc = 0x40fedcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17216));
    // 0x40fee0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x40FEE0u;
    SET_GPR_U32(ctx, 31, 0x40FEE8u);
    ctx->pc = 0x40FEE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40FEE0u;
    // 0x40fee4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x40FEE0u, 0x40FEE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40FEE8u;
label_40fee8:
    // 0x40fee8: 0x8f830918  lw          $v1, 0x918($gp)
    ctx->pc = 0x40fee8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2328)));
    // 0x40feec: 0x3c100010  lui         $s0, 0x10
    ctx->pc = 0x40feecu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)16 << 16));
    // 0x40fef0: 0x27b10004  addiu       $s1, $sp, 0x4
    ctx->pc = 0x40fef0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x40fef4: 0x26104360  addiu       $s0, $s0, 0x4360
    ctx->pc = 0x40fef4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 17248));
    // 0x40fef8: 0xa072004c  sb          $s2, 0x4C($v1)
    ctx->pc = 0x40fef8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 76), (uint8_t)GPR_U32(ctx, 18));
    // 0x40fefc: 0xc104102  jal         func_410408
    ctx->pc = 0x40FEFCu;
    SET_GPR_U32(ctx, 31, 0x40FF04u);
    ctx->pc = 0x40FF00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40FEFCu;
    // 0x40ff00: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x410408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x410408u, 0x40FEFCu, 0x40FF04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40FF04u;
label_40ff04:
    // 0x40ff04: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x40ff04u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40ff08: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x40ff08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40ff0c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x40ff0cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40ff10: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x40FF10u;
    SET_GPR_U32(ctx, 31, 0x40FF18u);
    ctx->pc = 0x40FF14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40FF10u;
    // 0x40ff14: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x40FF10u, 0x40FF18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40FF18u;
label_40ff18:
    // 0x40ff18: 0x27b10008  addiu       $s1, $sp, 0x8
    ctx->pc = 0x40ff18u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
    // 0x40ff1c: 0xc104102  jal         func_410408
    ctx->pc = 0x40FF1Cu;
    SET_GPR_U32(ctx, 31, 0x40FF24u);
    ctx->pc = 0x40FF20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40FF1Cu;
    // 0x40ff20: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x410408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x410408u, 0x40FF1Cu, 0x40FF24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40FF24u;
label_40ff24:
    // 0x40ff24: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x40ff24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40ff28: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x40ff28u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40ff2c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x40ff2cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40ff30: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x40FF30u;
    SET_GPR_U32(ctx, 31, 0x40FF38u);
    ctx->pc = 0x40FF34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40FF30u;
    // 0x40ff34: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x40FF30u, 0x40FF38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40FF38u;
label_40ff38:
    // 0x40ff38: 0x3c100010  lui         $s0, 0x10
    ctx->pc = 0x40ff38u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)16 << 16));
    // 0x40ff3c: 0x8fa80004  lw          $t0, 0x4($sp)
    ctx->pc = 0x40ff3cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x40ff40: 0x26103ea0  addiu       $s0, $s0, 0x3EA0
    ctx->pc = 0x40ff40u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16032));
    // 0x40ff44: 0x37a6000c  ori         $a2, $sp, 0xC
    ctx->pc = 0x40ff44u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    // 0x40ff48: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x40ff48u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x40ff4c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x40ff4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40ff50: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x40FF50u;
    SET_GPR_U32(ctx, 31, 0x40FF58u);
    ctx->pc = 0x40FF54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40FF50u;
    // 0x40ff54: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x40FF50u, 0x40FF58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40FF58u;
label_40ff58:
    // 0x40ff58: 0x8fa80008  lw          $t0, 0x8($sp)
    ctx->pc = 0x40ff58u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x40ff5c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x40ff5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40ff60: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x40ff60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40ff64: 0x27a60014  addiu       $a2, $sp, 0x14
    ctx->pc = 0x40ff64u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x40ff68: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x40FF68u;
    SET_GPR_U32(ctx, 31, 0x40FF70u);
    ctx->pc = 0x40FF6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40FF68u;
    // 0x40ff6c: 0x27a70018  addiu       $a3, $sp, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x40FF68u, 0x40FF70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40FF70u;
label_40ff70:
    // 0x40ff70: 0xc104108  jal         func_410420
    ctx->pc = 0x40FF70u;
    SET_GPR_U32(ctx, 31, 0x40FF78u);
    ctx->pc = 0x40FF74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40FF70u;
    // 0x40ff74: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x410420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x410420u, 0x40FF70u, 0x40FF78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40FF78u;
label_40ff78:
    // 0x40ff78: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x40ff78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x40ff7c: 0x14430008  bne         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x40FF7Cu;
    {
        const bool branch_taken_0x40ff7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x40ff7c) {
            ctx->pc = 0x40FFA0u;
            goto label_40ffa0;
        }
    }
    ctx->pc = 0x40FF84u;
    // 0x40ff84: 0xc104102  jal         func_410408
    ctx->pc = 0x40FF84u;
    SET_GPR_U32(ctx, 31, 0x40FF8Cu);
    ctx->pc = 0x40FF88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40FF84u;
    // 0x40ff88: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x410408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x410408u, 0x40FF84u, 0x40FF8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40FF8Cu;
label_40ff8c:
    // 0x40ff8c: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x40ff8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x40ff90: 0x14430009  bne         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x40FF90u;
    {
        const bool branch_taken_0x40ff90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x40FF94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40FF90u;
        // 0x40ff94: 0x24110003  addiu       $s1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40ff90) {
            ctx->pc = 0x40FFB8u;
            goto label_40ffb8;
        }
    }
    ctx->pc = 0x40FF98u;
    // 0x40ff98: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x40FF98u;
    {
        const bool branch_taken_0x40ff98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40FF9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40FF98u;
        // 0x40ff9c: 0x280802d  daddu       $s0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40ff98) {
            ctx->pc = 0x40FFBCu;
            goto label_40ffbc;
        }
    }
    ctx->pc = 0x40FFA0u;
label_40ffa0:
    // 0x40ffa0: 0xc104102  jal         func_410408
    ctx->pc = 0x40FFA0u;
    SET_GPR_U32(ctx, 31, 0x40FFA8u);
    ctx->pc = 0x40FFA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40FFA0u;
    // 0x40ffa4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x410408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x410408u, 0x40FFA0u, 0x40FFA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40FFA8u;
label_40ffa8:
    // 0x40ffa8: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x40ffa8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x40ffac: 0x10430002  beq         $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x40FFACu;
    {
        const bool branch_taken_0x40ffac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x40FFB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40FFACu;
        // 0x40ffb0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40ffac) {
            ctx->pc = 0x40FFB8u;
            goto label_40ffb8;
        }
    }
    ctx->pc = 0x40FFB4u;
    // 0x40ffb4: 0x24110003  addiu       $s1, $zero, 0x3
    ctx->pc = 0x40ffb4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_40ffb8:
    // 0x40ffb8: 0x24100003  addiu       $s0, $zero, 0x3
    ctx->pc = 0x40ffb8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_40ffbc:
    // 0x40ffbc: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x40ffbcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x40ffc0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x40ffc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40ffc4: 0x8fa7000c  lw          $a3, 0xC($sp)
    ctx->pc = 0x40ffc4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x40ffc8: 0x8fa80010  lw          $t0, 0x10($sp)
    ctx->pc = 0x40ffc8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x40ffcc: 0xc18eabe  jal         func_63AAF8
    ctx->pc = 0x40FFCCu;
    SET_GPR_U32(ctx, 31, 0x40FFD4u);
    ctx->pc = 0x40FFD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40FFCCu;
    // 0x40ffd0: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63AAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63AAF8u, 0x40FFCCu, 0x40FFD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40FFD4u;
label_40ffd4:
    // 0x40ffd4: 0x8fa50008  lw          $a1, 0x8($sp)
    ctx->pc = 0x40ffd4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x40ffd8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x40ffd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x40ffdc: 0x8fa70014  lw          $a3, 0x14($sp)
    ctx->pc = 0x40ffdcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x40ffe0: 0x8fa80018  lw          $t0, 0x18($sp)
    ctx->pc = 0x40ffe0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x40ffe4: 0xc18eabe  jal         func_63AAF8
    ctx->pc = 0x40FFE4u;
    SET_GPR_U32(ctx, 31, 0x40FFECu);
    ctx->pc = 0x40FFE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40FFE4u;
    // 0x40ffe8: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63AAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63AAF8u, 0x40FFE4u, 0x40FFECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40FFECu;
label_40ffec:
    // 0x40ffec: 0xc1935fc  jal         func_64D7F0
    ctx->pc = 0x40FFECu;
    SET_GPR_U32(ctx, 31, 0x40FFF4u);
    ctx->pc = 0x40FFF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40FFECu;
    // 0x40fff0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64D7F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64D7F0u, 0x40FFECu, 0x40FFF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40FFF4u;
label_40fff4:
    // 0x40fff4: 0xc19361c  jal         func_64D870
    ctx->pc = 0x40FFF4u;
    SET_GPR_U32(ctx, 31, 0x40FFFCu);
    ctx->pc = 0x40FFF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40FFF4u;
    // 0x40fff8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64D870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64D870u, 0x40FFF4u, 0x40FFFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40FFFCu;
label_40fffc:
    // 0x40fffc: 0x3c04454c  lui         $a0, 0x454C
    ctx->pc = 0x40fffcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17740 << 16));
    // 0x410000: 0x24050078  addiu       $a1, $zero, 0x78
    ctx->pc = 0x410000u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x410004: 0xc19368e  jal         func_64DA38
    ctx->pc = 0x410004u;
    SET_GPR_U32(ctx, 31, 0x41000Cu);
    ctx->pc = 0x410008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x410004u;
    // 0x410008: 0x34845147  ori         $a0, $a0, 0x5147 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20807);
    ctx->in_delay_slot = false;
    ctx->pc = 0x64DA38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64DA38u, 0x410004u, 0x41000Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41000Cu;
label_41000c:
    // 0x41000c: 0x3c044d49  lui         $a0, 0x4D49
    ctx->pc = 0x41000cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)19785 << 16));
    // 0x410010: 0x24050078  addiu       $a1, $zero, 0x78
    ctx->pc = 0x410010u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x410014: 0xc19368e  jal         func_64DA38
    ctx->pc = 0x410014u;
    SET_GPR_U32(ctx, 31, 0x41001Cu);
    ctx->pc = 0x410018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x410014u;
    // 0x410018: 0x34845447  ori         $a0, $a0, 0x5447 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21575);
    ctx->in_delay_slot = false;
    ctx->pc = 0x64DA38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64DA38u, 0x410014u, 0x41001Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41001Cu;
label_41001c:
    // 0x41001c: 0xc104108  jal         func_410420
    ctx->pc = 0x41001Cu;
    SET_GPR_U32(ctx, 31, 0x410024u);
    ctx->pc = 0x410020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41001Cu;
    // 0x410020: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x410420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x410420u, 0x41001Cu, 0x410024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x410024u;
label_410024:
    // 0x410024: 0x3c044754  lui         $a0, 0x4754
    ctx->pc = 0x410024u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18260 << 16));
    // 0x410028: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x410028u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41002c: 0xc19368e  jal         func_64DA38
    ctx->pc = 0x41002Cu;
    SET_GPR_U32(ctx, 31, 0x410034u);
    ctx->pc = 0x410030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41002Cu;
    // 0x410030: 0x34845047  ori         $a0, $a0, 0x5047 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20551);
    ctx->in_delay_slot = false;
    ctx->pc = 0x64DA38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64DA38u, 0x41002Cu, 0x410034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x410034u;
label_410034:
    // 0x410034: 0x3c04574f  lui         $a0, 0x574F
    ctx->pc = 0x410034u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22351 << 16));
    // 0x410038: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x410038u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x41003c: 0xc19368e  jal         func_64DA38
    ctx->pc = 0x41003Cu;
    SET_GPR_U32(ctx, 31, 0x410044u);
    ctx->pc = 0x410040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41003Cu;
    // 0x410040: 0x34844447  ori         $a0, $a0, 0x4447 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17479);
    ctx->in_delay_slot = false;
    ctx->pc = 0x64DA38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64DA38u, 0x41003Cu, 0x410044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x410044u;
label_410044:
    // 0x410044: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x410044u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x410048: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x410048u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x41004c: 0x3c044754  lui         $a0, 0x4754
    ctx->pc = 0x41004cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18260 << 16));
    // 0x410050: 0xc1936ac  jal         func_64DAB0
    ctx->pc = 0x410050u;
    SET_GPR_U32(ctx, 31, 0x410058u);
    ctx->pc = 0x410054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x410050u;
    // 0x410054: 0x34845947  ori         $a0, $a0, 0x5947 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)22855);
    ctx->in_delay_slot = false;
    ctx->pc = 0x64DAB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64DAB0u, 0x410050u, 0x410058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x410058u;
label_410058:
    // 0x410058: 0x3c01c1f0  lui         $at, 0xC1F0
    ctx->pc = 0x410058u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49648 << 16));
    // 0x41005c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x41005cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x410060: 0x3c045243  lui         $a0, 0x5243
    ctx->pc = 0x410060u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21059 << 16));
    // 0x410064: 0xc1936ac  jal         func_64DAB0
    ctx->pc = 0x410064u;
    SET_GPR_U32(ctx, 31, 0x41006Cu);
    ctx->pc = 0x410068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x410064u;
    // 0x410068: 0x34845347  ori         $a0, $a0, 0x5347 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21319);
    ctx->in_delay_slot = false;
    ctx->pc = 0x64DAB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64DAB0u, 0x410064u, 0x41006Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41006Cu;
label_41006c:
    // 0x41006c: 0x3c044f54  lui         $a0, 0x4F54
    ctx->pc = 0x41006cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20308 << 16));
    // 0x410070: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x410070u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x410074: 0xc19368e  jal         func_64DA38
    ctx->pc = 0x410074u;
    SET_GPR_U32(ctx, 31, 0x41007Cu);
    ctx->pc = 0x410078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x410074u;
    // 0x410078: 0x34844147  ori         $a0, $a0, 0x4147 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16711);
    ctx->in_delay_slot = false;
    ctx->pc = 0x64DA38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64DA38u, 0x410074u, 0x41007Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41007Cu;
label_41007c:
    // 0x41007c: 0x3c044f54  lui         $a0, 0x4F54
    ctx->pc = 0x41007cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20308 << 16));
    // 0x410080: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x410080u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x410084: 0xc19368e  jal         func_64DA38
    ctx->pc = 0x410084u;
    SET_GPR_U32(ctx, 31, 0x41008Cu);
    ctx->pc = 0x410088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x410084u;
    // 0x410088: 0x34844847  ori         $a0, $a0, 0x4847 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)18503);
    ctx->in_delay_slot = false;
    ctx->pc = 0x64DA38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64DA38u, 0x410084u, 0x41008Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41008Cu;
label_41008c:
    // 0x41008c: 0x8fa70004  lw          $a3, 0x4($sp)
    ctx->pc = 0x41008cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x410090: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x410090u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x410094: 0x24a54398  addiu       $a1, $a1, 0x4398
    ctx->pc = 0x410094u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17304));
    // 0x410098: 0x27a6001c  addiu       $a2, $sp, 0x1C
    ctx->pc = 0x410098u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x41009c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x41009Cu;
    SET_GPR_U32(ctx, 31, 0x4100A4u);
    ctx->pc = 0x4100A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41009Cu;
    // 0x4100a0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x41009Cu, 0x4100A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4100A4u;
label_4100a4:
    // 0x4100a4: 0xc19359a  jal         func_64D668
    ctx->pc = 0x4100A4u;
    SET_GPR_U32(ctx, 31, 0x4100ACu);
    ctx->pc = 0x4100A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4100A4u;
    // 0x4100a8: 0x8fa4001c  lw          $a0, 0x1C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64D668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64D668u, 0x4100A4u, 0x4100ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4100ACu;
label_4100ac:
    // 0x4100ac: 0xc1935a4  jal         func_64D690
    ctx->pc = 0x4100ACu;
    SET_GPR_U32(ctx, 31, 0x4100B4u);
    ctx->pc = 0x4100B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4100ACu;
    // 0x4100b0: 0x240403cf  addiu       $a0, $zero, 0x3CF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 975));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64D690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64D690u, 0x4100ACu, 0x4100B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4100B4u;
label_4100b4:
    // 0x4100b4: 0xc19b6a0  jal         func_66DA80
    ctx->pc = 0x4100B4u;
    SET_GPR_U32(ctx, 31, 0x4100BCu);
    ctx->pc = 0x66DA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DA80u, 0x4100B4u, 0x4100BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4100BCu;
label_4100bc:
    // 0x4100bc: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x4100bcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4100c0: 0xc1ba780  jal         func_6E9E00
    ctx->pc = 0x4100C0u;
    SET_GPR_U32(ctx, 31, 0x4100C8u);
    ctx->pc = 0x4100C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4100C0u;
    // 0x4100c4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E9E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9E00u, 0x4100C0u, 0x4100C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4100C8u;
label_4100c8:
    // 0x4100c8: 0x16400007  bnez        $s2, . + 4 + (0x7 << 2)
    ctx->pc = 0x4100C8u;
    {
        const bool branch_taken_0x4100c8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x4100CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4100C8u;
        // 0x4100cc: 0x3c020010  lui         $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4100c8) {
            ctx->pc = 0x4100E8u;
            goto label_4100e8;
        }
    }
    ctx->pc = 0x4100D0u;
    // 0x4100d0: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x4100d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x4100d4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4100d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4100d8: 0x24a543d0  addiu       $a1, $a1, 0x43D0
    ctx->pc = 0x4100d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17360));
    // 0x4100dc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x4100DCu;
    SET_GPR_U32(ctx, 31, 0x4100E4u);
    ctx->pc = 0x4100E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4100DCu;
    // 0x4100e0: 0x2406000f  addiu       $a2, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x4100DCu, 0x4100E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4100E4u;
label_4100e4:
    // 0x4100e4: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x4100e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
label_4100e8:
    // 0x4100e8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4100e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4100ec: 0x245243f0  addiu       $s2, $v0, 0x43F0
    ctx->pc = 0x4100ecu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 17392));
    // 0x4100f0: 0xc104102  jal         func_410408
    ctx->pc = 0x4100F0u;
    SET_GPR_U32(ctx, 31, 0x4100F8u);
    ctx->pc = 0x4100F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4100F0u;
    // 0x4100f4: 0x2413000f  addiu       $s3, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x410408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x410408u, 0x4100F0u, 0x4100F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4100F8u;
label_4100f8:
    // 0x4100f8: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x4100f8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4100fc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4100fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x410100: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x410100u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x410104: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x410104u;
    SET_GPR_U32(ctx, 31, 0x41010Cu);
    ctx->pc = 0x410108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x410104u;
    // 0x410108: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x410104u, 0x41010Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41010Cu;
label_41010c:
    // 0x41010c: 0x83a30000  lb          $v1, 0x0($sp)
    ctx->pc = 0x41010cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x410110: 0x10730012  beq         $v1, $s3, . + 4 + (0x12 << 2)
    ctx->pc = 0x410110u;
    {
        const bool branch_taken_0x410110 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 19));
        if (branch_taken_0x410110) {
            ctx->pc = 0x41015Cu;
            goto label_41015c;
        }
    }
    ctx->pc = 0x410118u;
    // 0x410118: 0xc104108  jal         func_410420
    ctx->pc = 0x410118u;
    SET_GPR_U32(ctx, 31, 0x410120u);
    ctx->pc = 0x41011Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x410118u;
    // 0x41011c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x410420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x410420u, 0x410118u, 0x410120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x410120u;
label_410120:
    // 0x410120: 0x83a50000  lb          $a1, 0x0($sp)
    ctx->pc = 0x410120u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x410124: 0xc1a2794  jal         func_689E50
    ctx->pc = 0x410124u;
    SET_GPR_U32(ctx, 31, 0x41012Cu);
    ctx->pc = 0x410128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x410124u;
    // 0x410128: 0x304400ff  andi        $a0, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x689E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x689E50u, 0x410124u, 0x41012Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41012Cu;
label_41012c:
    // 0x41012c: 0x83a40000  lb          $a0, 0x0($sp)
    ctx->pc = 0x41012cu;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x410130: 0x3c100010  lui         $s0, 0x10
    ctx->pc = 0x410130u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)16 << 16));
    // 0x410134: 0xc19bca6  jal         func_66F298
    ctx->pc = 0x410134u;
    SET_GPR_U32(ctx, 31, 0x41013Cu);
    ctx->pc = 0x410138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x410134u;
    // 0x410138: 0x26104428  addiu       $s0, $s0, 0x4428 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 17448));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F298u, 0x410134u, 0x41013Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41013Cu;
label_41013c:
    // 0x41013c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x41013cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x410140: 0xc104108  jal         func_410420
    ctx->pc = 0x410140u;
    SET_GPR_U32(ctx, 31, 0x410148u);
    ctx->pc = 0x410144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x410140u;
    // 0x410144: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x410420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x410420u, 0x410140u, 0x410148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x410148u;
label_410148:
    // 0x410148: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x410148u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41014c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x41014cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x410150: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x410150u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x410154: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x410154u;
    SET_GPR_U32(ctx, 31, 0x41015Cu);
    ctx->pc = 0x410158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x410154u;
    // 0x410158: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x410154u, 0x41015Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41015Cu;
label_41015c:
    // 0x41015c: 0xc104102  jal         func_410408
    ctx->pc = 0x41015Cu;
    SET_GPR_U32(ctx, 31, 0x410164u);
    ctx->pc = 0x410160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41015Cu;
    // 0x410160: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x410408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x410408u, 0x41015Cu, 0x410164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x410164u;
label_410164:
    // 0x410164: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x410164u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x410168: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x410168u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41016c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x41016cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x410170: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x410170u;
    SET_GPR_U32(ctx, 31, 0x410178u);
    ctx->pc = 0x410174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x410170u;
    // 0x410174: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x410170u, 0x410178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x410178u;
label_410178:
    // 0x410178: 0x83a30000  lb          $v1, 0x0($sp)
    ctx->pc = 0x410178u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x41017c: 0x10730012  beq         $v1, $s3, . + 4 + (0x12 << 2)
    ctx->pc = 0x41017Cu;
    {
        const bool branch_taken_0x41017c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 19));
        if (branch_taken_0x41017c) {
            ctx->pc = 0x4101C8u;
            goto label_4101c8;
        }
    }
    ctx->pc = 0x410184u;
    // 0x410184: 0xc104108  jal         func_410420
    ctx->pc = 0x410184u;
    SET_GPR_U32(ctx, 31, 0x41018Cu);
    ctx->pc = 0x410188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x410184u;
    // 0x410188: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x410420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x410420u, 0x410184u, 0x41018Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41018Cu;
label_41018c:
    // 0x41018c: 0x83a50000  lb          $a1, 0x0($sp)
    ctx->pc = 0x41018cu;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x410190: 0xc1a2794  jal         func_689E50
    ctx->pc = 0x410190u;
    SET_GPR_U32(ctx, 31, 0x410198u);
    ctx->pc = 0x410194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x410190u;
    // 0x410194: 0x304400ff  andi        $a0, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x689E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x689E50u, 0x410190u, 0x410198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x410198u;
label_410198:
    // 0x410198: 0x83a40000  lb          $a0, 0x0($sp)
    ctx->pc = 0x410198u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x41019c: 0x3c100010  lui         $s0, 0x10
    ctx->pc = 0x41019cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)16 << 16));
    // 0x4101a0: 0xc19bca6  jal         func_66F298
    ctx->pc = 0x4101A0u;
    SET_GPR_U32(ctx, 31, 0x4101A8u);
    ctx->pc = 0x4101A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4101A0u;
    // 0x4101a4: 0x26104428  addiu       $s0, $s0, 0x4428 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 17448));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F298u, 0x4101A0u, 0x4101A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4101A8u;
label_4101a8:
    // 0x4101a8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4101a8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4101ac: 0xc104108  jal         func_410420
    ctx->pc = 0x4101ACu;
    SET_GPR_U32(ctx, 31, 0x4101B4u);
    ctx->pc = 0x4101B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4101ACu;
    // 0x4101b0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x410420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x410420u, 0x4101ACu, 0x4101B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4101B4u;
label_4101b4:
    // 0x4101b4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4101b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4101b8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x4101b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4101bc: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x4101bcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4101c0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x4101C0u;
    SET_GPR_U32(ctx, 31, 0x4101C8u);
    ctx->pc = 0x4101C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4101C0u;
    // 0x4101c4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x4101C0u, 0x4101C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4101C8u;
label_4101c8:
    // 0x4101c8: 0xc1a2032  jal         func_6880C8
    ctx->pc = 0x4101C8u;
    SET_GPR_U32(ctx, 31, 0x4101D0u);
    ctx->pc = 0x6880C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6880C8u, 0x4101C8u, 0x4101D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4101D0u;
label_4101d0:
    // 0x4101d0: 0xc103ee6  jal         func_40FB98
    ctx->pc = 0x4101D0u;
    SET_GPR_U32(ctx, 31, 0x4101D8u);
    ctx->pc = 0x40FB98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40FB98u, 0x4101D0u, 0x4101D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4101D8u;
label_4101d8:
    // 0x4101d8: 0xc1a2092  jal         func_688248
    ctx->pc = 0x4101D8u;
    SET_GPR_U32(ctx, 31, 0x4101E0u);
    ctx->pc = 0x688248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x688248u, 0x4101D8u, 0x4101E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4101E0u;
label_4101e0:
    // 0x4101e0: 0xc103d88  jal         func_40F620
    ctx->pc = 0x4101E0u;
    SET_GPR_U32(ctx, 31, 0x4101E8u);
    ctx->pc = 0x4101E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4101E0u;
    // 0x4101e4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x40F620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40F620u, 0x4101E0u, 0x4101E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4101E8u;
label_4101e8:
    // 0x4101e8: 0xc10432e  jal         func_410CB8
    ctx->pc = 0x4101E8u;
    SET_GPR_U32(ctx, 31, 0x4101F0u);
    ctx->pc = 0x4101ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4101E8u;
    // 0x4101ec: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x410CB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x410CB8u, 0x4101E8u, 0x4101F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4101F0u;
label_4101f0:
    // 0x4101f0: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x4101f0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4101f4: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x4101f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4101f8: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x4101f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4101fc: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x4101fcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x410200: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x410200u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x410204: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x410204u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x410208: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x410208u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x41020c: 0x3e00008  jr          $ra
    ctx->pc = 0x41020Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x410210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41020Cu;
        // 0x410210: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41020Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x410214u;
    // 0x410214: 0x0  nop
    ctx->pc = 0x410214u;
    // NOP
}
