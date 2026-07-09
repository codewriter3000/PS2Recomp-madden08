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

// Function: sub_004FFDD0
// Address: 0x4ffdd0 - 0x500ab8
void sub_004FFDD0_0x4ffdd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004FFDD0_0x4ffdd0");
#endif

    switch (ctx->pc) {
        case 0x4ffe28u: goto label_4ffe28;
        case 0x4ffe34u: goto label_4ffe34;
        case 0x4ffe50u: goto label_4ffe50;
        case 0x4ffe60u: goto label_4ffe60;
        case 0x4ffe70u: goto label_4ffe70;
        case 0x4ffeb8u: goto label_4ffeb8;
        case 0x4ffeccu: goto label_4ffecc;
        case 0x4ffed4u: goto label_4ffed4;
        case 0x4ffee0u: goto label_4ffee0;
        case 0x4ffeecu: goto label_4ffeec;
        case 0x4fff90u: goto label_4fff90;
        case 0x50000cu: goto label_50000c;
        case 0x50001cu: goto label_50001c;
        case 0x50002cu: goto label_50002c;
        case 0x500040u: goto label_500040;
        case 0x500050u: goto label_500050;
        case 0x50005cu: goto label_50005c;
        case 0x500074u: goto label_500074;
        case 0x500084u: goto label_500084;
        case 0x5000b4u: goto label_5000b4;
        case 0x5000c8u: goto label_5000c8;
        case 0x5000e4u: goto label_5000e4;
        case 0x500178u: goto label_500178;
        case 0x50018cu: goto label_50018c;
        case 0x5001a0u: goto label_5001a0;
        case 0x5001acu: goto label_5001ac;
        case 0x5001bcu: goto label_5001bc;
        case 0x500354u: goto label_500354;
        case 0x500360u: goto label_500360;
        case 0x500374u: goto label_500374;
        case 0x500384u: goto label_500384;
        case 0x500440u: goto label_500440;
        case 0x50044cu: goto label_50044c;
        case 0x500460u: goto label_500460;
        case 0x500470u: goto label_500470;
        case 0x500490u: goto label_500490;
        case 0x5004dcu: goto label_5004dc;
        case 0x5004f8u: goto label_5004f8;
        case 0x500524u: goto label_500524;
        case 0x50052cu: goto label_50052c;
        case 0x500554u: goto label_500554;
        case 0x50055cu: goto label_50055c;
        case 0x5005b8u: goto label_5005b8;
        case 0x500628u: goto label_500628;
        case 0x500668u: goto label_500668;
        case 0x500680u: goto label_500680;
        case 0x500698u: goto label_500698;
        case 0x5006bcu: goto label_5006bc;
        case 0x5006dcu: goto label_5006dc;
        case 0x500708u: goto label_500708;
        case 0x500714u: goto label_500714;
        case 0x500724u: goto label_500724;
        case 0x50073cu: goto label_50073c;
        case 0x50075cu: goto label_50075c;
        case 0x50076cu: goto label_50076c;
        case 0x500828u: goto label_500828;
        case 0x50083cu: goto label_50083c;
        case 0x500878u: goto label_500878;
        case 0x5008acu: goto label_5008ac;
        case 0x5008c8u: goto label_5008c8;
        case 0x5008f0u: goto label_5008f0;
        case 0x500918u: goto label_500918;
        case 0x50094cu: goto label_50094c;
        case 0x50099cu: goto label_50099c;
        case 0x5009b0u: goto label_5009b0;
        case 0x5009c4u: goto label_5009c4;
        case 0x5009d8u: goto label_5009d8;
        case 0x5009fcu: goto label_5009fc;
        case 0x500a18u: goto label_500a18;
        case 0x500a3cu: goto label_500a3c;
        case 0x500a48u: goto label_500a48;
        case 0x500a58u: goto label_500a58;
        case 0x500a7cu: goto label_500a7c;
        default: break;
    }

    ctx->pc = 0x4ffdd0u;

label_4ffdd0:
    // 0x4ffdd0: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x4ffdd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x4ffdd4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x4ffdd4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4ffdd8: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x4ffdd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x4ffddc: 0x100302d  daddu       $a2, $t0, $zero
    ctx->pc = 0x4ffddcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ffde0: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x4ffde0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x4ffde4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x4ffde4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ffde8: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x4ffde8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x4ffdec: 0x265301b0  addiu       $s3, $s2, 0x1B0
    ctx->pc = 0x4ffdecu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    // 0x4ffdf0: 0xafa50034  sw          $a1, 0x34($sp)
    ctx->pc = 0x4ffdf0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 5));
    // 0x4ffdf4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4ffdf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ffdf8: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x4ffdf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x4ffdfc: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x4ffdfcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ffe00: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x4ffe00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x4ffe04: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x4ffe04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ffe08: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x4ffe08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x4ffe0c: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x4ffe0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x4ffe10: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x4ffe10u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ffe14: 0xe7b400b0  swc1        $f20, 0xB0($sp)
    ctx->pc = 0x4ffe14u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
    // 0x4ffe18: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x4ffe18u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x4ffe1c: 0xafa80030  sw          $t0, 0x30($sp)
    ctx->pc = 0x4ffe1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 8));
    // 0x4ffe20: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4FFE20u;
    SET_GPR_U32(ctx, 31, 0x4FFE28u);
    ctx->pc = 0x4FFE24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FFE20u;
    // 0x4ffe24: 0xe7a00004  swc1        $f0, 0x4($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4FFE20u, 0x4FFE28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FFE28u;
label_4ffe28:
    // 0x4ffe28: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x4ffe28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4ffe2c: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4FFE2Cu;
    SET_GPR_U32(ctx, 31, 0x4FFE34u);
    ctx->pc = 0x4FFE30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FFE2Cu;
    // 0x4ffe30: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4FFE2Cu, 0x4FFE34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FFE34u;
label_4ffe34:
    // 0x4ffe34: 0x8fa40034  lw          $a0, 0x34($sp)
    ctx->pc = 0x4ffe34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x4ffe38: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x4ffe38u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x4ffe3c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4ffe3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4ffe40: 0xc48d0000  lwc1        $f13, 0x0($a0)
    ctx->pc = 0x4ffe40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x4ffe44: 0x438024  and         $s0, $v0, $v1
    ctx->pc = 0x4ffe44u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4ffe48: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4FFE48u;
    SET_GPR_U32(ctx, 31, 0x4FFE50u);
    ctx->pc = 0x4FFE4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FFE48u;
    // 0x4ffe4c: 0xc48c0004  lwc1        $f12, 0x4($a0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4FFE48u, 0x4FFE50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FFE50u;
label_4ffe50:
    // 0x4ffe50: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4ffe50u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ffe54: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4ffe54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ffe58: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4FFE58u;
    SET_GPR_U32(ctx, 31, 0x4FFE60u);
    ctx->pc = 0x4FFE5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FFE58u;
    // 0x4ffe5c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4FFE58u, 0x4FFE60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FFE60u;
label_4ffe60:
    // 0x4ffe60: 0x8e4401c8  lw          $a0, 0x1C8($s2)
    ctx->pc = 0x4ffe60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
    // 0x4ffe64: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4ffe64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ffe68: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4FFE68u;
    SET_GPR_U32(ctx, 31, 0x4FFE70u);
    ctx->pc = 0x4FFE6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FFE68u;
    // 0x4ffe6c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4FFE68u, 0x4FFE70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FFE70u;
label_4ffe70:
    // 0x4ffe70: 0x3c04ff91  lui         $a0, 0xFF91
    ctx->pc = 0x4ffe70u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65425 << 16));
    // 0x4ffe74: 0x3c030023  lui         $v1, 0x23
    ctx->pc = 0x4ffe74u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)35 << 16));
    // 0x4ffe78: 0x3484c71b  ori         $a0, $a0, 0xC71B
    ctx->pc = 0x4ffe78u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)50971);
    // 0x4ffe7c: 0x34638e36  ori         $v1, $v1, 0x8E36
    ctx->pc = 0x4ffe7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)36406);
    // 0x4ffe80: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x4ffe80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x4ffe84: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x4ffe84u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x4ffe88: 0x1460004a  bnez        $v1, . + 4 + (0x4A << 2)
    ctx->pc = 0x4FFE88u;
    {
        const bool branch_taken_0x4ffe88 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4FFE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FFE88u;
        // 0x4ffe8c: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ffe88) {
            ctx->pc = 0x4FFFB4u;
            goto label_4fffb4;
        }
    }
    ctx->pc = 0x4FFE90u;
    // 0x4ffe90: 0x3c020007  lui         $v0, 0x7
    ctx->pc = 0x4ffe90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)7 << 16));
    // 0x4ffe94: 0x34421c70  ori         $v0, $v0, 0x1C70
    ctx->pc = 0x4ffe94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)7280);
    // 0x4ffe98: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x4ffe98u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x4ffe9c: 0x14400045  bnez        $v0, . + 4 + (0x45 << 2)
    ctx->pc = 0x4FFE9Cu;
    {
        const bool branch_taken_0x4ffe9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4FFEA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FFE9Cu;
        // 0x4ffea0: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ffe9c) {
            ctx->pc = 0x4FFFB4u;
            goto label_4fffb4;
        }
    }
    ctx->pc = 0x4FFEA4u;
    // 0x4ffea4: 0x27b10010  addiu       $s1, $sp, 0x10
    ctx->pc = 0x4ffea4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4ffea8: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x4ffea8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ffeac: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4ffeacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ffeb0: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4FFEB0u;
    SET_GPR_U32(ctx, 31, 0x4FFEB8u);
    ctx->pc = 0x4FFEB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FFEB0u;
    // 0x4ffeb4: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4FFEB0u, 0x4FFEB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FFEB8u;
label_4ffeb8:
    // 0x4ffeb8: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x4ffeb8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x4ffebc: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x4ffebcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ffec0: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x4ffec0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x4ffec4: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4FFEC4u;
    SET_GPR_U32(ctx, 31, 0x4FFECCu);
    ctx->pc = 0x4FFEC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FFEC4u;
    // 0x4ffec8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4FFEC4u, 0x4FFECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FFECCu;
label_4ffecc:
    // 0x4ffecc: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x4FFECCu;
    SET_GPR_U32(ctx, 31, 0x4FFED4u);
    ctx->pc = 0x4FFED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FFECCu;
    // 0x4ffed0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x4FFECCu, 0x4FFED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FFED4u;
label_4ffed4:
    // 0x4ffed4: 0x27a40034  addiu       $a0, $sp, 0x34
    ctx->pc = 0x4ffed4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    // 0x4ffed8: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x4FFED8u;
    SET_GPR_U32(ctx, 31, 0x4FFEE0u);
    ctx->pc = 0x4FFEDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FFED8u;
    // 0x4ffedc: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x4FFED8u, 0x4FFEE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FFEE0u;
label_4ffee0:
    // 0x4ffee0: 0x4600a503  div.s       $f20, $f20, $f0
    ctx->pc = 0x4ffee0u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = copysignf(INFINITY, ctx->f[20] * 0.0f); } else ctx->f[20] = ctx->f[20] / ctx->f[0];
    // 0x4ffee4: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x4FFEE4u;
    SET_GPR_U32(ctx, 31, 0x4FFEECu);
    ctx->pc = 0x4FFEE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FFEE4u;
    // 0x4ffee8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x4FFEE4u, 0x4FFEECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FFEECu;
label_4ffeec:
    // 0x4ffeec: 0x86420b9c  lh          $v0, 0xB9C($s2)
    ctx->pc = 0x4ffeecu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 2972)));
    // 0x4ffef0: 0x3c013b33  lui         $at, 0x3B33
    ctx->pc = 0x4ffef0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15155 << 16));
    // 0x4ffef4: 0x3421e71b  ori         $at, $at, 0xE71B
    ctx->pc = 0x4ffef4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)59163);
    // 0x4ffef8: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x4ffef8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x4ffefc: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x4ffefcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4fff00: 0x0  nop
    ctx->pc = 0x4fff00u;
    // NOP
    // 0x4fff04: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x4fff04u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x4fff08: 0x3c013e99  lui         $at, 0x3E99
    ctx->pc = 0x4fff08u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16025 << 16));
    // 0x4fff0c: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x4fff0cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x4fff10: 0x44812800  mtc1        $at, $f5
    ctx->pc = 0x4fff10u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x4fff14: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x4fff14u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x4fff18: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x4fff18u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x4fff1c: 0x44813000  mtc1        $at, $f6
    ctx->pc = 0x4fff1cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
    // 0x4fff20: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x4fff20u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x4fff24: 0xc4239ff4  lwc1        $f3, -0x600C($at)
    ctx->pc = 0x4fff24u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x4fff28: 0x46040842  mul.s       $f1, $f1, $f4
    ctx->pc = 0x4fff28u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[4]);
    // 0x4fff2c: 0x3c014020  lui         $at, 0x4020
    ctx->pc = 0x4fff2cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16416 << 16));
    // 0x4fff30: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4fff30u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4fff34: 0x0  nop
    ctx->pc = 0x4fff34u;
    // NOP
    // 0x4fff38: 0x4602a081  sub.s       $f2, $f20, $f2
    ctx->pc = 0x4fff38u;
    ctx->f[2] = FPU_SUB_S(ctx->f[20], ctx->f[2]);
    // 0x4fff3c: 0x46050840  add.s       $f1, $f1, $f5
    ctx->pc = 0x4fff3cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[5]);
    // 0x4fff40: 0x46060842  mul.s       $f1, $f1, $f6
    ctx->pc = 0x4fff40u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[6]);
    // 0x4fff44: 0x460118c2  mul.s       $f3, $f3, $f1
    ctx->pc = 0x4fff44u;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[1]);
    // 0x4fff48: 0x46030003  div.s       $f0, $f0, $f3
    ctx->pc = 0x4fff48u;
    if (ctx->f[3] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[3];
    // 0x4fff4c: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x4fff4cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4fff50: 0x0  nop
    ctx->pc = 0x4fff50u;
    // NOP
    // 0x4fff54: 0x45030016  bc1tl       . + 4 + (0x16 << 2)
    ctx->pc = 0x4FFF54u;
    {
        const bool branch_taken_0x4fff54 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4fff54) {
            ctx->pc = 0x4FFF58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FFF54u;
            // 0x4fff58: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FFFB0u;
            goto label_4fffb0;
        }
    }
    ctx->pc = 0x4FFF5Cu;
    // 0x4fff5c: 0x3c014140  lui         $at, 0x4140
    ctx->pc = 0x4fff5cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16704 << 16));
    // 0x4fff60: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4fff60u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4fff64: 0x0  nop
    ctx->pc = 0x4fff64u;
    // NOP
    // 0x4fff68: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4fff68u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4fff6c: 0x0  nop
    ctx->pc = 0x4fff6cu;
    // NOP
    // 0x4fff70: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x4FFF70u;
    {
        const bool branch_taken_0x4fff70 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4fff70) {
            ctx->pc = 0x4FFF88u;
            goto label_4fff88;
        }
    }
    ctx->pc = 0x4FFF78u;
    // 0x4fff78: 0x4601a034  c.lt.s      $f20, $f1
    ctx->pc = 0x4fff78u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4fff7c: 0x0  nop
    ctx->pc = 0x4fff7cu;
    // NOP
    // 0x4fff80: 0x4503000b  bc1tl       . + 4 + (0xB << 2)
    ctx->pc = 0x4FFF80u;
    {
        const bool branch_taken_0x4fff80 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4fff80) {
            ctx->pc = 0x4FFF84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FFF80u;
            // 0x4fff84: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FFFB0u;
            goto label_4fffb0;
        }
    }
    ctx->pc = 0x4FFF88u;
label_4fff88:
    // 0x4fff88: 0xc1fcd82  jal         func_7F3608
    ctx->pc = 0x4FFF88u;
    SET_GPR_U32(ctx, 31, 0x4FFF90u);
    ctx->pc = 0x4FFF8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FFF88u;
    // 0x4fff8c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3608u, 0x4FFF88u, 0x4FFF90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FFF90u;
label_4fff90:
    // 0x4fff90: 0x3c014244  lui         $at, 0x4244
    ctx->pc = 0x4fff90u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16964 << 16));
    // 0x4fff94: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4fff94u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4fff98: 0x0  nop
    ctx->pc = 0x4fff98u;
    // NOP
    // 0x4fff9c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4fff9cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4fffa0: 0x0  nop
    ctx->pc = 0x4fffa0u;
    // NOP
    // 0x4fffa4: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x4FFFA4u;
    {
        const bool branch_taken_0x4fffa4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4FFFA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FFFA4u;
        // 0x4fffa8: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fffa4) {
            ctx->pc = 0x4FFFB4u;
            goto label_4fffb4;
        }
    }
    ctx->pc = 0x4FFFACu;
    // 0x4fffac: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x4fffacu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4fffb0:
    // 0x4fffb0: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x4fffb0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_4fffb4:
    // 0x4fffb4: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x4fffb4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x4fffb8: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x4fffb8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4fffbc: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x4fffbcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4fffc0: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x4fffc0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4fffc4: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x4fffc4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4fffc8: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x4fffc8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4fffcc: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x4fffccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4fffd0: 0xc7b400b0  lwc1        $f20, 0xB0($sp)
    ctx->pc = 0x4fffd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4fffd4: 0x3e00008  jr          $ra
    ctx->pc = 0x4FFFD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4FFFD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FFFD4u;
        // 0x4fffd8: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4FFFD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4FFFDCu;
    // 0x4fffdc: 0x0  nop
    ctx->pc = 0x4fffdcu;
    // NOP
    // 0x4fffe0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x4fffe0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x4fffe4: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x4fffe4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x4fffe8: 0x8c636a44  lw          $v1, 0x6A44($v1)
    ctx->pc = 0x4fffe8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x906A44u));
    // 0x4fffec: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x4fffecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x4ffff0: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x4ffff0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x4ffff4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4ffff4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ffff8: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x4ffff8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4ffffc: 0x1450000e  bne         $v0, $s0, . + 4 + (0xE << 2)
    ctx->pc = 0x4FFFFCu;
    {
        const bool branch_taken_0x4ffffc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x4ffffc) {
            ctx->pc = 0x500038u;
            goto label_500038;
        }
    }
    ctx->pc = 0x500004u;
    // 0x500004: 0xc16d9a6  jal         func_5B6698
    ctx->pc = 0x500004u;
    SET_GPR_U32(ctx, 31, 0x50000Cu);
    ctx->pc = 0x5B6698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6698u, 0x500004u, 0x50000Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50000Cu;
label_50000c:
    // 0x50000c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x50000Cu;
    {
        const bool branch_taken_0x50000c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x50000c) {
            ctx->pc = 0x500038u;
            goto label_500038;
        }
    }
    ctx->pc = 0x500014u;
    // 0x500014: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x500014u;
    SET_GPR_U32(ctx, 31, 0x50001Cu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x500014u, 0x50001Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50001Cu;
label_50001c:
    // 0x50001c: 0x92050002  lbu         $a1, 0x2($s0)
    ctx->pc = 0x50001cu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x500020: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x500020u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x500024: 0xc16aff8  jal         func_5ABFE0
    ctx->pc = 0x500024u;
    SET_GPR_U32(ctx, 31, 0x50002Cu);
    ctx->pc = 0x500028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x500024u;
    // 0x500028: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ABFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ABFE0u, 0x500024u, 0x50002Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50002Cu;
label_50002c:
    // 0x50002c: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x50002cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x500030: 0x1043002c  beq         $v0, $v1, . + 4 + (0x2C << 2)
    ctx->pc = 0x500030u;
    {
        const bool branch_taken_0x500030 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x500034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x500030u;
        // 0x500034: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x500030) {
            ctx->pc = 0x5000E4u;
            goto label_5000e4;
        }
    }
    ctx->pc = 0x500038u;
label_500038:
    // 0x500038: 0xc16da10  jal         func_5B6840
    ctx->pc = 0x500038u;
    SET_GPR_U32(ctx, 31, 0x500040u);
    ctx->pc = 0x5B6840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6840u, 0x500038u, 0x500040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x500040u;
label_500040:
    // 0x500040: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x500040u;
    {
        const bool branch_taken_0x500040 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x500040) {
            ctx->pc = 0x50006Cu;
            goto label_50006c;
        }
    }
    ctx->pc = 0x500048u;
    // 0x500048: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x500048u;
    SET_GPR_U32(ctx, 31, 0x500050u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x500048u, 0x500050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x500050u;
label_500050:
    // 0x500050: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x500050u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x500054: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x500054u;
    SET_GPR_U32(ctx, 31, 0x50005Cu);
    ctx->pc = 0x500058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x500054u;
    // 0x500058: 0x27a50070  addiu       $a1, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x500054u, 0x50005Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50005Cu;
label_50005c:
    // 0x50005c: 0x8fa30070  lw          $v1, 0x70($sp)
    ctx->pc = 0x50005cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x500060: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x500060u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x500064: 0x1062001f  beq         $v1, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x500064u;
    {
        const bool branch_taken_0x500064 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x500068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x500064u;
        // 0x500068: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x500064) {
            ctx->pc = 0x5000E4u;
            goto label_5000e4;
        }
    }
    ctx->pc = 0x50006Cu;
label_50006c:
    // 0x50006c: 0xc18cd60  jal         func_633580
    ctx->pc = 0x50006Cu;
    SET_GPR_U32(ctx, 31, 0x500074u);
    ctx->pc = 0x500070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50006Cu;
    // 0x500070: 0x8f849e80  lw          $a0, -0x6180($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x633580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633580u, 0x50006Cu, 0x500074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x500074u;
label_500074:
    // 0x500074: 0x1202000b  beq         $s0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x500074u;
    {
        const bool branch_taken_0x500074 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x500078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x500074u;
        // 0x500078: 0x8f8209c0  lw          $v0, 0x9C0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2496)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x500074) {
            ctx->pc = 0x5000A4u;
            goto label_5000a4;
        }
    }
    ctx->pc = 0x50007Cu;
    // 0x50007c: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x50007Cu;
    SET_GPR_U32(ctx, 31, 0x500084u);
    ctx->pc = 0x500080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50007Cu;
    // 0x500080: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x50007Cu, 0x500084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x500084u;
label_500084:
    // 0x500084: 0x92030008  lbu         $v1, 0x8($s0)
    ctx->pc = 0x500084u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x500088: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x500088u;
    {
        const bool branch_taken_0x500088 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x50008Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x500088u;
        // 0x50008c: 0x8f8209c0  lw          $v0, 0x9C0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2496)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x500088) {
            ctx->pc = 0x5000A4u;
            goto label_5000a4;
        }
    }
    ctx->pc = 0x500090u;
    // 0x500090: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x500090u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x500094: 0x8c426a44  lw          $v0, 0x6A44($v0)
    ctx->pc = 0x500094u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x906A44u));
    // 0x500098: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x500098u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x50009c: 0x1470000f  bne         $v1, $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x50009Cu;
    {
        const bool branch_taken_0x50009c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 16));
        ctx->pc = 0x5000A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50009Cu;
        // 0x5000a0: 0x8f8209c0  lw          $v0, 0x9C0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2496)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50009c) {
            ctx->pc = 0x5000DCu;
            goto label_5000dc;
        }
    }
    ctx->pc = 0x5000A4u;
label_5000a4:
    // 0x5000a4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5000A4u;
    {
        const bool branch_taken_0x5000a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5000A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5000A4u;
        // 0x5000a8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5000a4) {
            ctx->pc = 0x5000C0u;
            goto label_5000c0;
        }
    }
    ctx->pc = 0x5000ACu;
    // 0x5000ac: 0xc10522a  jal         func_4148A8
    ctx->pc = 0x5000ACu;
    SET_GPR_U32(ctx, 31, 0x5000B4u);
    ctx->pc = 0x4148A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4148A8u, 0x5000ACu, 0x5000B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5000B4u;
label_5000b4:
    // 0x5000b4: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x5000b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x5000b8: 0x10430008  beq         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x5000B8u;
    {
        const bool branch_taken_0x5000b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x5000BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5000B8u;
        // 0x5000bc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5000b8) {
            ctx->pc = 0x5000DCu;
            goto label_5000dc;
        }
    }
    ctx->pc = 0x5000C0u;
label_5000c0:
    // 0x5000c0: 0xc1517c0  jal         func_545F00
    ctx->pc = 0x5000C0u;
    SET_GPR_U32(ctx, 31, 0x5000C8u);
    ctx->pc = 0x5000C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5000C0u;
    // 0x5000c4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545F00u, 0x5000C0u, 0x5000C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5000C8u;
label_5000c8:
    // 0x5000c8: 0x93a2005a  lbu         $v0, 0x5A($sp)
    ctx->pc = 0x5000c8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 90)));
    // 0x5000cc: 0x30420020  andi        $v0, $v0, 0x20
    ctx->pc = 0x5000ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
    // 0x5000d0: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x5000D0u;
    {
        const bool branch_taken_0x5000d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5000D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5000D0u;
        // 0x5000d4: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5000d0) {
            ctx->pc = 0x5000DCu;
            goto label_5000dc;
        }
    }
    ctx->pc = 0x5000D8u;
    // 0x5000d8: 0xa2020215  sb          $v0, 0x215($s0)
    ctx->pc = 0x5000d8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 533), (uint8_t)GPR_U32(ctx, 2));
label_5000dc:
    // 0x5000dc: 0xc151e22  jal         func_547888
    ctx->pc = 0x5000DCu;
    SET_GPR_U32(ctx, 31, 0x5000E4u);
    ctx->pc = 0x5000E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5000DCu;
    // 0x5000e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x547888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x547888u, 0x5000DCu, 0x5000E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5000E4u;
label_5000e4:
    // 0x5000e4: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x5000e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x5000e8: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x5000e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5000ec: 0x3e00008  jr          $ra
    ctx->pc = 0x5000ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5000F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5000ECu;
        // 0x5000f0: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5000ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5000F4u;
    // 0x5000f4: 0x0  nop
    ctx->pc = 0x5000f4u;
    // NOP
    // 0x5000f8: 0x8c83000c  lw          $v1, 0xC($a0)
    ctx->pc = 0x5000f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x5000fc: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x5000fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x500100: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x500100u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x500104: 0xac820150  sw          $v0, 0x150($a0)
    ctx->pc = 0x500104u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 336), GPR_U32(ctx, 2));
    // 0x500108: 0x30634000  andi        $v1, $v1, 0x4000
    ctx->pc = 0x500108u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16384);
    // 0x50010c: 0x24840150  addiu       $a0, $a0, 0x150
    ctx->pc = 0x50010cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 336));
    // 0x500110: 0x3182b  sltu        $v1, $zero, $v1
    ctx->pc = 0x500110u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x500114: 0xa0800011  sb          $zero, 0x11($a0)
    ctx->pc = 0x500114u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 17), (uint8_t)GPR_U32(ctx, 0));
    // 0x500118: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x500118u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50011c: 0x3e00008  jr          $ra
    ctx->pc = 0x50011Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x500120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50011Cu;
        // 0x500120: 0xa0830010  sb          $v1, 0x10($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 16), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x50011Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x500124u;
    // 0x500124: 0x0  nop
    ctx->pc = 0x500124u;
    // NOP
    // 0x500128: 0x27bdfee0  addiu       $sp, $sp, -0x120
    ctx->pc = 0x500128u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967008));
    // 0x50012c: 0x7fb00100  sq          $s0, 0x100($sp)
    ctx->pc = 0x50012cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 16));
    // 0x500130: 0x7fb200e0  sq          $s2, 0xE0($sp)
    ctx->pc = 0x500130u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 18));
    // 0x500134: 0x7fb300d0  sq          $s3, 0xD0($sp)
    ctx->pc = 0x500134u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 19));
    // 0x500138: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x500138u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50013c: 0x7fb400c0  sq          $s4, 0xC0($sp)
    ctx->pc = 0x50013cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 20));
    // 0x500140: 0x26530150  addiu       $s3, $s2, 0x150
    ctx->pc = 0x500140u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 336));
    // 0x500144: 0x7fb600a0  sq          $s6, 0xA0($sp)
    ctx->pc = 0x500144u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 22));
    // 0x500148: 0x7fb70090  sq          $s7, 0x90($sp)
    ctx->pc = 0x500148u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 23));
    // 0x50014c: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x50014cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x500150: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x500150u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x500154: 0xe7b50118  swc1        $f21, 0x118($sp)
    ctx->pc = 0x500154u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 280), bits); }
    // 0x500158: 0x7fb100f0  sq          $s1, 0xF0($sp)
    ctx->pc = 0x500158u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 17));
    // 0x50015c: 0x7fb500b0  sq          $s5, 0xB0($sp)
    ctx->pc = 0x50015cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 21));
    // 0x500160: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x500160u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x500164: 0xe7b40110  swc1        $f20, 0x110($sp)
    ctx->pc = 0x500164u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 272), bits); }
    // 0x500168: 0x4480a800  mtc1        $zero, $f21
    ctx->pc = 0x500168u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x50016c: 0x8e42031c  lw          $v0, 0x31C($s2)
    ctx->pc = 0x50016cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x500170: 0xc14745a  jal         func_51D168
    ctx->pc = 0x500170u;
    SET_GPR_U32(ctx, 31, 0x500178u);
    ctx->pc = 0x500174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x500170u;
    // 0x500174: 0x90440001  lbu         $a0, 0x1($v0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D168u, 0x500170u, 0x500178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x500178u;
label_500178:
    // 0x500178: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x500178u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x50017c: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x50017cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x500180: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x500180u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x500184: 0xc13fe4e  jal         func_4FF938
    ctx->pc = 0x500184u;
    SET_GPR_U32(ctx, 31, 0x50018Cu);
    ctx->pc = 0x500188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x500184u;
    // 0x500188: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4FF938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4FF938u, 0x500184u, 0x50018Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50018Cu;
label_50018c:
    // 0x50018c: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x50018cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x500190: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x500190u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x500194: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x500194u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x500198: 0xc14750a  jal         func_51D428
    ctx->pc = 0x500198u;
    SET_GPR_U32(ctx, 31, 0x5001A0u);
    ctx->pc = 0x50019Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x500198u;
    // 0x50019c: 0x200f02d  daddu       $fp, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x500198u, 0x5001A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5001A0u;
label_5001a0:
    // 0x5001a0: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x5001a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x5001a4: 0xc147552  jal         func_51D548
    ctx->pc = 0x5001A4u;
    SET_GPR_U32(ctx, 31, 0x5001ACu);
    ctx->pc = 0x5001A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5001A4u;
    // 0x5001a8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D548u, 0x5001A4u, 0x5001ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5001ACu;
label_5001ac:
    // 0x5001ac: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x5001acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x5001b0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5001b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5001b4: 0xc1fcf10  jal         func_7F3C40
    ctx->pc = 0x5001B4u;
    SET_GPR_U32(ctx, 31, 0x5001BCu);
    ctx->pc = 0x5001B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5001B4u;
    // 0x5001b8: 0x264601b0  addiu       $a2, $s2, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C40u, 0x5001B4u, 0x5001BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5001BCu;
label_5001bc:
    // 0x5001bc: 0x92620011  lbu         $v0, 0x11($s3)
    ctx->pc = 0x5001bcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 17)));
    // 0x5001c0: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x5001C0u;
    {
        const bool branch_taken_0x5001c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5001c0) {
            ctx->pc = 0x5001C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5001C0u;
            // 0x5001c4: 0x8e42000c  lw          $v0, 0xC($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5001E4u;
            goto label_5001e4;
        }
    }
    ctx->pc = 0x5001C8u;
    // 0x5001c8: 0x92620010  lbu         $v0, 0x10($s3)
    ctx->pc = 0x5001c8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x5001cc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5001CCu;
    {
        const bool branch_taken_0x5001cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5001D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5001CCu;
        // 0x5001d0: 0x8e42000c  lw          $v0, 0xC($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5001cc) {
            ctx->pc = 0x5001E4u;
            goto label_5001e4;
        }
    }
    ctx->pc = 0x5001D4u;
    // 0x5001d4: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x5001d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x5001d8: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x5001D8u;
    {
        const bool branch_taken_0x5001d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5001d8) {
            ctx->pc = 0x5001DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5001D8u;
            // 0x5001dc: 0xa2770011  sb          $s7, 0x11($s3) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 19), 17), (uint8_t)GPR_U32(ctx, 23));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5001E0u;
            goto label_5001e0;
        }
    }
    ctx->pc = 0x5001E0u;
label_5001e0:
    // 0x5001e0: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x5001e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_5001e4:
    // 0x5001e4: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x5001e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x5001e8: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x5001e8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x5001ec: 0xa2620010  sb          $v0, 0x10($s3)
    ctx->pc = 0x5001ecu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 16), (uint8_t)GPR_U32(ctx, 2));
    // 0x5001f0: 0x8e43000c  lw          $v1, 0xC($s2)
    ctx->pc = 0x5001f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x5001f4: 0x30634000  andi        $v1, $v1, 0x4000
    ctx->pc = 0x5001f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16384);
    // 0x5001f8: 0x146000a3  bnez        $v1, . + 4 + (0xA3 << 2)
    ctx->pc = 0x5001F8u;
    {
        const bool branch_taken_0x5001f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5001FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5001F8u;
        // 0x5001fc: 0xc7a20010  lwc1        $f2, 0x10($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5001f8) {
            ctx->pc = 0x500488u;
            goto label_500488;
        }
    }
    ctx->pc = 0x500200u;
    // 0x500200: 0x3c0141ed  lui         $at, 0x41ED
    ctx->pc = 0x500200u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16877 << 16));
    // 0x500204: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x500204u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x500208: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x500208u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x50020c: 0x0  nop
    ctx->pc = 0x50020cu;
    // NOP
    // 0x500210: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x500210u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x500214: 0x0  nop
    ctx->pc = 0x500214u;
    // NOP
    // 0x500218: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x500218u;
    {
        const bool branch_taken_0x500218 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x500218) {
            ctx->pc = 0x500244u;
            goto label_500244;
        }
    }
    ctx->pc = 0x500220u;
    // 0x500220: 0xc64101b0  lwc1        $f1, 0x1B0($s2)
    ctx->pc = 0x500220u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x500224: 0x3c0141c5  lui         $at, 0x41C5
    ctx->pc = 0x500224u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16837 << 16));
    // 0x500228: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x500228u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x50022c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x50022cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x500230: 0x0  nop
    ctx->pc = 0x500230u;
    // NOP
    // 0x500234: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x500234u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x500238: 0x0  nop
    ctx->pc = 0x500238u;
    // NOP
    // 0x50023c: 0x45010210  bc1t        . + 4 + (0x210 << 2)
    ctx->pc = 0x50023Cu;
    {
        const bool branch_taken_0x50023c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x500240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50023Cu;
        // 0x500240: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50023c) {
            ctx->pc = 0x500A80u;
            goto label_500a80;
        }
    }
    ctx->pc = 0x500244u;
label_500244:
    // 0x500244: 0x3c01c1ed  lui         $at, 0xC1ED
    ctx->pc = 0x500244u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49645 << 16));
    // 0x500248: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x500248u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x50024c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x50024cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x500250: 0x0  nop
    ctx->pc = 0x500250u;
    // NOP
    // 0x500254: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x500254u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x500258: 0x0  nop
    ctx->pc = 0x500258u;
    // NOP
    // 0x50025c: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x50025Cu;
    {
        const bool branch_taken_0x50025c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x500260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50025Cu;
        // 0x500260: 0xc7a20010  lwc1        $f2, 0x10($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x50025c) {
            ctx->pc = 0x50028Cu;
            goto label_50028c;
        }
    }
    ctx->pc = 0x500264u;
    // 0x500264: 0xc64101b0  lwc1        $f1, 0x1B0($s2)
    ctx->pc = 0x500264u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x500268: 0x3c01c1c5  lui         $at, 0xC1C5
    ctx->pc = 0x500268u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49605 << 16));
    // 0x50026c: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x50026cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x500270: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x500270u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x500274: 0x0  nop
    ctx->pc = 0x500274u;
    // NOP
    // 0x500278: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x500278u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x50027c: 0x0  nop
    ctx->pc = 0x50027cu;
    // NOP
    // 0x500280: 0x450101ff  bc1t        . + 4 + (0x1FF << 2)
    ctx->pc = 0x500280u;
    {
        const bool branch_taken_0x500280 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x500284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x500280u;
        // 0x500284: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x500280) {
            ctx->pc = 0x500A80u;
            goto label_500a80;
        }
    }
    ctx->pc = 0x500288u;
    // 0x500288: 0xc7a20010  lwc1        $f2, 0x10($sp)
    ctx->pc = 0x500288u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_50028c:
    // 0x50028c: 0x3c0141bd  lui         $at, 0x41BD
    ctx->pc = 0x50028cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16829 << 16));
    // 0x500290: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x500290u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x500294: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x500294u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x500298: 0x0  nop
    ctx->pc = 0x500298u;
    // NOP
    // 0x50029c: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x50029cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5002a0: 0x0  nop
    ctx->pc = 0x5002a0u;
    // NOP
    // 0x5002a4: 0x45000038  bc1f        . + 4 + (0x38 << 2)
    ctx->pc = 0x5002A4u;
    {
        const bool branch_taken_0x5002a4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5002A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5002A4u;
        // 0x5002a8: 0xc7a10010  lwc1        $f1, 0x10($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5002a4) {
            ctx->pc = 0x500388u;
            goto label_500388;
        }
    }
    ctx->pc = 0x5002ACu;
    // 0x5002ac: 0xc64001b0  lwc1        $f0, 0x1B0($s2)
    ctx->pc = 0x5002acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5002b0: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x5002b0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5002b4: 0x0  nop
    ctx->pc = 0x5002b4u;
    // NOP
    // 0x5002b8: 0x45000033  bc1f        . + 4 + (0x33 << 2)
    ctx->pc = 0x5002B8u;
    {
        const bool branch_taken_0x5002b8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5002b8) {
            ctx->pc = 0x500388u;
            goto label_500388;
        }
    }
    ctx->pc = 0x5002C0u;
    // 0x5002c0: 0x3c0141d9  lui         $at, 0x41D9
    ctx->pc = 0x5002c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16857 << 16));
    // 0x5002c4: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x5002c4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x5002c8: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x5002c8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x5002cc: 0x0  nop
    ctx->pc = 0x5002ccu;
    // NOP
    // 0x5002d0: 0x46022034  c.lt.s      $f4, $f2
    ctx->pc = 0x5002d0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[4], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5002d4: 0x0  nop
    ctx->pc = 0x5002d4u;
    // NOP
    // 0x5002d8: 0x4500001a  bc1f        . + 4 + (0x1A << 2)
    ctx->pc = 0x5002D8u;
    {
        const bool branch_taken_0x5002d8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5002DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5002D8u;
        // 0x5002dc: 0xc7a30020  lwc1        $f3, 0x20($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5002d8) {
            ctx->pc = 0x500344u;
            goto label_500344;
        }
    }
    ctx->pc = 0x5002E0u;
    // 0x5002e0: 0x3c0133d6  lui         $at, 0x33D6
    ctx->pc = 0x5002e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)13270 << 16));
    // 0x5002e4: 0x3421bf95  ori         $at, $at, 0xBF95
    ctx->pc = 0x5002e4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)49045);
    // 0x5002e8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5002e8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5002ec: 0x46031081  sub.s       $f2, $f2, $f3
    ctx->pc = 0x5002ecu;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[3]);
    // 0x5002f0: 0x46001005  abs.s       $f0, $f2
    ctx->pc = 0x5002f0u;
    ctx->f[0] = FPU_ABS_S(ctx->f[2]);
    // 0x5002f4: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5002f4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5002f8: 0x0  nop
    ctx->pc = 0x5002f8u;
    // NOP
    // 0x5002fc: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x5002FCu;
    {
        const bool branch_taken_0x5002fc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x500300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5002FCu;
        // 0x500300: 0xc7a00014  lwc1        $f0, 0x14($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5002fc) {
            ctx->pc = 0x500310u;
            goto label_500310;
        }
    }
    ctx->pc = 0x500304u;
    // 0x500304: 0x44801800  mtc1        $zero, $f3
    ctx->pc = 0x500304u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x500308: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x500308u;
    {
        const bool branch_taken_0x500308 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x50030Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x500308u;
        // 0x50030c: 0xc7a20024  lwc1        $f2, 0x24($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x500308) {
            ctx->pc = 0x500324u;
            goto label_500324;
        }
    }
    ctx->pc = 0x500310u;
label_500310:
    // 0x500310: 0x46032001  sub.s       $f0, $f4, $f3
    ctx->pc = 0x500310u;
    ctx->f[0] = FPU_SUB_S(ctx->f[4], ctx->f[3]);
    // 0x500314: 0x0  nop
    ctx->pc = 0x500314u;
    // NOP
    // 0x500318: 0x460200c3  div.s       $f3, $f0, $f2
    ctx->pc = 0x500318u;
    if (ctx->f[2] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[3] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[3] = ctx->f[0] / ctx->f[2];
    // 0x50031c: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x50031cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x500320: 0xc7a20024  lwc1        $f2, 0x24($sp)
    ctx->pc = 0x500320u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_500324:
    // 0x500324: 0x3c0141d9  lui         $at, 0x41D9
    ctx->pc = 0x500324u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16857 << 16));
    // 0x500328: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x500328u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x50032c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x50032cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x500330: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x500330u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x500334: 0xe7a10010  swc1        $f1, 0x10($sp)
    ctx->pc = 0x500334u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x500338: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x500338u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x50033c: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x50033cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x500340: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x500340u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
label_500344:
    // 0x500344: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x500344u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x500348: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x500348u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50034c: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x50034Cu;
    SET_GPR_U32(ctx, 31, 0x500354u);
    ctx->pc = 0x500350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50034Cu;
    // 0x500350: 0x264501b0  addiu       $a1, $s2, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x50034Cu, 0x500354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x500354u;
label_500354:
    // 0x500354: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x500354u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x500358: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x500358u;
    SET_GPR_U32(ctx, 31, 0x500360u);
    ctx->pc = 0x50035Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x500358u;
    // 0x50035c: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x500358u, 0x500360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x500360u;
label_500360:
    // 0x500360: 0x3c013fa0  lui         $at, 0x3FA0
    ctx->pc = 0x500360u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16288 << 16));
    // 0x500364: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x500364u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x500368: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x500368u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50036c: 0xc1fceac  jal         func_7F3AB0
    ctx->pc = 0x50036Cu;
    SET_GPR_U32(ctx, 31, 0x500374u);
    ctx->pc = 0x500370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50036Cu;
    // 0x500370: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3AB0u, 0x50036Cu, 0x500374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x500374u;
label_500374:
    // 0x500374: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x500374u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x500378: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x500378u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50037c: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x50037Cu;
    SET_GPR_U32(ctx, 31, 0x500384u);
    ctx->pc = 0x500380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50037Cu;
    // 0x500380: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x50037Cu, 0x500384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x500384u;
label_500384:
    // 0x500384: 0xc7a10010  lwc1        $f1, 0x10($sp)
    ctx->pc = 0x500384u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_500388:
    // 0x500388: 0x3c01c1bd  lui         $at, 0xC1BD
    ctx->pc = 0x500388u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49597 << 16));
    // 0x50038c: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x50038cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x500390: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x500390u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x500394: 0x0  nop
    ctx->pc = 0x500394u;
    // NOP
    // 0x500398: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x500398u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x50039c: 0x0  nop
    ctx->pc = 0x50039cu;
    // NOP
    // 0x5003a0: 0x45000034  bc1f        . + 4 + (0x34 << 2)
    ctx->pc = 0x5003A0u;
    {
        const bool branch_taken_0x5003a0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5003A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5003A0u;
        // 0x5003a4: 0xc7a00014  lwc1        $f0, 0x14($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5003a0) {
            ctx->pc = 0x500474u;
            goto label_500474;
        }
    }
    ctx->pc = 0x5003A8u;
    // 0x5003a8: 0xc64001b0  lwc1        $f0, 0x1B0($s2)
    ctx->pc = 0x5003a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5003ac: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5003acu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5003b0: 0x0  nop
    ctx->pc = 0x5003b0u;
    // NOP
    // 0x5003b4: 0x4500002f  bc1f        . + 4 + (0x2F << 2)
    ctx->pc = 0x5003B4u;
    {
        const bool branch_taken_0x5003b4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5003B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5003B4u;
        // 0x5003b8: 0xc7a00014  lwc1        $f0, 0x14($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5003b4) {
            ctx->pc = 0x500474u;
            goto label_500474;
        }
    }
    ctx->pc = 0x5003BCu;
    // 0x5003bc: 0x3c01c1d9  lui         $at, 0xC1D9
    ctx->pc = 0x5003bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49625 << 16));
    // 0x5003c0: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x5003c0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x5003c4: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x5003c4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x5003c8: 0x0  nop
    ctx->pc = 0x5003c8u;
    // NOP
    // 0x5003cc: 0x46030834  c.lt.s      $f1, $f3
    ctx->pc = 0x5003ccu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5003d0: 0x0  nop
    ctx->pc = 0x5003d0u;
    // NOP
    // 0x5003d4: 0x45000016  bc1f        . + 4 + (0x16 << 2)
    ctx->pc = 0x5003D4u;
    {
        const bool branch_taken_0x5003d4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5003D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5003D4u;
        // 0x5003d8: 0xc7a00020  lwc1        $f0, 0x20($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5003d4) {
            ctx->pc = 0x500430u;
            goto label_500430;
        }
    }
    ctx->pc = 0x5003DCu;
    // 0x5003dc: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x5003dcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5003e0: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x5003e0u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x5003e4: 0x46020832  c.eq.s      $f1, $f2
    ctx->pc = 0x5003e4u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5003e8: 0x0  nop
    ctx->pc = 0x5003e8u;
    // NOP
    // 0x5003ec: 0x45030006  bc1tl       . + 4 + (0x6 << 2)
    ctx->pc = 0x5003ECu;
    {
        const bool branch_taken_0x5003ec = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5003ec) {
            ctx->pc = 0x5003F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5003ECu;
            // 0x5003f0: 0x460010c6  mov.s       $f3, $f2 (Delay Slot)
            ctx->f[3] = FPU_MOV_S(ctx->f[2]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x500408u;
            goto label_500408;
        }
    }
    ctx->pc = 0x5003F4u;
    // 0x5003f4: 0x46001801  sub.s       $f0, $f3, $f0
    ctx->pc = 0x5003f4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[3], ctx->f[0]);
    // 0x5003f8: 0x0  nop
    ctx->pc = 0x5003f8u;
    // NOP
    // 0x5003fc: 0x460100c3  div.s       $f3, $f0, $f1
    ctx->pc = 0x5003fcu;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[3] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[3] = ctx->f[0] / ctx->f[1];
    // 0x500400: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x500400u;
    {
        const bool branch_taken_0x500400 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x500404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x500400u;
        // 0x500404: 0xc7a00014  lwc1        $f0, 0x14($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x500400) {
            ctx->pc = 0x50040Cu;
            goto label_50040c;
        }
    }
    ctx->pc = 0x500408u;
label_500408:
    // 0x500408: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x500408u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_50040c:
    // 0x50040c: 0xc7a20024  lwc1        $f2, 0x24($sp)
    ctx->pc = 0x50040cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x500410: 0x3c01c1d9  lui         $at, 0xC1D9
    ctx->pc = 0x500410u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49625 << 16));
    // 0x500414: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x500414u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x500418: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x500418u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x50041c: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x50041cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x500420: 0xe7a10010  swc1        $f1, 0x10($sp)
    ctx->pc = 0x500420u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x500424: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x500424u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x500428: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x500428u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x50042c: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x50042cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
label_500430:
    // 0x500430: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x500430u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x500434: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x500434u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x500438: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x500438u;
    SET_GPR_U32(ctx, 31, 0x500440u);
    ctx->pc = 0x50043Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x500438u;
    // 0x50043c: 0x264501b0  addiu       $a1, $s2, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x500438u, 0x500440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x500440u;
label_500440:
    // 0x500440: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x500440u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x500444: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x500444u;
    SET_GPR_U32(ctx, 31, 0x50044Cu);
    ctx->pc = 0x500448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x500444u;
    // 0x500448: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x500444u, 0x50044Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50044Cu;
label_50044c:
    // 0x50044c: 0x3c013fa0  lui         $at, 0x3FA0
    ctx->pc = 0x50044cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16288 << 16));
    // 0x500450: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x500450u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x500454: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x500454u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x500458: 0xc1fceac  jal         func_7F3AB0
    ctx->pc = 0x500458u;
    SET_GPR_U32(ctx, 31, 0x500460u);
    ctx->pc = 0x50045Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x500458u;
    // 0x50045c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3AB0u, 0x500458u, 0x500460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x500460u;
label_500460:
    // 0x500460: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x500460u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x500464: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x500464u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x500468: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x500468u;
    SET_GPR_U32(ctx, 31, 0x500470u);
    ctx->pc = 0x50046Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x500468u;
    // 0x50046c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x500468u, 0x500470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x500470u;
label_500470:
    // 0x500470: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x500470u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_500474:
    // 0x500474: 0x3c01426d  lui         $at, 0x426D
    ctx->pc = 0x500474u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17005 << 16));
    // 0x500478: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x500478u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x50047c: 0x0  nop
    ctx->pc = 0x50047cu;
    // NOP
    // 0x500480: 0x46010029  min.s       $f0, $f0, $f1
    ctx->pc = 0x500480u;
    ctx->f[0] = std::min(ctx->f[0], ctx->f[1]);
    // 0x500484: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x500484u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
label_500488:
    // 0x500488: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x500488u;
    SET_GPR_U32(ctx, 31, 0x500490u);
    ctx->pc = 0x50048Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x500488u;
    // 0x50048c: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x500488u, 0x500490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x500490u;
label_500490:
    // 0x500490: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x500490u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x500494: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x500494u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x500498: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x500498u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x50049c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x50049cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5004a0: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5004a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5004a4: 0xafa30060  sw          $v1, 0x60($sp)
    ctx->pc = 0x5004a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 3));
    // 0x5004a8: 0xafa20064  sw          $v0, 0x64($sp)
    ctx->pc = 0x5004a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 2));
    // 0x5004ac: 0xc7a00064  lwc1        $f0, 0x64($sp)
    ctx->pc = 0x5004acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5004b0: 0xc7a10014  lwc1        $f1, 0x14($sp)
    ctx->pc = 0x5004b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5004b4: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x5004b4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x5004b8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5004b8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5004bc: 0x0  nop
    ctx->pc = 0x5004bcu;
    // NOP
    // 0x5004c0: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x5004C0u;
    {
        const bool branch_taken_0x5004c0 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x5004C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5004C0u;
        // 0x5004c4: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5004c0) {
            ctx->pc = 0x5004CCu;
            goto label_5004cc;
        }
    }
    ctx->pc = 0x5004C8u;
    // 0x5004c8: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x5004c8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5004cc:
    // 0x5004cc: 0x8e4401c8  lw          $a0, 0x1C8($s2)
    ctx->pc = 0x5004ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
    // 0x5004d0: 0x3880b  movn        $s1, $zero, $v1
    ctx->pc = 0x5004d0u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
    // 0x5004d4: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x5004D4u;
    SET_GPR_U32(ctx, 31, 0x5004DCu);
    ctx->pc = 0x5004D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5004D4u;
    // 0x5004d8: 0x3c0500c0  lui         $a1, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)192 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x5004D4u, 0x5004DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5004DCu;
label_5004dc:
    // 0x5004dc: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x5004dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x5004e0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x5004e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5004e4: 0x3463aaa9  ori         $v1, $v1, 0xAAA9
    ctx->pc = 0x5004e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)43689);
    // 0x5004e8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5004e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5004ec: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x5004ecu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x5004f0: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x5004F0u;
    SET_GPR_U32(ctx, 31, 0x5004F8u);
    ctx->pc = 0x5004F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5004F0u;
    // 0x5004f4: 0x3880a  movz        $s1, $zero, $v1 (Delay Slot)
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x5004F0u, 0x5004F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5004F8u;
label_5004f8:
    // 0x5004f8: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x5004f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5004fc: 0x10430028  beq         $v0, $v1, . + 4 + (0x28 << 2)
    ctx->pc = 0x5004FCu;
    {
        const bool branch_taken_0x5004fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x500500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5004FCu;
        // 0x500500: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5004fc) {
            ctx->pc = 0x5005A0u;
            goto label_5005a0;
        }
    }
    ctx->pc = 0x500504u;
    // 0x500504: 0x90437d2d  lbu         $v1, 0x7D2D($v0)
    ctx->pc = 0x500504u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 32045)));
    // 0x500508: 0x54600026  bnel        $v1, $zero, . + 4 + (0x26 << 2)
    ctx->pc = 0x500508u;
    {
        const bool branch_taken_0x500508 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x500508) {
            ctx->pc = 0x50050Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x500508u;
            // 0x50050c: 0x8e42000c  lw          $v0, 0xC($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5005A4u;
            goto label_5005a4;
        }
    }
    ctx->pc = 0x500510u;
    // 0x500510: 0x27b00060  addiu       $s0, $sp, 0x60
    ctx->pc = 0x500510u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x500514: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x500514u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x500518: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x500518u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50051c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x50051Cu;
    SET_GPR_U32(ctx, 31, 0x500524u);
    ctx->pc = 0x500520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50051Cu;
    // 0x500520: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x50051Cu, 0x500524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x500524u;
label_500524:
    // 0x500524: 0xc147460  jal         func_51D180
    ctx->pc = 0x500524u;
    SET_GPR_U32(ctx, 31, 0x50052Cu);
    ctx->pc = 0x500528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x500524u;
    // 0x500528: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D180u, 0x500524u, 0x50052Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50052Cu;
label_50052c:
    // 0x50052c: 0x1452000d  bne         $v0, $s2, . + 4 + (0xD << 2)
    ctx->pc = 0x50052Cu;
    {
        const bool branch_taken_0x50052c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x500530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50052Cu;
        // 0x500530: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50052c) {
            ctx->pc = 0x500564u;
            goto label_500564;
        }
    }
    ctx->pc = 0x500534u;
    // 0x500534: 0x8e45031c  lw          $a1, 0x31C($s2)
    ctx->pc = 0x500534u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x500538: 0xa3a20060  sb          $v0, 0x60($sp)
    ctx->pc = 0x500538u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 96), (uint8_t)GPR_U32(ctx, 2));
    // 0x50053c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x50053cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x500540: 0xa3a00061  sb          $zero, 0x61($sp)
    ctx->pc = 0x500540u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 97), (uint8_t)GPR_U32(ctx, 0));
    // 0x500544: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x500544u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x500548: 0xa3a00062  sb          $zero, 0x62($sp)
    ctx->pc = 0x500548u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 98), (uint8_t)GPR_U32(ctx, 0));
    // 0x50054c: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x50054Cu;
    SET_GPR_U32(ctx, 31, 0x500554u);
    ctx->pc = 0x500550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50054Cu;
    // 0x500550: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x50054Cu, 0x500554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x500554u;
label_500554:
    // 0x500554: 0xc1207c6  jal         func_481F18
    ctx->pc = 0x500554u;
    SET_GPR_U32(ctx, 31, 0x50055Cu);
    ctx->pc = 0x500558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x500554u;
    // 0x500558: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481F18u, 0x500554u, 0x50055Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50055Cu;
label_50055c:
    // 0x50055c: 0x10000148  b           . + 4 + (0x148 << 2)
    ctx->pc = 0x50055Cu;
    {
        const bool branch_taken_0x50055c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x500560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50055Cu;
        // 0x500560: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50055c) {
            ctx->pc = 0x500A80u;
            goto label_500a80;
        }
    }
    ctx->pc = 0x500564u;
label_500564:
    // 0x500564: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x500564u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x500568: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x500568u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x50056c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x50056cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x500570: 0xa2420214  sb          $v0, 0x214($s2)
    ctx->pc = 0x500570u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 532), (uint8_t)GPR_U32(ctx, 2));
    // 0x500574: 0xc64101cc  lwc1        $f1, 0x1CC($s2)
    ctx->pc = 0x500574u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x500578: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x500578u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x50057c: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x50057cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x500580: 0xc4209ff4  lwc1        $f0, -0x600C($at)
    ctx->pc = 0x500580u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x500584: 0x8e4301d0  lw          $v1, 0x1D0($s2)
    ctx->pc = 0x500584u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 464)));
    // 0x500588: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x500588u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x50058c: 0xae43020c  sw          $v1, 0x20C($s2)
    ctx->pc = 0x50058cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 524), GPR_U32(ctx, 3));
    // 0x500590: 0xae430210  sw          $v1, 0x210($s2)
    ctx->pc = 0x500590u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 528), GPR_U32(ctx, 3));
    // 0x500594: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x500594u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[1] = ctx->f[1] / ctx->f[0];
    // 0x500598: 0x10000139  b           . + 4 + (0x139 << 2)
    ctx->pc = 0x500598u;
    {
        const bool branch_taken_0x500598 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x50059Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x500598u;
        // 0x50059c: 0xe6410208  swc1        $f1, 0x208($s2) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 520), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x500598) {
            ctx->pc = 0x500A80u;
            goto label_500a80;
        }
    }
    ctx->pc = 0x5005A0u;
label_5005a0:
    // 0x5005a0: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x5005a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_5005a4:
    // 0x5005a4: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x5005a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x5005a8: 0x1440001a  bnez        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x5005A8u;
    {
        const bool branch_taken_0x5005a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5005ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5005A8u;
        // 0x5005ac: 0x8f849e80  lw          $a0, -0x6180($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5005a8) {
            ctx->pc = 0x500614u;
            goto label_500614;
        }
    }
    ctx->pc = 0x5005B0u;
    // 0x5005b0: 0xc186c70  jal         func_61B1C0
    ctx->pc = 0x5005B0u;
    SET_GPR_U32(ctx, 31, 0x5005B8u);
    ctx->pc = 0x5005B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5005B0u;
    // 0x5005b4: 0x92440001  lbu         $a0, 0x1($s2) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61B1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61B1C0u, 0x5005B0u, 0x5005B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5005B8u;
label_5005b8:
    // 0x5005b8: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x5005B8u;
    {
        const bool branch_taken_0x5005b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5005BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5005B8u;
        // 0x5005bc: 0xc781c884  lwc1        $f1, -0x377C($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294953092)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5005b8) {
            ctx->pc = 0x5005F4u;
            goto label_5005f4;
        }
    }
    ctx->pc = 0x5005C0u;
    // 0x5005c0: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x5005c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x5005c4: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x5005c4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x5005c8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5005c8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5005cc: 0xc64001cc  lwc1        $f0, 0x1CC($s2)
    ctx->pc = 0x5005ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5005d0: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x5005d0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x5005d4: 0x3c013f4c  lui         $at, 0x3F4C
    ctx->pc = 0x5005d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16204 << 16));
    // 0x5005d8: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x5005d8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x5005dc: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x5005dcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x5005e0: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x5005e0u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x5005e4: 0x46001836  c.le.s      $f3, $f0
    ctx->pc = 0x5005e4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5005e8: 0x0  nop
    ctx->pc = 0x5005e8u;
    // NOP
    // 0x5005ec: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x5005ECu;
    {
        const bool branch_taken_0x5005ec = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x5005F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5005ECu;
        // 0x5005f0: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5005ec) {
            ctx->pc = 0x500604u;
            goto label_500604;
        }
    }
    ctx->pc = 0x5005F4u;
label_5005f4:
    // 0x5005f4: 0x3a230001  xori        $v1, $s1, 0x1
    ctx->pc = 0x5005f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)1);
    // 0x5005f8: 0x24100003  addiu       $s0, $zero, 0x3
    ctx->pc = 0x5005f8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5005fc: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x5005fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x500600: 0x43800a  movz        $s0, $v0, $v1
    ctx->pc = 0x500600u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
label_500604:
    // 0x500604: 0x92630011  lbu         $v1, 0x11($s3)
    ctx->pc = 0x500604u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 17)));
    // 0x500608: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x500608u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x50060c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x50060Cu;
    {
        const bool branch_taken_0x50060c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x500610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50060Cu;
        // 0x500610: 0x43800b  movn        $s0, $v0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50060c) {
            ctx->pc = 0x500634u;
            goto label_500634;
        }
    }
    ctx->pc = 0x500614u;
label_500614:
    // 0x500614: 0x90820014  lbu         $v0, 0x14($a0)
    ctx->pc = 0x500614u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x500618: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x500618u;
    {
        const bool branch_taken_0x500618 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x50061Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x500618u;
        // 0x50061c: 0x24100003  addiu       $s0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x500618) {
            ctx->pc = 0x500634u;
            goto label_500634;
        }
    }
    ctx->pc = 0x500620u;
    // 0x500620: 0xc18cd60  jal         func_633580
    ctx->pc = 0x500620u;
    SET_GPR_U32(ctx, 31, 0x500628u);
    ctx->pc = 0x500624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x500620u;
    // 0x500624: 0x24100004  addiu       $s0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x633580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633580u, 0x500620u, 0x500628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x500628u;
label_500628:
    // 0x500628: 0x50520003  beql        $v0, $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x500628u;
    {
        const bool branch_taken_0x500628 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        if (branch_taken_0x500628) {
            ctx->pc = 0x50062Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x500628u;
            // 0x50062c: 0x86420bd0  lh          $v0, 0xBD0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 3024)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x500638u;
            goto label_500638;
        }
    }
    ctx->pc = 0x500630u;
    // 0x500630: 0x24100003  addiu       $s0, $zero, 0x3
    ctx->pc = 0x500630u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_500634:
    // 0x500634: 0x86420bd0  lh          $v0, 0xBD0($s2)
    ctx->pc = 0x500634u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 3024)));
label_500638:
    // 0x500638: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x500638u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x50063c: 0x92440008  lbu         $a0, 0x8($s2)
    ctx->pc = 0x50063cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x500640: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x500640u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x500644: 0x3c0142f0  lui         $at, 0x42F0
    ctx->pc = 0x500644u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17136 << 16));
    // 0x500648: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x500648u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x50064c: 0x10830007  beq         $a0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x50064Cu;
    {
        const bool branch_taken_0x50064c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x500650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50064Cu;
        // 0x500650: 0x285100e2  slti        $s1, $v0, 0xE2 (Delay Slot)
        SET_GPR_U64(ctx, 17, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)226) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x50064c) {
            ctx->pc = 0x50066Cu;
            goto label_50066c;
        }
    }
    ctx->pc = 0x500654u;
    // 0x500654: 0x92440001  lbu         $a0, 0x1($s2)
    ctx->pc = 0x500654u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x500658: 0x3c014188  lui         $at, 0x4188
    ctx->pc = 0x500658u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16776 << 16));
    // 0x50065c: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x50065cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x500660: 0xc123e88  jal         func_48FA20
    ctx->pc = 0x500660u;
    SET_GPR_U32(ctx, 31, 0x500668u);
    ctx->pc = 0x500664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x500660u;
    // 0x500664: 0x2405000b  addiu       $a1, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA20u, 0x500660u, 0x500668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x500668u;
label_500668:
    // 0x500668: 0x2b80a  movz        $s7, $zero, $v0
    ctx->pc = 0x500668u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 23, GPR_VEC(ctx, 0));
label_50066c:
    // 0x50066c: 0x92620011  lbu         $v0, 0x11($s3)
    ctx->pc = 0x50066cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 17)));
    // 0x500670: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x500670u;
    {
        const bool branch_taken_0x500670 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x500670) {
            ctx->pc = 0x500688u;
            goto label_500688;
        }
    }
    ctx->pc = 0x500678u;
    // 0x500678: 0xc186744  jal         func_619D10
    ctx->pc = 0x500678u;
    SET_GPR_U32(ctx, 31, 0x500680u);
    ctx->pc = 0x619D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619D10u, 0x500678u, 0x500680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x500680u;
label_500680:
    // 0x500680: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x500680u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x500684: 0x2b80a  movz        $s7, $zero, $v0
    ctx->pc = 0x500684u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 23, GPR_VEC(ctx, 0));
label_500688:
    // 0x500688: 0x52e00017  beql        $s7, $zero, . + 4 + (0x17 << 2)
    ctx->pc = 0x500688u;
    {
        const bool branch_taken_0x500688 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        if (branch_taken_0x500688) {
            ctx->pc = 0x50068Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x500688u;
            // 0x50068c: 0x8e42000c  lw          $v0, 0xC($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5006E8u;
            goto label_5006e8;
        }
    }
    ctx->pc = 0x500690u;
    // 0x500690: 0xc182856  jal         func_60A158
    ctx->pc = 0x500690u;
    SET_GPR_U32(ctx, 31, 0x500698u);
    ctx->pc = 0x500694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x500690u;
    // 0x500694: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60A158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60A158u, 0x500690u, 0x500698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x500698u;
label_500698:
    // 0x500698: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x500698u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50069c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x50069cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5006a0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x5006a0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5006a4: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x5006a4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x5006a8: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x5006a8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5006ac: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x5006acu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5006b0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5006b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5006b4: 0xc182370  jal         func_608DC0
    ctx->pc = 0x5006B4u;
    SET_GPR_U32(ctx, 31, 0x5006BCu);
    ctx->pc = 0x5006B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5006B4u;
    // 0x5006b8: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x608DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x608DC0u, 0x5006B4u, 0x5006BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5006BCu;
label_5006bc:
    // 0x5006bc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5006bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5006c0: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x5006c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x5006c4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x5006c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x5006c8: 0x10a20006  beq         $a1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5006C8u;
    {
        const bool branch_taken_0x5006c8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x5006CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5006C8u;
        // 0x5006cc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5006c8) {
            ctx->pc = 0x5006E4u;
            goto label_5006e4;
        }
    }
    ctx->pc = 0x5006D0u;
    // 0x5006d0: 0x8e42031c  lw          $v0, 0x31C($s2)
    ctx->pc = 0x5006d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x5006d4: 0xc18250e  jal         func_609438
    ctx->pc = 0x5006D4u;
    SET_GPR_U32(ctx, 31, 0x5006DCu);
    ctx->pc = 0x5006D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5006D4u;
    // 0x5006d8: 0x90460001  lbu         $a2, 0x1($v0) (Delay Slot)
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x609438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x609438u, 0x5006D4u, 0x5006DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5006DCu;
label_5006dc:
    // 0x5006dc: 0x105500e8  beq         $v0, $s5, . + 4 + (0xE8 << 2)
    ctx->pc = 0x5006DCu;
    {
        const bool branch_taken_0x5006dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 21));
        ctx->pc = 0x5006E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5006DCu;
        // 0x5006e0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5006dc) {
            ctx->pc = 0x500A80u;
            goto label_500a80;
        }
    }
    ctx->pc = 0x5006E4u;
label_5006e4:
    // 0x5006e4: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x5006e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_5006e8:
    // 0x5006e8: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x5006e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x5006ec: 0x544000bc  bnel        $v0, $zero, . + 4 + (0xBC << 2)
    ctx->pc = 0x5006ECu;
    {
        const bool branch_taken_0x5006ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5006ec) {
            ctx->pc = 0x5006F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5006ECu;
            // 0x5006f0: 0x92430215  lbu         $v1, 0x215($s2) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 533)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5009E0u;
            goto label_5009e0;
        }
    }
    ctx->pc = 0x5006F4u;
    // 0x5006f4: 0x265001b0  addiu       $s0, $s2, 0x1B0
    ctx->pc = 0x5006f4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    // 0x5006f8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5006f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5006fc: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x5006fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x500700: 0xc1fcf10  jal         func_7F3C40
    ctx->pc = 0x500700u;
    SET_GPR_U32(ctx, 31, 0x500708u);
    ctx->pc = 0x500704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x500700u;
    // 0x500704: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C40u, 0x500700u, 0x500708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x500708u;
label_500708:
    // 0x500708: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x500708u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x50070c: 0xc13fe6a  jal         func_4FF9A8
    ctx->pc = 0x50070Cu;
    SET_GPR_U32(ctx, 31, 0x500714u);
    ctx->pc = 0x500710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50070Cu;
    // 0x500710: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4FF9A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4FF9A8u, 0x50070Cu, 0x500714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x500714u;
label_500714:
    // 0x500714: 0x1040009d  beqz        $v0, . + 4 + (0x9D << 2)
    ctx->pc = 0x500714u;
    {
        const bool branch_taken_0x500714 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x500718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x500714u;
        // 0x500718: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x500714) {
            ctx->pc = 0x50098Cu;
            goto label_50098c;
        }
    }
    ctx->pc = 0x50071Cu;
    // 0x50071c: 0xc1fcd82  jal         func_7F3608
    ctx->pc = 0x50071Cu;
    SET_GPR_U32(ctx, 31, 0x500724u);
    ctx->pc = 0x500720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50071Cu;
    // 0x500720: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3608u, 0x50071Cu, 0x500724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x500724u;
label_500724:
    // 0x500724: 0x27b00040  addiu       $s0, $sp, 0x40
    ctx->pc = 0x500724u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x500728: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x500728u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x50072c: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x50072cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x500730: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x500730u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x500734: 0xc1fcf10  jal         func_7F3C40
    ctx->pc = 0x500734u;
    SET_GPR_U32(ctx, 31, 0x50073Cu);
    ctx->pc = 0x500738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x500734u;
    // 0x500738: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C40u, 0x500734u, 0x50073Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50073Cu;
label_50073c:
    // 0x50073c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x50073cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x500740: 0x0  nop
    ctx->pc = 0x500740u;
    // NOP
    // 0x500744: 0x4600a032  c.eq.s      $f20, $f0
    ctx->pc = 0x500744u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x500748: 0x0  nop
    ctx->pc = 0x500748u;
    // NOP
    // 0x50074c: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x50074Cu;
    {
        const bool branch_taken_0x50074c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x50074c) {
            ctx->pc = 0x500750u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x50074Cu;
            // 0x500750: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
            ctx->f[20] = FPU_MOV_S(ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x500764u;
            goto label_500764;
        }
    }
    ctx->pc = 0x500754u;
    // 0x500754: 0xc1fcd82  jal         func_7F3608
    ctx->pc = 0x500754u;
    SET_GPR_U32(ctx, 31, 0x50075Cu);
    ctx->pc = 0x500758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x500754u;
    // 0x500758: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3608u, 0x500754u, 0x50075Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50075Cu;
label_50075c:
    // 0x50075c: 0x46140003  div.s       $f0, $f0, $f20
    ctx->pc = 0x50075cu;
    if (ctx->f[20] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[20];
    // 0x500760: 0x46000504  c1          0x504
    ctx->pc = 0x500760u;
    ctx->f[20] = FPU_SQRT_S(ctx->f[0]);
label_500764:
    // 0x500764: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x500764u;
    SET_GPR_U32(ctx, 31, 0x50076Cu);
    ctx->pc = 0x500768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x500764u;
    // 0x500768: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x500764u, 0x50076Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50076Cu;
label_50076c:
    // 0x50076c: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x50076cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x500770: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x500770u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x500774: 0x46000046  mov.s       $f1, $f0
    ctx->pc = 0x500774u;
    ctx->f[1] = FPU_MOV_S(ctx->f[0]);
    // 0x500778: 0x46011034  c.lt.s      $f2, $f1
    ctx->pc = 0x500778u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x50077c: 0x0  nop
    ctx->pc = 0x50077cu;
    // NOP
    // 0x500780: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x500780u;
    {
        const bool branch_taken_0x500780 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x500780) {
            ctx->pc = 0x500784u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x500780u;
            // 0x500784: 0x46020841  sub.s       $f1, $f1, $f2 (Delay Slot)
            ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x500788u;
            goto label_500788;
        }
    }
    ctx->pc = 0x500788u;
label_500788:
    // 0x500788: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x500788u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x50078c: 0x0  nop
    ctx->pc = 0x50078cu;
    // NOP
    // 0x500790: 0x4600a032  c.eq.s      $f20, $f0
    ctx->pc = 0x500790u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x500794: 0x0  nop
    ctx->pc = 0x500794u;
    // NOP
    // 0x500798: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x500798u;
    {
        const bool branch_taken_0x500798 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x500798) {
            ctx->pc = 0x5007A8u;
            goto label_5007a8;
        }
    }
    ctx->pc = 0x5007A0u;
    // 0x5007a0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x5007A0u;
    {
        const bool branch_taken_0x5007a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5007A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5007A0u;
        // 0x5007a4: 0x46000046  mov.s       $f1, $f0 (Delay Slot)
        ctx->f[1] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5007a0) {
            ctx->pc = 0x5007B4u;
            goto label_5007b4;
        }
    }
    ctx->pc = 0x5007A8u;
label_5007a8:
    // 0x5007a8: 0x0  nop
    ctx->pc = 0x5007a8u;
    // NOP
    // 0x5007ac: 0x0  nop
    ctx->pc = 0x5007acu;
    // NOP
    // 0x5007b0: 0x46140843  div.s       $f1, $f1, $f20
    ctx->pc = 0x5007b0u;
    if (ctx->f[20] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[1] = ctx->f[1] / ctx->f[20];
label_5007b4:
    // 0x5007b4: 0xc64201d4  lwc1        $f2, 0x1D4($s2)
    ctx->pc = 0x5007b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 468)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5007b8: 0x46011034  c.lt.s      $f2, $f1
    ctx->pc = 0x5007b8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5007bc: 0x0  nop
    ctx->pc = 0x5007bcu;
    // NOP
    // 0x5007c0: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x5007C0u;
    {
        const bool branch_taken_0x5007c0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5007c0) {
            ctx->pc = 0x5007D8u;
            goto label_5007d8;
        }
    }
    ctx->pc = 0x5007C8u;
    // 0x5007c8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5007c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5007cc: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x5007ccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x5007d0: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x5007D0u;
    {
        const bool branch_taken_0x5007d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5007D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5007D0u;
        // 0x5007d4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5007d0) {
            ctx->pc = 0x5007FCu;
            goto label_5007fc;
        }
    }
    ctx->pc = 0x5007D8u;
label_5007d8:
    // 0x5007d8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x5007d8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5007dc: 0x0  nop
    ctx->pc = 0x5007dcu;
    // NOP
    // 0x5007e0: 0x46001032  c.eq.s      $f2, $f0
    ctx->pc = 0x5007e0u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5007e4: 0x0  nop
    ctx->pc = 0x5007e4u;
    // NOP
    // 0x5007e8: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x5007E8u;
    {
        const bool branch_taken_0x5007e8 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x5007ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5007E8u;
        // 0x5007ec: 0x46000546  mov.s       $f21, $f0 (Delay Slot)
        ctx->f[21] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5007e8) {
            ctx->pc = 0x500800u;
            goto label_500800;
        }
    }
    ctx->pc = 0x5007F0u;
    // 0x5007f0: 0x0  nop
    ctx->pc = 0x5007f0u;
    // NOP
    // 0x5007f4: 0x0  nop
    ctx->pc = 0x5007f4u;
    // NOP
    // 0x5007f8: 0x46020d43  div.s       $f21, $f1, $f2
    ctx->pc = 0x5007f8u;
    if (ctx->f[2] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[21] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[21] = ctx->f[1] / ctx->f[2];
label_5007fc:
    // 0x5007fc: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x5007fcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_500800:
    // 0x500800: 0x0  nop
    ctx->pc = 0x500800u;
    // NOP
    // 0x500804: 0x4600a832  c.eq.s      $f21, $f0
    ctx->pc = 0x500804u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x500808: 0x0  nop
    ctx->pc = 0x500808u;
    // NOP
    // 0x50080c: 0x45010070  bc1t        . + 4 + (0x70 << 2)
    ctx->pc = 0x50080Cu;
    {
        const bool branch_taken_0x50080c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x500810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50080Cu;
        // 0x500810: 0xc7ac0004  lwc1        $f12, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x50080c) {
            ctx->pc = 0x5009D0u;
            goto label_5009d0;
        }
    }
    ctx->pc = 0x500814u;
    // 0x500814: 0x3c013eeb  lui         $at, 0x3EEB
    ctx->pc = 0x500814u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16107 << 16));
    // 0x500818: 0x3421851f  ori         $at, $at, 0x851F
    ctx->pc = 0x500818u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34079);
    // 0x50081c: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x50081cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x500820: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x500820u;
    SET_GPR_U32(ctx, 31, 0x500828u);
    ctx->pc = 0x500824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x500820u;
    // 0x500824: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x500820u, 0x500828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x500828u;
label_500828:
    // 0x500828: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x500828u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50082c: 0x3c040040  lui         $a0, 0x40
    ctx->pc = 0x50082cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)64 << 16));
    // 0x500830: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x500830u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x500834: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x500834u;
    SET_GPR_U32(ctx, 31, 0x50083Cu);
    ctx->pc = 0x500838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x500834u;
    // 0x500838: 0x260802d  daddu       $s0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x500834u, 0x50083Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50083Cu;
label_50083c:
    // 0x50083c: 0x3c03001f  lui         $v1, 0x1F
    ctx->pc = 0x50083cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)31 << 16));
    // 0x500840: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x500840u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x500844: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x500844u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x500848: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x500848u;
    {
        const bool branch_taken_0x500848 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x500848) {
            ctx->pc = 0x50085Cu;
            goto label_50085c;
        }
    }
    ctx->pc = 0x500850u;
    // 0x500850: 0x3c013f4c  lui         $at, 0x3F4C
    ctx->pc = 0x500850u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16204 << 16));
    // 0x500854: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x500854u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x500858: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x500858u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_50085c:
    // 0x50085c: 0x0  nop
    ctx->pc = 0x50085cu;
    // NOP
    // 0x500860: 0x4615a036  c.le.s      $f20, $f21
    ctx->pc = 0x500860u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x500864: 0x0  nop
    ctx->pc = 0x500864u;
    // NOP
    // 0x500868: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x500868u;
    {
        const bool branch_taken_0x500868 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x500868) {
            ctx->pc = 0x50086Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x500868u;
            // 0x50086c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x500870u;
            goto label_500870;
        }
    }
    ctx->pc = 0x500870u;
label_500870:
    // 0x500870: 0xc1827ca  jal         func_609F28
    ctx->pc = 0x500870u;
    SET_GPR_U32(ctx, 31, 0x500878u);
    ctx->pc = 0x500874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x500870u;
    // 0x500874: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x609F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x609F28u, 0x500870u, 0x500878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x500878u;
label_500878:
    // 0x500878: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x500878u;
    {
        const bool branch_taken_0x500878 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x500878) {
            ctx->pc = 0x50089Cu;
            goto label_50089c;
        }
    }
    ctx->pc = 0x500880u;
    // 0x500880: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x500880u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x500884: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x500884u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x500888: 0x0  nop
    ctx->pc = 0x500888u;
    // NOP
    // 0x50088c: 0x4600a834  c.lt.s      $f21, $f0
    ctx->pc = 0x50088cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x500890: 0x0  nop
    ctx->pc = 0x500890u;
    // NOP
    // 0x500894: 0x45020014  bc1fl       . + 4 + (0x14 << 2)
    ctx->pc = 0x500894u;
    {
        const bool branch_taken_0x500894 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x500894) {
            ctx->pc = 0x500898u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x500894u;
            // 0x500898: 0x8e4501c8  lw          $a1, 0x1C8($s2) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5008E8u;
            goto label_5008e8;
        }
    }
    ctx->pc = 0x50089Cu;
label_50089c:
    // 0x50089c: 0x12200011  beqz        $s1, . + 4 + (0x11 << 2)
    ctx->pc = 0x50089Cu;
    {
        const bool branch_taken_0x50089c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x5008A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50089Cu;
        // 0x5008a0: 0xc7ac0054  lwc1        $f12, 0x54($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x50089c) {
            ctx->pc = 0x5008E4u;
            goto label_5008e4;
        }
    }
    ctx->pc = 0x5008A4u;
    // 0x5008a4: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x5008A4u;
    SET_GPR_U32(ctx, 31, 0x5008ACu);
    ctx->pc = 0x5008A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5008A4u;
    // 0x5008a8: 0xc7ad0050  lwc1        $f13, 0x50($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x5008A4u, 0x5008ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5008ACu;
label_5008ac:
    // 0x5008ac: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x5008acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x5008b0: 0x8e4501c8  lw          $a1, 0x1C8($s2)
    ctx->pc = 0x5008b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
    // 0x5008b4: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x5008b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x5008b8: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x5008b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x5008bc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5008bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5008c0: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x5008C0u;
    SET_GPR_U32(ctx, 31, 0x5008C8u);
    ctx->pc = 0x5008C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5008C0u;
    // 0x5008c4: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x5008C0u, 0x5008C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5008C8u;
label_5008c8:
    // 0x5008c8: 0x3c030003  lui         $v1, 0x3
    ctx->pc = 0x5008c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)3 << 16));
    // 0x5008cc: 0x34638e38  ori         $v1, $v1, 0x8E38
    ctx->pc = 0x5008ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)36408);
    // 0x5008d0: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x5008d0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x5008d4: 0x50600024  beql        $v1, $zero, . + 4 + (0x24 << 2)
    ctx->pc = 0x5008D4u;
    {
        const bool branch_taken_0x5008d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x5008d4) {
            ctx->pc = 0x5008D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5008D4u;
            // 0x5008d8: 0x8e5301c8  lw          $s3, 0x1C8($s2) (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x500968u;
            goto label_500968;
        }
    }
    ctx->pc = 0x5008DCu;
    // 0x5008dc: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x5008DCu;
    {
        const bool branch_taken_0x5008dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5008E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5008DCu;
        // 0x5008e0: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5008dc) {
            ctx->pc = 0x50096Cu;
            goto label_50096c;
        }
    }
    ctx->pc = 0x5008E4u;
label_5008e4:
    // 0x5008e4: 0x8e4501c8  lw          $a1, 0x1C8($s2)
    ctx->pc = 0x5008e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
label_5008e8:
    // 0x5008e8: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x5008E8u;
    SET_GPR_U32(ctx, 31, 0x5008F0u);
    ctx->pc = 0x5008ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5008E8u;
    // 0x5008ec: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x5008E8u, 0x5008F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5008F0u;
label_5008f0:
    // 0x5008f0: 0x3c03000a  lui         $v1, 0xA
    ctx->pc = 0x5008f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)10 << 16));
    // 0x5008f4: 0x3463aaa9  ori         $v1, $v1, 0xAAA9
    ctx->pc = 0x5008f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)43689);
    // 0x5008f8: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x5008f8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x5008fc: 0x1460001b  bnez        $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x5008FCu;
    {
        const bool branch_taken_0x5008fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x500900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5008FCu;
        // 0x500900: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5008fc) {
            ctx->pc = 0x50096Cu;
            goto label_50096c;
        }
    }
    ctx->pc = 0x500904u;
    // 0x500904: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x500904u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x500908: 0x8e4401c8  lw          $a0, 0x1C8($s2)
    ctx->pc = 0x500908u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
    // 0x50090c: 0xa2420215  sb          $v0, 0x215($s2)
    ctx->pc = 0x50090cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 533), (uint8_t)GPR_U32(ctx, 2));
    // 0x500910: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x500910u;
    SET_GPR_U32(ctx, 31, 0x500918u);
    ctx->pc = 0x500914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x500910u;
    // 0x500914: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x500910u, 0x500918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x500918u;
label_500918:
    // 0x500918: 0x3c030060  lui         $v1, 0x60
    ctx->pc = 0x500918u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)96 << 16));
    // 0x50091c: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x50091cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x500920: 0x10600010  beqz        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x500920u;
    {
        const bool branch_taken_0x500920 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x500924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x500920u;
        // 0x500924: 0x3c02005f  lui         $v0, 0x5F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)95 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x500920) {
            ctx->pc = 0x500964u;
            goto label_500964;
        }
    }
    ctx->pc = 0x500928u;
    // 0x500928: 0x8e4301c8  lw          $v1, 0x1C8($s2)
    ctx->pc = 0x500928u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
    // 0x50092c: 0x344249f5  ori         $v0, $v0, 0x49F5
    ctx->pc = 0x50092cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18933);
    // 0x500930: 0x3c1100ff  lui         $s1, 0xFF
    ctx->pc = 0x500930u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)255 << 16));
    // 0x500934: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x500934u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x500938: 0x3631ffff  ori         $s1, $s1, 0xFFFF
    ctx->pc = 0x500938u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)65535);
    // 0x50093c: 0x718024  and         $s0, $v1, $s1
    ctx->pc = 0x50093cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & GPR_U64(ctx, 17));
    // 0x500940: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x500940u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x500944: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x500944u;
    SET_GPR_U32(ctx, 31, 0x50094Cu);
    ctx->pc = 0x500948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x500944u;
    // 0x500948: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x500944u, 0x50094Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50094Cu;
label_50094c:
    // 0x50094c: 0x3c030040  lui         $v1, 0x40
    ctx->pc = 0x50094cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)64 << 16));
    // 0x500950: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x500950u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x500954: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x500954u;
    {
        const bool branch_taken_0x500954 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x500958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x500954u;
        // 0x500958: 0x3c020080  lui         $v0, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)128 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x500954) {
            ctx->pc = 0x500964u;
            goto label_500964;
        }
    }
    ctx->pc = 0x50095Cu;
    // 0x50095c: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x50095cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x500960: 0x518024  and         $s0, $v0, $s1
    ctx->pc = 0x500960u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & GPR_U64(ctx, 17));
label_500964:
    // 0x500964: 0x200982d  daddu       $s3, $s0, $zero
    ctx->pc = 0x500964u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_500968:
    // 0x500968: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x500968u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_50096c:
    // 0x50096c: 0x52130001  beql        $s0, $s3, . + 4 + (0x1 << 2)
    ctx->pc = 0x50096Cu;
    {
        const bool branch_taken_0x50096c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 19));
        if (branch_taken_0x50096c) {
            ctx->pc = 0x500970u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x50096Cu;
            // 0x500970: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x500974u;
            goto label_500974;
        }
    }
    ctx->pc = 0x500974u;
label_500974:
    // 0x500974: 0xa2420214  sb          $v0, 0x214($s2)
    ctx->pc = 0x500974u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 532), (uint8_t)GPR_U32(ctx, 2));
    // 0x500978: 0x4615a028  max.s       $f0, $f20, $f21
    ctx->pc = 0x500978u;
    ctx->f[0] = std::max(ctx->f[20], ctx->f[21]);
    // 0x50097c: 0xae50020c  sw          $s0, 0x20C($s2)
    ctx->pc = 0x50097cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 524), GPR_U32(ctx, 16));
    // 0x500980: 0xae530210  sw          $s3, 0x210($s2)
    ctx->pc = 0x500980u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 528), GPR_U32(ctx, 19));
    // 0x500984: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x500984u;
    {
        const bool branch_taken_0x500984 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x500988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x500984u;
        // 0x500988: 0xe6400208  swc1        $f0, 0x208($s2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 520), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x500984) {
            ctx->pc = 0x5009D0u;
            goto label_5009d0;
        }
    }
    ctx->pc = 0x50098Cu;
label_50098c:
    // 0x50098c: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x50098cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x500990: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x500990u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x500994: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x500994u;
    SET_GPR_U32(ctx, 31, 0x50099Cu);
    ctx->pc = 0x500998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x500994u;
    // 0x500998: 0x3c1000ff  lui         $s0, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)255 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x500994u, 0x50099Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50099Cu;
label_50099c:
    // 0x50099c: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x50099cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x5009a0: 0xa2510214  sb          $s1, 0x214($s2)
    ctx->pc = 0x5009a0u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 532), (uint8_t)GPR_U32(ctx, 17));
    // 0x5009a4: 0xc7ac0054  lwc1        $f12, 0x54($sp)
    ctx->pc = 0x5009a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5009a8: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x5009A8u;
    SET_GPR_U32(ctx, 31, 0x5009B0u);
    ctx->pc = 0x5009ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5009A8u;
    // 0x5009ac: 0xc7ad0050  lwc1        $f13, 0x50($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x5009A8u, 0x5009B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5009B0u;
label_5009b0:
    // 0x5009b0: 0x501024  and         $v0, $v0, $s0
    ctx->pc = 0x5009b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 16));
    // 0x5009b4: 0xc7ac0054  lwc1        $f12, 0x54($sp)
    ctx->pc = 0x5009b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5009b8: 0xc7ad0050  lwc1        $f13, 0x50($sp)
    ctx->pc = 0x5009b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x5009bc: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x5009BCu;
    SET_GPR_U32(ctx, 31, 0x5009C4u);
    ctx->pc = 0x5009C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5009BCu;
    // 0x5009c0: 0xae420210  sw          $v0, 0x210($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 528), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x5009BCu, 0x5009C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5009C4u;
label_5009c4:
    // 0x5009c4: 0x501024  and         $v0, $v0, $s0
    ctx->pc = 0x5009c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 16));
    // 0x5009c8: 0xae400208  sw          $zero, 0x208($s2)
    ctx->pc = 0x5009c8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 520), GPR_U32(ctx, 0));
    // 0x5009cc: 0xae42020c  sw          $v0, 0x20C($s2)
    ctx->pc = 0x5009ccu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 524), GPR_U32(ctx, 2));
label_5009d0:
    // 0x5009d0: 0xc13fedc  jal         func_4FFB70
    ctx->pc = 0x5009D0u;
    SET_GPR_U32(ctx, 31, 0x5009D8u);
    ctx->pc = 0x5009D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5009D0u;
    // 0x5009d4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4FFB70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4FFB70u, 0x5009D0u, 0x5009D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5009D8u;
label_5009d8:
    // 0x5009d8: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x5009D8u;
    {
        const bool branch_taken_0x5009d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5009DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5009D8u;
        // 0x5009dc: 0x92430215  lbu         $v1, 0x215($s2) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 533)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5009d8) {
            ctx->pc = 0x500A24u;
            goto label_500a24;
        }
    }
    ctx->pc = 0x5009E0u;
label_5009e0:
    // 0x5009e0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5009e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5009e4: 0x1062000e  beq         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x5009E4u;
    {
        const bool branch_taken_0x5009e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5009E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5009E4u;
        // 0x5009e8: 0x24100005  addiu       $s0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5009e4) {
            ctx->pc = 0x500A20u;
            goto label_500a20;
        }
    }
    ctx->pc = 0x5009ECu;
    // 0x5009ec: 0x10700024  beq         $v1, $s0, . + 4 + (0x24 << 2)
    ctx->pc = 0x5009ECu;
    {
        const bool branch_taken_0x5009ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        ctx->pc = 0x5009F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5009ECu;
        // 0x5009f0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5009ec) {
            ctx->pc = 0x500A80u;
            goto label_500a80;
        }
    }
    ctx->pc = 0x5009F4u;
    // 0x5009f4: 0xc152028  jal         func_5480A0
    ctx->pc = 0x5009F4u;
    SET_GPR_U32(ctx, 31, 0x5009FCu);
    ctx->pc = 0x5009F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5009F4u;
    // 0x5009f8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5480A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5480A0u, 0x5009F4u, 0x5009FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5009FCu;
label_5009fc:
    // 0x5009fc: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5009FCu;
    {
        const bool branch_taken_0x5009fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x500A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5009FCu;
        // 0x500a00: 0x27a50030  addiu       $a1, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5009fc) {
            ctx->pc = 0x500A20u;
            goto label_500a20;
        }
    }
    ctx->pc = 0x500A04u;
    // 0x500a04: 0x27a60050  addiu       $a2, $sp, 0x50
    ctx->pc = 0x500a04u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x500a08: 0x3c0402d  daddu       $t0, $fp, $zero
    ctx->pc = 0x500a08u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x500a0c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x500a0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x500a10: 0xc13ff74  jal         func_4FFDD0
    ctx->pc = 0x500A10u;
    SET_GPR_U32(ctx, 31, 0x500A18u);
    ctx->pc = 0x500A14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x500A10u;
    // 0x500a14: 0x2c0382d  daddu       $a3, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4FFDD0u;
    goto label_4ffdd0;
    ctx->pc = 0x500A18u;
label_500a18:
    // 0x500a18: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x500A18u;
    {
        const bool branch_taken_0x500a18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x500a18) {
            ctx->pc = 0x500A1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x500A18u;
            // 0x500a1c: 0xa2500215  sb          $s0, 0x215($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 533), (uint8_t)GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x500A20u;
            goto label_500a20;
        }
    }
    ctx->pc = 0x500A20u;
label_500a20:
    // 0x500a20: 0x92430215  lbu         $v1, 0x215($s2)
    ctx->pc = 0x500a20u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 533)));
label_500a24:
    // 0x500a24: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x500a24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x500a28: 0x10620014  beq         $v1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x500A28u;
    {
        const bool branch_taken_0x500a28 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x500A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x500A28u;
        // 0x500a2c: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x500a28) {
            ctx->pc = 0x500A7Cu;
            goto label_500a7c;
        }
    }
    ctx->pc = 0x500A30u;
    // 0x500a30: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x500a30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x500a34: 0xc1fcf10  jal         func_7F3C40
    ctx->pc = 0x500A34u;
    SET_GPR_U32(ctx, 31, 0x500A3Cu);
    ctx->pc = 0x500A38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x500A34u;
    // 0x500a38: 0x264601b0  addiu       $a2, $s2, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C40u, 0x500A34u, 0x500A3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x500A3Cu;
label_500a3c:
    // 0x500a3c: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x500a3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x500a40: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x500A40u;
    SET_GPR_U32(ctx, 31, 0x500A48u);
    ctx->pc = 0x500A44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x500A40u;
    // 0x500a44: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x500A40u, 0x500A48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x500A48u;
label_500a48:
    // 0x500a48: 0xc7ac0054  lwc1        $f12, 0x54($sp)
    ctx->pc = 0x500a48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x500a4c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x500a4cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x500a50: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x500A50u;
    SET_GPR_U32(ctx, 31, 0x500A58u);
    ctx->pc = 0x500A54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x500A50u;
    // 0x500a54: 0xc7ad0050  lwc1        $f13, 0x50($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x500A50u, 0x500A58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x500A58u;
label_500a58:
    // 0x500a58: 0x3c0700ff  lui         $a3, 0xFF
    ctx->pc = 0x500a58u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)255 << 16));
    // 0x500a5c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x500a5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x500a60: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x500a60u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x500a64: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x500a64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x500a68: 0x473824  and         $a3, $v0, $a3
    ctx->pc = 0x500a68u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & GPR_U64(ctx, 7));
    // 0x500a6c: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x500a6cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x500a70: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x500a70u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x500a74: 0xc13ff28  jal         func_4FFCA0
    ctx->pc = 0x500A74u;
    SET_GPR_U32(ctx, 31, 0x500A7Cu);
    ctx->pc = 0x500A78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x500A74u;
    // 0x500a78: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4FFCA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4FFCA0u, 0x500A74u, 0x500A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x500A7Cu;
label_500a7c:
    // 0x500a7c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x500a7cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_500a80:
    // 0x500a80: 0x7bb00100  lq          $s0, 0x100($sp)
    ctx->pc = 0x500a80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x500a84: 0x7bb100f0  lq          $s1, 0xF0($sp)
    ctx->pc = 0x500a84u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x500a88: 0x7bb200e0  lq          $s2, 0xE0($sp)
    ctx->pc = 0x500a88u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x500a8c: 0x7bb300d0  lq          $s3, 0xD0($sp)
    ctx->pc = 0x500a8cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x500a90: 0x7bb400c0  lq          $s4, 0xC0($sp)
    ctx->pc = 0x500a90u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x500a94: 0x7bb500b0  lq          $s5, 0xB0($sp)
    ctx->pc = 0x500a94u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x500a98: 0x7bb600a0  lq          $s6, 0xA0($sp)
    ctx->pc = 0x500a98u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x500a9c: 0x7bb70090  lq          $s7, 0x90($sp)
    ctx->pc = 0x500a9cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x500aa0: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x500aa0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x500aa4: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x500aa4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x500aa8: 0xc7b50118  lwc1        $f21, 0x118($sp)
    ctx->pc = 0x500aa8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 280)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x500aac: 0xc7b40110  lwc1        $f20, 0x110($sp)
    ctx->pc = 0x500aacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 272)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x500ab0: 0x3e00008  jr          $ra
    ctx->pc = 0x500AB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x500AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x500AB0u;
        // 0x500ab4: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x500AB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x500AB8u;
}
