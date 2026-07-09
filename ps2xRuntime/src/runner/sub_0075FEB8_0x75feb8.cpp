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

// Function: sub_0075FEB8
// Address: 0x75feb8 - 0x760038
void sub_0075FEB8_0x75feb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0075FEB8_0x75feb8");
#endif

    switch (ctx->pc) {
        case 0x75fef4u: goto label_75fef4;
        case 0x75ff18u: goto label_75ff18;
        case 0x75ff28u: goto label_75ff28;
        case 0x75ff34u: goto label_75ff34;
        case 0x75ff44u: goto label_75ff44;
        case 0x75ff4cu: goto label_75ff4c;
        case 0x75ff68u: goto label_75ff68;
        case 0x75ff84u: goto label_75ff84;
        case 0x75ff90u: goto label_75ff90;
        case 0x75ffa0u: goto label_75ffa0;
        case 0x75ffacu: goto label_75ffac;
        case 0x75ffb8u: goto label_75ffb8;
        case 0x75ffc8u: goto label_75ffc8;
        case 0x75ffe4u: goto label_75ffe4;
        case 0x760000u: goto label_760000;
        case 0x760008u: goto label_760008;
        case 0x760010u: goto label_760010;
        default: break;
    }

    ctx->pc = 0x75feb8u;

    // 0x75feb8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x75feb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x75febc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x75febcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75fec0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x75fec0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x75fec4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x75fec4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x75fec8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x75fec8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75fecc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x75feccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x75fed0: 0x26300040  addiu       $s0, $s1, 0x40
    ctx->pc = 0x75fed0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 64));
    // 0x75fed4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x75fed4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x75fed8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x75fed8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75fedc: 0xe7b50058  swc1        $f21, 0x58($sp)
    ctx->pc = 0x75fedcu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x75fee0: 0x2632001c  addiu       $s2, $s1, 0x1C
    ctx->pc = 0x75fee0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 28));
    // 0x75fee4: 0xe7b40050  swc1        $f20, 0x50($sp)
    ctx->pc = 0x75fee4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x75fee8: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x75fee8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x75feec: 0xc205f4e  jal         func_817D38
    ctx->pc = 0x75FEECu;
    SET_GPR_U32(ctx, 31, 0x75FEF4u);
    ctx->pc = 0x75FEF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75FEECu;
    // 0x75fef0: 0x8e330018  lw          $s3, 0x18($s1) (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817D38u, 0x75FEECu, 0x75FEF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75FEF4u;
label_75fef4:
    // 0x75fef4: 0x3c013f33  lui         $at, 0x3F33
    ctx->pc = 0x75fef4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16179 << 16));
    // 0x75fef8: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x75fef8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x75fefc: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x75fefcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x75ff00: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x75ff00u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x75ff04: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x75ff04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75ff08: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x75ff08u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x75ff0c: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x75ff0cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x75ff10: 0xc2061a2  jal         func_818688
    ctx->pc = 0x75FF10u;
    SET_GPR_U32(ctx, 31, 0x75FF18u);
    ctx->pc = 0x75FF14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75FF10u;
    // 0x75ff14: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818688u, 0x75FF10u, 0x75FF18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75FF18u;
label_75ff18:
    // 0x75ff18: 0x263100c0  addiu       $s1, $s1, 0xC0
    ctx->pc = 0x75ff18u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 192));
    // 0x75ff1c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x75ff1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75ff20: 0xc205f46  jal         func_817D18
    ctx->pc = 0x75FF20u;
    SET_GPR_U32(ctx, 31, 0x75FF28u);
    ctx->pc = 0x75FF24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75FF20u;
    // 0x75ff24: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817D18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817D18u, 0x75FF20u, 0x75FF28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75FF28u;
label_75ff28:
    // 0x75ff28: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x75ff28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75ff2c: 0xc205fcc  jal         func_817F30
    ctx->pc = 0x75FF2Cu;
    SET_GPR_U32(ctx, 31, 0x75FF34u);
    ctx->pc = 0x75FF30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75FF2Cu;
    // 0x75ff30: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817F30u, 0x75FF2Cu, 0x75FF34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75FF34u;
label_75ff34:
    // 0x75ff34: 0x3c050002  lui         $a1, 0x2
    ctx->pc = 0x75ff34u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)2 << 16));
    // 0x75ff38: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x75ff38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75ff3c: 0xc205f2c  jal         func_817CB0
    ctx->pc = 0x75FF3Cu;
    SET_GPR_U32(ctx, 31, 0x75FF44u);
    ctx->pc = 0x75FF40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75FF3Cu;
    // 0x75ff40: 0x34a50008  ori         $a1, $a1, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x817CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817CB0u, 0x75FF3Cu, 0x75FF44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75FF44u;
label_75ff44:
    // 0x75ff44: 0xc2061a0  jal         func_818680
    ctx->pc = 0x75FF44u;
    SET_GPR_U32(ctx, 31, 0x75FF4Cu);
    ctx->pc = 0x75FF48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75FF44u;
    // 0x75ff48: 0x8e040034  lw          $a0, 0x34($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818680u, 0x75FF44u, 0x75FF4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75FF4Cu;
label_75ff4c:
    // 0x75ff4c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x75ff4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75ff50: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x75ff50u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x75ff54: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x75ff54u;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    // 0x75ff58: 0x4600a386  mov.s       $f14, $f20
    ctx->pc = 0x75ff58u;
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
    // 0x75ff5c: 0x4600abc6  mov.s       $f15, $f21
    ctx->pc = 0x75ff5cu;
    ctx->f[15] = FPU_MOV_S(ctx->f[21]);
    // 0x75ff60: 0xc2061f2  jal         func_8187C8
    ctx->pc = 0x75FF60u;
    SET_GPR_U32(ctx, 31, 0x75FF68u);
    ctx->pc = 0x75FF64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75FF60u;
    // 0x75ff64: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8187C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8187C8u, 0x75FF60u, 0x75FF68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75FF68u;
label_75ff68:
    // 0x75ff68: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x75ff68u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x75ff6c: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x75ff6cu;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    // 0x75ff70: 0x4600a386  mov.s       $f14, $f20
    ctx->pc = 0x75ff70u;
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
    // 0x75ff74: 0x4600abc6  mov.s       $f15, $f21
    ctx->pc = 0x75ff74u;
    ctx->f[15] = FPU_MOV_S(ctx->f[21]);
    // 0x75ff78: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x75ff78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75ff7c: 0xc2061f2  jal         func_8187C8
    ctx->pc = 0x75FF7Cu;
    SET_GPR_U32(ctx, 31, 0x75FF84u);
    ctx->pc = 0x75FF80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75FF7Cu;
    // 0x75ff80: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8187C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8187C8u, 0x75FF7Cu, 0x75FF84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75FF84u;
label_75ff84:
    // 0x75ff84: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x75ff84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75ff88: 0xc205f4e  jal         func_817D38
    ctx->pc = 0x75FF88u;
    SET_GPR_U32(ctx, 31, 0x75FF90u);
    ctx->pc = 0x75FF8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75FF88u;
    // 0x75ff8c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817D38u, 0x75FF88u, 0x75FF90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75FF90u;
label_75ff90:
    // 0x75ff90: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x75ff90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x75ff94: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x75ff94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75ff98: 0xc2061a2  jal         func_818688
    ctx->pc = 0x75FF98u;
    SET_GPR_U32(ctx, 31, 0x75FFA0u);
    ctx->pc = 0x75FF9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75FF98u;
    // 0x75ff9c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818688u, 0x75FF98u, 0x75FFA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75FFA0u;
label_75ffa0:
    // 0x75ffa0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x75ffa0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75ffa4: 0xc205f46  jal         func_817D18
    ctx->pc = 0x75FFA4u;
    SET_GPR_U32(ctx, 31, 0x75FFACu);
    ctx->pc = 0x75FFA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75FFA4u;
    // 0x75ffa8: 0x3c050800  lui         $a1, 0x800 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)2048 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817D18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817D18u, 0x75FFA4u, 0x75FFACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75FFACu;
label_75ffac:
    // 0x75ffac: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x75ffacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75ffb0: 0xc205fcc  jal         func_817F30
    ctx->pc = 0x75FFB0u;
    SET_GPR_U32(ctx, 31, 0x75FFB8u);
    ctx->pc = 0x75FFB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75FFB0u;
    // 0x75ffb4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817F30u, 0x75FFB0u, 0x75FFB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75FFB8u;
label_75ffb8:
    // 0x75ffb8: 0x3c050002  lui         $a1, 0x2
    ctx->pc = 0x75ffb8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)2 << 16));
    // 0x75ffbc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x75ffbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75ffc0: 0xc205f2c  jal         func_817CB0
    ctx->pc = 0x75FFC0u;
    SET_GPR_U32(ctx, 31, 0x75FFC8u);
    ctx->pc = 0x75FFC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75FFC0u;
    // 0x75ffc4: 0x34a5020a  ori         $a1, $a1, 0x20A (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)522);
    ctx->in_delay_slot = false;
    ctx->pc = 0x817CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817CB0u, 0x75FFC0u, 0x75FFC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75FFC8u;
label_75ffc8:
    // 0x75ffc8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x75ffc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75ffcc: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x75ffccu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x75ffd0: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x75ffd0u;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    // 0x75ffd4: 0x4600a386  mov.s       $f14, $f20
    ctx->pc = 0x75ffd4u;
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
    // 0x75ffd8: 0x4600abc6  mov.s       $f15, $f21
    ctx->pc = 0x75ffd8u;
    ctx->f[15] = FPU_MOV_S(ctx->f[21]);
    // 0x75ffdc: 0xc2061f2  jal         func_8187C8
    ctx->pc = 0x75FFDCu;
    SET_GPR_U32(ctx, 31, 0x75FFE4u);
    ctx->pc = 0x75FFE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75FFDCu;
    // 0x75ffe0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8187C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8187C8u, 0x75FFDCu, 0x75FFE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75FFE4u;
label_75ffe4:
    // 0x75ffe4: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x75ffe4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x75ffe8: 0x4600abc6  mov.s       $f15, $f21
    ctx->pc = 0x75ffe8u;
    ctx->f[15] = FPU_MOV_S(ctx->f[21]);
    // 0x75ffec: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x75ffecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75fff0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x75fff0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x75fff4: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x75fff4u;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x75fff8: 0xc2061f2  jal         func_8187C8
    ctx->pc = 0x75FFF8u;
    SET_GPR_U32(ctx, 31, 0x760000u);
    ctx->pc = 0x75FFFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75FFF8u;
    // 0x75fffc: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x8187C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8187C8u, 0x75FFF8u, 0x760000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x760000u;
label_760000:
    // 0x760000: 0xc2061a0  jal         func_818680
    ctx->pc = 0x760000u;
    SET_GPR_U32(ctx, 31, 0x760008u);
    ctx->pc = 0x760004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x760000u;
    // 0x760004: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818680u, 0x760000u, 0x760008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x760008u;
label_760008:
    // 0x760008: 0xc1d804a  jal         func_760128
    ctx->pc = 0x760008u;
    SET_GPR_U32(ctx, 31, 0x760010u);
    ctx->pc = 0x760128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x760128u, 0x760008u, 0x760010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x760010u;
label_760010:
    // 0x760010: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x760010u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x760014: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x760014u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x760018: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x760018u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x76001c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x76001cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x760020: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x760020u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x760024: 0xc7b50058  lwc1        $f21, 0x58($sp)
    ctx->pc = 0x760024u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x760028: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x760028u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x76002c: 0x3e00008  jr          $ra
    ctx->pc = 0x76002Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x760030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76002Cu;
        // 0x760030: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x76002Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x760034u;
    // 0x760034: 0x0  nop
    ctx->pc = 0x760034u;
    // NOP
}
