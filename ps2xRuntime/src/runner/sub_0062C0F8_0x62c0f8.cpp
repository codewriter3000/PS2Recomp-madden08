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

// Function: sub_0062C0F8
// Address: 0x62c0f8 - 0x62c420
void sub_0062C0F8_0x62c0f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0062C0F8_0x62c0f8");
#endif

    switch (ctx->pc) {
        case 0x62c1b8u: goto label_62c1b8;
        case 0x62c1e0u: goto label_62c1e0;
        case 0x62c220u: goto label_62c220;
        case 0x62c22cu: goto label_62c22c;
        case 0x62c244u: goto label_62c244;
        case 0x62c254u: goto label_62c254;
        case 0x62c26cu: goto label_62c26c;
        case 0x62c2a0u: goto label_62c2a0;
        case 0x62c2d4u: goto label_62c2d4;
        case 0x62c2fcu: goto label_62c2fc;
        case 0x62c340u: goto label_62c340;
        case 0x62c360u: goto label_62c360;
        case 0x62c3b0u: goto label_62c3b0;
        default: break;
    }

    ctx->pc = 0x62c0f8u;

    // 0x62c0f8: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x62c0f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x62c0fc: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x62c0fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x62c100: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x62c100u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x62c104: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x62c104u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62c108: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x62c108u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x62c10c: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x62c10cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62c110: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x62c110u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x62c114: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x62c114u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x62c118: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x62c118u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x62c11c: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x62c11cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x62c120: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x62c120u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x62c124: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x62c124u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x62c128: 0x8e660004  lw          $a2, 0x4($s3)
    ctx->pc = 0x62c128u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x62c12c: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x62c12cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x62c130: 0x8cc30028  lw          $v1, 0x28($a2)
    ctx->pc = 0x62c130u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 40)));
    // 0x62c134: 0x8c820028  lw          $v0, 0x28($a0)
    ctx->pc = 0x62c134u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x62c138: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x62C138u;
    {
        const bool branch_taken_0x62c138 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x62C13Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62C138u;
        // 0x62c13c: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62c138) {
            ctx->pc = 0x62C150u;
            goto label_62c150;
        }
    }
    ctx->pc = 0x62C140u;
    // 0x62c140: 0x8cc3002c  lw          $v1, 0x2C($a2)
    ctx->pc = 0x62c140u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 44)));
    // 0x62c144: 0x8c82002c  lw          $v0, 0x2C($a0)
    ctx->pc = 0x62c144u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
    // 0x62c148: 0x106200a9  beq         $v1, $v0, . + 4 + (0xA9 << 2)
    ctx->pc = 0x62C148u;
    {
        const bool branch_taken_0x62c148 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x62C14Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62C148u;
        // 0x62c14c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62c148) {
            ctx->pc = 0x62C3F0u;
            goto label_62c3f0;
        }
    }
    ctx->pc = 0x62C150u;
label_62c150:
    // 0x62c150: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x62c150u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x62c154: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x62c154u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x62c158: 0xc4610008  lwc1        $f1, 0x8($v1)
    ctx->pc = 0x62c158u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x62c15c: 0xc4400008  lwc1        $f0, 0x8($v0)
    ctx->pc = 0x62c15cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x62c160: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x62c160u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62c164: 0x0  nop
    ctx->pc = 0x62c164u;
    // NOP
    // 0x62c168: 0x450300a1  bc1tl       . + 4 + (0xA1 << 2)
    ctx->pc = 0x62C168u;
    {
        const bool branch_taken_0x62c168 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x62c168) {
            ctx->pc = 0x62C16Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x62C168u;
            // 0x62c16c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x62C3F0u;
            goto label_62c3f0;
        }
    }
    ctx->pc = 0x62C170u;
    // 0x62c170: 0xc6610018  lwc1        $f1, 0x18($s3)
    ctx->pc = 0x62c170u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x62c174: 0x3c013f0c  lui         $at, 0x3F0C
    ctx->pc = 0x62c174u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16140 << 16));
    // 0x62c178: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x62c178u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x62c17c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x62c17cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x62c180: 0x0  nop
    ctx->pc = 0x62c180u;
    // NOP
    // 0x62c184: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x62c184u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62c188: 0x0  nop
    ctx->pc = 0x62c188u;
    // NOP
    // 0x62c18c: 0x45020008  bc1fl       . + 4 + (0x8 << 2)
    ctx->pc = 0x62C18Cu;
    {
        const bool branch_taken_0x62c18c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x62c18c) {
            ctx->pc = 0x62C190u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x62C18Cu;
            // 0x62c190: 0x8e0401c8  lw          $a0, 0x1C8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x62C1B0u;
            goto label_62c1b0;
        }
    }
    ctx->pc = 0x62C194u;
    // 0x62c194: 0x8c420024  lw          $v0, 0x24($v0)
    ctx->pc = 0x62c194u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
    // 0x62c198: 0x8c630024  lw          $v1, 0x24($v1)
    ctx->pc = 0x62c198u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
    // 0x62c19c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x62c19cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x62c1a0: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x62c1a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x62c1a4: 0x10400092  beqz        $v0, . + 4 + (0x92 << 2)
    ctx->pc = 0x62C1A4u;
    {
        const bool branch_taken_0x62c1a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x62C1A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62C1A4u;
        // 0x62c1a8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62c1a4) {
            ctx->pc = 0x62C3F0u;
            goto label_62c3f0;
        }
    }
    ctx->pc = 0x62C1ACu;
    // 0x62c1ac: 0x8e0401c8  lw          $a0, 0x1C8($s0)
    ctx->pc = 0x62c1acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
label_62c1b0:
    // 0x62c1b0: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x62C1B0u;
    SET_GPR_U32(ctx, 31, 0x62C1B8u);
    ctx->pc = 0x62C1B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62C1B0u;
    // 0x62c1b4: 0x8e650010  lw          $a1, 0x10($s3) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x62C1B0u, 0x62C1B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62C1B8u;
label_62c1b8:
    // 0x62c1b8: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x62c1b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x62c1bc: 0x3463c71c  ori         $v1, $v1, 0xC71C
    ctx->pc = 0x62c1bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)50972);
    // 0x62c1c0: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x62c1c0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x62c1c4: 0x1460008a  bnez        $v1, . + 4 + (0x8A << 2)
    ctx->pc = 0x62C1C4u;
    {
        const bool branch_taken_0x62c1c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x62C1C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62C1C4u;
        // 0x62c1c8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62c1c4) {
            ctx->pc = 0x62C3F0u;
            goto label_62c3f0;
        }
    }
    ctx->pc = 0x62C1CCu;
    // 0x62c1cc: 0x261601b0  addiu       $s6, $s0, 0x1B0
    ctx->pc = 0x62c1ccu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    // 0x62c1d0: 0x8e650000  lw          $a1, 0x0($s3)
    ctx->pc = 0x62c1d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x62c1d4: 0x8e660004  lw          $a2, 0x4($s3)
    ctx->pc = 0x62c1d4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x62c1d8: 0xc18b030  jal         func_62C0C0
    ctx->pc = 0x62C1D8u;
    SET_GPR_U32(ctx, 31, 0x62C1E0u);
    ctx->pc = 0x62C1DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62C1D8u;
    // 0x62c1dc: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x62C0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62C0C0u, 0x62C1D8u, 0x62C1E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62C1E0u;
label_62c1e0:
    // 0x62c1e0: 0x54400029  bnel        $v0, $zero, . + 4 + (0x29 << 2)
    ctx->pc = 0x62C1E0u;
    {
        const bool branch_taken_0x62c1e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x62c1e0) {
            ctx->pc = 0x62C1E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x62C1E0u;
            // 0x62c1e4: 0x8e8208a0  lw          $v0, 0x8A0($s4) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 2208)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x62C288u;
            goto label_62c288;
        }
    }
    ctx->pc = 0x62C1E8u;
    // 0x62c1e8: 0x8e630010  lw          $v1, 0x10($s3)
    ctx->pc = 0x62c1e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x62c1ec: 0x3c020040  lui         $v0, 0x40
    ctx->pc = 0x62c1ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64 << 16));
    // 0x62c1f0: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x62c1f0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x62c1f4: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x62C1F4u;
    {
        const bool branch_taken_0x62c1f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x62c1f4) {
            ctx->pc = 0x62C1F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x62C1F4u;
            // 0x62c1f8: 0x8e620000  lw          $v0, 0x0($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x62C200u;
            goto label_62c200;
        }
    }
    ctx->pc = 0x62C1FCu;
    // 0x62c1fc: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x62c1fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_62c200:
    // 0x62c200: 0xc4400008  lwc1        $f0, 0x8($v0)
    ctx->pc = 0x62c200u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x62c204: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x62c204u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x62c208: 0xc441000c  lwc1        $f1, 0xC($v0)
    ctx->pc = 0x62c208u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x62c20c: 0xe7a10004  swc1        $f1, 0x4($sp)
    ctx->pc = 0x62c20cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x62c210: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x62c210u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62c214: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x62c214u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62c218: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x62C218u;
    SET_GPR_U32(ctx, 31, 0x62C220u);
    ctx->pc = 0x62C21Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62C218u;
    // 0x62c21c: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x62C218u, 0x62C220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62C220u;
label_62c220:
    // 0x62c220: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x62c220u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x62c224: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x62C224u;
    SET_GPR_U32(ctx, 31, 0x62C22Cu);
    ctx->pc = 0x62C228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62C224u;
    // 0x62c228: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x62C224u, 0x62C22Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62C22Cu;
label_62c22c:
    // 0x62c22c: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x62c22cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x62c230: 0x8e640010  lw          $a0, 0x10($s3)
    ctx->pc = 0x62c230u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x62c234: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x62c234u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x62c238: 0x3c050040  lui         $a1, 0x40
    ctx->pc = 0x62c238u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
    // 0x62c23c: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x62C23Cu;
    SET_GPR_U32(ctx, 31, 0x62C244u);
    ctx->pc = 0x62C240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62C23Cu;
    // 0x62c240: 0x438824  and         $s1, $v0, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x62C23Cu, 0x62C244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62C244u;
label_62c244:
    // 0x62c244: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x62c244u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62c248: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x62c248u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62c24c: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x62C24Cu;
    SET_GPR_U32(ctx, 31, 0x62C254u);
    ctx->pc = 0x62C250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62C24Cu;
    // 0x62c250: 0x3c050040  lui         $a1, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x62C24Cu, 0x62C254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62C254u;
label_62c254:
    // 0x62c254: 0x202802a  slt         $s0, $s0, $v0
    ctx->pc = 0x62c254u;
    SET_GPR_U64(ctx, 16, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x62c258: 0x16000065  bnez        $s0, . + 4 + (0x65 << 2)
    ctx->pc = 0x62C258u;
    {
        const bool branch_taken_0x62c258 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x62C25Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62C258u;
        // 0x62c25c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62c258) {
            ctx->pc = 0x62C3F0u;
            goto label_62c3f0;
        }
    }
    ctx->pc = 0x62C260u;
    // 0x62c260: 0x8e640010  lw          $a0, 0x10($s3)
    ctx->pc = 0x62c260u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x62c264: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x62C264u;
    SET_GPR_U32(ctx, 31, 0x62C26Cu);
    ctx->pc = 0x62C268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62C264u;
    // 0x62c268: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x62C264u, 0x62C26Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62C26Cu;
label_62c26c:
    // 0x62c26c: 0x3c030004  lui         $v1, 0x4
    ctx->pc = 0x62c26cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4 << 16));
    // 0x62c270: 0x3463fa4e  ori         $v1, $v1, 0xFA4E
    ctx->pc = 0x62c270u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)64078);
    // 0x62c274: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x62c274u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x62c278: 0x54600003  bnel        $v1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x62C278u;
    {
        const bool branch_taken_0x62c278 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x62c278) {
            ctx->pc = 0x62C27Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x62C278u;
            // 0x62c27c: 0x8e8208a0  lw          $v0, 0x8A0($s4) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 2208)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x62C288u;
            goto label_62c288;
        }
    }
    ctx->pc = 0x62C280u;
    // 0x62c280: 0x1000005b  b           . + 4 + (0x5B << 2)
    ctx->pc = 0x62C280u;
    {
        const bool branch_taken_0x62c280 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x62C284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62C280u;
        // 0x62c284: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62c280) {
            ctx->pc = 0x62C3F0u;
            goto label_62c3f0;
        }
    }
    ctx->pc = 0x62C288u;
label_62c288:
    // 0x62c288: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x62c288u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62c28c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x62c28cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x62c290: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x62C290u;
    {
        const bool branch_taken_0x62c290 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x62C294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62C290u;
        // 0x62c294: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62c290) {
            ctx->pc = 0x62C320u;
            goto label_62c320;
        }
    }
    ctx->pc = 0x62C298u;
    // 0x62c298: 0x24110030  addiu       $s1, $zero, 0x30
    ctx->pc = 0x62c298u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x62c29c: 0x0  nop
    ctx->pc = 0x62c29cu;
    // NOP
label_62c2a0:
    // 0x62c2a0: 0x2511018  mult        $v0, $s2, $s1
    ctx->pc = 0x62c2a0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x62c2a4: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x62c2a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x62c2a8: 0x24430030  addiu       $v1, $v0, 0x30
    ctx->pc = 0x62c2a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
    // 0x62c2ac: 0x2828021  addu        $s0, $s4, $v0
    ctx->pc = 0x62c2acu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x62c2b0: 0x1204000a  beq         $s0, $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x62C2B0u;
    {
        const bool branch_taken_0x62c2b0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 4));
        ctx->pc = 0x62C2B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62C2B0u;
        // 0x62c2b4: 0x2832821  addu        $a1, $s4, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62c2b0) {
            ctx->pc = 0x62C2DCu;
            goto label_62c2dc;
        }
    }
    ctx->pc = 0x62C2B8u;
    // 0x62c2b8: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x62c2b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x62c2bc: 0x10a20007  beq         $a1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x62C2BCu;
    {
        const bool branch_taken_0x62c2bc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x62C2C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62C2BCu;
        // 0x62c2c0: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62c2bc) {
            ctx->pc = 0x62C2DCu;
            goto label_62c2dc;
        }
    }
    ctx->pc = 0x62C2C4u;
    // 0x62c2c4: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x62c2c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x62c2c8: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x62c2c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62c2cc: 0xc18abfe  jal         func_62AFF8
    ctx->pc = 0x62C2CCu;
    SET_GPR_U32(ctx, 31, 0x62C2D4u);
    ctx->pc = 0x62C2D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62C2CCu;
    // 0x62c2d0: 0x26670008  addiu       $a3, $s3, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x62AFF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62AFF8u, 0x62C2CCu, 0x62C2D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62C2D4u;
label_62c2d4:
    // 0x62c2d4: 0x14400046  bnez        $v0, . + 4 + (0x46 << 2)
    ctx->pc = 0x62C2D4u;
    {
        const bool branch_taken_0x62c2d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x62C2D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62C2D4u;
        // 0x62c2d8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62c2d4) {
            ctx->pc = 0x62C3F0u;
            goto label_62c3f0;
        }
    }
    ctx->pc = 0x62C2DCu;
label_62c2dc:
    // 0x62c2dc: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x62c2dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x62c2e0: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x62c2e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x62c2e4: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x62C2E4u;
    {
        const bool branch_taken_0x62c2e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x62C2E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62C2E4u;
        // 0x62c2e8: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62c2e4) {
            ctx->pc = 0x62C304u;
            goto label_62c304;
        }
    }
    ctx->pc = 0x62C2ECu;
    // 0x62c2ec: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x62c2ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x62c2f0: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x62c2f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x62c2f4: 0xc18abfe  jal         func_62AFF8
    ctx->pc = 0x62C2F4u;
    SET_GPR_U32(ctx, 31, 0x62C2FCu);
    ctx->pc = 0x62C2F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62C2F4u;
    // 0x62c2f8: 0x26670008  addiu       $a3, $s3, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x62AFF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62AFF8u, 0x62C2F4u, 0x62C2FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62C2FCu;
label_62c2fc:
    // 0x62c2fc: 0x1440003c  bnez        $v0, . + 4 + (0x3C << 2)
    ctx->pc = 0x62C2FCu;
    {
        const bool branch_taken_0x62c2fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x62C300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62C2FCu;
        // 0x62c300: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62c2fc) {
            ctx->pc = 0x62C3F0u;
            goto label_62c3f0;
        }
    }
    ctx->pc = 0x62C304u;
label_62c304:
    // 0x62c304: 0x8e8208a0  lw          $v0, 0x8A0($s4)
    ctx->pc = 0x62c304u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 2208)));
    // 0x62c308: 0x26430001  addiu       $v1, $s2, 0x1
    ctx->pc = 0x62c308u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x62c30c: 0x307200ff  andi        $s2, $v1, 0xFF
    ctx->pc = 0x62c30cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x62c310: 0x2444ffff  addiu       $a0, $v0, -0x1
    ctx->pc = 0x62c310u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x62c314: 0x244202b  sltu        $a0, $s2, $a0
    ctx->pc = 0x62c314u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x62c318: 0x1480ffe1  bnez        $a0, . + 4 + (-0x1F << 2)
    ctx->pc = 0x62C318u;
    {
        const bool branch_taken_0x62c318 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x62C31Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62C318u;
        // 0x62c31c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62c318) {
            ctx->pc = 0x62C2A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_62c2a0;
        }
    }
    ctx->pc = 0x62C320u;
label_62c320:
    // 0x62c320: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x62c320u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62c324: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x62c324u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x62c328: 0x2482fffe  addiu       $v0, $a0, -0x2
    ctx->pc = 0x62c328u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967294));
    // 0x62c32c: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x62c32cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x62c330: 0x1040002e  beqz        $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x62C330u;
    {
        const bool branch_taken_0x62c330 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x62C334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62C330u;
        // 0x62c334: 0x24170030  addiu       $s7, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62c330) {
            ctx->pc = 0x62C3ECu;
            goto label_62c3ec;
        }
    }
    ctx->pc = 0x62C338u;
    // 0x62c338: 0x26430001  addiu       $v1, $s2, 0x1
    ctx->pc = 0x62c338u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x62c33c: 0x0  nop
    ctx->pc = 0x62c33cu;
    // NOP
label_62c340:
    // 0x62c340: 0x2482ffff  addiu       $v0, $a0, -0x1
    ctx->pc = 0x62c340u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x62c344: 0x307100ff  andi        $s1, $v1, 0xFF
    ctx->pc = 0x62c344u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x62c348: 0x60a82d  daddu       $s5, $v1, $zero
    ctx->pc = 0x62c348u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62c34c: 0x2571818  mult        $v1, $s2, $s7
    ctx->pc = 0x62c34cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 23); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x62c350: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x62c350u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x62c354: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x62C354u;
    {
        const bool branch_taken_0x62c354 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x62C358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62C354u;
        // 0x62c358: 0x748021  addu        $s0, $v1, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62c354) {
            ctx->pc = 0x62C3D4u;
            goto label_62c3d4;
        }
    }
    ctx->pc = 0x62C35Cu;
    // 0x62c35c: 0x24120030  addiu       $s2, $zero, 0x30
    ctx->pc = 0x62c35cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_62c360:
    // 0x62c360: 0x2321818  mult        $v1, $s1, $s2
    ctx->pc = 0x62c360u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x62c364: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x62c364u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x62c368: 0x16020004  bne         $s0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x62C368u;
    {
        const bool branch_taken_0x62c368 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x62C36Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62C368u;
        // 0x62c36c: 0x742821  addu        $a1, $v1, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62c368) {
            ctx->pc = 0x62C37Cu;
            goto label_62c37c;
        }
    }
    ctx->pc = 0x62C370u;
    // 0x62c370: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x62c370u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x62c374: 0x50a20011  beql        $a1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x62C374u;
    {
        const bool branch_taken_0x62c374 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x62c374) {
            ctx->pc = 0x62C378u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x62C374u;
            // 0x62c378: 0x8e8208a0  lw          $v0, 0x8A0($s4) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 2208)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x62C3BCu;
            goto label_62c3bc;
        }
    }
    ctx->pc = 0x62C37Cu;
label_62c37c:
    // 0x62c37c: 0x8e030028  lw          $v1, 0x28($s0)
    ctx->pc = 0x62c37cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x62c380: 0x8ca20028  lw          $v0, 0x28($a1)
    ctx->pc = 0x62c380u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 40)));
    // 0x62c384: 0x5462000d  bnel        $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x62C384u;
    {
        const bool branch_taken_0x62c384 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x62c384) {
            ctx->pc = 0x62C388u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x62C384u;
            // 0x62c388: 0x8e8208a0  lw          $v0, 0x8A0($s4) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 2208)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x62C3BCu;
            goto label_62c3bc;
        }
    }
    ctx->pc = 0x62C38Cu;
    // 0x62c38c: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x62c38cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x62c390: 0x8ca2002c  lw          $v0, 0x2C($a1)
    ctx->pc = 0x62c390u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 44)));
    // 0x62c394: 0x54620009  bnel        $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x62C394u;
    {
        const bool branch_taken_0x62c394 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x62c394) {
            ctx->pc = 0x62C398u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x62C394u;
            // 0x62c398: 0x8e8208a0  lw          $v0, 0x8A0($s4) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 2208)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x62C3BCu;
            goto label_62c3bc;
        }
    }
    ctx->pc = 0x62C39Cu;
    // 0x62c39c: 0x24a50008  addiu       $a1, $a1, 0x8
    ctx->pc = 0x62c39cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    // 0x62c3a0: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x62c3a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x62c3a4: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x62c3a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62c3a8: 0xc18abfe  jal         func_62AFF8
    ctx->pc = 0x62C3A8u;
    SET_GPR_U32(ctx, 31, 0x62C3B0u);
    ctx->pc = 0x62C3ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62C3A8u;
    // 0x62c3ac: 0x26670008  addiu       $a3, $s3, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x62AFF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62AFF8u, 0x62C3A8u, 0x62C3B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62C3B0u;
label_62c3b0:
    // 0x62c3b0: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x62C3B0u;
    {
        const bool branch_taken_0x62c3b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x62C3B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62C3B0u;
        // 0x62c3b4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62c3b0) {
            ctx->pc = 0x62C3F0u;
            goto label_62c3f0;
        }
    }
    ctx->pc = 0x62C3B8u;
    // 0x62c3b8: 0x8e8208a0  lw          $v0, 0x8A0($s4)
    ctx->pc = 0x62c3b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 2208)));
label_62c3bc:
    // 0x62c3bc: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x62c3bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x62c3c0: 0x307100ff  andi        $s1, $v1, 0xFF
    ctx->pc = 0x62c3c0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x62c3c4: 0x2444ffff  addiu       $a0, $v0, -0x1
    ctx->pc = 0x62c3c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x62c3c8: 0x224202b  sltu        $a0, $s1, $a0
    ctx->pc = 0x62c3c8u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x62c3cc: 0x1480ffe4  bnez        $a0, . + 4 + (-0x1C << 2)
    ctx->pc = 0x62C3CCu;
    {
        const bool branch_taken_0x62c3cc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x62C3D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62C3CCu;
        // 0x62c3d0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62c3cc) {
            ctx->pc = 0x62C360u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_62c360;
        }
    }
    ctx->pc = 0x62C3D4u;
label_62c3d4:
    // 0x62c3d4: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x62c3d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62c3d8: 0x32b200ff  andi        $s2, $s5, 0xFF
    ctx->pc = 0x62c3d8u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)255);
    // 0x62c3dc: 0x2482fffe  addiu       $v0, $a0, -0x2
    ctx->pc = 0x62c3dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967294));
    // 0x62c3e0: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x62c3e0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x62c3e4: 0x1440ffd6  bnez        $v0, . + 4 + (-0x2A << 2)
    ctx->pc = 0x62C3E4u;
    {
        const bool branch_taken_0x62c3e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x62C3E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62C3E4u;
        // 0x62c3e8: 0x26430001  addiu       $v1, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62c3e4) {
            ctx->pc = 0x62C340u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_62c340;
        }
    }
    ctx->pc = 0x62C3ECu;
label_62c3ec:
    // 0x62c3ec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x62c3ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_62c3f0:
    // 0x62c3f0: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x62c3f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x62c3f4: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x62c3f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x62c3f8: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x62c3f8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x62c3fc: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x62c3fcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x62c400: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x62c400u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x62c404: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x62c404u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x62c408: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x62c408u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x62c40c: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x62c40cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x62c410: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x62c410u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x62c414: 0x3e00008  jr          $ra
    ctx->pc = 0x62C414u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x62C418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62C414u;
        // 0x62c418: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x62C414u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x62C41Cu;
    // 0x62c41c: 0x0  nop
    ctx->pc = 0x62c41cu;
    // NOP
}
