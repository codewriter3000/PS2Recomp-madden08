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

// Function: sub_0050A1F8
// Address: 0x50a1f8 - 0x50a410
void sub_0050A1F8_0x50a1f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0050A1F8_0x50a1f8");
#endif

    switch (ctx->pc) {
        case 0x50a238u: goto label_50a238;
        case 0x50a264u: goto label_50a264;
        case 0x50a2a4u: goto label_50a2a4;
        case 0x50a2bcu: goto label_50a2bc;
        case 0x50a2e0u: goto label_50a2e0;
        case 0x50a300u: goto label_50a300;
        case 0x50a320u: goto label_50a320;
        case 0x50a340u: goto label_50a340;
        case 0x50a358u: goto label_50a358;
        case 0x50a37cu: goto label_50a37c;
        case 0x50a384u: goto label_50a384;
        case 0x50a3d4u: goto label_50a3d4;
        case 0x50a3ecu: goto label_50a3ec;
        default: break;
    }

    ctx->pc = 0x50a1f8u;

    // 0x50a1f8: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x50a1f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x50a1fc: 0xc4219ff4  lwc1        $f1, -0x600C($at)
    ctx->pc = 0x50a1fcu;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x50a200: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x50a200u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x50a204: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x50a204u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x50a208: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x50a208u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x50a20c: 0xc48001cc  lwc1        $f0, 0x1CC($a0)
    ctx->pc = 0x50a20cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x50a210: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x50a210u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x50a214: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x50a214u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x50a218: 0x3e00008  jr          $ra
    ctx->pc = 0x50A218u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x50A21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50A218u;
        // 0x50a21c: 0xe480015c  swc1        $f0, 0x15C($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 348), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x50A218u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x50A220u;
    // 0x50a220: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x50a220u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x50a224: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x50a224u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x50a228: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x50a228u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x50a22c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x50a22cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x50a230: 0xc1398d2  jal         func_4E6348
    ctx->pc = 0x50A230u;
    SET_GPR_U32(ctx, 31, 0x50A238u);
    ctx->pc = 0x50A234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50A230u;
    // 0x50a234: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E6348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E6348u, 0x50A230u, 0x50A238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50A238u;
label_50a238:
    // 0x50a238: 0x26110150  addiu       $s1, $s0, 0x150
    ctx->pc = 0x50a238u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    // 0x50a23c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x50a23cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x50a240: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x50a240u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50a244: 0xa2030214  sb          $v1, 0x214($s0)
    ctx->pc = 0x50a244u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 3));
    // 0x50a248: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x50a248u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x50a24c: 0xae020210  sw          $v0, 0x210($s0)
    ctx->pc = 0x50a24cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 2));
    // 0x50a250: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x50a250u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x50a254: 0xae03020c  sw          $v1, 0x20C($s0)
    ctx->pc = 0x50a254u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 3));
    // 0x50a258: 0xc620000c  lwc1        $f0, 0xC($s1)
    ctx->pc = 0x50a258u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x50a25c: 0xc14286e  jal         func_50A1B8
    ctx->pc = 0x50A25Cu;
    SET_GPR_U32(ctx, 31, 0x50A264u);
    ctx->pc = 0x50A260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50A25Cu;
    // 0x50a260: 0xe6000208  swc1        $f0, 0x208($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 520), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x50A1B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x50A1B8u, 0x50A25Cu, 0x50A264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50A264u;
label_50a264:
    // 0x50a264: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x50a264u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x50a268: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x50a268u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50a26c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x50a26cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x50a270: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x50a270u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x50a274: 0x3e00008  jr          $ra
    ctx->pc = 0x50A274u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x50A278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50A274u;
        // 0x50a278: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x50A274u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x50A27Cu;
    // 0x50a27c: 0x0  nop
    ctx->pc = 0x50a27cu;
    // NOP
    // 0x50a280: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x50a280u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x50a284: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x50a284u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x50a288: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x50a288u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x50a28c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x50a28cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50a290: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x50a290u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x50a294: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x50a294u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x50a298: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x50a298u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x50a29c: 0xc147480  jal         func_51D200
    ctx->pc = 0x50A29Cu;
    SET_GPR_U32(ctx, 31, 0x50A2A4u);
    ctx->pc = 0x50A2A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50A29Cu;
    // 0x50a2a0: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x50A29Cu, 0x50A2A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50A2A4u;
label_50a2a4:
    // 0x50a2a4: 0x14500049  bne         $v0, $s0, . + 4 + (0x49 << 2)
    ctx->pc = 0x50A2A4u;
    {
        const bool branch_taken_0x50a2a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x50A2A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50A2A4u;
        // 0x50a2a8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50a2a4) {
            ctx->pc = 0x50A3CCu;
            goto label_50a3cc;
        }
    }
    ctx->pc = 0x50A2ACu;
    // 0x50a2ac: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x50a2acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x50a2b0: 0x2406001a  addiu       $a2, $zero, 0x1A
    ctx->pc = 0x50a2b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x50a2b4: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x50A2B4u;
    SET_GPR_U32(ctx, 31, 0x50A2BCu);
    ctx->pc = 0x50A2B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50A2B4u;
    // 0x50a2b8: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x50A2B4u, 0x50A2BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50A2BCu;
label_50a2bc:
    // 0x50a2bc: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x50a2bcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50a2c0: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x50a2c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x50a2c4: 0x56420031  bnel        $s2, $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x50A2C4u;
    {
        const bool branch_taken_0x50a2c4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x50a2c4) {
            ctx->pc = 0x50A2C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x50A2C4u;
            // 0x50a2c8: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x50A38Cu;
            goto label_50a38c;
        }
    }
    ctx->pc = 0x50A2CCu;
    // 0x50a2cc: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x50a2ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x50a2d0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x50a2d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50a2d4: 0x24060060  addiu       $a2, $zero, 0x60
    ctx->pc = 0x50a2d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x50a2d8: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x50A2D8u;
    SET_GPR_U32(ctx, 31, 0x50A2E0u);
    ctx->pc = 0x50A2DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50A2D8u;
    // 0x50a2dc: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x50A2D8u, 0x50A2E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50A2E0u;
label_50a2e0:
    // 0x50a2e0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x50a2e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50a2e4: 0x56320029  bnel        $s1, $s2, . + 4 + (0x29 << 2)
    ctx->pc = 0x50A2E4u;
    {
        const bool branch_taken_0x50a2e4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 18));
        if (branch_taken_0x50a2e4) {
            ctx->pc = 0x50A2E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x50A2E4u;
            // 0x50a2e8: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x50A38Cu;
            goto label_50a38c;
        }
    }
    ctx->pc = 0x50A2ECu;
    // 0x50a2ec: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x50a2ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x50a2f0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x50a2f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50a2f4: 0x24060061  addiu       $a2, $zero, 0x61
    ctx->pc = 0x50a2f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 97));
    // 0x50a2f8: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x50A2F8u;
    SET_GPR_U32(ctx, 31, 0x50A300u);
    ctx->pc = 0x50A2FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50A2F8u;
    // 0x50a2fc: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x50A2F8u, 0x50A300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50A300u;
label_50a300:
    // 0x50a300: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x50a300u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50a304: 0x56510021  bnel        $s2, $s1, . + 4 + (0x21 << 2)
    ctx->pc = 0x50A304u;
    {
        const bool branch_taken_0x50a304 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 17));
        if (branch_taken_0x50a304) {
            ctx->pc = 0x50A308u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x50A304u;
            // 0x50a308: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x50A38Cu;
            goto label_50a38c;
        }
    }
    ctx->pc = 0x50A30Cu;
    // 0x50a30c: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x50a30cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x50a310: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x50a310u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50a314: 0x24060062  addiu       $a2, $zero, 0x62
    ctx->pc = 0x50a314u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 98));
    // 0x50a318: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x50A318u;
    SET_GPR_U32(ctx, 31, 0x50A320u);
    ctx->pc = 0x50A31Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50A318u;
    // 0x50a31c: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x50A318u, 0x50A320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50A320u;
label_50a320:
    // 0x50a320: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x50a320u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50a324: 0x56320019  bnel        $s1, $s2, . + 4 + (0x19 << 2)
    ctx->pc = 0x50A324u;
    {
        const bool branch_taken_0x50a324 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 18));
        if (branch_taken_0x50a324) {
            ctx->pc = 0x50A328u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x50A324u;
            // 0x50a328: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x50A38Cu;
            goto label_50a38c;
        }
    }
    ctx->pc = 0x50A32Cu;
    // 0x50a32c: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x50a32cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x50a330: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x50a330u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50a334: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x50a334u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x50a338: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x50A338u;
    SET_GPR_U32(ctx, 31, 0x50A340u);
    ctx->pc = 0x50A33Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50A338u;
    // 0x50a33c: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x50A338u, 0x50A340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50A340u;
label_50a340:
    // 0x50a340: 0x54510012  bnel        $v0, $s1, . + 4 + (0x12 << 2)
    ctx->pc = 0x50A340u;
    {
        const bool branch_taken_0x50a340 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x50a340) {
            ctx->pc = 0x50A344u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x50A340u;
            // 0x50a344: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x50A38Cu;
            goto label_50a38c;
        }
    }
    ctx->pc = 0x50A348u;
    // 0x50a348: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x50a348u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50a34c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x50a34cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50a350: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x50A350u;
    SET_GPR_U32(ctx, 31, 0x50A358u);
    ctx->pc = 0x50A354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50A350u;
    // 0x50a354: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x50A350u, 0x50A358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50A358u;
label_50a358:
    // 0x50a358: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x50a358u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x50a35c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x50a35cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x50a360: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x50a360u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50a364: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x50a364u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x50a368: 0xa3a00001  sb          $zero, 0x1($sp)
    ctx->pc = 0x50a368u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x50a36c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x50a36cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50a370: 0xa3a00002  sb          $zero, 0x2($sp)
    ctx->pc = 0x50a370u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x50a374: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x50A374u;
    SET_GPR_U32(ctx, 31, 0x50A37Cu);
    ctx->pc = 0x50A378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50A374u;
    // 0x50a378: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x50A374u, 0x50A37Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50A37Cu;
label_50a37c:
    // 0x50a37c: 0xc1207c6  jal         func_481F18
    ctx->pc = 0x50A37Cu;
    SET_GPR_U32(ctx, 31, 0x50A384u);
    ctx->pc = 0x50A380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50A37Cu;
    // 0x50a380: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481F18u, 0x50A37Cu, 0x50A384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50A384u;
label_50a384:
    // 0x50a384: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x50A384u;
    {
        const bool branch_taken_0x50a384 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x50A388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50A384u;
        // 0x50a388: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50a384) {
            ctx->pc = 0x50A390u;
            goto label_50a390;
        }
    }
    ctx->pc = 0x50A38Cu;
label_50a38c:
    // 0x50a38c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x50a38cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_50a390:
    // 0x50a390: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x50a390u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x50a394: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x50a394u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x50a398: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x50a398u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x50a39c: 0xa2020214  sb          $v0, 0x214($s0)
    ctx->pc = 0x50a39cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 2));
    // 0x50a3a0: 0xc60101cc  lwc1        $f1, 0x1CC($s0)
    ctx->pc = 0x50a3a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x50a3a4: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x50a3a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x50a3a8: 0xc4209ff4  lwc1        $f0, -0x600C($at)
    ctx->pc = 0x50a3a8u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x50a3ac: 0x8e0201c8  lw          $v0, 0x1C8($s0)
    ctx->pc = 0x50a3acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x50a3b0: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x50a3b0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x50a3b4: 0xa2000215  sb          $zero, 0x215($s0)
    ctx->pc = 0x50a3b4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 533), (uint8_t)GPR_U32(ctx, 0));
    // 0x50a3b8: 0xae02020c  sw          $v0, 0x20C($s0)
    ctx->pc = 0x50a3b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 2));
    // 0x50a3bc: 0xae020210  sw          $v0, 0x210($s0)
    ctx->pc = 0x50a3bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 2));
    // 0x50a3c0: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x50a3c0u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[1] = ctx->f[1] / ctx->f[0];
    // 0x50a3c4: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x50A3C4u;
    {
        const bool branch_taken_0x50a3c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x50A3C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50A3C4u;
        // 0x50a3c8: 0xe6010208  swc1        $f1, 0x208($s0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 520), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x50a3c4) {
            ctx->pc = 0x50A3ECu;
            goto label_50a3ec;
        }
    }
    ctx->pc = 0x50A3CCu;
label_50a3cc:
    // 0x50a3cc: 0xc139a40  jal         func_4E6900
    ctx->pc = 0x50A3CCu;
    SET_GPR_U32(ctx, 31, 0x50A3D4u);
    ctx->pc = 0x50A3D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50A3CCu;
    // 0x50a3d0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E6900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E6900u, 0x50A3CCu, 0x50A3D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50A3D4u;
label_50a3d4:
    // 0x50a3d4: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x50a3d4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50a3d8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x50a3d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x50a3dc: 0x12620004  beq         $s3, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x50A3DCu;
    {
        const bool branch_taken_0x50a3dc = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x50A3E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50A3DCu;
        // 0x50a3e0: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50a3dc) {
            ctx->pc = 0x50A3F0u;
            goto label_50a3f0;
        }
    }
    ctx->pc = 0x50A3E4u;
    // 0x50a3e4: 0xc14286e  jal         func_50A1B8
    ctx->pc = 0x50A3E4u;
    SET_GPR_U32(ctx, 31, 0x50A3ECu);
    ctx->pc = 0x50A3E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50A3E4u;
    // 0x50a3e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x50A1B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x50A1B8u, 0x50A3E4u, 0x50A3ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50A3ECu;
label_50a3ec:
    // 0x50a3ec: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x50a3ecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_50a3f0:
    // 0x50a3f0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x50a3f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x50a3f4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x50a3f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x50a3f8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x50a3f8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x50a3fc: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x50a3fcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x50a400: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x50a400u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x50a404: 0x3e00008  jr          $ra
    ctx->pc = 0x50A404u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x50A408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50A404u;
        // 0x50a408: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x50A404u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x50A40Cu;
    // 0x50a40c: 0x0  nop
    ctx->pc = 0x50a40cu;
    // NOP
}
