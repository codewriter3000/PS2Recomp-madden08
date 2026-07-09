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

// Function: sub_00302FC8
// Address: 0x302fc8 - 0x303150
void sub_00302FC8_0x302fc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00302FC8_0x302fc8");
#endif

    switch (ctx->pc) {
        case 0x302ffcu: goto label_302ffc;
        case 0x303010u: goto label_303010;
        case 0x303024u: goto label_303024;
        case 0x3030a8u: goto label_3030a8;
        case 0x3030f8u: goto label_3030f8;
        case 0x30312cu: goto label_30312c;
        default: break;
    }

    ctx->pc = 0x302fc8u;

    // 0x302fc8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x302fc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x302fcc: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x302fccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x302fd0: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x302fd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x302fd4: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x302fd4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x302fd8: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x302fd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x302fdc: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x302fdcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x302fe0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x302fe0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x302fe4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x302fe4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x302fe8: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x302fe8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x302fec: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x302fecu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x302ff0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x302ff0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x302ff4: 0xc0b614a  jal         func_2D8528
    ctx->pc = 0x302FF4u;
    SET_GPR_U32(ctx, 31, 0x302FFCu);
    ctx->pc = 0x302FF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x302FF4u;
    // 0x302ff8: 0x24040060  addiu       $a0, $zero, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x302FF4u, 0x302FFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x302FFCu;
label_302ffc:
    // 0x302ffc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x302ffcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x303000: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x303000u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x303004: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x303004u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x303008: 0xc0ca34e  jal         func_328D38
    ctx->pc = 0x303008u;
    SET_GPR_U32(ctx, 31, 0x303010u);
    ctx->pc = 0x30300Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x303008u;
    // 0x30300c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328D38u, 0x303008u, 0x303010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x303010u;
label_303010:
    // 0x303010: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x303010u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x303014: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x303014u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x303018: 0x24636dd8  addiu       $v1, $v1, 0x6DD8
    ctx->pc = 0x303018u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 28120));
    // 0x30301c: 0xc0c9d28  jal         func_3274A0
    ctx->pc = 0x30301Cu;
    SET_GPR_U32(ctx, 31, 0x303024u);
    ctx->pc = 0x303020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30301Cu;
    // 0x303020: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274A0u, 0x30301Cu, 0x303024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x303024u;
label_303024:
    // 0x303024: 0x8e030058  lw          $v1, 0x58($s0)
    ctx->pc = 0x303024u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
    // 0x303028: 0x3c02fffe  lui         $v0, 0xFFFE
    ctx->pc = 0x303028u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65534 << 16));
    // 0x30302c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x30302cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x303030: 0x3c04fffd  lui         $a0, 0xFFFD
    ctx->pc = 0x303030u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65533 << 16));
    // 0x303034: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x303034u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x303038: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x303038u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x30303c: 0x3c02fff3  lui         $v0, 0xFFF3
    ctx->pc = 0x30303cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65523 << 16));
    // 0x303040: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x303040u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x303044: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x303044u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x303048: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x303048u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x30304c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x30304cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x303050: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x303050u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x303054: 0xae130048  sw          $s3, 0x48($s0)
    ctx->pc = 0x303054u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 19));
    // 0x303058: 0xae030058  sw          $v1, 0x58($s0)
    ctx->pc = 0x303058u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 88), GPR_U32(ctx, 3));
    // 0x30305c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x30305cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x303060: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x303060u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
    // 0x303064: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x303064u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x303068: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x303068u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x30306c: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x30306cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
    // 0x303070: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x303070u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
    // 0x303074: 0xae000034  sw          $zero, 0x34($s0)
    ctx->pc = 0x303074u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 0));
    // 0x303078: 0xae000038  sw          $zero, 0x38($s0)
    ctx->pc = 0x303078u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 0));
    // 0x30307c: 0xae00003c  sw          $zero, 0x3C($s0)
    ctx->pc = 0x30307cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 0));
    // 0x303080: 0xae000040  sw          $zero, 0x40($s0)
    ctx->pc = 0x303080u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 0));
    // 0x303084: 0xae000044  sw          $zero, 0x44($s0)
    ctx->pc = 0x303084u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 0));
    // 0x303088: 0xa6000058  sh          $zero, 0x58($s0)
    ctx->pc = 0x303088u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 88), (uint16_t)GPR_U32(ctx, 0));
    // 0x30308c: 0xe6000030  swc1        $f0, 0x30($s0)
    ctx->pc = 0x30308cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 48), bits); }
    // 0x303090: 0xe600000c  swc1        $f0, 0xC($s0)
    ctx->pc = 0x303090u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
    // 0x303094: 0xe6000018  swc1        $f0, 0x18($s0)
    ctx->pc = 0x303094u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 24), bits); }
    // 0x303098: 0xe6000024  swc1        $f0, 0x24($s0)
    ctx->pc = 0x303098u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 36), bits); }
    // 0x30309c: 0xe6000028  swc1        $f0, 0x28($s0)
    ctx->pc = 0x30309cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 40), bits); }
    // 0x3030a0: 0xc0ca3c4  jal         func_328F10
    ctx->pc = 0x3030A0u;
    SET_GPR_U32(ctx, 31, 0x3030A8u);
    ctx->pc = 0x3030A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3030A0u;
    // 0x3030a4: 0xe600002c  swc1        $f0, 0x2C($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 44), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x328F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328F10u, 0x3030A0u, 0x3030A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3030A8u;
label_3030a8:
    // 0x3030a8: 0x8e050054  lw          $a1, 0x54($s0)
    ctx->pc = 0x3030a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
    // 0x3030ac: 0x3c02efff  lui         $v0, 0xEFFF
    ctx->pc = 0x3030acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)61439 << 16));
    // 0x3030b0: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x3030b0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3030b4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x3030b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x3030b8: 0x8e090058  lw          $t1, 0x58($s0)
    ctx->pc = 0x3030b8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
    // 0x3030bc: 0x3c037ffe  lui         $v1, 0x7FFE
    ctx->pc = 0x3030bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32766 << 16));
    // 0x3030c0: 0xa32825  or          $a1, $a1, $v1
    ctx->pc = 0x3030c0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 3));
    // 0x3030c4: 0xc23024  and         $a2, $a2, $v0
    ctx->pc = 0x3030c4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 2));
    // 0x3030c8: 0x3c040010  lui         $a0, 0x10
    ctx->pc = 0x3030c8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16 << 16));
    // 0x3030cc: 0xae050054  sw          $a1, 0x54($s0)
    ctx->pc = 0x3030ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 84), GPR_U32(ctx, 5));
    // 0x3030d0: 0x1244825  or          $t1, $t1, $a0
    ctx->pc = 0x3030d0u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | GPR_U64(ctx, 4));
    // 0x3030d4: 0xae060000  sw          $a2, 0x0($s0)
    ctx->pc = 0x3030d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 6));
    // 0x3030d8: 0xae00005c  sw          $zero, 0x5C($s0)
    ctx->pc = 0x3030d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 92), GPR_U32(ctx, 0));
    // 0x3030dc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3030dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3030e0: 0xae090058  sw          $t1, 0x58($s0)
    ctx->pc = 0x3030e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 88), GPR_U32(ctx, 9));
    // 0x3030e4: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x3030e4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3030e8: 0x37a80004  ori         $t0, $sp, 0x4
    ctx->pc = 0x3030e8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x3030ec: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3030ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3030f0: 0xc0c0b46  jal         func_302D18
    ctx->pc = 0x3030F0u;
    SET_GPR_U32(ctx, 31, 0x3030F8u);
    ctx->pc = 0x3030F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3030F0u;
    // 0x3030f4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x302D18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x302D18u, 0x3030F0u, 0x3030F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3030F8u;
label_3030f8:
    // 0x3030f8: 0x8e030054  lw          $v1, 0x54($s0)
    ctx->pc = 0x3030f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
    // 0x3030fc: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x3030fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x303100: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x303100u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x303104: 0x3c04fffe  lui         $a0, 0xFFFE
    ctx->pc = 0x303104u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65534 << 16));
    // 0x303108: 0x2429024  and         $s2, $s2, $v0
    ctx->pc = 0x303108u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) & GPR_U64(ctx, 2));
    // 0x30310c: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x30310cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x303110: 0x721825  or          $v1, $v1, $s2
    ctx->pc = 0x303110u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 18));
    // 0x303114: 0xae130048  sw          $s3, 0x48($s0)
    ctx->pc = 0x303114u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 19));
    // 0x303118: 0xae030054  sw          $v1, 0x54($s0)
    ctx->pc = 0x303118u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 84), GPR_U32(ctx, 3));
    // 0x30311c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x30311cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x303120: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x303120u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x303124: 0xc0c0bb6  jal         func_302ED8
    ctx->pc = 0x303124u;
    SET_GPR_U32(ctx, 31, 0x30312Cu);
    ctx->pc = 0x303128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x303124u;
    // 0x303128: 0x8fa50000  lw          $a1, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x302ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x302ED8u, 0x303124u, 0x30312Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30312Cu;
label_30312c:
    // 0x30312c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x30312cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x303130: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x303130u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x303134: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x303134u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x303138: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x303138u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x30313c: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x30313cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x303140: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x303140u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x303144: 0x3e00008  jr          $ra
    ctx->pc = 0x303144u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x303148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x303144u;
        // 0x303148: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x303144u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x30314Cu;
    // 0x30314c: 0x0  nop
    ctx->pc = 0x30314cu;
    // NOP
}
