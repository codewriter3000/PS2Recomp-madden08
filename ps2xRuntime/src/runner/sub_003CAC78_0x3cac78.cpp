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

// Function: sub_003CAC78
// Address: 0x3cac78 - 0x3cae48
void sub_003CAC78_0x3cac78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003CAC78_0x3cac78");
#endif

    switch (ctx->pc) {
        case 0x3cacb8u: goto label_3cacb8;
        case 0x3cacd8u: goto label_3cacd8;
        case 0x3cacecu: goto label_3cacec;
        case 0x3cad00u: goto label_3cad00;
        case 0x3cad10u: goto label_3cad10;
        case 0x3cad24u: goto label_3cad24;
        case 0x3cad34u: goto label_3cad34;
        case 0x3cad48u: goto label_3cad48;
        case 0x3cad58u: goto label_3cad58;
        case 0x3cad98u: goto label_3cad98;
        case 0x3cae1cu: goto label_3cae1c;
        case 0x3cae30u: goto label_3cae30;
        default: break;
    }

    ctx->pc = 0x3cac78u;

    // 0x3cac78: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x3cac78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x3cac7c: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x3cac7cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x3cac80: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x3cac80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x3cac84: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x3cac84u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3cac88: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x3cac88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x3cac8c: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x3cac8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x3cac90: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3cac90u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3cac94: 0x26b20008  addiu       $s2, $s5, 0x8
    ctx->pc = 0x3cac94u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 21), 8));
    // 0x3cac98: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x3cac98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x3cac9c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x3cac9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x3caca0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3caca0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3caca4: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x3caca4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x3caca8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3caca8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3cacac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3cacacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3cacb0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x3CACB0u;
    SET_GPR_U32(ctx, 31, 0x3CACB8u);
    ctx->pc = 0x3CACB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CACB0u;
    // 0x3cacb4: 0x26b3001a  addiu       $s3, $s5, 0x1A (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 21), 26));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3CACB0u, 0x3CACB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CACB8u;
label_3cacb8:
    // 0x3cacb8: 0x26b40041  addiu       $s4, $s5, 0x41
    ctx->pc = 0x3cacb8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 21), 65));
    // 0x3cacbc: 0x3c110091  lui         $s1, 0x91
    ctx->pc = 0x3cacbcu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)145 << 16));
    // 0x3cacc0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3cacc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3cacc4: 0x263124d0  addiu       $s1, $s1, 0x24D0
    ctx->pc = 0x3cacc4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 9424));
    // 0x3cacc8: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x3cacc8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3caccc: 0x24050012  addiu       $a1, $zero, 0x12
    ctx->pc = 0x3cacccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x3cacd0: 0xc1170f4  jal         func_45C3D0
    ctx->pc = 0x3CACD0u;
    SET_GPR_U32(ctx, 31, 0x3CACD8u);
    ctx->pc = 0x3CACD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CACD0u;
    // 0x3cacd4: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x3CACD0u, 0x3CACD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CACD8u;
label_3cacd8:
    // 0x3cacd8: 0x26b2003b  addiu       $s2, $s5, 0x3B
    ctx->pc = 0x3cacd8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 21), 59));
    // 0x3cacdc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3cacdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3cace0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3cace0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3cace4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x3CACE4u;
    SET_GPR_U32(ctx, 31, 0x3CACECu);
    ctx->pc = 0x3CACE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CACE4u;
    // 0x3cace8: 0x24060021  addiu       $a2, $zero, 0x21 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3CACE4u, 0x3CACECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CACECu;
label_3cacec:
    // 0x3cacec: 0x26070014  addiu       $a3, $s0, 0x14
    ctx->pc = 0x3cacecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
    // 0x3cacf0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3cacf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3cacf4: 0x24050021  addiu       $a1, $zero, 0x21
    ctx->pc = 0x3cacf4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x3cacf8: 0xc1170f4  jal         func_45C3D0
    ctx->pc = 0x3CACF8u;
    SET_GPR_U32(ctx, 31, 0x3CAD00u);
    ctx->pc = 0x3CACFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CACF8u;
    // 0x3cacfc: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x3CACF8u, 0x3CAD00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CAD00u;
label_3cad00:
    // 0x3cad00: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3cad00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3cad04: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3cad04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3cad08: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x3CAD08u;
    SET_GPR_U32(ctx, 31, 0x3CAD10u);
    ctx->pc = 0x3CAD0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CAD08u;
    // 0x3cad0c: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3CAD08u, 0x3CAD10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CAD10u;
label_3cad10:
    // 0x3cad10: 0x26070038  addiu       $a3, $s0, 0x38
    ctx->pc = 0x3cad10u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 56));
    // 0x3cad14: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3cad14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3cad18: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x3cad18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x3cad1c: 0xc1170f4  jal         func_45C3D0
    ctx->pc = 0x3CAD1Cu;
    SET_GPR_U32(ctx, 31, 0x3CAD24u);
    ctx->pc = 0x3CAD20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CAD1Cu;
    // 0x3cad20: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x3CAD1Cu, 0x3CAD24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CAD24u;
label_3cad24:
    // 0x3cad24: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3cad24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3cad28: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3cad28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3cad2c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x3CAD2Cu;
    SET_GPR_U32(ctx, 31, 0x3CAD34u);
    ctx->pc = 0x3CAD30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CAD2Cu;
    // 0x3cad30: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3CAD2Cu, 0x3CAD34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CAD34u;
label_3cad34:
    // 0x3cad34: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3cad34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3cad38: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x3cad38u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3cad3c: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x3cad3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x3cad40: 0xc1170f4  jal         func_45C3D0
    ctx->pc = 0x3CAD40u;
    SET_GPR_U32(ctx, 31, 0x3CAD48u);
    ctx->pc = 0x3CAD44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CAD40u;
    // 0x3cad44: 0x26070050  addiu       $a3, $s0, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x3CAD40u, 0x3CAD48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CAD48u;
label_3cad48:
    // 0x3cad48: 0x26a40051  addiu       $a0, $s5, 0x51
    ctx->pc = 0x3cad48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 81));
    // 0x3cad4c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3cad4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3cad50: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x3CAD50u;
    SET_GPR_U32(ctx, 31, 0x3CAD58u);
    ctx->pc = 0x3CAD54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CAD50u;
    // 0x3cad54: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3CAD50u, 0x3CAD58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CAD58u;
label_3cad58:
    // 0x3cad58: 0x8e030040  lw          $v1, 0x40($s0)
    ctx->pc = 0x3cad58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x3cad5c: 0x24060013  addiu       $a2, $zero, 0x13
    ctx->pc = 0x3cad5cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x3cad60: 0x26a500c8  addiu       $a1, $s5, 0xC8
    ctx->pc = 0x3cad60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 200));
    // 0x3cad64: 0x31a03  sra         $v1, $v1, 8
    ctx->pc = 0x3cad64u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 8));
    // 0x3cad68: 0xa2a30051  sb          $v1, 0x51($s5)
    ctx->pc = 0x3cad68u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 81), (uint8_t)GPR_U32(ctx, 3));
    // 0x3cad6c: 0x92040040  lbu         $a0, 0x40($s0)
    ctx->pc = 0x3cad6cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x3cad70: 0xa2a00053  sb          $zero, 0x53($s5)
    ctx->pc = 0x3cad70u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 83), (uint8_t)GPR_U32(ctx, 0));
    // 0x3cad74: 0xa2a40052  sb          $a0, 0x52($s5)
    ctx->pc = 0x3cad74u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 82), (uint8_t)GPR_U32(ctx, 4));
    // 0x3cad78: 0x8e02004c  lw          $v0, 0x4C($s0)
    ctx->pc = 0x3cad78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
    // 0x3cad7c: 0xaea2005c  sw          $v0, 0x5C($s5)
    ctx->pc = 0x3cad7cu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 92), GPR_U32(ctx, 2));
    // 0x3cad80: 0x8e030044  lw          $v1, 0x44($s0)
    ctx->pc = 0x3cad80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x3cad84: 0xaea30070  sw          $v1, 0x70($s5)
    ctx->pc = 0x3cad84u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 112), GPR_U32(ctx, 3));
    // 0x3cad88: 0x8e020048  lw          $v0, 0x48($s0)
    ctx->pc = 0x3cad88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
    // 0x3cad8c: 0xaea00078  sw          $zero, 0x78($s5)
    ctx->pc = 0x3cad8cu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 120), GPR_U32(ctx, 0));
    // 0x3cad90: 0xaea20074  sw          $v0, 0x74($s5)
    ctx->pc = 0x3cad90u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 116), GPR_U32(ctx, 2));
    // 0x3cad94: 0x0  nop
    ctx->pc = 0x3cad94u;
    // NOP
label_3cad98:
    // 0x3cad98: 0xaca00000  sw          $zero, 0x0($a1)
    ctx->pc = 0x3cad98u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
    // 0x3cad9c: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x3cad9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x3cada0: 0x0  nop
    ctx->pc = 0x3cada0u;
    // NOP
    // 0x3cada4: 0x0  nop
    ctx->pc = 0x3cada4u;
    // NOP
    // 0x3cada8: 0x0  nop
    ctx->pc = 0x3cada8u;
    // NOP
    // 0x3cadac: 0x4c1fffa  bgez        $a2, . + 4 + (-0x6 << 2)
    ctx->pc = 0x3CADACu;
    {
        const bool branch_taken_0x3cadac = (GPR_S32(ctx, 6) >= 0);
        ctx->pc = 0x3CADB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CADACu;
        // 0x3cadb0: 0x24a5fffc  addiu       $a1, $a1, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cadac) {
            ctx->pc = 0x3CAD98u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3cad98;
        }
    }
    ctx->pc = 0x3CADB4u;
    // 0x3cadb4: 0xaea000dc  sw          $zero, 0xDC($s5)
    ctx->pc = 0x3cadb4u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 220), GPR_U32(ctx, 0));
    // 0x3cadb8: 0xaea00058  sw          $zero, 0x58($s5)
    ctx->pc = 0x3cadb8u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 88), GPR_U32(ctx, 0));
    // 0x3cadbc: 0xaea000cc  sw          $zero, 0xCC($s5)
    ctx->pc = 0x3cadbcu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 204), GPR_U32(ctx, 0));
    // 0x3cadc0: 0xaea000d0  sw          $zero, 0xD0($s5)
    ctx->pc = 0x3cadc0u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 208), GPR_U32(ctx, 0));
    // 0x3cadc4: 0xaea000d4  sw          $zero, 0xD4($s5)
    ctx->pc = 0x3cadc4u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 212), GPR_U32(ctx, 0));
    // 0x3cadc8: 0xaea000d8  sw          $zero, 0xD8($s5)
    ctx->pc = 0x3cadc8u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 216), GPR_U32(ctx, 0));
    // 0x3cadcc: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x3cadccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x3cadd0: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x3cadd0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3cadd4: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x3cadd4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3cadd8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x3cadd8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3caddc: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x3caddcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3cade0: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x3cade0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3cade4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3cade4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3cade8: 0x3e00008  jr          $ra
    ctx->pc = 0x3CADE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CADECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CADE8u;
        // 0x3cadec: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CADE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3CADF0u;
    // 0x3cadf0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3cadf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3cadf4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3cadf4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3cadf8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3cadf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3cadfc: 0x24423d78  addiu       $v0, $v0, 0x3D78
    ctx->pc = 0x3cadfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15736));
    // 0x3cae00: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3cae00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3cae04: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3cae04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3cae08: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3cae08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3cae0c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3cae0cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3cae10: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3cae10u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x3cae14: 0xc115cda  jal         func_457368
    ctx->pc = 0x3CAE14u;
    SET_GPR_U32(ctx, 31, 0x3CAE1Cu);
    ctx->pc = 0x3CAE18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CAE14u;
    // 0x3cae18: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x3CAE14u, 0x3CAE1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CAE1Cu;
label_3cae1c:
    // 0x3cae1c: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3cae1cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x3cae20: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3CAE20u;
    {
        const bool branch_taken_0x3cae20 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CAE24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CAE20u;
        // 0x3cae24: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cae20) {
            ctx->pc = 0x3CAE34u;
            goto label_3cae34;
        }
    }
    ctx->pc = 0x3CAE28u;
    // 0x3cae28: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x3CAE28u;
    SET_GPR_U32(ctx, 31, 0x3CAE30u);
    ctx->pc = 0x3CAE2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CAE28u;
    // 0x3cae2c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3CAE28u, 0x3CAE30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CAE30u;
label_3cae30:
    // 0x3cae30: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3cae30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3cae34:
    // 0x3cae34: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3cae34u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3cae38: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3cae38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3cae3c: 0x3e00008  jr          $ra
    ctx->pc = 0x3CAE3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CAE40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CAE3Cu;
        // 0x3cae40: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CAE3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3CAE44u;
    // 0x3cae44: 0x0  nop
    ctx->pc = 0x3cae44u;
    // NOP
}
