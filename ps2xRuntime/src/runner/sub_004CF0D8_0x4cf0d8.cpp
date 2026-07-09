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

// Function: sub_004CF0D8
// Address: 0x4cf0d8 - 0x4cf480
void sub_004CF0D8_0x4cf0d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004CF0D8_0x4cf0d8");
#endif

    switch (ctx->pc) {
        case 0x4cf11cu: goto label_4cf11c;
        case 0x4cf12cu: goto label_4cf12c;
        case 0x4cf170u: goto label_4cf170;
        case 0x4cf194u: goto label_4cf194;
        case 0x4cf1c0u: goto label_4cf1c0;
        case 0x4cf1d0u: goto label_4cf1d0;
        case 0x4cf1ecu: goto label_4cf1ec;
        case 0x4cf1fcu: goto label_4cf1fc;
        case 0x4cf24cu: goto label_4cf24c;
        case 0x4cf25cu: goto label_4cf25c;
        case 0x4cf274u: goto label_4cf274;
        case 0x4cf284u: goto label_4cf284;
        case 0x4cf294u: goto label_4cf294;
        case 0x4cf2a4u: goto label_4cf2a4;
        case 0x4cf2b4u: goto label_4cf2b4;
        case 0x4cf2c0u: goto label_4cf2c0;
        case 0x4cf2d0u: goto label_4cf2d0;
        case 0x4cf2dcu: goto label_4cf2dc;
        case 0x4cf308u: goto label_4cf308;
        case 0x4cf328u: goto label_4cf328;
        case 0x4cf3bcu: goto label_4cf3bc;
        case 0x4cf3e0u: goto label_4cf3e0;
        case 0x4cf400u: goto label_4cf400;
        default: break;
    }

    ctx->pc = 0x4cf0d8u;

    // 0x4cf0d8: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x4cf0d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x4cf0dc: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x4cf0dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x4cf0e0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4cf0e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cf0e4: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x4cf0e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x4cf0e8: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x4cf0e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x4cf0ec: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x4cf0ecu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cf0f0: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x4cf0f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x4cf0f4: 0x26240404  addiu       $a0, $s1, 0x404
    ctx->pc = 0x4cf0f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1028));
    // 0x4cf0f8: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x4cf0f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x4cf0fc: 0x26340400  addiu       $s4, $s1, 0x400
    ctx->pc = 0x4cf0fcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 17), 1024));
    // 0x4cf100: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x4cf100u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x4cf104: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x4cf104u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x4cf108: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x4cf108u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x4cf10c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x4cf10cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x4cf110: 0xe7b500b8  swc1        $f21, 0xB8($sp)
    ctx->pc = 0x4cf110u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 184), bits); }
    // 0x4cf114: 0xc14df20  jal         func_537C80
    ctx->pc = 0x4CF114u;
    SET_GPR_U32(ctx, 31, 0x4CF11Cu);
    ctx->pc = 0x4CF118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CF114u;
    // 0x4cf118: 0xe7b400b0  swc1        $f20, 0xB0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x4CF114u, 0x4CF11Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CF11Cu;
label_4cf11c:
    // 0x4cf11c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x4cf11cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cf120: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4cf120u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cf124: 0xc133b2e  jal         func_4CECB8
    ctx->pc = 0x4CF124u;
    SET_GPR_U32(ctx, 31, 0x4CF12Cu);
    ctx->pc = 0x4CF128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CF124u;
    // 0x4cf128: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4CECB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4CECB8u, 0x4CF124u, 0x4CF12Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CF12Cu;
label_4cf12c:
    // 0x4cf12c: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x4CF12Cu;
    {
        const bool branch_taken_0x4cf12c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4cf12c) {
            ctx->pc = 0x4CF130u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4CF12Cu;
            // 0x4cf130: 0x92230008  lbu         $v1, 0x8($s1) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4CF13Cu;
            goto label_4cf13c;
        }
    }
    ctx->pc = 0x4CF134u;
    // 0x4cf134: 0x1000007d  b           . + 4 + (0x7D << 2)
    ctx->pc = 0x4CF134u;
    {
        const bool branch_taken_0x4cf134 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CF138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CF134u;
        // 0x4cf138: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cf134) {
            ctx->pc = 0x4CF32Cu;
            goto label_4cf32c;
        }
    }
    ctx->pc = 0x4CF13Cu;
label_4cf13c:
    // 0x4cf13c: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x4cf13cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cf140: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x4cf140u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4cf144: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4CF144u;
    {
        const bool branch_taken_0x4cf144 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4CF148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CF144u;
        // 0x4cf148: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cf144) {
            ctx->pc = 0x4CF158u;
            goto label_4cf158;
        }
    }
    ctx->pc = 0x4CF14Cu;
    // 0x4cf14c: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x4cf14cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x4cf150: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x4cf150u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x4cf154: 0x2a82b  sltu        $s5, $zero, $v0
    ctx->pc = 0x4cf154u;
    SET_GPR_U64(ctx, 21, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_4cf158:
    // 0x4cf158: 0x24100006  addiu       $s0, $zero, 0x6
    ctx->pc = 0x4cf158u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x4cf15c: 0x56700006  bnel        $s3, $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4CF15Cu;
    {
        const bool branch_taken_0x4cf15c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 16));
        if (branch_taken_0x4cf15c) {
            ctx->pc = 0x4CF160u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4CF15Cu;
            // 0x4cf160: 0x8e220400  lw          $v0, 0x400($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1024)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4CF178u;
            goto label_4cf178;
        }
    }
    ctx->pc = 0x4CF164u;
    // 0x4cf164: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x4cf164u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cf168: 0xc133a82  jal         func_4CEA08
    ctx->pc = 0x4CF168u;
    SET_GPR_U32(ctx, 31, 0x4CF170u);
    ctx->pc = 0x4CF16Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CF168u;
    // 0x4cf16c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4CEA08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4CEA08u, 0x4CF168u, 0x4CF170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CF170u;
label_4cf170:
    // 0x4cf170: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x4cf170u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cf174: 0x8e220400  lw          $v0, 0x400($s1)
    ctx->pc = 0x4cf174u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1024)));
label_4cf178:
    // 0x4cf178: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x4cf178u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4cf17c: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x4CF17Cu;
    {
        const bool branch_taken_0x4cf17c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x4CF180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CF17Cu;
        // 0x4cf180: 0x26570400  addiu       $s7, $s2, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 18), 1024));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cf17c) {
            ctx->pc = 0x4CF18Cu;
            goto label_4cf18c;
        }
    }
    ctx->pc = 0x4CF184u;
    // 0x4cf184: 0x14500058  bne         $v0, $s0, . + 4 + (0x58 << 2)
    ctx->pc = 0x4CF184u;
    {
        const bool branch_taken_0x4cf184 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x4cf184) {
            ctx->pc = 0x4CF2E8u;
            goto label_4cf2e8;
        }
    }
    ctx->pc = 0x4CF18Cu;
label_4cf18c:
    // 0x4cf18c: 0xc181832  jal         func_6060C8
    ctx->pc = 0x4CF18Cu;
    SET_GPR_U32(ctx, 31, 0x4CF194u);
    ctx->pc = 0x4CF190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CF18Cu;
    // 0x4cf190: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6060C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6060C8u, 0x4CF18Cu, 0x4CF194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CF194u;
label_4cf194:
    // 0x4cf194: 0x14400065  bnez        $v0, . + 4 + (0x65 << 2)
    ctx->pc = 0x4CF194u;
    {
        const bool branch_taken_0x4cf194 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4CF198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CF194u;
        // 0x4cf198: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cf194) {
            ctx->pc = 0x4CF32Cu;
            goto label_4cf32c;
        }
    }
    ctx->pc = 0x4CF19Cu;
    // 0x4cf19c: 0xa3a00010  sb          $zero, 0x10($sp)
    ctx->pc = 0x4cf19cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 0));
    // 0x4cf1a0: 0x2a0482d  daddu       $t1, $s5, $zero
    ctx->pc = 0x4cf1a0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cf1a4: 0x27aa0010  addiu       $t2, $sp, 0x10
    ctx->pc = 0x4cf1a4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4cf1a8: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x4cf1a8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cf1ac: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4cf1acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cf1b0: 0x26260428  addiu       $a2, $s1, 0x428
    ctx->pc = 0x4cf1b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 1064));
    // 0x4cf1b4: 0x26470428  addiu       $a3, $s2, 0x428
    ctx->pc = 0x4cf1b4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), 1064));
    // 0x4cf1b8: 0xc1338b6  jal         func_4CE2D8
    ctx->pc = 0x4CF1B8u;
    SET_GPR_U32(ctx, 31, 0x4CF1C0u);
    ctx->pc = 0x4CF1BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CF1B8u;
    // 0x4cf1bc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4CE2D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4CE2D8u, 0x4CF1B8u, 0x4CF1C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CF1C0u;
label_4cf1c0:
    // 0x4cf1c0: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x4cf1c0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cf1c4: 0x96500420  lhu         $s0, 0x420($s2)
    ctx->pc = 0x4cf1c4u;
    SET_GPR_U32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 1056)));
    // 0x4cf1c8: 0xc12d9b2  jal         func_4B66C8
    ctx->pc = 0x4CF1C8u;
    SET_GPR_U32(ctx, 31, 0x4CF1D0u);
    ctx->pc = 0x4CF1CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CF1C8u;
    // 0x4cf1cc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B66C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B66C8u, 0x4CF1C8u, 0x4CF1D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CF1D0u;
label_4cf1d0:
    // 0x4cf1d0: 0x93a80010  lbu         $t0, 0x10($sp)
    ctx->pc = 0x4cf1d0u;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4cf1d4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4cf1d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cf1d8: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x4cf1d8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cf1dc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x4cf1dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cf1e0: 0x2d080001  sltiu       $t0, $t0, 0x1
    ctx->pc = 0x4cf1e0u;
    SET_GPR_U64(ctx, 8, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x4cf1e4: 0xc133bce  jal         func_4CEF38
    ctx->pc = 0x4CF1E4u;
    SET_GPR_U32(ctx, 31, 0x4CF1ECu);
    ctx->pc = 0x4CF1E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CF1E4u;
    // 0x4cf1e8: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4CEF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4CEF38u, 0x4CF1E4u, 0x4CF1ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CF1ECu;
label_4cf1ec:
    // 0x4cf1ec: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x4cf1ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cf1f0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4cf1f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cf1f4: 0xc13385e  jal         func_4CE178
    ctx->pc = 0x4CF1F4u;
    SET_GPR_U32(ctx, 31, 0x4CF1FCu);
    ctx->pc = 0x4CF1F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CF1F4u;
    // 0x4cf1f8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4CE178u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4CE178u, 0x4CF1F4u, 0x4CF1FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CF1FCu;
label_4cf1fc:
    // 0x4cf1fc: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x4cf1fcu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cf200: 0x56c0004a  bnel        $s6, $zero, . + 4 + (0x4A << 2)
    ctx->pc = 0x4CF200u;
    {
        const bool branch_taken_0x4cf200 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        if (branch_taken_0x4cf200) {
            ctx->pc = 0x4CF204u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4CF200u;
            // 0x4cf204: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4CF32Cu;
            goto label_4cf32c;
        }
    }
    ctx->pc = 0x4CF208u;
    // 0x4cf208: 0x3c01bd99  lui         $at, 0xBD99
    ctx->pc = 0x4cf208u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48537 << 16));
    // 0x4cf20c: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x4cf20cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x4cf210: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x4cf210u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x4cf214: 0x12800004  beqz        $s4, . + 4 + (0x4 << 2)
    ctx->pc = 0x4CF214u;
    {
        const bool branch_taken_0x4cf214 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x4cf214) {
            ctx->pc = 0x4CF228u;
            goto label_4cf228;
        }
    }
    ctx->pc = 0x4CF21Cu;
    // 0x4cf21c: 0x3c013d99  lui         $at, 0x3D99
    ctx->pc = 0x4cf21cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15769 << 16));
    // 0x4cf220: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x4cf220u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x4cf224: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x4cf224u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
label_4cf228:
    // 0x4cf228: 0x56a00001  bnel        $s5, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x4CF228u;
    {
        const bool branch_taken_0x4cf228 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        if (branch_taken_0x4cf228) {
            ctx->pc = 0x4CF22Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4CF228u;
            // 0x4cf22c: 0x4615ad40  add.s       $f21, $f21, $f21 (Delay Slot)
            ctx->f[21] = FPU_ADD_S(ctx->f[21], ctx->f[21]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x4CF230u;
            goto label_4cf230;
        }
    }
    ctx->pc = 0x4CF230u;
label_4cf230:
    // 0x4cf230: 0x2e620004  sltiu       $v0, $s3, 0x4
    ctx->pc = 0x4cf230u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x4cf234: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x4CF234u;
    {
        const bool branch_taken_0x4cf234 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CF238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CF234u;
        // 0x4cf238: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cf234) {
            ctx->pc = 0x4CF264u;
            goto label_4cf264;
        }
    }
    ctx->pc = 0x4CF23Cu;
    // 0x4cf23c: 0x4600ad07  neg.s       $f20, $f21
    ctx->pc = 0x4cf23cu;
    ctx->f[20] = FPU_NEG_S(ctx->f[21]);
    // 0x4cf240: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x4cf240u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4cf244: 0xc181810  jal         func_606040
    ctx->pc = 0x4CF244u;
    SET_GPR_U32(ctx, 31, 0x4CF24Cu);
    ctx->pc = 0x4CF248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CF244u;
    // 0x4cf248: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x606040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x606040u, 0x4CF244u, 0x4CF24Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CF24Cu;
label_4cf24c:
    // 0x4cf24c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4cf24cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cf250: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x4cf250u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4cf254: 0xc181810  jal         func_606040
    ctx->pc = 0x4CF254u;
    SET_GPR_U32(ctx, 31, 0x4CF25Cu);
    ctx->pc = 0x4CF258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CF254u;
    // 0x4cf258: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x606040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x606040u, 0x4CF254u, 0x4CF25Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CF25Cu;
label_4cf25c:
    // 0x4cf25c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x4CF25Cu;
    {
        const bool branch_taken_0x4cf25c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CF260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CF25Cu;
        // 0x4cf260: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[21]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cf25c) {
            ctx->pc = 0x4CF288u;
            goto label_4cf288;
        }
    }
    ctx->pc = 0x4CF264u;
label_4cf264:
    // 0x4cf264: 0x4600ad07  neg.s       $f20, $f21
    ctx->pc = 0x4cf264u;
    ctx->f[20] = FPU_NEG_S(ctx->f[21]);
    // 0x4cf268: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4cf268u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cf26c: 0xc181810  jal         func_606040
    ctx->pc = 0x4CF26Cu;
    SET_GPR_U32(ctx, 31, 0x4CF274u);
    ctx->pc = 0x4CF270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CF26Cu;
    // 0x4cf270: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x606040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x606040u, 0x4CF26Cu, 0x4CF274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CF274u;
label_4cf274:
    // 0x4cf274: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4cf274u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cf278: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4cf278u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cf27c: 0xc181810  jal         func_606040
    ctx->pc = 0x4CF27Cu;
    SET_GPR_U32(ctx, 31, 0x4CF284u);
    ctx->pc = 0x4CF280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CF27Cu;
    // 0x4cf280: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x606040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x606040u, 0x4CF27Cu, 0x4CF284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CF284u;
label_4cf284:
    // 0x4cf284: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x4cf284u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
label_4cf288:
    // 0x4cf288: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4cf288u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cf28c: 0xc181810  jal         func_606040
    ctx->pc = 0x4CF28Cu;
    SET_GPR_U32(ctx, 31, 0x4CF294u);
    ctx->pc = 0x4CF290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CF28Cu;
    // 0x4cf290: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x606040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x606040u, 0x4CF28Cu, 0x4CF294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CF294u;
label_4cf294:
    // 0x4cf294: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x4cf294u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x4cf298: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4cf298u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cf29c: 0xc181810  jal         func_606040
    ctx->pc = 0x4CF29Cu;
    SET_GPR_U32(ctx, 31, 0x4CF2A4u);
    ctx->pc = 0x4CF2A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CF29Cu;
    // 0x4cf2a0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x606040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x606040u, 0x4CF29Cu, 0x4CF2A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CF2A4u;
label_4cf2a4:
    // 0x4cf2a4: 0x12a00008  beqz        $s5, . + 4 + (0x8 << 2)
    ctx->pc = 0x4CF2A4u;
    {
        const bool branch_taken_0x4cf2a4 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CF2A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CF2A4u;
        // 0x4cf2a8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cf2a4) {
            ctx->pc = 0x4CF2C8u;
            goto label_4cf2c8;
        }
    }
    ctx->pc = 0x4CF2ACu;
    // 0x4cf2ac: 0xc18182e  jal         func_6060B8
    ctx->pc = 0x4CF2ACu;
    SET_GPR_U32(ctx, 31, 0x4CF2B4u);
    ctx->pc = 0x4CF2B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CF2ACu;
    // 0x4cf2b0: 0x2405000f  addiu       $a1, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6060B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6060B8u, 0x4CF2ACu, 0x4CF2B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CF2B4u;
label_4cf2b4:
    // 0x4cf2b4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4cf2b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cf2b8: 0xc18182e  jal         func_6060B8
    ctx->pc = 0x4CF2B8u;
    SET_GPR_U32(ctx, 31, 0x4CF2C0u);
    ctx->pc = 0x4CF2BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CF2B8u;
    // 0x4cf2bc: 0x2405000f  addiu       $a1, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6060B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6060B8u, 0x4CF2B8u, 0x4CF2C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CF2C0u;
label_4cf2c0:
    // 0x4cf2c0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x4CF2C0u;
    {
        const bool branch_taken_0x4cf2c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CF2C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CF2C0u;
        // 0x4cf2c4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cf2c0) {
            ctx->pc = 0x4CF2E0u;
            goto label_4cf2e0;
        }
    }
    ctx->pc = 0x4CF2C8u;
label_4cf2c8:
    // 0x4cf2c8: 0xc18182e  jal         func_6060B8
    ctx->pc = 0x4CF2C8u;
    SET_GPR_U32(ctx, 31, 0x4CF2D0u);
    ctx->pc = 0x4CF2CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CF2C8u;
    // 0x4cf2cc: 0x2405001e  addiu       $a1, $zero, 0x1E (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6060B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6060B8u, 0x4CF2C8u, 0x4CF2D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CF2D0u;
label_4cf2d0:
    // 0x4cf2d0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4cf2d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cf2d4: 0xc18182e  jal         func_6060B8
    ctx->pc = 0x4CF2D4u;
    SET_GPR_U32(ctx, 31, 0x4CF2DCu);
    ctx->pc = 0x4CF2D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CF2D4u;
    // 0x4cf2d8: 0x2405001e  addiu       $a1, $zero, 0x1E (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6060B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6060B8u, 0x4CF2D4u, 0x4CF2DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CF2DCu;
label_4cf2dc:
    // 0x4cf2dc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4cf2dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4cf2e0:
    // 0x4cf2e0: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x4CF2E0u;
    {
        const bool branch_taken_0x4cf2e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CF2E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CF2E0u;
        // 0x4cf2e4: 0xa2e20052  sb          $v0, 0x52($s7) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 23), 82), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cf2e0) {
            ctx->pc = 0x4CF328u;
            goto label_4cf328;
        }
    }
    ctx->pc = 0x4CF2E8u;
label_4cf2e8:
    // 0x4cf2e8: 0x12a00010  beqz        $s5, . + 4 + (0x10 << 2)
    ctx->pc = 0x4CF2E8u;
    {
        const bool branch_taken_0x4cf2e8 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CF2ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CF2E8u;
        // 0x4cf2ec: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cf2e8) {
            ctx->pc = 0x4CF32Cu;
            goto label_4cf32c;
        }
    }
    ctx->pc = 0x4CF2F0u;
    // 0x4cf2f0: 0x1263000e  beq         $s3, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x4CF2F0u;
    {
        const bool branch_taken_0x4cf2f0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 3));
        ctx->pc = 0x4CF2F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CF2F0u;
        // 0x4cf2f4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cf2f0) {
            ctx->pc = 0x4CF32Cu;
            goto label_4cf32c;
        }
    }
    ctx->pc = 0x4CF2F8u;
    // 0x4cf2f8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4cf2f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cf2fc: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x4cf2fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4cf300: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4CF300u;
    SET_GPR_U32(ctx, 31, 0x4CF308u);
    ctx->pc = 0x4CF304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CF300u;
    // 0x4cf304: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4CF300u, 0x4CF308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CF308u;
label_4cf308:
    // 0x4cf308: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x4cf308u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4cf30c: 0x2403003c  addiu       $v1, $zero, 0x3C
    ctx->pc = 0x4cf30cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x4cf310: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x4cf310u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x4cf314: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x4cf314u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cf318: 0xa3b30001  sb          $s3, 0x1($sp)
    ctx->pc = 0x4cf318u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 19));
    // 0x4cf31c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4cf31cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cf320: 0xc12e198  jal         func_4B8660
    ctx->pc = 0x4CF320u;
    SET_GPR_U32(ctx, 31, 0x4CF328u);
    ctx->pc = 0x4CF324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CF320u;
    // 0x4cf324: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8660u, 0x4CF320u, 0x4CF328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CF328u;
label_4cf328:
    // 0x4cf328: 0x2c0102d  daddu       $v0, $s6, $zero
    ctx->pc = 0x4cf328u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_4cf32c:
    // 0x4cf32c: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x4cf32cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x4cf330: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x4cf330u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4cf334: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x4cf334u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4cf338: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x4cf338u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4cf33c: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x4cf33cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4cf340: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x4cf340u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4cf344: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x4cf344u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4cf348: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x4cf348u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4cf34c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x4cf34cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4cf350: 0xc7b500b8  lwc1        $f21, 0xB8($sp)
    ctx->pc = 0x4cf350u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 184)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x4cf354: 0xc7b400b0  lwc1        $f20, 0xB0($sp)
    ctx->pc = 0x4cf354u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4cf358: 0x3e00008  jr          $ra
    ctx->pc = 0x4CF358u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4CF35Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CF358u;
        // 0x4cf35c: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4CF358u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4CF360u;
    // 0x4cf360: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x4cf360u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x4cf364: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x4cf364u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x4cf368: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x4cf368u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x4cf36c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4cf36cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cf370: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x4cf370u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x4cf374: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4cf374u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4cf378: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x4cf378u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x4cf37c: 0x90430001  lbu         $v1, 0x1($v0)
    ctx->pc = 0x4cf37cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x4cf380: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x4CF380u;
    {
        const bool branch_taken_0x4cf380 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CF384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CF380u;
        // 0x4cf384: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cf380) {
            ctx->pc = 0x4CF398u;
            goto label_4cf398;
        }
    }
    ctx->pc = 0x4CF388u;
    // 0x4cf388: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4CF388u;
    {
        const bool branch_taken_0x4cf388 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4CF38Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CF388u;
        // 0x4cf38c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cf388) {
            ctx->pc = 0x4CF3A4u;
            goto label_4cf3a4;
        }
    }
    ctx->pc = 0x4CF390u;
    // 0x4cf390: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x4CF390u;
    {
        const bool branch_taken_0x4cf390 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CF394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CF390u;
        // 0x4cf394: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cf390) {
            ctx->pc = 0x4CF3ACu;
            goto label_4cf3ac;
        }
    }
    ctx->pc = 0x4CF398u;
label_4cf398:
    // 0x4cf398: 0x24120023  addiu       $s2, $zero, 0x23
    ctx->pc = 0x4cf398u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    // 0x4cf39c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x4CF39Cu;
    {
        const bool branch_taken_0x4cf39c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CF3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CF39Cu;
        // 0x4cf3a0: 0x24110003  addiu       $s1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cf39c) {
            ctx->pc = 0x4CF3ACu;
            goto label_4cf3ac;
        }
    }
    ctx->pc = 0x4CF3A4u;
label_4cf3a4:
    // 0x4cf3a4: 0x24120023  addiu       $s2, $zero, 0x23
    ctx->pc = 0x4cf3a4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    // 0x4cf3a8: 0x24110006  addiu       $s1, $zero, 0x6
    ctx->pc = 0x4cf3a8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_4cf3ac:
    // 0x4cf3ac: 0x12400015  beqz        $s2, . + 4 + (0x15 << 2)
    ctx->pc = 0x4CF3ACu;
    {
        const bool branch_taken_0x4cf3ac = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CF3B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CF3ACu;
        // 0x4cf3b0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cf3ac) {
            ctx->pc = 0x4CF404u;
            goto label_4cf404;
        }
    }
    ctx->pc = 0x4CF3B4u;
    // 0x4cf3b4: 0xc14df66  jal         func_537D98
    ctx->pc = 0x4CF3B4u;
    SET_GPR_U32(ctx, 31, 0x4CF3BCu);
    ctx->pc = 0x4CF3B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CF3B4u;
    // 0x4cf3b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x4CF3B4u, 0x4CF3BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CF3BCu;
label_4cf3bc:
    // 0x4cf3bc: 0x8e06032c  lw          $a2, 0x32C($s0)
    ctx->pc = 0x4cf3bcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    // 0x4cf3c0: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x4cf3c0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cf3c4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4cf3c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4cf3c8: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4cf3c8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4cf3cc: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x4cf3ccu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cf3d0: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x4cf3d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x4cf3d4: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x4cf3d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x4cf3d8: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4CF3D8u;
    SET_GPR_U32(ctx, 31, 0x4CF3E0u);
    ctx->pc = 0x4CF3DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CF3D8u;
    // 0x4cf3dc: 0xa21103fc  sb          $s1, 0x3FC($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 1020), (uint8_t)GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4CF3D8u, 0x4CF3E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CF3E0u;
label_4cf3e0:
    // 0x4cf3e0: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x4cf3e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4cf3e4: 0x2402fffb  addiu       $v0, $zero, -0x5
    ctx->pc = 0x4cf3e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x4cf3e8: 0xa2000214  sb          $zero, 0x214($s0)
    ctx->pc = 0x4cf3e8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 0));
    // 0x4cf3ec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4cf3ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cf3f0: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x4cf3f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x4cf3f4: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x4cf3f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x4cf3f8: 0xc1864c0  jal         func_619300
    ctx->pc = 0x4CF3F8u;
    SET_GPR_U32(ctx, 31, 0x4CF400u);
    ctx->pc = 0x4CF3FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CF3F8u;
    // 0x4cf3fc: 0xae03000c  sw          $v1, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x619300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619300u, 0x4CF3F8u, 0x4CF400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CF400u;
label_4cf400:
    // 0x4cf400: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4cf400u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4cf404:
    // 0x4cf404: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x4cf404u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4cf408: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x4cf408u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4cf40c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x4cf40cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4cf410: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4cf410u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4cf414: 0x3e00008  jr          $ra
    ctx->pc = 0x4CF414u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4CF418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CF414u;
        // 0x4cf418: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4CF414u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4CF41Cu;
    // 0x4cf41c: 0x0  nop
    ctx->pc = 0x4cf41cu;
    // NOP
    // 0x4cf420: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x4cf420u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cf424: 0x8ca3000c  lw          $v1, 0xC($a1)
    ctx->pc = 0x4cf424u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x4cf428: 0x30620004  andi        $v0, $v1, 0x4
    ctx->pc = 0x4cf428u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x4cf42c: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x4CF42Cu;
    {
        const bool branch_taken_0x4cf42c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4cf42c) {
            ctx->pc = 0x4CF430u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4CF42Cu;
            // 0x4cf430: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4CF444u;
            goto label_4cf444;
        }
    }
    ctx->pc = 0x4CF434u;
    // 0x4cf434: 0x8ca20400  lw          $v0, 0x400($a1)
    ctx->pc = 0x4cf434u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 1024)));
    // 0x4cf438: 0x38420004  xori        $v0, $v0, 0x4
    ctx->pc = 0x4cf438u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)4);
    // 0x4cf43c: 0x3e00008  jr          $ra
    ctx->pc = 0x4CF43Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4CF440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CF43Cu;
        // 0x4cf440: 0x2c420001  sltiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4CF43Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4CF444u;
label_4cf444:
    // 0x4cf444: 0x8ca401c8  lw          $a0, 0x1C8($a1)
    ctx->pc = 0x4cf444u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 456)));
    // 0x4cf448: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x4cf448u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x4cf44c: 0x3c013eeb  lui         $at, 0x3EEB
    ctx->pc = 0x4cf44cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16107 << 16));
    // 0x4cf450: 0x3421851f  ori         $at, $at, 0x851F
    ctx->pc = 0x4cf450u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34079);
    // 0x4cf454: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4cf454u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4cf458: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4cf458u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4cf45c: 0xaca2000c  sw          $v0, 0xC($a1)
    ctx->pc = 0x4cf45cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 2));
    // 0x4cf460: 0xe4a00208  swc1        $f0, 0x208($a1)
    ctx->pc = 0x4cf460u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 520), bits); }
    // 0x4cf464: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4cf464u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4cf468: 0xa0a30214  sb          $v1, 0x214($a1)
    ctx->pc = 0x4cf468u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 532), (uint8_t)GPR_U32(ctx, 3));
    // 0x4cf46c: 0xaca4020c  sw          $a0, 0x20C($a1)
    ctx->pc = 0x4cf46cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 524), GPR_U32(ctx, 4));
    // 0x4cf470: 0x3e00008  jr          $ra
    ctx->pc = 0x4CF470u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4CF474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CF470u;
        // 0x4cf474: 0xaca40210  sw          $a0, 0x210($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 528), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4CF470u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4CF478u;
    // 0x4cf478: 0x3e00008  jr          $ra
    ctx->pc = 0x4CF478u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4CF47Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CF478u;
        // 0x4cf47c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4CF478u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4CF480u;
}
