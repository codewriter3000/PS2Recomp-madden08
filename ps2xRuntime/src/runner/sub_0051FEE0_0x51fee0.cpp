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

// Function: sub_0051FEE0
// Address: 0x51fee0 - 0x5200d8
void sub_0051FEE0_0x51fee0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0051FEE0_0x51fee0");
#endif

    switch (ctx->pc) {
        case 0x51ff24u: goto label_51ff24;
        case 0x51ff34u: goto label_51ff34;
        case 0x51ff48u: goto label_51ff48;
        case 0x51ff60u: goto label_51ff60;
        case 0x51ff70u: goto label_51ff70;
        case 0x51ff7cu: goto label_51ff7c;
        case 0x51ff90u: goto label_51ff90;
        case 0x51ffa0u: goto label_51ffa0;
        case 0x51ffacu: goto label_51ffac;
        case 0x51ffbcu: goto label_51ffbc;
        case 0x51ffccu: goto label_51ffcc;
        case 0x51fffcu: goto label_51fffc;
        case 0x52007cu: goto label_52007c;
        case 0x52008cu: goto label_52008c;
        case 0x52009cu: goto label_52009c;
        default: break;
    }

    ctx->pc = 0x51fee0u;

label_51fee0:
    // 0x51fee0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x51fee0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x51fee4: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x51fee4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x51fee8: 0xe7b400a0  swc1        $f20, 0xA0($sp)
    ctx->pc = 0x51fee8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    // 0x51feec: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x51feecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51fef0: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x51fef0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x51fef4: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x51fef4u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x51fef8: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x51fef8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x51fefc: 0x262400b4  addiu       $a0, $s1, 0xB4
    ctx->pc = 0x51fefcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 180));
    // 0x51ff00: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x51ff00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x51ff04: 0x26320018  addiu       $s2, $s1, 0x18
    ctx->pc = 0x51ff04u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
    // 0x51ff08: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x51ff08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x51ff0c: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x51ff0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x51ff10: 0x2634000c  addiu       $s4, $s1, 0xC
    ctx->pc = 0x51ff10u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x51ff14: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x51ff14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x51ff18: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x51ff18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x51ff1c: 0xc14df20  jal         func_537C80
    ctx->pc = 0x51FF1Cu;
    SET_GPR_U32(ctx, 31, 0x51FF24u);
    ctx->pc = 0x51FF20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51FF1Cu;
    // 0x51ff20: 0x26360054  addiu       $s6, $s1, 0x54 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 17), 84));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x51FF1Cu, 0x51FF24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51FF24u;
label_51ff24:
    // 0x51ff24: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x51ff24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51ff28: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x51ff28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51ff2c: 0xc147638  jal         func_51D8E0
    ctx->pc = 0x51FF2Cu;
    SET_GPR_U32(ctx, 31, 0x51FF34u);
    ctx->pc = 0x51FF30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51FF2Cu;
    // 0x51ff30: 0x8e150004  lw          $s5, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D8E0u, 0x51FF2Cu, 0x51FF34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51FF34u;
label_51ff34:
    // 0x51ff34: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x51ff34u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51ff38: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x51ff38u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51ff3c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x51ff3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51ff40: 0xc14e018  jal         func_538060
    ctx->pc = 0x51FF40u;
    SET_GPR_U32(ctx, 31, 0x51FF48u);
    ctx->pc = 0x51FF44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51FF40u;
    // 0x51ff44: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x538060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x538060u, 0x51FF40u, 0x51FF48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51FF48u;
label_51ff48:
    // 0x51ff48: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x51ff48u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x51ff4c: 0x3c07ffc0  lui         $a3, 0xFFC0
    ctx->pc = 0x51ff4cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65472 << 16));
    // 0x51ff50: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x51ff50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51ff54: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x51ff54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51ff58: 0xc1f4da4  jal         func_7D3690
    ctx->pc = 0x51FF58u;
    SET_GPR_U32(ctx, 31, 0x51FF60u);
    ctx->pc = 0x51FF5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51FF58u;
    // 0x51ff5c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D3690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D3690u, 0x51FF58u, 0x51FF60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51FF60u;
label_51ff60:
    // 0x51ff60: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x51ff60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51ff64: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x51ff64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51ff68: 0xc1f4b72  jal         func_7D2DC8
    ctx->pc = 0x51FF68u;
    SET_GPR_U32(ctx, 31, 0x51FF70u);
    ctx->pc = 0x51FF6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51FF68u;
    // 0x51ff6c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D2DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D2DC8u, 0x51FF68u, 0x51FF70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51FF70u;
label_51ff70:
    // 0x51ff70: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x51ff70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51ff74: 0xc1f4b3a  jal         func_7D2CE8
    ctx->pc = 0x51FF74u;
    SET_GPR_U32(ctx, 31, 0x51FF7Cu);
    ctx->pc = 0x51FF78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51FF74u;
    // 0x51ff78: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D2CE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D2CE8u, 0x51FF74u, 0x51FF7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51FF7Cu;
label_51ff7c:
    // 0x51ff7c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x51ff7cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51ff80: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x51ff80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51ff84: 0x3c05ffc0  lui         $a1, 0xFFC0
    ctx->pc = 0x51ff84u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65472 << 16));
    // 0x51ff88: 0xc1f4da4  jal         func_7D3690
    ctx->pc = 0x51FF88u;
    SET_GPR_U32(ctx, 31, 0x51FF90u);
    ctx->pc = 0x51FF8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51FF88u;
    // 0x51ff8c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D3690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D3690u, 0x51FF88u, 0x51FF90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51FF90u;
label_51ff90:
    // 0x51ff90: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x51ff90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51ff94: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x51ff94u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51ff98: 0xc1f4b72  jal         func_7D2DC8
    ctx->pc = 0x51FF98u;
    SET_GPR_U32(ctx, 31, 0x51FFA0u);
    ctx->pc = 0x51FF9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51FF98u;
    // 0x51ff9c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D2DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D2DC8u, 0x51FF98u, 0x51FFA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51FFA0u;
label_51ffa0:
    // 0x51ffa0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x51ffa0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51ffa4: 0xc1f4b3a  jal         func_7D2CE8
    ctx->pc = 0x51FFA4u;
    SET_GPR_U32(ctx, 31, 0x51FFACu);
    ctx->pc = 0x51FFA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51FFA4u;
    // 0x51ffa8: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D2CE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D2CE8u, 0x51FFA4u, 0x51FFACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51FFACu;
label_51ffac:
    // 0x51ffac: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x51ffacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51ffb0: 0x2666006c  addiu       $a2, $s3, 0x6C
    ctx->pc = 0x51ffb0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 108));
    // 0x51ffb4: 0xc1606f6  jal         func_581BD8
    ctx->pc = 0x51FFB4u;
    SET_GPR_U32(ctx, 31, 0x51FFBCu);
    ctx->pc = 0x51FFB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51FFB4u;
    // 0x51ffb8: 0x26650004  addiu       $a1, $s3, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x581BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x581BD8u, 0x51FFB4u, 0x51FFBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51FFBCu;
label_51ffbc:
    // 0x51ffbc: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x51ffbcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51ffc0: 0x26260028  addiu       $a2, $s1, 0x28
    ctx->pc = 0x51ffc0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 40));
    // 0x51ffc4: 0xc1fcf10  jal         func_7F3C40
    ctx->pc = 0x51FFC4u;
    SET_GPR_U32(ctx, 31, 0x51FFCCu);
    ctx->pc = 0x51FFC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51FFC4u;
    // 0x51ffc8: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C40u, 0x51FFC4u, 0x51FFCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51FFCCu;
label_51ffcc:
    // 0x51ffcc: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x51ffccu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x51ffd0: 0x0  nop
    ctx->pc = 0x51ffd0u;
    // NOP
    // 0x51ffd4: 0x4600a032  c.eq.s      $f20, $f0
    ctx->pc = 0x51ffd4u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x51ffd8: 0x0  nop
    ctx->pc = 0x51ffd8u;
    // NOP
    // 0x51ffdc: 0x45010008  bc1t        . + 4 + (0x8 << 2)
    ctx->pc = 0x51FFDCu;
    {
        const bool branch_taken_0x51ffdc = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x51FFE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51FFDCu;
        // 0x51ffe0: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51ffdc) {
            ctx->pc = 0x520000u;
            goto label_520000;
        }
    }
    ctx->pc = 0x51FFE4u;
    // 0x51ffe4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x51ffe4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x51ffe8: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x51ffe8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x51ffec: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x51ffecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51fff0: 0x46146303  div.s       $f12, $f12, $f20
    ctx->pc = 0x51fff0u;
    if (ctx->f[20] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[12] * 0.0f); } else ctx->f[12] = ctx->f[12] / ctx->f[20];
    // 0x51fff4: 0xc1fcdde  jal         func_7F3778
    ctx->pc = 0x51FFF4u;
    SET_GPR_U32(ctx, 31, 0x51FFFCu);
    ctx->pc = 0x51FFF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51FFF4u;
    // 0x51fff8: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3778u, 0x51FFF4u, 0x51FFFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51FFFCu;
label_51fffc:
    // 0x51fffc: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x51fffcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_520000:
    // 0x520000: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x520000u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x520004: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x520004u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x520008: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x520008u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x52000c: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x52000cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x520010: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x520010u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x520014: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x520014u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x520018: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x520018u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x52001c: 0xc7b400a0  lwc1        $f20, 0xA0($sp)
    ctx->pc = 0x52001cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x520020: 0x3e00008  jr          $ra
    ctx->pc = 0x520020u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x520024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x520020u;
        // 0x520024: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x520020u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x520028u;
    // 0x520028: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x520028u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x52002c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x52002cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x520030: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x520030u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x520034: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x520034u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x520038: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x520038u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x52003c: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x52003cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x520040: 0xc606000c  lwc1        $f6, 0xC($s0)
    ctx->pc = 0x520040u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x520044: 0xc6000010  lwc1        $f0, 0x10($s0)
    ctx->pc = 0x520044u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x520048: 0xc6010014  lwc1        $f1, 0x14($s0)
    ctx->pc = 0x520048u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x52004c: 0xc6020018  lwc1        $f2, 0x18($s0)
    ctx->pc = 0x52004cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x520050: 0xc603001c  lwc1        $f3, 0x1C($s0)
    ctx->pc = 0x520050u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x520054: 0xc6040020  lwc1        $f4, 0x20($s0)
    ctx->pc = 0x520054u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x520058: 0xc6050024  lwc1        $f5, 0x24($s0)
    ctx->pc = 0x520058u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x52005c: 0xe6060028  swc1        $f6, 0x28($s0)
    ctx->pc = 0x52005cu;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 40), bits); }
    // 0x520060: 0xe600002c  swc1        $f0, 0x2C($s0)
    ctx->pc = 0x520060u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 44), bits); }
    // 0x520064: 0xe6010030  swc1        $f1, 0x30($s0)
    ctx->pc = 0x520064u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 48), bits); }
    // 0x520068: 0xe6020034  swc1        $f2, 0x34($s0)
    ctx->pc = 0x520068u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 52), bits); }
    // 0x52006c: 0xe6030038  swc1        $f3, 0x38($s0)
    ctx->pc = 0x52006cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 56), bits); }
    // 0x520070: 0xe604003c  swc1        $f4, 0x3C($s0)
    ctx->pc = 0x520070u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 60), bits); }
    // 0x520074: 0xc147460  jal         func_51D180
    ctx->pc = 0x520074u;
    SET_GPR_U32(ctx, 31, 0x52007Cu);
    ctx->pc = 0x520078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x520074u;
    // 0x520078: 0xe6050040  swc1        $f5, 0x40($s0) (Delay Slot)
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 64), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D180u, 0x520074u, 0x52007Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52007Cu;
label_52007c:
    // 0x52007c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x52007Cu;
    {
        const bool branch_taken_0x52007c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x520080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52007Cu;
        // 0x520080: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x52007c) {
            ctx->pc = 0x520094u;
            goto label_520094;
        }
    }
    ctx->pc = 0x520084u;
    // 0x520084: 0xc147d3e  jal         func_51F4F8
    ctx->pc = 0x520084u;
    SET_GPR_U32(ctx, 31, 0x52008Cu);
    ctx->pc = 0x520088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x520084u;
    // 0x520088: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51F4F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51F4F8u, 0x520084u, 0x52008Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52008Cu;
label_52008c:
    // 0x52008c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x52008Cu;
    {
        const bool branch_taken_0x52008c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x52008c) {
            ctx->pc = 0x52009Cu;
            goto label_52009c;
        }
    }
    ctx->pc = 0x520094u;
label_520094:
    // 0x520094: 0xc147fb8  jal         func_51FEE0
    ctx->pc = 0x520094u;
    SET_GPR_U32(ctx, 31, 0x52009Cu);
    ctx->pc = 0x520098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x520094u;
    // 0x520098: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51FEE0u;
    goto label_51fee0;
    ctx->pc = 0x52009Cu;
label_52009c:
    // 0x52009c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x52009cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5200a0: 0x2602007c  addiu       $v0, $s0, 0x7C
    ctx->pc = 0x5200a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 124));
    // 0x5200a4: 0x26030088  addiu       $v1, $s0, 0x88
    ctx->pc = 0x5200a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 136));
    // 0x5200a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5200a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5200ac: 0xe4400004  swc1        $f0, 0x4($v0)
    ctx->pc = 0x5200acu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
    // 0x5200b0: 0xe4400008  swc1        $f0, 0x8($v0)
    ctx->pc = 0x5200b0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
    // 0x5200b4: 0xe600007c  swc1        $f0, 0x7C($s0)
    ctx->pc = 0x5200b4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 124), bits); }
    // 0x5200b8: 0xe4600004  swc1        $f0, 0x4($v1)
    ctx->pc = 0x5200b8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
    // 0x5200bc: 0xe4600008  swc1        $f0, 0x8($v1)
    ctx->pc = 0x5200bcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 8), bits); }
    // 0x5200c0: 0xe6000088  swc1        $f0, 0x88($s0)
    ctx->pc = 0x5200c0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 136), bits); }
    // 0x5200c4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5200c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5200c8: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x5200c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5200cc: 0x3e00008  jr          $ra
    ctx->pc = 0x5200CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5200D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5200CCu;
        // 0x5200d0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5200CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5200D4u;
    // 0x5200d4: 0x0  nop
    ctx->pc = 0x5200d4u;
    // NOP
}
