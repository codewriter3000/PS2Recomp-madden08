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

// Function: sub_005CA0C8
// Address: 0x5ca0c8 - 0x5ca390
void sub_005CA0C8_0x5ca0c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005CA0C8_0x5ca0c8");
#endif

    switch (ctx->pc) {
        case 0x5ca104u: goto label_5ca104;
        case 0x5ca10cu: goto label_5ca10c;
        case 0x5ca138u: goto label_5ca138;
        case 0x5ca144u: goto label_5ca144;
        case 0x5ca150u: goto label_5ca150;
        case 0x5ca160u: goto label_5ca160;
        case 0x5ca170u: goto label_5ca170;
        case 0x5ca180u: goto label_5ca180;
        case 0x5ca194u: goto label_5ca194;
        case 0x5ca1acu: goto label_5ca1ac;
        case 0x5ca1b8u: goto label_5ca1b8;
        case 0x5ca1e8u: goto label_5ca1e8;
        case 0x5ca208u: goto label_5ca208;
        case 0x5ca21cu: goto label_5ca21c;
        case 0x5ca230u: goto label_5ca230;
        case 0x5ca248u: goto label_5ca248;
        case 0x5ca264u: goto label_5ca264;
        case 0x5ca274u: goto label_5ca274;
        case 0x5ca280u: goto label_5ca280;
        case 0x5ca298u: goto label_5ca298;
        case 0x5ca2b0u: goto label_5ca2b0;
        case 0x5ca2fcu: goto label_5ca2fc;
        case 0x5ca30cu: goto label_5ca30c;
        case 0x5ca328u: goto label_5ca328;
        default: break;
    }

    ctx->pc = 0x5ca0c8u;

    // 0x5ca0c8: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x5ca0c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x5ca0cc: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x5ca0ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x5ca0d0: 0x309600ff  andi        $s6, $a0, 0xFF
    ctx->pc = 0x5ca0d0u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x5ca0d4: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x5ca0d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x5ca0d8: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x5ca0d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x5ca0dc: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x5ca0dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x5ca0e0: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x5ca0e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x5ca0e4: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x5ca0e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x5ca0e8: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x5ca0e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x5ca0ec: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x5ca0ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
    // 0x5ca0f0: 0x7fbe0040  sq          $fp, 0x40($sp)
    ctx->pc = 0x5ca0f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 30));
    // 0x5ca0f4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x5ca0f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x5ca0f8: 0xe7b500d8  swc1        $f21, 0xD8($sp)
    ctx->pc = 0x5ca0f8u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 216), bits); }
    // 0x5ca0fc: 0xc170870  jal         func_5C21C0
    ctx->pc = 0x5CA0FCu;
    SET_GPR_U32(ctx, 31, 0x5CA104u);
    ctx->pc = 0x5CA100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CA0FCu;
    // 0x5ca100: 0xe7b400d0  swc1        $f20, 0xD0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C21C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C21C0u, 0x5CA0FCu, 0x5CA104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CA104u;
label_5ca104:
    // 0x5ca104: 0xc12fe8c  jal         func_4BFA30
    ctx->pc = 0x5CA104u;
    SET_GPR_U32(ctx, 31, 0x5CA10Cu);
    ctx->pc = 0x4BFA30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BFA30u, 0x5CA104u, 0x5CA10Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CA10Cu;
label_5ca10c:
    // 0x5ca10c: 0x27829910  addiu       $v0, $gp, -0x66F0
    ctx->pc = 0x5ca10cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294940944));
    // 0x5ca110: 0x2c21021  addu        $v0, $s6, $v0
    ctx->pc = 0x5ca110u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
    // 0x5ca114: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x5ca114u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5ca118: 0x1460008f  bnez        $v1, . + 4 + (0x8F << 2)
    ctx->pc = 0x5CA118u;
    {
        const bool branch_taken_0x5ca118 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5CA11Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CA118u;
        // 0x5ca11c: 0x7bb000c0  lq          $s0, 0xC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ca118) {
            ctx->pc = 0x5CA358u;
            goto label_5ca358;
        }
    }
    ctx->pc = 0x5CA120u;
    // 0x5ca120: 0x27a20010  addiu       $v0, $sp, 0x10
    ctx->pc = 0x5ca120u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x5ca124: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x5ca124u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ca128: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x5ca128u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x5ca12c: 0x27be0020  addiu       $fp, $sp, 0x20
    ctx->pc = 0x5ca12cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x5ca130: 0x2414007c  addiu       $s4, $zero, 0x7C
    ctx->pc = 0x5ca130u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x5ca134: 0x0  nop
    ctx->pc = 0x5ca134u;
    // NOP
label_5ca138:
    // 0x5ca138: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x5ca138u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ca13c: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5CA13Cu;
    SET_GPR_U32(ctx, 31, 0x5CA144u);
    ctx->pc = 0x5CA140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CA13Cu;
    // 0x5ca140: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5CA13Cu, 0x5CA144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CA144u;
label_5ca144:
    // 0x5ca144: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x5ca144u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ca148: 0xc1474be  jal         func_51D2F8
    ctx->pc = 0x5CA148u;
    SET_GPR_U32(ctx, 31, 0x5CA150u);
    ctx->pc = 0x5CA14Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CA148u;
    // 0x5ca14c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2F8u, 0x5CA148u, 0x5CA150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CA150u;
label_5ca150:
    // 0x5ca150: 0x5040000c  beql        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x5CA150u;
    {
        const bool branch_taken_0x5ca150 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5ca150) {
            ctx->pc = 0x5CA154u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5CA150u;
            // 0x5ca154: 0x8e45031c  lw          $a1, 0x31C($s2) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5CA184u;
            goto label_5ca184;
        }
    }
    ctx->pc = 0x5CA158u;
    // 0x5ca158: 0xc147480  jal         func_51D200
    ctx->pc = 0x5CA158u;
    SET_GPR_U32(ctx, 31, 0x5CA160u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x5CA158u, 0x5CA160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CA160u;
label_5ca160:
    // 0x5ca160: 0x54520008  bnel        $v0, $s2, . + 4 + (0x8 << 2)
    ctx->pc = 0x5CA160u;
    {
        const bool branch_taken_0x5ca160 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x5ca160) {
            ctx->pc = 0x5CA164u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5CA160u;
            // 0x5ca164: 0x8e45031c  lw          $a1, 0x31C($s2) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5CA184u;
            goto label_5ca184;
        }
    }
    ctx->pc = 0x5CA168u;
    // 0x5ca168: 0xc1474be  jal         func_51D2F8
    ctx->pc = 0x5CA168u;
    SET_GPR_U32(ctx, 31, 0x5CA170u);
    ctx->pc = 0x5CA16Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CA168u;
    // 0x5ca16c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2F8u, 0x5CA168u, 0x5CA170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CA170u;
label_5ca170:
    // 0x5ca170: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5ca170u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ca174: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x5ca174u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x5ca178: 0xc147406  jal         func_51D018
    ctx->pc = 0x5CA178u;
    SET_GPR_U32(ctx, 31, 0x5CA180u);
    ctx->pc = 0x5CA17Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CA178u;
    // 0x5ca17c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D018u, 0x5CA178u, 0x5CA180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CA180u;
label_5ca180:
    // 0x5ca180: 0x8e45031c  lw          $a1, 0x31C($s2)
    ctx->pc = 0x5ca180u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
label_5ca184:
    // 0x5ca184: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5ca184u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ca188: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x5ca188u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ca18c: 0xc12e0ba  jal         func_4B82E8
    ctx->pc = 0x5CA18Cu;
    SET_GPR_U32(ctx, 31, 0x5CA194u);
    ctx->pc = 0x5CA190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CA18Cu;
    // 0x5ca190: 0x24170001  addiu       $s7, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B82E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B82E8u, 0x5CA18Cu, 0x5CA194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CA194u;
label_5ca194:
    // 0x5ca194: 0x8fa40024  lw          $a0, 0x24($sp)
    ctx->pc = 0x5ca194u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x5ca198: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x5ca198u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ca19c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x5ca19cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ca1a0: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x5ca1a0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5ca1a4: 0xc12f7a2  jal         func_4BDE88
    ctx->pc = 0x5CA1A4u;
    SET_GPR_U32(ctx, 31, 0x5CA1ACu);
    ctx->pc = 0x5CA1A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CA1A4u;
    // 0x5ca1a8: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BDE88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BDE88u, 0x5CA1A4u, 0x5CA1ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CA1ACu;
label_5ca1ac:
    // 0x5ca1ac: 0xa2400214  sb          $zero, 0x214($s2)
    ctx->pc = 0x5ca1acu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 532), (uint8_t)GPR_U32(ctx, 0));
    // 0x5ca1b0: 0xc123eb6  jal         func_48FAD8
    ctx->pc = 0x5CA1B0u;
    SET_GPR_U32(ctx, 31, 0x5CA1B8u);
    ctx->pc = 0x5CA1B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CA1B0u;
    // 0x5ca1b4: 0x264401b0  addiu       $a0, $s2, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FAD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FAD8u, 0x5CA1B0u, 0x5CA1B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CA1B8u;
label_5ca1b8:
    // 0x5ca1b8: 0xc7a10010  lwc1        $f1, 0x10($sp)
    ctx->pc = 0x5ca1b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5ca1bc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5ca1bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ca1c0: 0x8e450328  lw          $a1, 0x328($s2)
    ctx->pc = 0x5ca1c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 808)));
    // 0x5ca1c4: 0xe64101b0  swc1        $f1, 0x1B0($s2)
    ctx->pc = 0x5ca1c4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 432), bits); }
    // 0x5ca1c8: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x5ca1c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5ca1cc: 0xe64001b4  swc1        $f0, 0x1B4($s2)
    ctx->pc = 0x5ca1ccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 436), bits); }
    // 0x5ca1d0: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x5ca1d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5ca1d4: 0xae4201c8  sw          $v0, 0x1C8($s2)
    ctx->pc = 0x5ca1d4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 456), GPR_U32(ctx, 2));
    // 0x5ca1d8: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x5ca1d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5ca1dc: 0xaca30008  sw          $v1, 0x8($a1)
    ctx->pc = 0x5ca1dcu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 3));
    // 0x5ca1e0: 0xc14df66  jal         func_537D98
    ctx->pc = 0x5CA1E0u;
    SET_GPR_U32(ctx, 31, 0x5CA1E8u);
    ctx->pc = 0x5CA1E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CA1E0u;
    // 0x5ca1e4: 0xa2570009  sb          $s7, 0x9($s2) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 18), 9), (uint8_t)GPR_U32(ctx, 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x5CA1E0u, 0x5CA1E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CA1E8u;
label_5ca1e8:
    // 0x5ca1e8: 0x8e440324  lw          $a0, 0x324($s2)
    ctx->pc = 0x5ca1e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 804)));
    // 0x5ca1ec: 0x24070052  addiu       $a3, $zero, 0x52
    ctx->pc = 0x5ca1ecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 82));
    // 0x5ca1f0: 0x8e450328  lw          $a1, 0x328($s2)
    ctx->pc = 0x5ca1f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 808)));
    // 0x5ca1f4: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x5ca1f4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ca1f8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5ca1f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5ca1fc: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5ca1fcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5ca200: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x5CA200u;
    SET_GPR_U32(ctx, 31, 0x5CA208u);
    ctx->pc = 0x5CA204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CA200u;
    // 0x5ca204: 0x8e46032c  lw          $a2, 0x32C($s2) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x5CA200u, 0x5CA208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CA208u;
label_5ca208:
    // 0x5ca208: 0x8e440324  lw          $a0, 0x324($s2)
    ctx->pc = 0x5ca208u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 804)));
    // 0x5ca20c: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x5ca20cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ca210: 0x8e450328  lw          $a1, 0x328($s2)
    ctx->pc = 0x5ca210u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 808)));
    // 0x5ca214: 0xc1ea99e  jal         func_7AA678
    ctx->pc = 0x5CA214u;
    SET_GPR_U32(ctx, 31, 0x5CA21Cu);
    ctx->pc = 0x5CA218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CA214u;
    // 0x5ca218: 0x8e46032c  lw          $a2, 0x32C($s2) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA678u, 0x5CA214u, 0x5CA21Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CA21Cu;
label_5ca21c:
    // 0x5ca21c: 0x8e53032c  lw          $s3, 0x32C($s2)
    ctx->pc = 0x5ca21cu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 812)));
    // 0x5ca220: 0x24060052  addiu       $a2, $zero, 0x52
    ctx->pc = 0x5ca220u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 82));
    // 0x5ca224: 0x8e440328  lw          $a0, 0x328($s2)
    ctx->pc = 0x5ca224u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 808)));
    // 0x5ca228: 0xc1e975c  jal         func_7A5D70
    ctx->pc = 0x5CA228u;
    SET_GPR_U32(ctx, 31, 0x5CA230u);
    ctx->pc = 0x5CA22Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CA228u;
    // 0x5ca22c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5D70u, 0x5CA228u, 0x5CA230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CA230u;
label_5ca230:
    // 0x5ca230: 0x10400032  beqz        $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x5CA230u;
    {
        const bool branch_taken_0x5ca230 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CA234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CA230u;
        // 0x5ca234: 0x24060052  addiu       $a2, $zero, 0x52 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 82));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ca230) {
            ctx->pc = 0x5CA2FCu;
            goto label_5ca2fc;
        }
    }
    ctx->pc = 0x5CA238u;
    // 0x5ca238: 0x8e440328  lw          $a0, 0x328($s2)
    ctx->pc = 0x5ca238u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 808)));
    // 0x5ca23c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x5ca23cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ca240: 0xc1e976e  jal         func_7A5DB8
    ctx->pc = 0x5CA240u;
    SET_GPR_U32(ctx, 31, 0x5CA248u);
    ctx->pc = 0x5CA244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CA240u;
    // 0x5ca244: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5DB8u, 0x5CA240u, 0x5CA248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CA248u;
label_5ca248:
    // 0x5ca248: 0x541818  mult        $v1, $v0, $s4
    ctx->pc = 0x5ca248u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 20); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5ca24c: 0x8e440328  lw          $a0, 0x328($s2)
    ctx->pc = 0x5ca24cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 808)));
    // 0x5ca250: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x5ca250u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ca254: 0x24060052  addiu       $a2, $zero, 0x52
    ctx->pc = 0x5ca254u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 82));
    // 0x5ca258: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x5ca258u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ca25c: 0xc1e976e  jal         func_7A5DB8
    ctx->pc = 0x5CA25Cu;
    SET_GPR_U32(ctx, 31, 0x5CA264u);
    ctx->pc = 0x5CA260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CA25Cu;
    // 0x5ca260: 0x738821  addu        $s1, $v1, $s3 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5DB8u, 0x5CA25Cu, 0x5CA264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CA264u;
label_5ca264:
    // 0x5ca264: 0x541818  mult        $v1, $v0, $s4
    ctx->pc = 0x5ca264u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 20); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5ca268: 0x731021  addu        $v0, $v1, $s3
    ctx->pc = 0x5ca268u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x5ca26c: 0xc1ea544  jal         func_7A9510
    ctx->pc = 0x5CA26Cu;
    SET_GPR_U32(ctx, 31, 0x5CA274u);
    ctx->pc = 0x5CA270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CA26Cu;
    // 0x5ca270: 0x8c44004c  lw          $a0, 0x4C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 76)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9510u, 0x5CA26Cu, 0x5CA274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CA274u;
label_5ca274:
    // 0x5ca274: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x5ca274u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x5ca278: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x5CA278u;
    SET_GPR_U32(ctx, 31, 0x5CA280u);
    ctx->pc = 0x5CA27Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CA278u;
    // 0x5ca27c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x5CA278u, 0x5CA280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CA280u;
label_5ca280:
    // 0x5ca280: 0x8e440328  lw          $a0, 0x328($s2)
    ctx->pc = 0x5ca280u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 808)));
    // 0x5ca284: 0x46000546  mov.s       $f21, $f0
    ctx->pc = 0x5ca284u;
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
    // 0x5ca288: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x5ca288u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ca28c: 0x24060052  addiu       $a2, $zero, 0x52
    ctx->pc = 0x5ca28cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 82));
    // 0x5ca290: 0xc1e976e  jal         func_7A5DB8
    ctx->pc = 0x5CA290u;
    SET_GPR_U32(ctx, 31, 0x5CA298u);
    ctx->pc = 0x5CA294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CA290u;
    // 0x5ca294: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5DB8u, 0x5CA290u, 0x5CA298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CA298u;
label_5ca298:
    // 0x5ca298: 0x8e440328  lw          $a0, 0x328($s2)
    ctx->pc = 0x5ca298u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 808)));
    // 0x5ca29c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5ca29cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ca2a0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x5ca2a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ca2a4: 0x24060052  addiu       $a2, $zero, 0x52
    ctx->pc = 0x5ca2a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 82));
    // 0x5ca2a8: 0xc1e976e  jal         func_7A5DB8
    ctx->pc = 0x5CA2A8u;
    SET_GPR_U32(ctx, 31, 0x5CA2B0u);
    ctx->pc = 0x5CA2ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CA2A8u;
    // 0x5ca2ac: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5DB8u, 0x5CA2A8u, 0x5CA2B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CA2B0u;
label_5ca2b0:
    // 0x5ca2b0: 0x541818  mult        $v1, $v0, $s4
    ctx->pc = 0x5ca2b0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 20); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5ca2b4: 0x3c013d80  lui         $at, 0x3D80
    ctx->pc = 0x5ca2b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15744 << 16));
    // 0x5ca2b8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5ca2b8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5ca2bc: 0x4615a502  mul.s       $f20, $f20, $f21
    ctx->pc = 0x5ca2bcu;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[21]);
    // 0x5ca2c0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5ca2c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ca2c4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x5ca2c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ca2c8: 0x731021  addu        $v0, $v1, $s3
    ctx->pc = 0x5ca2c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x5ca2cc: 0x2141818  mult        $v1, $s0, $s4
    ctx->pc = 0x5ca2ccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 20); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5ca2d0: 0x738021  addu        $s0, $v1, $s3
    ctx->pc = 0x5ca2d0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x5ca2d4: 0x8c43004c  lw          $v1, 0x4C($v0)
    ctx->pc = 0x5ca2d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 76)));
    // 0x5ca2d8: 0xc60c0050  lwc1        $f12, 0x50($s0)
    ctx->pc = 0x5ca2d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5ca2dc: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x5ca2dcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5ca2e0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x5ca2e0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5ca2e4: 0x0  nop
    ctx->pc = 0x5ca2e4u;
    // NOP
    // 0x5ca2e8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5ca2e8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5ca2ec: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x5ca2ecu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x5ca2f0: 0x46006303  div.s       $f12, $f12, $f0
    ctx->pc = 0x5ca2f0u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[12] * 0.0f); } else ctx->f[12] = ctx->f[12] / ctx->f[0];
    // 0x5ca2f4: 0xc1e979c  jal         func_7A5E70
    ctx->pc = 0x5CA2F4u;
    SET_GPR_U32(ctx, 31, 0x5CA2FCu);
    ctx->pc = 0x5CA2F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CA2F4u;
    // 0x5ca2f8: 0x460ca302  mul.s       $f12, $f20, $f12 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[20], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5E70u, 0x5CA2F4u, 0x5CA2FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CA2FCu;
label_5ca2fc:
    // 0x5ca2fc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5ca2fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ca300: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5ca300u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ca304: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5CA304u;
    SET_GPR_U32(ctx, 31, 0x5CA30Cu);
    ctx->pc = 0x5CA308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CA304u;
    // 0x5ca308: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5CA304u, 0x5CA30Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CA30Cu;
label_5ca30c:
    // 0x5ca30c: 0x24030046  addiu       $v1, $zero, 0x46
    ctx->pc = 0x5ca30cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 70));
    // 0x5ca310: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5ca310u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ca314: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x5ca314u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x5ca318: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x5ca318u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ca31c: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x5ca31cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ca320: 0xc12e198  jal         func_4B8660
    ctx->pc = 0x5CA320u;
    SET_GPR_U32(ctx, 31, 0x5CA328u);
    ctx->pc = 0x5CA324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CA320u;
    // 0x5ca324: 0x8e45031c  lw          $a1, 0x31C($s2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8660u, 0x5CA320u, 0x5CA328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CA328u;
label_5ca328:
    // 0x5ca328: 0x26a20001  addiu       $v0, $s5, 0x1
    ctx->pc = 0x5ca328u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x5ca32c: 0x8e43000c  lw          $v1, 0xC($s2)
    ctx->pc = 0x5ca32cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x5ca330: 0x305500ff  andi        $s5, $v0, 0xFF
    ctx->pc = 0x5ca330u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5ca334: 0x3c020004  lui         $v0, 0x4
    ctx->pc = 0x5ca334u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4 << 16));
    // 0x5ca338: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x5ca338u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x5ca33c: 0x2ea2000b  sltiu       $v0, $s5, 0xB
    ctx->pc = 0x5ca33cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x5ca340: 0x1440ff7d  bnez        $v0, . + 4 + (-0x83 << 2)
    ctx->pc = 0x5CA340u;
    {
        const bool branch_taken_0x5ca340 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5CA344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CA340u;
        // 0x5ca344: 0xae43000c  sw          $v1, 0xC($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ca340) {
            ctx->pc = 0x5CA138u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5ca138;
        }
    }
    ctx->pc = 0x5CA348u;
    // 0x5ca348: 0x27839910  addiu       $v1, $gp, -0x66F0
    ctx->pc = 0x5ca348u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294940944));
    // 0x5ca34c: 0x2c31021  addu        $v0, $s6, $v1
    ctx->pc = 0x5ca34cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 3)));
    // 0x5ca350: 0xa0570000  sb          $s7, 0x0($v0)
    ctx->pc = 0x5ca350u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 23));
    // 0x5ca354: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x5ca354u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_5ca358:
    // 0x5ca358: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x5ca358u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x5ca35c: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x5ca35cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x5ca360: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x5ca360u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x5ca364: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x5ca364u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5ca368: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x5ca368u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5ca36c: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x5ca36cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5ca370: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x5ca370u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5ca374: 0x7bbe0040  lq          $fp, 0x40($sp)
    ctx->pc = 0x5ca374u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5ca378: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x5ca378u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5ca37c: 0xc7b500d8  lwc1        $f21, 0xD8($sp)
    ctx->pc = 0x5ca37cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 216)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x5ca380: 0xc7b400d0  lwc1        $f20, 0xD0($sp)
    ctx->pc = 0x5ca380u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5ca384: 0x3e00008  jr          $ra
    ctx->pc = 0x5CA384u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5CA388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CA384u;
        // 0x5ca388: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5CA384u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5CA38Cu;
    // 0x5ca38c: 0x0  nop
    ctx->pc = 0x5ca38cu;
    // NOP
}
