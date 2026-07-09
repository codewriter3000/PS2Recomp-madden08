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

// Function: FUN_0026ae18
// Address: 0x26ae18 - 0x26b298
void FUN_0026ae18_0x26ae18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0026ae18_0x26ae18");
#endif

    switch (ctx->pc) {
        case 0x26ae54u: goto label_26ae54;
        case 0x26ae74u: goto label_26ae74;
        case 0x26aea4u: goto label_26aea4;
        case 0x26aec4u: goto label_26aec4;
        case 0x26aed0u: goto label_26aed0;
        case 0x26aef0u: goto label_26aef0;
        case 0x26aefcu: goto label_26aefc;
        case 0x26af1cu: goto label_26af1c;
        case 0x26af3cu: goto label_26af3c;
        case 0x26af5cu: goto label_26af5c;
        case 0x26af7cu: goto label_26af7c;
        case 0x26af9cu: goto label_26af9c;
        case 0x26afbcu: goto label_26afbc;
        case 0x26afd8u: goto label_26afd8;
        case 0x26aff4u: goto label_26aff4;
        case 0x26b010u: goto label_26b010;
        case 0x26b02cu: goto label_26b02c;
        case 0x26b048u: goto label_26b048;
        case 0x26b064u: goto label_26b064;
        case 0x26b084u: goto label_26b084;
        case 0x26b0a4u: goto label_26b0a4;
        case 0x26b0c4u: goto label_26b0c4;
        case 0x26b0e4u: goto label_26b0e4;
        case 0x26b104u: goto label_26b104;
        case 0x26b124u: goto label_26b124;
        case 0x26b144u: goto label_26b144;
        case 0x26b164u: goto label_26b164;
        case 0x26b184u: goto label_26b184;
        case 0x26b1a4u: goto label_26b1a4;
        case 0x26b1c4u: goto label_26b1c4;
        case 0x26b1d0u: goto label_26b1d0;
        case 0x26b1f0u: goto label_26b1f0;
        case 0x26b210u: goto label_26b210;
        case 0x26b230u: goto label_26b230;
        case 0x26b250u: goto label_26b250;
        case 0x26b270u: goto label_26b270;
        default: break;
    }

    ctx->pc = 0x26ae18u;

    // 0x26ae18: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x26ae18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x26ae1c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x26ae1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x26ae20: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x26ae20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x26ae24: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x26ae24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26ae28: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x26ae28u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26ae2c: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x26ae2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26ae30: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x26ae30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x26ae34: 0x30e600ff  andi        $a2, $a3, 0xFF
    ctx->pc = 0x26ae34u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x26ae38: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x26ae38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x26ae3c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x26ae3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26ae40: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x26ae40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x26ae44: 0xe7b60070  swc1        $f22, 0x70($sp)
    ctx->pc = 0x26ae44u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x26ae48: 0xe7b50068  swc1        $f21, 0x68($sp)
    ctx->pc = 0x26ae48u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    // 0x26ae4c: 0xc09a88e  jal         func_26A238
    ctx->pc = 0x26AE4Cu;
    SET_GPR_U32(ctx, 31, 0x26AE54u);
    ctx->pc = 0x26AE50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26AE4Cu;
    // 0x26ae50: 0xe7b40060  swc1        $f20, 0x60($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x26A238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26A238u, 0x26AE4Cu, 0x26AE54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26AE54u;
label_26ae54:
    // 0x26ae54: 0x3c013f8a  lui         $at, 0x3F8A
    ctx->pc = 0x26ae54u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16266 << 16));
    // 0x26ae58: 0x34213d71  ori         $at, $at, 0x3D71
    ctx->pc = 0x26ae58u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)15729);
    // 0x26ae5c: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x26ae5cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x26ae60: 0x27b30004  addiu       $s3, $sp, 0x4
    ctx->pc = 0x26ae60u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x26ae64: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x26ae64u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26ae68: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x26ae68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26ae6c: 0xc1b0c66  jal         func_6C3198
    ctx->pc = 0x26AE6Cu;
    SET_GPR_U32(ctx, 31, 0x26AE74u);
    ctx->pc = 0x26AE70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26AE6Cu;
    // 0x26ae70: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C3198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C3198u, 0x26AE6Cu, 0x26AE74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26AE74u;
label_26ae74:
    // 0x26ae74: 0x3c013fe6  lui         $at, 0x3FE6
    ctx->pc = 0x26ae74u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16358 << 16));
    // 0x26ae78: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x26ae78u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x26ae7c: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x26ae7cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x26ae80: 0x8fa80004  lw          $t0, 0x4($sp)
    ctx->pc = 0x26ae80u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x26ae84: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x26ae84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26ae88: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x26ae88u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26ae8c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x26ae8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26ae90: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x26ae90u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26ae94: 0x4600b306  mov.s       $f12, $f22
    ctx->pc = 0x26ae94u;
    ctx->f[12] = FPU_MOV_S(ctx->f[22]);
    // 0x26ae98: 0x4480a800  mtc1        $zero, $f21
    ctx->pc = 0x26ae98u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x26ae9c: 0xc0b0ca0  jal         func_2C3280
    ctx->pc = 0x26AE9Cu;
    SET_GPR_U32(ctx, 31, 0x26AEA4u);
    ctx->pc = 0x26AEA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26AE9Cu;
    // 0x26aea0: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C3280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C3280u, 0x26AE9Cu, 0x26AEA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26AEA4u;
label_26aea4:
    // 0x26aea4: 0x8fa80004  lw          $t0, 0x4($sp)
    ctx->pc = 0x26aea4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x26aea8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x26aea8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26aeac: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x26aeacu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26aeb0: 0x4600b306  mov.s       $f12, $f22
    ctx->pc = 0x26aeb0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[22]);
    // 0x26aeb4: 0x24090002  addiu       $t1, $zero, 0x2
    ctx->pc = 0x26aeb4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x26aeb8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x26aeb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26aebc: 0xc0b0ca0  jal         func_2C3280
    ctx->pc = 0x26AEBCu;
    SET_GPR_U32(ctx, 31, 0x26AEC4u);
    ctx->pc = 0x26AEC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26AEBCu;
    // 0x26aec0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C3280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C3280u, 0x26AEBCu, 0x26AEC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26AEC4u;
label_26aec4:
    // 0x26aec4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x26aec4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26aec8: 0xc1b0c62  jal         func_6C3188
    ctx->pc = 0x26AEC8u;
    SET_GPR_U32(ctx, 31, 0x26AED0u);
    ctx->pc = 0x26AECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26AEC8u;
    // 0x26aecc: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C3188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C3188u, 0x26AEC8u, 0x26AED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26AED0u;
label_26aed0:
    // 0x26aed0: 0x8fa80004  lw          $t0, 0x4($sp)
    ctx->pc = 0x26aed0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x26aed4: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x26aed4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26aed8: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x26aed8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26aedc: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x26aedcu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x26aee0: 0x24090003  addiu       $t1, $zero, 0x3
    ctx->pc = 0x26aee0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x26aee4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x26aee4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26aee8: 0xc0b0ca0  jal         func_2C3280
    ctx->pc = 0x26AEE8u;
    SET_GPR_U32(ctx, 31, 0x26AEF0u);
    ctx->pc = 0x26AEECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26AEE8u;
    // 0x26aeec: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C3280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C3280u, 0x26AEE8u, 0x26AEF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26AEF0u;
label_26aef0:
    // 0x26aef0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x26aef0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26aef4: 0xc1b0c5e  jal         func_6C3178
    ctx->pc = 0x26AEF4u;
    SET_GPR_U32(ctx, 31, 0x26AEFCu);
    ctx->pc = 0x26AEF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26AEF4u;
    // 0x26aef8: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C3178u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C3178u, 0x26AEF4u, 0x26AEFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26AEFCu;
label_26aefc:
    // 0x26aefc: 0x8fa80004  lw          $t0, 0x4($sp)
    ctx->pc = 0x26aefcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x26af00: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x26af00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26af04: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x26af04u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26af08: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x26af08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26af0c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x26af0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26af10: 0x4600b306  mov.s       $f12, $f22
    ctx->pc = 0x26af10u;
    ctx->f[12] = FPU_MOV_S(ctx->f[22]);
    // 0x26af14: 0xc0b0ca0  jal         func_2C3280
    ctx->pc = 0x26AF14u;
    SET_GPR_U32(ctx, 31, 0x26AF1Cu);
    ctx->pc = 0x26AF18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26AF14u;
    // 0x26af18: 0x24090004  addiu       $t1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C3280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C3280u, 0x26AF14u, 0x26AF1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26AF1Cu;
label_26af1c:
    // 0x26af1c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x26af1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26af20: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x26af20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26af24: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x26af24u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26af28: 0x4600b306  mov.s       $f12, $f22
    ctx->pc = 0x26af28u;
    ctx->f[12] = FPU_MOV_S(ctx->f[22]);
    // 0x26af2c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x26af2cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26af30: 0x2408005f  addiu       $t0, $zero, 0x5F
    ctx->pc = 0x26af30u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 95));
    // 0x26af34: 0xc0b0ca0  jal         func_2C3280
    ctx->pc = 0x26AF34u;
    SET_GPR_U32(ctx, 31, 0x26AF3Cu);
    ctx->pc = 0x26AF38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26AF34u;
    // 0x26af38: 0x24090005  addiu       $t1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C3280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C3280u, 0x26AF34u, 0x26AF3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26AF3Cu;
label_26af3c:
    // 0x26af3c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x26af3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26af40: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x26af40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26af44: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x26af44u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x26af48: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x26af48u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26af4c: 0x24070010  addiu       $a3, $zero, 0x10
    ctx->pc = 0x26af4cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x26af50: 0x24080090  addiu       $t0, $zero, 0x90
    ctx->pc = 0x26af50u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    // 0x26af54: 0xc0b0ca0  jal         func_2C3280
    ctx->pc = 0x26AF54u;
    SET_GPR_U32(ctx, 31, 0x26AF5Cu);
    ctx->pc = 0x26AF58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26AF54u;
    // 0x26af58: 0x24090005  addiu       $t1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C3280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C3280u, 0x26AF54u, 0x26AF5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26AF5Cu;
label_26af5c:
    // 0x26af5c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x26af5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26af60: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x26af60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26af64: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x26af64u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x26af68: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x26af68u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26af6c: 0x2407001f  addiu       $a3, $zero, 0x1F
    ctx->pc = 0x26af6cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x26af70: 0x240800af  addiu       $t0, $zero, 0xAF
    ctx->pc = 0x26af70u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 175));
    // 0x26af74: 0xc0b0ca0  jal         func_2C3280
    ctx->pc = 0x26AF74u;
    SET_GPR_U32(ctx, 31, 0x26AF7Cu);
    ctx->pc = 0x26AF78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26AF74u;
    // 0x26af78: 0x24090005  addiu       $t1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C3280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C3280u, 0x26AF74u, 0x26AF7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26AF7Cu;
label_26af7c:
    // 0x26af7c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x26af7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26af80: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x26af80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26af84: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x26af84u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x26af88: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x26af88u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26af8c: 0x24070027  addiu       $a3, $zero, 0x27
    ctx->pc = 0x26af8cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x26af90: 0x24080087  addiu       $t0, $zero, 0x87
    ctx->pc = 0x26af90u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 135));
    // 0x26af94: 0xc0b0ca0  jal         func_2C3280
    ctx->pc = 0x26AF94u;
    SET_GPR_U32(ctx, 31, 0x26AF9Cu);
    ctx->pc = 0x26AF98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26AF94u;
    // 0x26af98: 0x24090005  addiu       $t1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C3280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C3280u, 0x26AF94u, 0x26AF9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26AF9Cu;
label_26af9c:
    // 0x26af9c: 0x24090005  addiu       $t1, $zero, 0x5
    ctx->pc = 0x26af9cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x26afa0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x26afa0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26afa4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x26afa4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26afa8: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x26afa8u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x26afac: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x26afacu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26afb0: 0x2407005f  addiu       $a3, $zero, 0x5F
    ctx->pc = 0x26afb0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 95));
    // 0x26afb4: 0xc0b0ca0  jal         func_2C3280
    ctx->pc = 0x26AFB4u;
    SET_GPR_U32(ctx, 31, 0x26AFBCu);
    ctx->pc = 0x26AFB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26AFB4u;
    // 0x26afb8: 0x2408009f  addiu       $t0, $zero, 0x9F (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 159));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C3280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C3280u, 0x26AFB4u, 0x26AFBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26AFBCu;
label_26afbc:
    // 0x26afbc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x26afbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26afc0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x26afc0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26afc4: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x26afc4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x26afc8: 0x24060080  addiu       $a2, $zero, 0x80
    ctx->pc = 0x26afc8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x26afcc: 0x24070087  addiu       $a3, $zero, 0x87
    ctx->pc = 0x26afccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 135));
    // 0x26afd0: 0xc09a846  jal         func_26A118
    ctx->pc = 0x26AFD0u;
    SET_GPR_U32(ctx, 31, 0x26AFD8u);
    ctx->pc = 0x26AFD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26AFD0u;
    // 0x26afd4: 0x24080005  addiu       $t0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26A118u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26A118u, 0x26AFD0u, 0x26AFD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26AFD8u;
label_26afd8:
    // 0x26afd8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x26afd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26afdc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x26afdcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26afe0: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x26afe0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x26afe4: 0x24060087  addiu       $a2, $zero, 0x87
    ctx->pc = 0x26afe4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 135));
    // 0x26afe8: 0x2407008f  addiu       $a3, $zero, 0x8F
    ctx->pc = 0x26afe8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 143));
    // 0x26afec: 0xc09a846  jal         func_26A118
    ctx->pc = 0x26AFECu;
    SET_GPR_U32(ctx, 31, 0x26AFF4u);
    ctx->pc = 0x26AFF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26AFECu;
    // 0x26aff0: 0x24080005  addiu       $t0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26A118u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26A118u, 0x26AFECu, 0x26AFF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26AFF4u;
label_26aff4:
    // 0x26aff4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x26aff4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26aff8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x26aff8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26affc: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x26affcu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x26b000: 0x24060090  addiu       $a2, $zero, 0x90
    ctx->pc = 0x26b000u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    // 0x26b004: 0x2407009f  addiu       $a3, $zero, 0x9F
    ctx->pc = 0x26b004u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 159));
    // 0x26b008: 0xc09a846  jal         func_26A118
    ctx->pc = 0x26B008u;
    SET_GPR_U32(ctx, 31, 0x26B010u);
    ctx->pc = 0x26B00Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B008u;
    // 0x26b00c: 0x24080005  addiu       $t0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26A118u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26A118u, 0x26B008u, 0x26B010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B010u;
label_26b010:
    // 0x26b010: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x26b010u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b014: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x26b014u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b018: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x26b018u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x26b01c: 0x240600a0  addiu       $a2, $zero, 0xA0
    ctx->pc = 0x26b01cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 160));
    // 0x26b020: 0x240700af  addiu       $a3, $zero, 0xAF
    ctx->pc = 0x26b020u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 175));
    // 0x26b024: 0xc09a846  jal         func_26A118
    ctx->pc = 0x26B024u;
    SET_GPR_U32(ctx, 31, 0x26B02Cu);
    ctx->pc = 0x26B028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B024u;
    // 0x26b028: 0x24080005  addiu       $t0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26A118u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26A118u, 0x26B024u, 0x26B02Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B02Cu;
label_26b02c:
    // 0x26b02c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x26b02cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b030: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x26b030u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b034: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x26b034u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x26b038: 0x24060011  addiu       $a2, $zero, 0x11
    ctx->pc = 0x26b038u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x26b03c: 0x2407004f  addiu       $a3, $zero, 0x4F
    ctx->pc = 0x26b03cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 79));
    // 0x26b040: 0xc09a846  jal         func_26A118
    ctx->pc = 0x26B040u;
    SET_GPR_U32(ctx, 31, 0x26B048u);
    ctx->pc = 0x26B044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B040u;
    // 0x26b044: 0x24080006  addiu       $t0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26A118u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26A118u, 0x26B040u, 0x26B048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B048u;
label_26b048:
    // 0x26b048: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x26b048u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b04c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x26b04cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b050: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x26b050u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x26b054: 0x24060071  addiu       $a2, $zero, 0x71
    ctx->pc = 0x26b054u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 113));
    // 0x26b058: 0x240700df  addiu       $a3, $zero, 0xDF
    ctx->pc = 0x26b058u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 223));
    // 0x26b05c: 0xc09a846  jal         func_26A118
    ctx->pc = 0x26B05Cu;
    SET_GPR_U32(ctx, 31, 0x26B064u);
    ctx->pc = 0x26B060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B05Cu;
    // 0x26b060: 0x24080006  addiu       $t0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26A118u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26A118u, 0x26B05Cu, 0x26B064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B064u;
label_26b064:
    // 0x26b064: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x26b064u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b068: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x26b068u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b06c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x26b06cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b070: 0x4600b306  mov.s       $f12, $f22
    ctx->pc = 0x26b070u;
    ctx->f[12] = FPU_MOV_S(ctx->f[22]);
    // 0x26b074: 0x240700e1  addiu       $a3, $zero, 0xE1
    ctx->pc = 0x26b074u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 225));
    // 0x26b078: 0x240800ff  addiu       $t0, $zero, 0xFF
    ctx->pc = 0x26b078u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x26b07c: 0xc0b0ca0  jal         func_2C3280
    ctx->pc = 0x26B07Cu;
    SET_GPR_U32(ctx, 31, 0x26B084u);
    ctx->pc = 0x26B080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B07Cu;
    // 0x26b080: 0x24090008  addiu       $t1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C3280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C3280u, 0x26B07Cu, 0x26B084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B084u;
label_26b084:
    // 0x26b084: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x26b084u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b088: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x26b088u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b08c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x26b08cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b090: 0x4600b306  mov.s       $f12, $f22
    ctx->pc = 0x26b090u;
    ctx->f[12] = FPU_MOV_S(ctx->f[22]);
    // 0x26b094: 0x24070021  addiu       $a3, $zero, 0x21
    ctx->pc = 0x26b094u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x26b098: 0x2408004f  addiu       $t0, $zero, 0x4F
    ctx->pc = 0x26b098u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 79));
    // 0x26b09c: 0xc0b0ca0  jal         func_2C3280
    ctx->pc = 0x26B09Cu;
    SET_GPR_U32(ctx, 31, 0x26B0A4u);
    ctx->pc = 0x26B0A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B09Cu;
    // 0x26b0a0: 0x24090009  addiu       $t1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C3280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C3280u, 0x26B09Cu, 0x26B0A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B0A4u;
label_26b0a4:
    // 0x26b0a4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x26b0a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b0a8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x26b0a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b0ac: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x26b0acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b0b0: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x26b0b0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x26b0b4: 0x24070071  addiu       $a3, $zero, 0x71
    ctx->pc = 0x26b0b4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 113));
    // 0x26b0b8: 0x2408007f  addiu       $t0, $zero, 0x7F
    ctx->pc = 0x26b0b8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x26b0bc: 0xc0b0ca0  jal         func_2C3280
    ctx->pc = 0x26B0BCu;
    SET_GPR_U32(ctx, 31, 0x26B0C4u);
    ctx->pc = 0x26B0C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B0BCu;
    // 0x26b0c0: 0x24090009  addiu       $t1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C3280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C3280u, 0x26B0BCu, 0x26B0C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B0C4u;
label_26b0c4:
    // 0x26b0c4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x26b0c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b0c8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x26b0c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b0cc: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x26b0ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b0d0: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x26b0d0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x26b0d4: 0x240700d1  addiu       $a3, $zero, 0xD1
    ctx->pc = 0x26b0d4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 209));
    // 0x26b0d8: 0x240800df  addiu       $t0, $zero, 0xDF
    ctx->pc = 0x26b0d8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 223));
    // 0x26b0dc: 0xc0b0ca0  jal         func_2C3280
    ctx->pc = 0x26B0DCu;
    SET_GPR_U32(ctx, 31, 0x26B0E4u);
    ctx->pc = 0x26B0E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B0DCu;
    // 0x26b0e0: 0x24090009  addiu       $t1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C3280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C3280u, 0x26B0DCu, 0x26B0E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B0E4u;
label_26b0e4:
    // 0x26b0e4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x26b0e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b0e8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x26b0e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b0ec: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x26b0ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b0f0: 0x4600b306  mov.s       $f12, $f22
    ctx->pc = 0x26b0f0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[22]);
    // 0x26b0f4: 0x24070021  addiu       $a3, $zero, 0x21
    ctx->pc = 0x26b0f4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x26b0f8: 0x2408004f  addiu       $t0, $zero, 0x4F
    ctx->pc = 0x26b0f8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 79));
    // 0x26b0fc: 0xc0b0ca0  jal         func_2C3280
    ctx->pc = 0x26B0FCu;
    SET_GPR_U32(ctx, 31, 0x26B104u);
    ctx->pc = 0x26B100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B0FCu;
    // 0x26b100: 0x2409000a  addiu       $t1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C3280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C3280u, 0x26B0FCu, 0x26B104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B104u;
label_26b104:
    // 0x26b104: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x26b104u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b108: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x26b108u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b10c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x26b10cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b110: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x26b110u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x26b114: 0x24070071  addiu       $a3, $zero, 0x71
    ctx->pc = 0x26b114u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 113));
    // 0x26b118: 0x2408007f  addiu       $t0, $zero, 0x7F
    ctx->pc = 0x26b118u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x26b11c: 0xc0b0ca0  jal         func_2C3280
    ctx->pc = 0x26B11Cu;
    SET_GPR_U32(ctx, 31, 0x26B124u);
    ctx->pc = 0x26B120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B11Cu;
    // 0x26b120: 0x2409000a  addiu       $t1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C3280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C3280u, 0x26B11Cu, 0x26B124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B124u;
label_26b124:
    // 0x26b124: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x26b124u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b128: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x26b128u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b12c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x26b12cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b130: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x26b130u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x26b134: 0x240700d1  addiu       $a3, $zero, 0xD1
    ctx->pc = 0x26b134u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 209));
    // 0x26b138: 0x240800df  addiu       $t0, $zero, 0xDF
    ctx->pc = 0x26b138u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 223));
    // 0x26b13c: 0xc0b0ca0  jal         func_2C3280
    ctx->pc = 0x26B13Cu;
    SET_GPR_U32(ctx, 31, 0x26B144u);
    ctx->pc = 0x26B140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B13Cu;
    // 0x26b140: 0x2409000a  addiu       $t1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C3280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C3280u, 0x26B13Cu, 0x26B144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B144u;
label_26b144:
    // 0x26b144: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x26b144u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b148: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x26b148u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b14c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x26b14cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b150: 0x4600b306  mov.s       $f12, $f22
    ctx->pc = 0x26b150u;
    ctx->f[12] = FPU_MOV_S(ctx->f[22]);
    // 0x26b154: 0x24070021  addiu       $a3, $zero, 0x21
    ctx->pc = 0x26b154u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x26b158: 0x2408004f  addiu       $t0, $zero, 0x4F
    ctx->pc = 0x26b158u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 79));
    // 0x26b15c: 0xc0b0ca0  jal         func_2C3280
    ctx->pc = 0x26B15Cu;
    SET_GPR_U32(ctx, 31, 0x26B164u);
    ctx->pc = 0x26B160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B15Cu;
    // 0x26b160: 0x2409000b  addiu       $t1, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C3280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C3280u, 0x26B15Cu, 0x26B164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B164u;
label_26b164:
    // 0x26b164: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x26b164u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x26b168: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x26b168u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b16c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x26b16cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b170: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x26b170u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b174: 0x24070071  addiu       $a3, $zero, 0x71
    ctx->pc = 0x26b174u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 113));
    // 0x26b178: 0x2408007f  addiu       $t0, $zero, 0x7F
    ctx->pc = 0x26b178u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x26b17c: 0xc0b0ca0  jal         func_2C3280
    ctx->pc = 0x26B17Cu;
    SET_GPR_U32(ctx, 31, 0x26B184u);
    ctx->pc = 0x26B180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B17Cu;
    // 0x26b180: 0x2409000b  addiu       $t1, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C3280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C3280u, 0x26B17Cu, 0x26B184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B184u;
label_26b184:
    // 0x26b184: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x26b184u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b188: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x26b188u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b18c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x26b18cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b190: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x26b190u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x26b194: 0x240700d1  addiu       $a3, $zero, 0xD1
    ctx->pc = 0x26b194u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 209));
    // 0x26b198: 0x240800df  addiu       $t0, $zero, 0xDF
    ctx->pc = 0x26b198u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 223));
    // 0x26b19c: 0xc0b0ca0  jal         func_2C3280
    ctx->pc = 0x26B19Cu;
    SET_GPR_U32(ctx, 31, 0x26B1A4u);
    ctx->pc = 0x26B1A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B19Cu;
    // 0x26b1a0: 0x2409000b  addiu       $t1, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C3280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C3280u, 0x26B19Cu, 0x26B1A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B1A4u;
label_26b1a4:
    // 0x26b1a4: 0x4600b306  mov.s       $f12, $f22
    ctx->pc = 0x26b1a4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[22]);
    // 0x26b1a8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x26b1a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b1ac: 0x240700e1  addiu       $a3, $zero, 0xE1
    ctx->pc = 0x26b1acu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 225));
    // 0x26b1b0: 0x240800ff  addiu       $t0, $zero, 0xFF
    ctx->pc = 0x26b1b0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x26b1b4: 0x2409000b  addiu       $t1, $zero, 0xB
    ctx->pc = 0x26b1b4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x26b1b8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x26b1b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b1bc: 0xc0b0ca0  jal         func_2C3280
    ctx->pc = 0x26B1BCu;
    SET_GPR_U32(ctx, 31, 0x26B1C4u);
    ctx->pc = 0x26B1C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B1BCu;
    // 0x26b1c0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C3280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C3280u, 0x26B1BCu, 0x26B1C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B1C4u;
label_26b1c4:
    // 0x26b1c4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x26b1c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b1c8: 0xc1b0c6c  jal         func_6C31B0
    ctx->pc = 0x26B1C8u;
    SET_GPR_U32(ctx, 31, 0x26B1D0u);
    ctx->pc = 0x26B1CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B1C8u;
    // 0x26b1cc: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C31B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C31B0u, 0x26B1C8u, 0x26B1D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B1D0u;
label_26b1d0:
    // 0x26b1d0: 0x8fa80004  lw          $t0, 0x4($sp)
    ctx->pc = 0x26b1d0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x26b1d4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x26b1d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b1d8: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x26b1d8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26b1dc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x26b1dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b1e0: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x26b1e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b1e4: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x26b1e4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x26b1e8: 0xc0b0ca0  jal         func_2C3280
    ctx->pc = 0x26B1E8u;
    SET_GPR_U32(ctx, 31, 0x26B1F0u);
    ctx->pc = 0x26B1ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B1E8u;
    // 0x26b1ec: 0x2409000d  addiu       $t1, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C3280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C3280u, 0x26B1E8u, 0x26B1F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B1F0u;
label_26b1f0:
    // 0x26b1f0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x26b1f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b1f4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x26b1f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b1f8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x26b1f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b1fc: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x26b1fcu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x26b200: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x26b200u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b204: 0x2408000f  addiu       $t0, $zero, 0xF
    ctx->pc = 0x26b204u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x26b208: 0xc0b0ca0  jal         func_2C3280
    ctx->pc = 0x26B208u;
    SET_GPR_U32(ctx, 31, 0x26B210u);
    ctx->pc = 0x26B20Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B208u;
    // 0x26b20c: 0x2409000e  addiu       $t1, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C3280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C3280u, 0x26B208u, 0x26B210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B210u;
label_26b210:
    // 0x26b210: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x26b210u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b214: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x26b214u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b218: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x26b218u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b21c: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x26b21cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x26b220: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x26b220u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b224: 0x240800ff  addiu       $t0, $zero, 0xFF
    ctx->pc = 0x26b224u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x26b228: 0xc0b0ca0  jal         func_2C3280
    ctx->pc = 0x26B228u;
    SET_GPR_U32(ctx, 31, 0x26B230u);
    ctx->pc = 0x26B22Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B228u;
    // 0x26b22c: 0x2409000f  addiu       $t1, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C3280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C3280u, 0x26B228u, 0x26B230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B230u;
label_26b230:
    // 0x26b230: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x26b230u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b234: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x26b234u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b238: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x26b238u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b23c: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x26b23cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x26b240: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x26b240u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b244: 0x240800ff  addiu       $t0, $zero, 0xFF
    ctx->pc = 0x26b244u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x26b248: 0xc0b0ca0  jal         func_2C3280
    ctx->pc = 0x26B248u;
    SET_GPR_U32(ctx, 31, 0x26B250u);
    ctx->pc = 0x26B24Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B248u;
    // 0x26b24c: 0x24090010  addiu       $t1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C3280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C3280u, 0x26B248u, 0x26B250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B250u;
label_26b250:
    // 0x26b250: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x26b250u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b254: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x26b254u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b258: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x26b258u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b25c: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x26b25cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x26b260: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x26b260u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b264: 0x2408000f  addiu       $t0, $zero, 0xF
    ctx->pc = 0x26b264u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x26b268: 0xc0b0ca0  jal         func_2C3280
    ctx->pc = 0x26B268u;
    SET_GPR_U32(ctx, 31, 0x26B270u);
    ctx->pc = 0x26B26Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B268u;
    // 0x26b26c: 0x24090011  addiu       $t1, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C3280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C3280u, 0x26B268u, 0x26B270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B270u;
label_26b270:
    // 0x26b270: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x26b270u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x26b274: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x26b274u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x26b278: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x26b278u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x26b27c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x26b27cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x26b280: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x26b280u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x26b284: 0xc7b60070  lwc1        $f22, 0x70($sp)
    ctx->pc = 0x26b284u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x26b288: 0xc7b50068  lwc1        $f21, 0x68($sp)
    ctx->pc = 0x26b288u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x26b28c: 0xc7b40060  lwc1        $f20, 0x60($sp)
    ctx->pc = 0x26b28cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x26b290: 0x3e00008  jr          $ra
    ctx->pc = 0x26B290u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26B294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B290u;
        // 0x26b294: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26B290u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26B298u;
}
