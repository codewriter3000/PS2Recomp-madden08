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

// Function: sub_004AC1C0
// Address: 0x4ac1c0 - 0x4ac508
void sub_004AC1C0_0x4ac1c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004AC1C0_0x4ac1c0");
#endif

    switch (ctx->pc) {
        case 0x4ac200u: goto label_4ac200;
        case 0x4ac210u: goto label_4ac210;
        case 0x4ac238u: goto label_4ac238;
        case 0x4ac248u: goto label_4ac248;
        case 0x4ac258u: goto label_4ac258;
        case 0x4ac264u: goto label_4ac264;
        case 0x4ac270u: goto label_4ac270;
        case 0x4ac280u: goto label_4ac280;
        case 0x4ac2a0u: goto label_4ac2a0;
        case 0x4ac328u: goto label_4ac328;
        case 0x4ac33cu: goto label_4ac33c;
        case 0x4ac350u: goto label_4ac350;
        case 0x4ac380u: goto label_4ac380;
        case 0x4ac3e4u: goto label_4ac3e4;
        case 0x4ac494u: goto label_4ac494;
        case 0x4ac4b0u: goto label_4ac4b0;
        case 0x4ac4c0u: goto label_4ac4c0;
        default: break;
    }

    ctx->pc = 0x4ac1c0u;

    // 0x4ac1c0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x4ac1c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x4ac1c4: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x4ac1c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x4ac1c8: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x4ac1c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x4ac1cc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4ac1ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ac1d0: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x4ac1d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x4ac1d4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x4ac1d4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ac1d8: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x4ac1d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x4ac1dc: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x4ac1dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x4ac1e0: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x4ac1e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x4ac1e4: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x4ac1e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x4ac1e8: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x4ac1e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x4ac1ec: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x4ac1ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x4ac1f0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4ac1f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4ac1f4: 0xe7b500a8  swc1        $f21, 0xA8($sp)
    ctx->pc = 0x4ac1f4u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 168), bits); }
    // 0x4ac1f8: 0xc12cd30  jal         func_4B34C0
    ctx->pc = 0x4AC1F8u;
    SET_GPR_U32(ctx, 31, 0x4AC200u);
    ctx->pc = 0x4AC1FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AC1F8u;
    // 0x4ac1fc: 0xe7b400a0  swc1        $f20, 0xA0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B34C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B34C0u, 0x4AC1F8u, 0x4AC200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AC200u;
label_4ac200:
    // 0x4ac200: 0x144000b2  bnez        $v0, . + 4 + (0xB2 << 2)
    ctx->pc = 0x4AC200u;
    {
        const bool branch_taken_0x4ac200 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4AC204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AC200u;
        // 0x4ac204: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ac200) {
            ctx->pc = 0x4AC4CCu;
            goto label_4ac4cc;
        }
    }
    ctx->pc = 0x4AC208u;
    // 0x4ac208: 0xc12cdae  jal         func_4B36B8
    ctx->pc = 0x4AC208u;
    SET_GPR_U32(ctx, 31, 0x4AC210u);
    ctx->pc = 0x4AC20Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AC208u;
    // 0x4ac20c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B36B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B36B8u, 0x4AC208u, 0x4AC210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AC210u;
label_4ac210:
    // 0x4ac210: 0x144000ae  bnez        $v0, . + 4 + (0xAE << 2)
    ctx->pc = 0x4AC210u;
    {
        const bool branch_taken_0x4ac210 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4AC214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AC210u;
        // 0x4ac214: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ac210) {
            ctx->pc = 0x4AC4CCu;
            goto label_4ac4cc;
        }
    }
    ctx->pc = 0x4AC218u;
    // 0x4ac218: 0xc62201cc  lwc1        $f2, 0x1CC($s1)
    ctx->pc = 0x4ac218u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4ac21c: 0xc62001f4  lwc1        $f0, 0x1F4($s1)
    ctx->pc = 0x4ac21cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 500)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4ac220: 0xc62101f0  lwc1        $f1, 0x1F0($s1)
    ctx->pc = 0x4ac220u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 496)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4ac224: 0x8e24020c  lw          $a0, 0x20C($s1)
    ctx->pc = 0x4ac224u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 524)));
    // 0x4ac228: 0x46001541  sub.s       $f21, $f2, $f0
    ctx->pc = 0x4ac228u;
    ctx->f[21] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x4ac22c: 0x8e2501c8  lw          $a1, 0x1C8($s1)
    ctx->pc = 0x4ac22cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    // 0x4ac230: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4AC230u;
    SET_GPR_U32(ctx, 31, 0x4AC238u);
    ctx->pc = 0x4AC234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AC230u;
    // 0x4ac234: 0x46020d01  sub.s       $f20, $f1, $f2 (Delay Slot)
    ctx->f[20] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4AC230u, 0x4AC238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AC238u;
label_4ac238:
    // 0x4ac238: 0x8e24020c  lw          $a0, 0x20C($s1)
    ctx->pc = 0x4ac238u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 524)));
    // 0x4ac23c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x4ac23cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ac240: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4AC240u;
    SET_GPR_U32(ctx, 31, 0x4AC248u);
    ctx->pc = 0x4AC244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AC240u;
    // 0x4ac244: 0x8e2501d0  lw          $a1, 0x1D0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 464)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4AC240u, 0x4AC248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AC248u;
label_4ac248:
    // 0x4ac248: 0x8e2501c8  lw          $a1, 0x1C8($s1)
    ctx->pc = 0x4ac248u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    // 0x4ac24c: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x4ac24cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ac250: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4AC250u;
    SET_GPR_U32(ctx, 31, 0x4AC258u);
    ctx->pc = 0x4AC254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AC250u;
    // 0x4ac254: 0x8e2401d0  lw          $a0, 0x1D0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 464)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4AC250u, 0x4AC258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AC258u;
label_4ac258:
    // 0x4ac258: 0x8e240324  lw          $a0, 0x324($s1)
    ctx->pc = 0x4ac258u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    // 0x4ac25c: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4AC25Cu;
    SET_GPR_U32(ctx, 31, 0x4AC264u);
    ctx->pc = 0x4AC260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AC25Cu;
    // 0x4ac260: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4AC25Cu, 0x4AC264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AC264u;
label_4ac264:
    // 0x4ac264: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4ac264u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ac268: 0xc12ae62  jal         func_4AB988
    ctx->pc = 0x4AC268u;
    SET_GPR_U32(ctx, 31, 0x4AC270u);
    ctx->pc = 0x4AC26Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AC268u;
    // 0x4ac26c: 0x3057ffff  andi        $s7, $v0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AB988u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AB988u, 0x4AC268u, 0x4AC270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AC270u;
label_4ac270:
    // 0x4ac270: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x4ac270u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ac274: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4ac274u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ac278: 0xc12ae36  jal         func_4AB8D8
    ctx->pc = 0x4AC278u;
    SET_GPR_U32(ctx, 31, 0x4AC280u);
    ctx->pc = 0x4AC27Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AC278u;
    // 0x4ac27c: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AB8D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AB8D8u, 0x4AC278u, 0x4AC280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AC280u;
label_4ac280:
    // 0x4ac280: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4ac280u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ac284: 0x92220214  lbu         $v0, 0x214($s1)
    ctx->pc = 0x4ac284u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 532)));
    // 0x4ac288: 0x1040008f  beqz        $v0, . + 4 + (0x8F << 2)
    ctx->pc = 0x4AC288u;
    {
        const bool branch_taken_0x4ac288 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AC28Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AC288u;
        // 0x4ac28c: 0x241e00da  addiu       $fp, $zero, 0xDA (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 218));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ac288) {
            ctx->pc = 0x4AC4C8u;
            goto label_4ac4c8;
        }
    }
    ctx->pc = 0x4AC290u;
    // 0x4ac290: 0x16fe0034  bne         $s7, $fp, . + 4 + (0x34 << 2)
    ctx->pc = 0x4AC290u;
    {
        const bool branch_taken_0x4ac290 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 30));
        if (branch_taken_0x4ac290) {
            ctx->pc = 0x4AC364u;
            goto label_4ac364;
        }
    }
    ctx->pc = 0x4AC298u;
    // 0x4ac298: 0xc12ae74  jal         func_4AB9D0
    ctx->pc = 0x4AC298u;
    SET_GPR_U32(ctx, 31, 0x4AC2A0u);
    ctx->pc = 0x4AC29Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AC298u;
    // 0x4ac29c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AB9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AB9D0u, 0x4AC298u, 0x4AC2A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AC2A0u;
label_4ac2a0:
    // 0x4ac2a0: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x4AC2A0u;
    {
        const bool branch_taken_0x4ac2a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AC2A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AC2A0u;
        // 0x4ac2a4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ac2a0) {
            ctx->pc = 0x4AC2CCu;
            goto label_4ac2cc;
        }
    }
    ctx->pc = 0x4AC2A8u;
    // 0x4ac2a8: 0x16020009  bne         $s0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4AC2A8u;
    {
        const bool branch_taken_0x4ac2a8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x4AC2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AC2A8u;
        // 0x4ac2ac: 0x3c02005f  lui         $v0, 0x5F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)95 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ac2a8) {
            ctx->pc = 0x4AC2D0u;
            goto label_4ac2d0;
        }
    }
    ctx->pc = 0x4AC2B0u;
    // 0x4ac2b0: 0x3c02000e  lui         $v0, 0xE
    ctx->pc = 0x4ac2b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)14 << 16));
    // 0x4ac2b4: 0x344238e3  ori         $v0, $v0, 0x38E3
    ctx->pc = 0x4ac2b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)14563);
    // 0x4ac2b8: 0x53102a  slt         $v0, $v0, $s3
    ctx->pc = 0x4ac2b8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x4ac2bc: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4AC2BCu;
    {
        const bool branch_taken_0x4ac2bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4AC2C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AC2BCu;
        // 0x4ac2c0: 0x3c02005f  lui         $v0, 0x5F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)95 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ac2bc) {
            ctx->pc = 0x4AC2D0u;
            goto label_4ac2d0;
        }
    }
    ctx->pc = 0x4AC2C4u;
    // 0x4ac2c4: 0x10000080  b           . + 4 + (0x80 << 2)
    ctx->pc = 0x4AC2C4u;
    {
        const bool branch_taken_0x4ac2c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AC2C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AC2C4u;
        // 0x4ac2c8: 0x241200db  addiu       $s2, $zero, 0xDB (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 219));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ac2c4) {
            ctx->pc = 0x4AC4C8u;
            goto label_4ac4c8;
        }
    }
    ctx->pc = 0x4AC2CCu;
label_4ac2cc:
    // 0x4ac2cc: 0x3c02005f  lui         $v0, 0x5F
    ctx->pc = 0x4ac2ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)95 << 16));
label_4ac2d0:
    // 0x4ac2d0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x4ac2d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x4ac2d4: 0x53102a  slt         $v0, $v0, $s3
    ctx->pc = 0x4ac2d4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x4ac2d8: 0x5440007b  bnel        $v0, $zero, . + 4 + (0x7B << 2)
    ctx->pc = 0x4AC2D8u;
    {
        const bool branch_taken_0x4ac2d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4ac2d8) {
            ctx->pc = 0x4AC2DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4AC2D8u;
            // 0x4ac2dc: 0x2412004a  addiu       $s2, $zero, 0x4A (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4AC4C8u;
            goto label_4ac4c8;
        }
    }
    ctx->pc = 0x4AC2E0u;
    // 0x4ac2e0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4ac2e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4ac2e4: 0x56020008  bnel        $s0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4AC2E4u;
    {
        const bool branch_taken_0x4ac2e4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x4ac2e4) {
            ctx->pc = 0x4AC2E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4AC2E4u;
            // 0x4ac2e8: 0xc62101cc  lwc1        $f1, 0x1CC($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4AC308u;
            goto label_4ac308;
        }
    }
    ctx->pc = 0x4AC2ECu;
    // 0x4ac2ec: 0x3c02000e  lui         $v0, 0xE
    ctx->pc = 0x4ac2ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)14 << 16));
    // 0x4ac2f0: 0x344238e3  ori         $v0, $v0, 0x38E3
    ctx->pc = 0x4ac2f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)14563);
    // 0x4ac2f4: 0x53102a  slt         $v0, $v0, $s3
    ctx->pc = 0x4ac2f4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x4ac2f8: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x4AC2F8u;
    {
        const bool branch_taken_0x4ac2f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4ac2f8) {
            ctx->pc = 0x4AC2FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4AC2F8u;
            // 0x4ac2fc: 0xc62101cc  lwc1        $f1, 0x1CC($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4AC308u;
            goto label_4ac308;
        }
    }
    ctx->pc = 0x4AC300u;
    // 0x4ac300: 0x10000071  b           . + 4 + (0x71 << 2)
    ctx->pc = 0x4AC300u;
    {
        const bool branch_taken_0x4ac300 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AC304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AC300u;
        // 0x4ac304: 0x2412004a  addiu       $s2, $zero, 0x4A (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ac300) {
            ctx->pc = 0x4AC4C8u;
            goto label_4ac4c8;
        }
    }
    ctx->pc = 0x4AC308u;
label_4ac308:
    // 0x4ac308: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x4ac308u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4ac30c: 0x0  nop
    ctx->pc = 0x4ac30cu;
    // NOP
    // 0x4ac310: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4ac310u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4ac314: 0x0  nop
    ctx->pc = 0x4ac314u;
    // NOP
    // 0x4ac318: 0x4500006c  bc1f        . + 4 + (0x6C << 2)
    ctx->pc = 0x4AC318u;
    {
        const bool branch_taken_0x4ac318 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4AC31Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AC318u;
        // 0x4ac31c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ac318) {
            ctx->pc = 0x4AC4CCu;
            goto label_4ac4cc;
        }
    }
    ctx->pc = 0x4AC320u;
    // 0x4ac320: 0xc12aede  jal         func_4ABB78
    ctx->pc = 0x4AC320u;
    SET_GPR_U32(ctx, 31, 0x4AC328u);
    ctx->pc = 0x4AC324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AC320u;
    // 0x4ac324: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4ABB78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4ABB78u, 0x4AC320u, 0x4AC328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AC328u;
label_4ac328:
    // 0x4ac328: 0x10400068  beqz        $v0, . + 4 + (0x68 << 2)
    ctx->pc = 0x4AC328u;
    {
        const bool branch_taken_0x4ac328 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AC32Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AC328u;
        // 0x4ac32c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ac328) {
            ctx->pc = 0x4AC4CCu;
            goto label_4ac4cc;
        }
    }
    ctx->pc = 0x4AC330u;
    // 0x4ac330: 0x8e240324  lw          $a0, 0x324($s1)
    ctx->pc = 0x4ac330u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    // 0x4ac334: 0xc1ea97e  jal         func_7AA5F8
    ctx->pc = 0x4AC334u;
    SET_GPR_U32(ctx, 31, 0x4AC33Cu);
    ctx->pc = 0x4AC338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AC334u;
    // 0x4ac338: 0x240500da  addiu       $a1, $zero, 0xDA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 218));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA5F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA5F8u, 0x4AC334u, 0x4AC33Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AC33Cu;
label_4ac33c:
    // 0x4ac33c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4ac33cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ac340: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4ac340u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ac344: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x4ac344u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ac348: 0xc12ade2  jal         func_4AB788
    ctx->pc = 0x4AC348u;
    SET_GPR_U32(ctx, 31, 0x4AC350u);
    ctx->pc = 0x4AC34Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AC348u;
    // 0x4ac34c: 0x240500da  addiu       $a1, $zero, 0xDA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 218));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AB788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AB788u, 0x4AC348u, 0x4AC350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AC350u;
label_4ac350:
    // 0x4ac350: 0x92030016  lbu         $v1, 0x16($s0)
    ctx->pc = 0x4ac350u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 22)));
    // 0x4ac354: 0x240400da  addiu       $a0, $zero, 0xDA
    ctx->pc = 0x4ac354u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 218));
    // 0x4ac358: 0x621826  xor         $v1, $v1, $v0
    ctx->pc = 0x4ac358u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x4ac35c: 0x1000005a  b           . + 4 + (0x5A << 2)
    ctx->pc = 0x4AC35Cu;
    {
        const bool branch_taken_0x4ac35c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AC360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AC35Cu;
        // 0x4ac360: 0x83900a  movz        $s2, $a0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ac35c) {
            ctx->pc = 0x4AC4C8u;
            goto label_4ac4c8;
        }
    }
    ctx->pc = 0x4AC364u;
label_4ac364:
    // 0x4ac364: 0x3c013ecc  lui         $at, 0x3ECC
    ctx->pc = 0x4ac364u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16076 << 16));
    // 0x4ac368: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4ac368u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4ac36c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4ac36cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4ac370: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4ac370u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4ac374: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x4ac374u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x4ac378: 0xc16e3d0  jal         func_5B8F40
    ctx->pc = 0x4AC378u;
    SET_GPR_U32(ctx, 31, 0x4AC380u);
    ctx->pc = 0x4AC37Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AC378u;
    // 0x4ac37c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B8F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B8F40u, 0x4AC378u, 0x4AC380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AC380u;
label_4ac380:
    // 0x4ac380: 0xc62101cc  lwc1        $f1, 0x1CC($s1)
    ctx->pc = 0x4ac380u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4ac384: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4ac384u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4ac388: 0x0  nop
    ctx->pc = 0x4ac388u;
    // NOP
    // 0x4ac38c: 0x45000017  bc1f        . + 4 + (0x17 << 2)
    ctx->pc = 0x4AC38Cu;
    {
        const bool branch_taken_0x4ac38c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4AC390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AC38Cu;
        // 0x4ac390: 0x3c02002e  lui         $v0, 0x2E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)46 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ac38c) {
            ctx->pc = 0x4AC3ECu;
            goto label_4ac3ec;
        }
    }
    ctx->pc = 0x4AC394u;
    // 0x4ac394: 0x344238e2  ori         $v0, $v0, 0x38E2
    ctx->pc = 0x4ac394u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)14562);
    // 0x4ac398: 0x55102a  slt         $v0, $v0, $s5
    ctx->pc = 0x4ac398u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x4ac39c: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x4AC39Cu;
    {
        const bool branch_taken_0x4ac39c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4AC3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AC39Cu;
        // 0x4ac3a0: 0x3c020040  lui         $v0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ac39c) {
            ctx->pc = 0x4AC3F0u;
            goto label_4ac3f0;
        }
    }
    ctx->pc = 0x4AC3A4u;
    // 0x4ac3a4: 0x54102a  slt         $v0, $v0, $s4
    ctx->pc = 0x4ac3a4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x4ac3a8: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x4AC3A8u;
    {
        const bool branch_taken_0x4ac3a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AC3ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AC3A8u;
        // 0x4ac3ac: 0x3c020060  lui         $v0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)96 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ac3a8) {
            ctx->pc = 0x4AC3ECu;
            goto label_4ac3ec;
        }
    }
    ctx->pc = 0x4AC3B0u;
    // 0x4ac3b0: 0x54102a  slt         $v0, $v0, $s4
    ctx->pc = 0x4ac3b0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x4ac3b4: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x4AC3B4u;
    {
        const bool branch_taken_0x4ac3b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4AC3B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AC3B4u;
        // 0x4ac3b8: 0x3c020040  lui         $v0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ac3b4) {
            ctx->pc = 0x4AC3F0u;
            goto label_4ac3f0;
        }
    }
    ctx->pc = 0x4AC3BCu;
    // 0x4ac3bc: 0x92230215  lbu         $v1, 0x215($s1)
    ctx->pc = 0x4ac3bcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 533)));
    // 0x4ac3c0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x4ac3c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4ac3c4: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4AC3C4u;
    {
        const bool branch_taken_0x4ac3c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4AC3C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AC3C4u;
        // 0x4ac3c8: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ac3c4) {
            ctx->pc = 0x4AC3ECu;
            goto label_4ac3ec;
        }
    }
    ctx->pc = 0x4AC3CCu;
    // 0x4ac3cc: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4AC3CCu;
    {
        const bool branch_taken_0x4ac3cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4AC3D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AC3CCu;
        // 0x4ac3d0: 0x24020018  addiu       $v0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ac3cc) {
            ctx->pc = 0x4AC3ECu;
            goto label_4ac3ec;
        }
    }
    ctx->pc = 0x4AC3D4u;
    // 0x4ac3d4: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4AC3D4u;
    {
        const bool branch_taken_0x4ac3d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4AC3D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AC3D4u;
        // 0x4ac3d8: 0x3c020040  lui         $v0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ac3d4) {
            ctx->pc = 0x4AC3F0u;
            goto label_4ac3f0;
        }
    }
    ctx->pc = 0x4AC3DCu;
    // 0x4ac3dc: 0xc12aede  jal         func_4ABB78
    ctx->pc = 0x4AC3DCu;
    SET_GPR_U32(ctx, 31, 0x4AC3E4u);
    ctx->pc = 0x4AC3E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AC3DCu;
    // 0x4ac3e0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4ABB78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4ABB78u, 0x4AC3DCu, 0x4AC3E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AC3E4u;
label_4ac3e4:
    // 0x4ac3e4: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x4AC3E4u;
    {
        const bool branch_taken_0x4ac3e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AC3E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AC3E4u;
        // 0x4ac3e8: 0x3c2900b  movn        $s2, $fp, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 30));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ac3e4) {
            ctx->pc = 0x4AC4C8u;
            goto label_4ac4c8;
        }
    }
    ctx->pc = 0x4AC3ECu;
label_4ac3ec:
    // 0x4ac3ec: 0x3c020040  lui         $v0, 0x40
    ctx->pc = 0x4ac3ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64 << 16));
label_4ac3f0:
    // 0x4ac3f0: 0x53102a  slt         $v0, $v0, $s3
    ctx->pc = 0x4ac3f0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x4ac3f4: 0x14400030  bnez        $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x4AC3F4u;
    {
        const bool branch_taken_0x4ac3f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4AC3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AC3F4u;
        // 0x4ac3f8: 0xc781c884  lwc1        $f1, -0x377C($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294953092)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ac3f4) {
            ctx->pc = 0x4AC4B8u;
            goto label_4ac4b8;
        }
    }
    ctx->pc = 0x4AC3FCu;
    // 0x4ac3fc: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x4ac3fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x4ac400: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x4ac400u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x4ac404: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4ac404u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4ac408: 0xc62001cc  lwc1        $f0, 0x1CC($s1)
    ctx->pc = 0x4ac408u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4ac40c: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x4ac40cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x4ac410: 0x3c013f26  lui         $at, 0x3F26
    ctx->pc = 0x4ac410u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16166 << 16));
    // 0x4ac414: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x4ac414u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x4ac418: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x4ac418u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x4ac41c: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x4ac41cu;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x4ac420: 0x46030034  c.lt.s      $f0, $f3
    ctx->pc = 0x4ac420u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4ac424: 0x0  nop
    ctx->pc = 0x4ac424u;
    // NOP
    // 0x4ac428: 0x45000023  bc1f        . + 4 + (0x23 << 2)
    ctx->pc = 0x4AC428u;
    {
        const bool branch_taken_0x4ac428 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4AC42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AC428u;
        // 0x4ac42c: 0x241000d0  addiu       $s0, $zero, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 208));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ac428) {
            ctx->pc = 0x4AC4B8u;
            goto label_4ac4b8;
        }
    }
    ctx->pc = 0x4AC430u;
    // 0x4ac430: 0x16f0000b  bne         $s7, $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x4AC430u;
    {
        const bool branch_taken_0x4ac430 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 16));
        if (branch_taken_0x4ac430) {
            ctx->pc = 0x4AC460u;
            goto label_4ac460;
        }
    }
    ctx->pc = 0x4AC438u;
    // 0x4ac438: 0x3c013c75  lui         $at, 0x3C75
    ctx->pc = 0x4ac438u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15477 << 16));
    // 0x4ac43c: 0x3421c28f  ori         $at, $at, 0xC28F
    ctx->pc = 0x4ac43cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)49807);
    // 0x4ac440: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4ac440u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4ac444: 0x0  nop
    ctx->pc = 0x4ac444u;
    // NOP
    // 0x4ac448: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x4ac448u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4ac44c: 0x0  nop
    ctx->pc = 0x4ac44cu;
    // NOP
    // 0x4ac450: 0x45010015  bc1t        . + 4 + (0x15 << 2)
    ctx->pc = 0x4AC450u;
    {
        const bool branch_taken_0x4ac450 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4ac450) {
            ctx->pc = 0x4AC4A8u;
            goto label_4ac4a8;
        }
    }
    ctx->pc = 0x4AC458u;
    // 0x4ac458: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x4AC458u;
    {
        const bool branch_taken_0x4ac458 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4ac458) {
            ctx->pc = 0x4AC4B8u;
            goto label_4ac4b8;
        }
    }
    ctx->pc = 0x4AC460u;
label_4ac460:
    // 0x4ac460: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x4ac460u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4ac464: 0x0  nop
    ctx->pc = 0x4ac464u;
    // NOP
    // 0x4ac468: 0x46150034  c.lt.s      $f0, $f21
    ctx->pc = 0x4ac468u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4ac46c: 0x0  nop
    ctx->pc = 0x4ac46cu;
    // NOP
    // 0x4ac470: 0x45000011  bc1f        . + 4 + (0x11 << 2)
    ctx->pc = 0x4AC470u;
    {
        const bool branch_taken_0x4ac470 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4ac470) {
            ctx->pc = 0x4AC4B8u;
            goto label_4ac4b8;
        }
    }
    ctx->pc = 0x4AC478u;
    // 0x4ac478: 0x3c013ecc  lui         $at, 0x3ECC
    ctx->pc = 0x4ac478u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16076 << 16));
    // 0x4ac47c: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4ac47cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4ac480: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4ac480u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4ac484: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4ac484u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4ac488: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x4ac488u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x4ac48c: 0xc16e3d0  jal         func_5B8F40
    ctx->pc = 0x4AC48Cu;
    SET_GPR_U32(ctx, 31, 0x4AC494u);
    ctx->pc = 0x4AC490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AC48Cu;
    // 0x4ac490: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B8F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B8F40u, 0x4AC48Cu, 0x4AC494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AC494u;
label_4ac494:
    // 0x4ac494: 0xc62101cc  lwc1        $f1, 0x1CC($s1)
    ctx->pc = 0x4ac494u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4ac498: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x4ac498u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4ac49c: 0x0  nop
    ctx->pc = 0x4ac49cu;
    // NOP
    // 0x4ac4a0: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x4AC4A0u;
    {
        const bool branch_taken_0x4ac4a0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4ac4a0) {
            ctx->pc = 0x4AC4B8u;
            goto label_4ac4b8;
        }
    }
    ctx->pc = 0x4AC4A8u;
label_4ac4a8:
    // 0x4ac4a8: 0xc12aede  jal         func_4ABB78
    ctx->pc = 0x4AC4A8u;
    SET_GPR_U32(ctx, 31, 0x4AC4B0u);
    ctx->pc = 0x4AC4ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AC4A8u;
    // 0x4ac4ac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4ABB78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4ABB78u, 0x4AC4A8u, 0x4AC4B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AC4B0u;
label_4ac4b0:
    // 0x4ac4b0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x4AC4B0u;
    {
        const bool branch_taken_0x4ac4b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AC4B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AC4B0u;
        // 0x4ac4b4: 0x202900b  movn        $s2, $s0, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ac4b0) {
            ctx->pc = 0x4AC4C8u;
            goto label_4ac4c8;
        }
    }
    ctx->pc = 0x4AC4B8u;
label_4ac4b8:
    // 0x4ac4b8: 0xc12ae74  jal         func_4AB9D0
    ctx->pc = 0x4AC4B8u;
    SET_GPR_U32(ctx, 31, 0x4AC4C0u);
    ctx->pc = 0x4AC4BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AC4B8u;
    // 0x4ac4bc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AB9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AB9D0u, 0x4AC4B8u, 0x4AC4C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AC4C0u;
label_4ac4c0:
    // 0x4ac4c0: 0x240300db  addiu       $v1, $zero, 0xDB
    ctx->pc = 0x4ac4c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 219));
    // 0x4ac4c4: 0x62900b  movn        $s2, $v1, $v0
    ctx->pc = 0x4ac4c4u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 3));
label_4ac4c8:
    // 0x4ac4c8: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x4ac4c8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_4ac4cc:
    // 0x4ac4cc: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x4ac4ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4ac4d0: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x4ac4d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4ac4d4: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x4ac4d4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4ac4d8: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x4ac4d8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4ac4dc: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x4ac4dcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4ac4e0: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x4ac4e0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4ac4e4: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x4ac4e4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4ac4e8: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x4ac4e8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4ac4ec: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x4ac4ecu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4ac4f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4ac4f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4ac4f4: 0xc7b500a8  lwc1        $f21, 0xA8($sp)
    ctx->pc = 0x4ac4f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x4ac4f8: 0xc7b400a0  lwc1        $f20, 0xA0($sp)
    ctx->pc = 0x4ac4f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4ac4fc: 0x3e00008  jr          $ra
    ctx->pc = 0x4AC4FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4AC500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AC4FCu;
        // 0x4ac500: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4AC4FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4AC504u;
    // 0x4ac504: 0x0  nop
    ctx->pc = 0x4ac504u;
    // NOP
}
