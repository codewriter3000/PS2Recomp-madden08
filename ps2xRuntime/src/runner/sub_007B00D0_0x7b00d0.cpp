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

// Function: sub_007B00D0
// Address: 0x7b00d0 - 0x7b03a8
void sub_007B00D0_0x7b00d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007B00D0_0x7b00d0");
#endif

    switch (ctx->pc) {
        case 0x7b012cu: goto label_7b012c;
        case 0x7b0140u: goto label_7b0140;
        case 0x7b0148u: goto label_7b0148;
        case 0x7b0178u: goto label_7b0178;
        case 0x7b0180u: goto label_7b0180;
        case 0x7b01a8u: goto label_7b01a8;
        case 0x7b01b0u: goto label_7b01b0;
        case 0x7b01c4u: goto label_7b01c4;
        case 0x7b01ccu: goto label_7b01cc;
        case 0x7b01dcu: goto label_7b01dc;
        case 0x7b01e4u: goto label_7b01e4;
        case 0x7b01ecu: goto label_7b01ec;
        case 0x7b01fcu: goto label_7b01fc;
        case 0x7b0208u: goto label_7b0208;
        case 0x7b0210u: goto label_7b0210;
        case 0x7b0228u: goto label_7b0228;
        case 0x7b029cu: goto label_7b029c;
        case 0x7b02a8u: goto label_7b02a8;
        case 0x7b02b8u: goto label_7b02b8;
        case 0x7b02dcu: goto label_7b02dc;
        case 0x7b02ecu: goto label_7b02ec;
        case 0x7b02f8u: goto label_7b02f8;
        case 0x7b030cu: goto label_7b030c;
        case 0x7b0318u: goto label_7b0318;
        case 0x7b0320u: goto label_7b0320;
        case 0x7b0328u: goto label_7b0328;
        case 0x7b0338u: goto label_7b0338;
        case 0x7b0370u: goto label_7b0370;
        default: break;
    }

    ctx->pc = 0x7b00d0u;

    // 0x7b00d0: 0x27bdfe40  addiu       $sp, $sp, -0x1C0
    ctx->pc = 0x7b00d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966848));
    // 0x7b00d4: 0x7fb101a0  sq          $s1, 0x1A0($sp)
    ctx->pc = 0x7b00d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 17));
    // 0x7b00d8: 0x7fb20190  sq          $s2, 0x190($sp)
    ctx->pc = 0x7b00d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 18));
    // 0x7b00dc: 0x7fb30180  sq          $s3, 0x180($sp)
    ctx->pc = 0x7b00dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 19));
    // 0x7b00e0: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x7b00e0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b00e4: 0x7fb50160  sq          $s5, 0x160($sp)
    ctx->pc = 0x7b00e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 21));
    // 0x7b00e8: 0x7fb60150  sq          $s6, 0x150($sp)
    ctx->pc = 0x7b00e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 22));
    // 0x7b00ec: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x7b00ecu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b00f0: 0x7fb70140  sq          $s7, 0x140($sp)
    ctx->pc = 0x7b00f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 23));
    // 0x7b00f4: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x7b00f4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b00f8: 0x7fbe0130  sq          $fp, 0x130($sp)
    ctx->pc = 0x7b00f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 30));
    // 0x7b00fc: 0xc0b82d  daddu       $s7, $a2, $zero
    ctx->pc = 0x7b00fcu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b0100: 0x7fb001b0  sq          $s0, 0x1B0($sp)
    ctx->pc = 0x7b0100u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 16));
    // 0x7b0104: 0x120f02d  daddu       $fp, $t1, $zero
    ctx->pc = 0x7b0104u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b0108: 0x7fb40170  sq          $s4, 0x170($sp)
    ctx->pc = 0x7b0108u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 20));
    // 0x7b010c: 0xffbf0120  sd          $ra, 0x120($sp)
    ctx->pc = 0x7b010cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 288), GPR_U64(ctx, 31));
    // 0x7b0110: 0x92c20005  lbu         $v0, 0x5($s6)
    ctx->pc = 0x7b0110u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 5)));
    // 0x7b0114: 0x8ec3000c  lw          $v1, 0xC($s6)
    ctx->pc = 0x7b0114u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 12)));
    // 0x7b0118: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x7b0118u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x7b011c: 0x8ef00030  lw          $s0, 0x30($s7)
    ctx->pc = 0x7b011cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 48)));
    // 0x7b0120: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7b0120u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7b0124: 0xc1f107a  jal         func_7C41E8
    ctx->pc = 0x7B0124u;
    SET_GPR_U32(ctx, 31, 0x7B012Cu);
    ctx->pc = 0x7B0128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B0124u;
    // 0x7b0128: 0x9054fffd  lbu         $s4, -0x3($v0) (Delay Slot)
    SET_GPR_U32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294967293)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C41E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C41E8u, 0x7B0124u, 0x7B012Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B012Cu;
label_7b012c:
    // 0x7b012c: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x7b012cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b0130: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x7b0130u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b0134: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x7b0134u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b0138: 0xc1ebff0  jal         func_7AFFC0
    ctx->pc = 0x7B0138u;
    SET_GPR_U32(ctx, 31, 0x7B0140u);
    ctx->pc = 0x7B013Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B0138u;
    // 0x7b013c: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AFFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AFFC0u, 0x7B0138u, 0x7B0140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B0140u;
label_7b0140:
    // 0x7b0140: 0xc1f12c0  jal         func_7C4B00
    ctx->pc = 0x7B0140u;
    SET_GPR_U32(ctx, 31, 0x7B0148u);
    ctx->pc = 0x7B0144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B0140u;
    // 0x7b0144: 0x27a40060  addiu       $a0, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4B00u, 0x7B0140u, 0x7B0148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B0148u;
label_7b0148:
    // 0x7b0148: 0xc7a00090  lwc1        $f0, 0x90($sp)
    ctx->pc = 0x7b0148u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7b014c: 0x27b10010  addiu       $s1, $sp, 0x10
    ctx->pc = 0x7b014cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x7b0150: 0xc7a10094  lwc1        $f1, 0x94($sp)
    ctx->pc = 0x7b0150u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 148)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7b0154: 0x27a60050  addiu       $a2, $sp, 0x50
    ctx->pc = 0x7b0154u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x7b0158: 0xc7a20098  lwc1        $f2, 0x98($sp)
    ctx->pc = 0x7b0158u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x7b015c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x7b015cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b0160: 0xe7a00050  swc1        $f0, 0x50($sp)
    ctx->pc = 0x7b0160u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x7b0164: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7b0164u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b0168: 0xe7a10054  swc1        $f1, 0x54($sp)
    ctx->pc = 0x7b0168u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
    // 0x7b016c: 0x220982d  daddu       $s3, $s1, $zero
    ctx->pc = 0x7b016cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b0170: 0xc1fcf10  jal         func_7F3C40
    ctx->pc = 0x7B0170u;
    SET_GPR_U32(ctx, 31, 0x7B0178u);
    ctx->pc = 0x7B0174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B0170u;
    // 0x7b0174: 0xe7a20058  swc1        $f2, 0x58($sp) (Delay Slot)
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C40u, 0x7B0170u, 0x7B0178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B0178u;
label_7b0178:
    // 0x7b0178: 0xc1f106c  jal         func_7C41B0
    ctx->pc = 0x7B0178u;
    SET_GPR_U32(ctx, 31, 0x7B0180u);
    ctx->pc = 0x7C41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C41B0u, 0x7B0178u, 0x7B0180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B0180u;
label_7b0180:
    // 0x7b0180: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x7b0180u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x7b0184: 0x2821818  mult        $v1, $s4, $v0
    ctx->pc = 0x7b0184u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x7b0188: 0x701021  addu        $v0, $v1, $s0
    ctx->pc = 0x7b0188u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x7b018c: 0x84440004  lh          $a0, 0x4($v0)
    ctx->pc = 0x7b018cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x7b0190: 0x84460000  lh          $a2, 0x0($v0)
    ctx->pc = 0x7b0190u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7b0194: 0x84450002  lh          $a1, 0x2($v0)
    ctx->pc = 0x7b0194u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x7b0198: 0x42200  sll         $a0, $a0, 8
    ctx->pc = 0x7b0198u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 8));
    // 0x7b019c: 0x63200  sll         $a2, $a2, 8
    ctx->pc = 0x7b019cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 8));
    // 0x7b01a0: 0xc1f1208  jal         func_7C4820
    ctx->pc = 0x7B01A0u;
    SET_GPR_U32(ctx, 31, 0x7B01A8u);
    ctx->pc = 0x7B01A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B01A0u;
    // 0x7b01a4: 0x52a00  sll         $a1, $a1, 8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4820u, 0x7B01A0u, 0x7B01A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B01A8u;
label_7b01a8:
    // 0x7b01a8: 0xc1f12c0  jal         func_7C4B00
    ctx->pc = 0x7B01A8u;
    SET_GPR_U32(ctx, 31, 0x7B01B0u);
    ctx->pc = 0x7B01ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B01A8u;
    // 0x7b01ac: 0x27a400e0  addiu       $a0, $sp, 0xE0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4B00u, 0x7B01A8u, 0x7B01B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B01B0u;
label_7b01b0:
    // 0x7b01b0: 0x27b00040  addiu       $s0, $sp, 0x40
    ctx->pc = 0x7b01b0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x7b01b4: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x7b01b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
    // 0x7b01b8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7b01b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b01bc: 0xc1fd024  jal         func_7F4090
    ctx->pc = 0x7B01BCu;
    SET_GPR_U32(ctx, 31, 0x7B01C4u);
    ctx->pc = 0x7B01C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B01BCu;
    // 0x7b01c0: 0x24a5c670  addiu       $a1, $a1, -0x3990 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952560));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4090u, 0x7B01BCu, 0x7B01C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B01C4u;
label_7b01c4:
    // 0x7b01c4: 0xc1f1084  jal         func_7C4210
    ctx->pc = 0x7B01C4u;
    SET_GPR_U32(ctx, 31, 0x7B01CCu);
    ctx->pc = 0x7B01C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B01C4u;
    // 0x7b01c8: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4210u, 0x7B01C4u, 0x7B01CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B01CCu;
label_7b01cc:
    // 0x7b01cc: 0xafa00040  sw          $zero, 0x40($sp)
    ctx->pc = 0x7b01ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
    // 0x7b01d0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7b01d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b01d4: 0xc1fcdc0  jal         func_7F3700
    ctx->pc = 0x7B01D4u;
    SET_GPR_U32(ctx, 31, 0x7B01DCu);
    ctx->pc = 0x7B01D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B01D4u;
    // 0x7b01d8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3700u, 0x7B01D4u, 0x7B01DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B01DCu;
label_7b01dc:
    // 0x7b01dc: 0xc1f106c  jal         func_7C41B0
    ctx->pc = 0x7B01DCu;
    SET_GPR_U32(ctx, 31, 0x7B01E4u);
    ctx->pc = 0x7C41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C41B0u, 0x7B01DCu, 0x7B01E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B01E4u;
label_7b01e4:
    // 0x7b01e4: 0xc1f1286  jal         func_7C4A18
    ctx->pc = 0x7B01E4u;
    SET_GPR_U32(ctx, 31, 0x7B01ECu);
    ctx->pc = 0x7C4A18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4A18u, 0x7B01E4u, 0x7B01ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B01ECu;
label_7b01ec:
    // 0x7b01ec: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x7b01ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x7b01f0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7b01f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b01f4: 0xc1fd024  jal         func_7F4090
    ctx->pc = 0x7B01F4u;
    SET_GPR_U32(ctx, 31, 0x7B01FCu);
    ctx->pc = 0x7B01F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B01F4u;
    // 0x7b01f8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4090u, 0x7B01F4u, 0x7B01FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B01FCu;
label_7b01fc:
    // 0x7b01fc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7b01fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b0200: 0xc1fd024  jal         func_7F4090
    ctx->pc = 0x7B0200u;
    SET_GPR_U32(ctx, 31, 0x7B0208u);
    ctx->pc = 0x7B0204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B0200u;
    // 0x7b0204: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4090u, 0x7B0200u, 0x7B0208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B0208u;
label_7b0208:
    // 0x7b0208: 0xc1f1084  jal         func_7C4210
    ctx->pc = 0x7B0208u;
    SET_GPR_U32(ctx, 31, 0x7B0210u);
    ctx->pc = 0x7C4210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4210u, 0x7B0208u, 0x7B0210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B0210u;
label_7b0210:
    // 0x7b0210: 0x8fc80000  lw          $t0, 0x0($fp)
    ctx->pc = 0x7b0210u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x7b0214: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7b0214u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b0218: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7b0218u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b021c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7b021cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b0220: 0xc1fce7a  jal         func_7F39E8
    ctx->pc = 0x7B0220u;
    SET_GPR_U32(ctx, 31, 0x7B0228u);
    ctx->pc = 0x7B0224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B0220u;
    // 0x7b0224: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F39E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F39E8u, 0x7B0220u, 0x7B0228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B0228u;
label_7b0228:
    // 0x7b0228: 0xc7831a78  lwc1        $f3, 0x1A78($gp)
    ctx->pc = 0x7b0228u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 6776)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x7b022c: 0xc7a00018  lwc1        $f0, 0x18($sp)
    ctx->pc = 0x7b022cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7b0230: 0x46030034  c.lt.s      $f0, $f3
    ctx->pc = 0x7b0230u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7b0234: 0x0  nop
    ctx->pc = 0x7b0234u;
    // NOP
    // 0x7b0238: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x7B0238u;
    {
        const bool branch_taken_0x7b0238 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x7B023Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B0238u;
        // 0x7b023c: 0xc7a00010  lwc1        $f0, 0x10($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b0238) {
            ctx->pc = 0x7B0268u;
            goto label_7b0268;
        }
    }
    ctx->pc = 0x7B0240u;
    // 0x7b0240: 0xc7811a74  lwc1        $f1, 0x1A74($gp)
    ctx->pc = 0x7b0240u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 6772)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7b0244: 0x46000085  abs.s       $f2, $f0
    ctx->pc = 0x7b0244u;
    ctx->f[2] = FPU_ABS_S(ctx->f[0]);
    // 0x7b0248: 0x46011034  c.lt.s      $f2, $f1
    ctx->pc = 0x7b0248u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7b024c: 0x0  nop
    ctx->pc = 0x7b024cu;
    // NOP
    // 0x7b0250: 0x45020004  bc1fl       . + 4 + (0x4 << 2)
    ctx->pc = 0x7B0250u;
    {
        const bool branch_taken_0x7b0250 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x7b0250) {
            ctx->pc = 0x7B0254u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B0250u;
            // 0x7b0254: 0x46001806  mov.s       $f0, $f3 (Delay Slot)
            ctx->f[0] = FPU_MOV_S(ctx->f[3]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B0264u;
            goto label_7b0264;
        }
    }
    ctx->pc = 0x7B0258u;
    // 0x7b0258: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x7b0258u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x7b025c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x7b025cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7b0260: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x7b0260u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
label_7b0264:
    // 0x7b0264: 0xe7a00018  swc1        $f0, 0x18($sp)
    ctx->pc = 0x7b0264u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
label_7b0268:
    // 0x7b0268: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x7b0268u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7b026c: 0xc7811a7c  lwc1        $f1, 0x1A7C($gp)
    ctx->pc = 0x7b026cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 6780)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7b0270: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x7b0270u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7b0274: 0x0  nop
    ctx->pc = 0x7b0274u;
    // NOP
    // 0x7b0278: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x7B0278u;
    {
        const bool branch_taken_0x7b0278 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x7b0278) {
            ctx->pc = 0x7B027Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B0278u;
            // 0x7b027c: 0xe7a10014  swc1        $f1, 0x14($sp) (Delay Slot)
            { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B0280u;
            goto label_7b0280;
        }
    }
    ctx->pc = 0x7B0280u;
label_7b0280:
    // 0x7b0280: 0x8fc80000  lw          $t0, 0x0($fp)
    ctx->pc = 0x7b0280u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x7b0284: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7b0284u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b0288: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7b0288u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b028c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x7b028cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b0290: 0x84023  negu        $t0, $t0
    ctx->pc = 0x7b0290u;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 8)));
    // 0x7b0294: 0xc1fce7a  jal         func_7F39E8
    ctx->pc = 0x7B0294u;
    SET_GPR_U32(ctx, 31, 0x7B029Cu);
    ctx->pc = 0x7B0298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B0294u;
    // 0x7b0298: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F39E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F39E8u, 0x7B0294u, 0x7B029Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B029Cu;
label_7b029c:
    // 0x7b029c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x7b029cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b02a0: 0xc1fcdc0  jal         func_7F3700
    ctx->pc = 0x7B02A0u;
    SET_GPR_U32(ctx, 31, 0x7B02A8u);
    ctx->pc = 0x7B02A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B02A0u;
    // 0x7b02a4: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3700u, 0x7B02A0u, 0x7B02A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B02A8u;
label_7b02a8:
    // 0x7b02a8: 0x3c040089  lui         $a0, 0x89
    ctx->pc = 0x7b02a8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)137 << 16));
    // 0x7b02ac: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x7b02acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b02b0: 0xc1fcf26  jal         func_7F3C98
    ctx->pc = 0x7B02B0u;
    SET_GPR_U32(ctx, 31, 0x7B02B8u);
    ctx->pc = 0x7B02B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B02B0u;
    // 0x7b02b4: 0x2484c660  addiu       $a0, $a0, -0x39A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294952544));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C98u, 0x7B02B0u, 0x7B02B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B02B8u;
label_7b02b8:
    // 0x7b02b8: 0xc7818044  lwc1        $f1, -0x7FBC($gp)
    ctx->pc = 0x7b02b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934596)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7b02bc: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x7b02bcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7b02c0: 0x0  nop
    ctx->pc = 0x7b02c0u;
    // NOP
    // 0x7b02c4: 0x45000028  bc1f        . + 4 + (0x28 << 2)
    ctx->pc = 0x7B02C4u;
    {
        const bool branch_taken_0x7b02c4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x7B02C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B02C4u;
        // 0x7b02c8: 0x27b10020  addiu       $s1, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b02c4) {
            ctx->pc = 0x7B0368u;
            goto label_7b0368;
        }
    }
    ctx->pc = 0x7B02CCu;
    // 0x7b02cc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7b02ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b02d0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7b02d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b02d4: 0xc1fcf52  jal         func_7F3D48
    ctx->pc = 0x7B02D4u;
    SET_GPR_U32(ctx, 31, 0x7B02DCu);
    ctx->pc = 0x7B02D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B02D4u;
    // 0x7b02d8: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3D48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3D48u, 0x7B02D4u, 0x7B02DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B02DCu;
label_7b02dc:
    // 0x7b02dc: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x7b02dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b02e0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x7b02e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b02e4: 0xc1fcf52  jal         func_7F3D48
    ctx->pc = 0x7B02E4u;
    SET_GPR_U32(ctx, 31, 0x7B02ECu);
    ctx->pc = 0x7B02E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B02E4u;
    // 0x7b02e8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3D48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3D48u, 0x7B02E4u, 0x7B02ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B02ECu;
label_7b02ec:
    // 0x7b02ec: 0x27b000a0  addiu       $s0, $sp, 0xA0
    ctx->pc = 0x7b02ecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x7b02f0: 0xc1f1152  jal         func_7C4548
    ctx->pc = 0x7B02F0u;
    SET_GPR_U32(ctx, 31, 0x7B02F8u);
    ctx->pc = 0x7B02F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B02F0u;
    // 0x7b02f4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4548u, 0x7B02F0u, 0x7B02F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B02F8u;
label_7b02f8:
    // 0x7b02f8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x7b02f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b02fc: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x7b02fcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b0300: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7b0300u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b0304: 0xc1f1228  jal         func_7C48A0
    ctx->pc = 0x7B0304u;
    SET_GPR_U32(ctx, 31, 0x7B030Cu);
    ctx->pc = 0x7B0308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B0304u;
    // 0x7b0308: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C48A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C48A0u, 0x7B0304u, 0x7B030Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B030Cu;
label_7b030c:
    // 0x7b030c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7b030cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b0310: 0xc1f12e2  jal         func_7C4B88
    ctx->pc = 0x7B0310u;
    SET_GPR_U32(ctx, 31, 0x7B0318u);
    ctx->pc = 0x7B0314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B0310u;
    // 0x7b0314: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4B88u, 0x7B0310u, 0x7B0318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B0318u;
label_7b0318:
    // 0x7b0318: 0xc1f1134  jal         func_7C44D0
    ctx->pc = 0x7B0318u;
    SET_GPR_U32(ctx, 31, 0x7B0320u);
    ctx->pc = 0x7B031Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B0318u;
    // 0x7b031c: 0x27a40060  addiu       $a0, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C44D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C44D0u, 0x7B0318u, 0x7B0320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B0320u;
label_7b0320:
    // 0x7b0320: 0xc1f10dc  jal         func_7C4370
    ctx->pc = 0x7B0320u;
    SET_GPR_U32(ctx, 31, 0x7B0328u);
    ctx->pc = 0x7B0324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B0320u;
    // 0x7b0324: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4370u, 0x7B0320u, 0x7B0328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B0328u;
label_7b0328:
    // 0x7b0328: 0x8ee20034  lw          $v0, 0x34($s7)
    ctx->pc = 0x7b0328u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 52)));
    // 0x7b032c: 0x142180  sll         $a0, $s4, 6
    ctx->pc = 0x7b032cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 20), 6));
    // 0x7b0330: 0xc1f12c0  jal         func_7C4B00
    ctx->pc = 0x7B0330u;
    SET_GPR_U32(ctx, 31, 0x7B0338u);
    ctx->pc = 0x7B0334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B0330u;
    // 0x7b0334: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4B00u, 0x7B0330u, 0x7B0338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B0338u;
label_7b0338:
    // 0x7b0338: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x7b0338u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7b033c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x7b033cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7b0340: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x7b0340u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x7b0344: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x7b0344u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x7b0348: 0x42203  sra         $a0, $a0, 8
    ctx->pc = 0x7b0348u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 8));
    // 0x7b034c: 0xa2c50008  sb          $a1, 0x8($s6)
    ctx->pc = 0x7b034cu;
    WRITE8(ADD32(GPR_U32(ctx, 22), 8), (uint8_t)GPR_U32(ctx, 5));
    // 0x7b0350: 0x31a03  sra         $v1, $v1, 8
    ctx->pc = 0x7b0350u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 8));
    // 0x7b0354: 0x21203  sra         $v0, $v0, 8
    ctx->pc = 0x7b0354u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 8));
    // 0x7b0358: 0xa6b40006  sh          $s4, 0x6($s5)
    ctx->pc = 0x7b0358u;
    WRITE16(ADD32(GPR_U32(ctx, 21), 6), (uint16_t)GPR_U32(ctx, 20));
    // 0x7b035c: 0xa6a20004  sh          $v0, 0x4($s5)
    ctx->pc = 0x7b035cu;
    WRITE16(ADD32(GPR_U32(ctx, 21), 4), (uint16_t)GPR_U32(ctx, 2));
    // 0x7b0360: 0xa6a40000  sh          $a0, 0x0($s5)
    ctx->pc = 0x7b0360u;
    WRITE16(ADD32(GPR_U32(ctx, 21), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x7b0364: 0xa6a30002  sh          $v1, 0x2($s5)
    ctx->pc = 0x7b0364u;
    WRITE16(ADD32(GPR_U32(ctx, 21), 2), (uint16_t)GPR_U32(ctx, 3));
label_7b0368:
    // 0x7b0368: 0xc1f1084  jal         func_7C4210
    ctx->pc = 0x7B0368u;
    SET_GPR_U32(ctx, 31, 0x7B0370u);
    ctx->pc = 0x7C4210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4210u, 0x7B0368u, 0x7B0370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B0370u;
label_7b0370:
    // 0x7b0370: 0x7bb001b0  lq          $s0, 0x1B0($sp)
    ctx->pc = 0x7b0370u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x7b0374: 0x7bb101a0  lq          $s1, 0x1A0($sp)
    ctx->pc = 0x7b0374u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x7b0378: 0x7bb20190  lq          $s2, 0x190($sp)
    ctx->pc = 0x7b0378u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x7b037c: 0x7bb30180  lq          $s3, 0x180($sp)
    ctx->pc = 0x7b037cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x7b0380: 0x7bb40170  lq          $s4, 0x170($sp)
    ctx->pc = 0x7b0380u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x7b0384: 0x7bb50160  lq          $s5, 0x160($sp)
    ctx->pc = 0x7b0384u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x7b0388: 0x7bb60150  lq          $s6, 0x150($sp)
    ctx->pc = 0x7b0388u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x7b038c: 0x7bb70140  lq          $s7, 0x140($sp)
    ctx->pc = 0x7b038cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x7b0390: 0x7bbe0130  lq          $fp, 0x130($sp)
    ctx->pc = 0x7b0390u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x7b0394: 0xdfbf0120  ld          $ra, 0x120($sp)
    ctx->pc = 0x7b0394u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x7b0398: 0x3e00008  jr          $ra
    ctx->pc = 0x7B0398u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B039Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B0398u;
        // 0x7b039c: 0x27bd01c0  addiu       $sp, $sp, 0x1C0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 448));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B0398u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B03A0u;
    // 0x7b03a0: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x7b03a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x7b03a4: 0x0  nop
    ctx->pc = 0x7b03a4u;
    // NOP
}
