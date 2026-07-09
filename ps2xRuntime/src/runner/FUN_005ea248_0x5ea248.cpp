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

// Function: FUN_005ea248
// Address: 0x5ea248 - 0x5ea748
void FUN_005ea248_0x5ea248(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005ea248_0x5ea248");
#endif

    switch (ctx->pc) {
        case 0x5ea280u: goto label_5ea280;
        case 0x5ea2ecu: goto label_5ea2ec;
        case 0x5ea300u: goto label_5ea300;
        case 0x5ea308u: goto label_5ea308;
        case 0x5ea330u: goto label_5ea330;
        case 0x5ea340u: goto label_5ea340;
        case 0x5ea37cu: goto label_5ea37c;
        case 0x5ea3e0u: goto label_5ea3e0;
        case 0x5ea3f0u: goto label_5ea3f0;
        case 0x5ea410u: goto label_5ea410;
        case 0x5ea45cu: goto label_5ea45c;
        case 0x5ea46cu: goto label_5ea46c;
        case 0x5ea480u: goto label_5ea480;
        case 0x5ea49cu: goto label_5ea49c;
        case 0x5ea4b0u: goto label_5ea4b0;
        case 0x5ea4b8u: goto label_5ea4b8;
        case 0x5ea4c0u: goto label_5ea4c0;
        case 0x5ea4d0u: goto label_5ea4d0;
        case 0x5ea4e0u: goto label_5ea4e0;
        case 0x5ea4f8u: goto label_5ea4f8;
        case 0x5ea510u: goto label_5ea510;
        case 0x5ea528u: goto label_5ea528;
        case 0x5ea53cu: goto label_5ea53c;
        case 0x5ea54cu: goto label_5ea54c;
        case 0x5ea554u: goto label_5ea554;
        case 0x5ea570u: goto label_5ea570;
        case 0x5ea580u: goto label_5ea580;
        case 0x5ea5a0u: goto label_5ea5a0;
        case 0x5ea5acu: goto label_5ea5ac;
        case 0x5ea5bcu: goto label_5ea5bc;
        case 0x5ea5c8u: goto label_5ea5c8;
        case 0x5ea5d0u: goto label_5ea5d0;
        case 0x5ea5ecu: goto label_5ea5ec;
        case 0x5ea600u: goto label_5ea600;
        case 0x5ea648u: goto label_5ea648;
        case 0x5ea65cu: goto label_5ea65c;
        case 0x5ea6b0u: goto label_5ea6b0;
        case 0x5ea6b8u: goto label_5ea6b8;
        case 0x5ea6c0u: goto label_5ea6c0;
        case 0x5ea6d8u: goto label_5ea6d8;
        case 0x5ea6e0u: goto label_5ea6e0;
        case 0x5ea704u: goto label_5ea704;
        case 0x5ea70cu: goto label_5ea70c;
        default: break;
    }

    ctx->pc = 0x5ea248u;

    // 0x5ea248: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x5ea248u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x5ea24c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x5ea24cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x5ea250: 0xe7b50048  swc1        $f21, 0x48($sp)
    ctx->pc = 0x5ea250u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    // 0x5ea254: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5ea254u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ea258: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x5ea258u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x5ea25c: 0x46006546  mov.s       $f21, $f12
    ctx->pc = 0x5ea25cu;
    ctx->f[21] = FPU_MOV_S(ctx->f[12]);
    // 0x5ea260: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x5ea260u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x5ea264: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5ea264u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5ea268: 0xe7b60050  swc1        $f22, 0x50($sp)
    ctx->pc = 0x5ea268u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x5ea26c: 0xe7b40040  swc1        $f20, 0x40($sp)
    ctx->pc = 0x5ea26cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x5ea270: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x5ea270u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x5ea274: 0xc45401b4  lwc1        $f20, 0x1B4($v0)
    ctx->pc = 0x5ea274u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5ea278: 0xc123caa  jal         func_48F2A8
    ctx->pc = 0x5EA278u;
    SET_GPR_U32(ctx, 31, 0x5EA280u);
    ctx->pc = 0x5EA27Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EA278u;
    // 0x5ea27c: 0xc45601b0  lwc1        $f22, 0x1B0($v0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F2A8u, 0x5EA278u, 0x5EA280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA280u;
label_5ea280:
    // 0x5ea280: 0x92220049  lbu         $v0, 0x49($s1)
    ctx->pc = 0x5ea280u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 73)));
    // 0x5ea284: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x5EA284u;
    {
        const bool branch_taken_0x5ea284 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5ea284) {
            ctx->pc = 0x5EA288u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5EA284u;
            // 0x5ea288: 0x8e22001c  lw          $v0, 0x1C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5EA2B0u;
            goto label_5ea2b0;
        }
    }
    ctx->pc = 0x5EA28Cu;
    // 0x5ea28c: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x5ea28cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x5ea290: 0x3c040001  lui         $a0, 0x1
    ctx->pc = 0x5ea290u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
    // 0x5ea294: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x5ea294u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x5ea298: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x5ea298u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x5ea29c: 0x54640004  bnel        $v1, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5EA29Cu;
    {
        const bool branch_taken_0x5ea29c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x5ea29c) {
            ctx->pc = 0x5EA2A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5EA29Cu;
            // 0x5ea2a0: 0x8e22001c  lw          $v0, 0x1C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5EA2B0u;
            goto label_5ea2b0;
        }
    }
    ctx->pc = 0x5EA2A4u;
    // 0x5ea2a4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5ea2a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5ea2a8: 0xa2220049  sb          $v0, 0x49($s1)
    ctx->pc = 0x5ea2a8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 73), (uint8_t)GPR_U32(ctx, 2));
    // 0x5ea2ac: 0x8e22001c  lw          $v0, 0x1C($s1)
    ctx->pc = 0x5ea2acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_5ea2b0:
    // 0x5ea2b0: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x5ea2b0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5ea2b4: 0x1060001c  beqz        $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x5EA2B4u;
    {
        const bool branch_taken_0x5ea2b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x5ea2b4) {
            ctx->pc = 0x5EA328u;
            goto label_5ea328;
        }
    }
    ctx->pc = 0x5EA2BCu;
    // 0x5ea2bc: 0xc621003c  lwc1        $f1, 0x3C($s1)
    ctx->pc = 0x5ea2bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5ea2c0: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x5ea2c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x5ea2c4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5ea2c4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5ea2c8: 0x0  nop
    ctx->pc = 0x5ea2c8u;
    // NOP
    // 0x5ea2cc: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5ea2ccu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5ea2d0: 0x0  nop
    ctx->pc = 0x5ea2d0u;
    // NOP
    // 0x5ea2d4: 0x4500000e  bc1f        . + 4 + (0xE << 2)
    ctx->pc = 0x5EA2D4u;
    {
        const bool branch_taken_0x5ea2d4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5EA2D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EA2D4u;
        // 0x5ea2d8: 0x3c050090  lui         $a1, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ea2d4) {
            ctx->pc = 0x5EA310u;
            goto label_5ea310;
        }
    }
    ctx->pc = 0x5EA2DCu;
    // 0x5ea2dc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5ea2dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ea2e0: 0x24a571f8  addiu       $a1, $a1, 0x71F8
    ctx->pc = 0x5ea2e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29176));
    // 0x5ea2e4: 0xc17a52a  jal         func_5E94A8
    ctx->pc = 0x5EA2E4u;
    SET_GPR_U32(ctx, 31, 0x5EA2ECu);
    ctx->pc = 0x5EA2E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EA2E4u;
    // 0x5ea2e8: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E94A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E94A8u, 0x5EA2E4u, 0x5EA2ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA2ECu;
label_5ea2ec:
    // 0x5ea2ec: 0xa2200049  sb          $zero, 0x49($s1)
    ctx->pc = 0x5ea2ecu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 73), (uint8_t)GPR_U32(ctx, 0));
    // 0x5ea2f0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5ea2f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ea2f4: 0xa220004b  sb          $zero, 0x4B($s1)
    ctx->pc = 0x5ea2f4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 75), (uint8_t)GPR_U32(ctx, 0));
    // 0x5ea2f8: 0xc17a76a  jal         func_5E9DA8
    ctx->pc = 0x5EA2F8u;
    SET_GPR_U32(ctx, 31, 0x5EA300u);
    ctx->pc = 0x5EA2FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EA2F8u;
    // 0x5ea2fc: 0xae20003c  sw          $zero, 0x3C($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 60), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E9DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E9DA8u, 0x5EA2F8u, 0x5EA300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA300u;
label_5ea300:
    // 0x5ea300: 0xc179d0a  jal         func_5E7428
    ctx->pc = 0x5EA300u;
    SET_GPR_U32(ctx, 31, 0x5EA308u);
    ctx->pc = 0x5EA304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EA300u;
    // 0x5ea304: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E7428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E7428u, 0x5EA300u, 0x5EA308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA308u;
label_5ea308:
    // 0x5ea308: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x5EA308u;
    {
        const bool branch_taken_0x5ea308 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5ea308) {
            ctx->pc = 0x5EA328u;
            goto label_5ea328;
        }
    }
    ctx->pc = 0x5EA310u;
label_5ea310:
    // 0x5ea310: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5ea310u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5ea314: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5ea314u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5ea318: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5ea318u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5ea31c: 0xa2220049  sb          $v0, 0x49($s1)
    ctx->pc = 0x5ea31cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 73), (uint8_t)GPR_U32(ctx, 2));
    // 0x5ea320: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x5ea320u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x5ea324: 0xe620003c  swc1        $f0, 0x3C($s1)
    ctx->pc = 0x5ea324u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 60), bits); }
label_5ea328:
    // 0x5ea328: 0xc179cb8  jal         func_5E72E0
    ctx->pc = 0x5EA328u;
    SET_GPR_U32(ctx, 31, 0x5EA330u);
    ctx->pc = 0x5E72E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E72E0u, 0x5EA328u, 0x5EA330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA330u;
label_5ea330:
    // 0x5ea330: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x5EA330u;
    {
        const bool branch_taken_0x5ea330 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5ea330) {
            ctx->pc = 0x5EA334u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5EA330u;
            // 0x5ea334: 0x9222004b  lbu         $v0, 0x4B($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 75)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5EA344u;
            goto label_5ea344;
        }
    }
    ctx->pc = 0x5EA338u;
    // 0x5ea338: 0xc17a7ea  jal         func_5E9FA8
    ctx->pc = 0x5EA338u;
    SET_GPR_U32(ctx, 31, 0x5EA340u);
    ctx->pc = 0x5EA33Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EA338u;
    // 0x5ea33c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E9FA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E9FA8u, 0x5EA338u, 0x5EA340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA340u;
label_5ea340:
    // 0x5ea340: 0x9222004b  lbu         $v0, 0x4B($s1)
    ctx->pc = 0x5ea340u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 75)));
label_5ea344:
    // 0x5ea344: 0x5040000f  beql        $v0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x5EA344u;
    {
        const bool branch_taken_0x5ea344 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5ea344) {
            ctx->pc = 0x5EA348u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5EA344u;
            // 0x5ea348: 0x9222004a  lbu         $v0, 0x4A($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 74)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5EA384u;
            goto label_5ea384;
        }
    }
    ctx->pc = 0x5EA34Cu;
    // 0x5ea34c: 0xc6210034  lwc1        $f1, 0x34($s1)
    ctx->pc = 0x5ea34cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5ea350: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x5ea350u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5ea354: 0x0  nop
    ctx->pc = 0x5ea354u;
    // NOP
    // 0x5ea358: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5ea358u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5ea35c: 0x0  nop
    ctx->pc = 0x5ea35cu;
    // NOP
    // 0x5ea360: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x5EA360u;
    {
        const bool branch_taken_0x5ea360 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5ea360) {
            ctx->pc = 0x5EA374u;
            goto label_5ea374;
        }
    }
    ctx->pc = 0x5EA368u;
    // 0x5ea368: 0x46150801  sub.s       $f0, $f1, $f21
    ctx->pc = 0x5ea368u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[21]);
    // 0x5ea36c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x5EA36Cu;
    {
        const bool branch_taken_0x5ea36c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EA370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EA36Cu;
        // 0x5ea370: 0xe6200034  swc1        $f0, 0x34($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 52), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ea36c) {
            ctx->pc = 0x5EA380u;
            goto label_5ea380;
        }
    }
    ctx->pc = 0x5EA374u;
label_5ea374:
    // 0x5ea374: 0xc1267b0  jal         func_499EC0
    ctx->pc = 0x5EA374u;
    SET_GPR_U32(ctx, 31, 0x5EA37Cu);
    ctx->pc = 0x5EA378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EA374u;
    // 0x5ea378: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x499EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x499EC0u, 0x5EA374u, 0x5EA37Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA37Cu;
label_5ea37c:
    // 0x5ea37c: 0xa220004b  sb          $zero, 0x4B($s1)
    ctx->pc = 0x5ea37cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 75), (uint8_t)GPR_U32(ctx, 0));
label_5ea380:
    // 0x5ea380: 0x9222004a  lbu         $v0, 0x4A($s1)
    ctx->pc = 0x5ea380u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 74)));
label_5ea384:
    // 0x5ea384: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x5EA384u;
    {
        const bool branch_taken_0x5ea384 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5ea384) {
            ctx->pc = 0x5EA3B0u;
            goto label_5ea3b0;
        }
    }
    ctx->pc = 0x5EA38Cu;
    // 0x5ea38c: 0xc6210038  lwc1        $f1, 0x38($s1)
    ctx->pc = 0x5ea38cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5ea390: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x5ea390u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5ea394: 0x0  nop
    ctx->pc = 0x5ea394u;
    // NOP
    // 0x5ea398: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5ea398u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5ea39c: 0x0  nop
    ctx->pc = 0x5ea39cu;
    // NOP
    // 0x5ea3a0: 0x45020003  bc1fl       . + 4 + (0x3 << 2)
    ctx->pc = 0x5EA3A0u;
    {
        const bool branch_taken_0x5ea3a0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5ea3a0) {
            ctx->pc = 0x5EA3A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5EA3A0u;
            // 0x5ea3a4: 0xa220004a  sb          $zero, 0x4A($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 74), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5EA3B0u;
            goto label_5ea3b0;
        }
    }
    ctx->pc = 0x5EA3A8u;
    // 0x5ea3a8: 0x46150801  sub.s       $f0, $f1, $f21
    ctx->pc = 0x5ea3a8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[21]);
    // 0x5ea3ac: 0xe6200038  swc1        $f0, 0x38($s1)
    ctx->pc = 0x5ea3acu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 56), bits); }
label_5ea3b0:
    // 0x5ea3b0: 0x3c014244  lui         $at, 0x4244
    ctx->pc = 0x5ea3b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16964 << 16));
    // 0x5ea3b4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5ea3b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5ea3b8: 0x0  nop
    ctx->pc = 0x5ea3b8u;
    // NOP
    // 0x5ea3bc: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x5ea3bcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5ea3c0: 0x0  nop
    ctx->pc = 0x5ea3c0u;
    // NOP
    // 0x5ea3c4: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x5EA3C4u;
    {
        const bool branch_taken_0x5ea3c4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5ea3c4) {
            ctx->pc = 0x5EA3D8u;
            goto label_5ea3d8;
        }
    }
    ctx->pc = 0x5EA3CCu;
    // 0x5ea3cc: 0x92220049  lbu         $v0, 0x49($s1)
    ctx->pc = 0x5ea3ccu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 73)));
    // 0x5ea3d0: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x5EA3D0u;
    {
        const bool branch_taken_0x5ea3d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5ea3d0) {
            ctx->pc = 0x5EA408u;
            goto label_5ea408;
        }
    }
    ctx->pc = 0x5EA3D8u;
label_5ea3d8:
    // 0x5ea3d8: 0xc10f692  jal         func_43DA48
    ctx->pc = 0x5EA3D8u;
    SET_GPR_U32(ctx, 31, 0x5EA3E0u);
    ctx->pc = 0x43DA48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DA48u, 0x5EA3D8u, 0x5EA3E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA3E0u;
label_5ea3e0:
    // 0x5ea3e0: 0x5440000d  bnel        $v0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x5EA3E0u;
    {
        const bool branch_taken_0x5ea3e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5ea3e0) {
            ctx->pc = 0x5EA3E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5EA3E0u;
            // 0x5ea3e4: 0x8e240024  lw          $a0, 0x24($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5EA418u;
            goto label_5ea418;
        }
    }
    ctx->pc = 0x5EA3E8u;
    // 0x5ea3e8: 0xc179cb8  jal         func_5E72E0
    ctx->pc = 0x5EA3E8u;
    SET_GPR_U32(ctx, 31, 0x5EA3F0u);
    ctx->pc = 0x5E72E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E72E0u, 0x5EA3E8u, 0x5EA3F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA3F0u;
label_5ea3f0:
    // 0x5ea3f0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5EA3F0u;
    {
        const bool branch_taken_0x5ea3f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5ea3f0) {
            ctx->pc = 0x5EA408u;
            goto label_5ea408;
        }
    }
    ctx->pc = 0x5EA3F8u;
    // 0x5ea3f8: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x5ea3f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x5ea3fc: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x5ea3fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5ea400: 0x50600005  beql        $v1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x5EA400u;
    {
        const bool branch_taken_0x5ea400 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x5ea400) {
            ctx->pc = 0x5EA404u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5EA400u;
            // 0x5ea404: 0x8e240024  lw          $a0, 0x24($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5EA418u;
            goto label_5ea418;
        }
    }
    ctx->pc = 0x5EA408u;
label_5ea408:
    // 0x5ea408: 0xc1061f8  jal         func_4187E0
    ctx->pc = 0x5EA408u;
    SET_GPR_U32(ctx, 31, 0x5EA410u);
    ctx->pc = 0x4187E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4187E0u, 0x5EA408u, 0x5EA410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA410u;
label_5ea410:
    // 0x5ea410: 0x100000c5  b           . + 4 + (0xC5 << 2)
    ctx->pc = 0x5EA410u;
    {
        const bool branch_taken_0x5ea410 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EA414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EA410u;
        // 0x5ea414: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ea410) {
            ctx->pc = 0x5EA728u;
            goto label_5ea728;
        }
    }
    ctx->pc = 0x5EA418u;
label_5ea418:
    // 0x5ea418: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x5ea418u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x5ea41c: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x5ea41cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x5ea420: 0x104000c0  beqz        $v0, . + 4 + (0xC0 << 2)
    ctx->pc = 0x5EA420u;
    {
        const bool branch_taken_0x5ea420 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EA424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EA420u;
        // 0x5ea424: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ea420) {
            ctx->pc = 0x5EA724u;
            goto label_5ea724;
        }
    }
    ctx->pc = 0x5EA428u;
    // 0x5ea428: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x5ea428u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x5ea42c: 0x821018  mult        $v0, $a0, $v0
    ctx->pc = 0x5ea42cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5ea430: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x5ea430u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5ea434: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x5ea434u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5ea438: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x5ea438u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5ea43c: 0x0  nop
    ctx->pc = 0x5ea43cu;
    // NOP
    // 0x5ea440: 0x4500001d  bc1f        . + 4 + (0x1D << 2)
    ctx->pc = 0x5EA440u;
    {
        const bool branch_taken_0x5ea440 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5ea440) {
            ctx->pc = 0x5EA4B8u;
            goto label_5ea4b8;
        }
    }
    ctx->pc = 0x5EA448u;
    // 0x5ea448: 0x92220049  lbu         $v0, 0x49($s1)
    ctx->pc = 0x5ea448u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 73)));
    // 0x5ea44c: 0x1440001a  bnez        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x5EA44Cu;
    {
        const bool branch_taken_0x5ea44c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5ea44c) {
            ctx->pc = 0x5EA4B8u;
            goto label_5ea4b8;
        }
    }
    ctx->pc = 0x5EA454u;
    // 0x5ea454: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5EA454u;
    SET_GPR_U32(ctx, 31, 0x5EA45Cu);
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5EA454u, 0x5EA45Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA45Cu;
label_5ea45c:
    // 0x5ea45c: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x5EA45Cu;
    {
        const bool branch_taken_0x5ea45c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EA460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EA45Cu;
        // 0x5ea460: 0x3c050090  lui         $a1, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ea45c) {
            ctx->pc = 0x5EA48Cu;
            goto label_5ea48c;
        }
    }
    ctx->pc = 0x5EA464u;
    // 0x5ea464: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5EA464u;
    SET_GPR_U32(ctx, 31, 0x5EA46Cu);
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5EA464u, 0x5EA46Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA46Cu;
label_5ea46c:
    // 0x5ea46c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5ea46cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5ea470: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x5EA470u;
    {
        const bool branch_taken_0x5ea470 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x5EA474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EA470u;
        // 0x5ea474: 0x3c050090  lui         $a1, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ea470) {
            ctx->pc = 0x5EA48Cu;
            goto label_5ea48c;
        }
    }
    ctx->pc = 0x5EA478u;
    // 0x5ea478: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5EA478u;
    SET_GPR_U32(ctx, 31, 0x5EA480u);
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5EA478u, 0x5EA480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA480u;
label_5ea480:
    // 0x5ea480: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x5ea480u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5ea484: 0x1443000c  bne         $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x5EA484u;
    {
        const bool branch_taken_0x5ea484 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5EA488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EA484u;
        // 0x5ea488: 0x3c050090  lui         $a1, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ea484) {
            ctx->pc = 0x5EA4B8u;
            goto label_5ea4b8;
        }
    }
    ctx->pc = 0x5EA48Cu;
label_5ea48c:
    // 0x5ea48c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5ea48cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ea490: 0x24a571f8  addiu       $a1, $a1, 0x71F8
    ctx->pc = 0x5ea490u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29176));
    // 0x5ea494: 0xc17a52a  jal         func_5E94A8
    ctx->pc = 0x5EA494u;
    SET_GPR_U32(ctx, 31, 0x5EA49Cu);
    ctx->pc = 0x5EA498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EA494u;
    // 0x5ea498: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E94A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E94A8u, 0x5EA494u, 0x5EA49Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA49Cu;
label_5ea49c:
    // 0x5ea49c: 0xa2200049  sb          $zero, 0x49($s1)
    ctx->pc = 0x5ea49cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 73), (uint8_t)GPR_U32(ctx, 0));
    // 0x5ea4a0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5ea4a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ea4a4: 0xa220004b  sb          $zero, 0x4B($s1)
    ctx->pc = 0x5ea4a4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 75), (uint8_t)GPR_U32(ctx, 0));
    // 0x5ea4a8: 0xc17a76a  jal         func_5E9DA8
    ctx->pc = 0x5EA4A8u;
    SET_GPR_U32(ctx, 31, 0x5EA4B0u);
    ctx->pc = 0x5EA4ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EA4A8u;
    // 0x5ea4ac: 0xae20003c  sw          $zero, 0x3C($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 60), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E9DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E9DA8u, 0x5EA4A8u, 0x5EA4B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA4B0u;
label_5ea4b0:
    // 0x5ea4b0: 0xc179d0a  jal         func_5E7428
    ctx->pc = 0x5EA4B0u;
    SET_GPR_U32(ctx, 31, 0x5EA4B8u);
    ctx->pc = 0x5EA4B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EA4B0u;
    // 0x5ea4b4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E7428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E7428u, 0x5EA4B0u, 0x5EA4B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA4B8u;
label_5ea4b8:
    // 0x5ea4b8: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5EA4B8u;
    SET_GPR_U32(ctx, 31, 0x5EA4C0u);
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5EA4B8u, 0x5EA4C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA4C0u;
label_5ea4c0:
    // 0x5ea4c0: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x5EA4C0u;
    {
        const bool branch_taken_0x5ea4c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EA4C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EA4C0u;
        // 0x5ea4c4: 0x4600b306  mov.s       $f12, $f22 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[22]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ea4c0) {
            ctx->pc = 0x5EA4ECu;
            goto label_5ea4ec;
        }
    }
    ctx->pc = 0x5EA4C8u;
    // 0x5ea4c8: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5EA4C8u;
    SET_GPR_U32(ctx, 31, 0x5EA4D0u);
    ctx->pc = 0x5EA4CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EA4C8u;
    // 0x5ea4cc: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5EA4C8u, 0x5EA4D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA4D0u;
label_5ea4d0:
    // 0x5ea4d0: 0x10520006  beq         $v0, $s2, . + 4 + (0x6 << 2)
    ctx->pc = 0x5EA4D0u;
    {
        const bool branch_taken_0x5ea4d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        ctx->pc = 0x5EA4D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EA4D0u;
        // 0x5ea4d4: 0x4600b306  mov.s       $f12, $f22 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[22]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ea4d0) {
            ctx->pc = 0x5EA4ECu;
            goto label_5ea4ec;
        }
    }
    ctx->pc = 0x5EA4D8u;
    // 0x5ea4d8: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5EA4D8u;
    SET_GPR_U32(ctx, 31, 0x5EA4E0u);
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5EA4D8u, 0x5EA4E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA4E0u;
label_5ea4e0:
    // 0x5ea4e0: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x5ea4e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5ea4e4: 0x14430020  bne         $v0, $v1, . + 4 + (0x20 << 2)
    ctx->pc = 0x5EA4E4u;
    {
        const bool branch_taken_0x5ea4e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5EA4E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EA4E4u;
        // 0x5ea4e8: 0x4600b306  mov.s       $f12, $f22 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[22]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ea4e4) {
            ctx->pc = 0x5EA568u;
            goto label_5ea568;
        }
    }
    ctx->pc = 0x5EA4ECu;
label_5ea4ec:
    // 0x5ea4ec: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x5ea4ecu;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    // 0x5ea4f0: 0xc17a1b8  jal         func_5E86E0
    ctx->pc = 0x5EA4F0u;
    SET_GPR_U32(ctx, 31, 0x5EA4F8u);
    ctx->pc = 0x5EA4F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EA4F0u;
    // 0x5ea4f4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E86E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E86E0u, 0x5EA4F0u, 0x5EA4F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA4F8u;
label_5ea4f8:
    // 0x5ea4f8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5EA4F8u;
    {
        const bool branch_taken_0x5ea4f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EA4FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EA4F8u;
        // 0x5ea4fc: 0x92220048  lbu         $v0, 0x48($s1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 72)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ea4f8) {
            ctx->pc = 0x5EA518u;
            goto label_5ea518;
        }
    }
    ctx->pc = 0x5EA500u;
    // 0x5ea500: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x5EA500u;
    {
        const bool branch_taken_0x5ea500 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5ea500) {
            ctx->pc = 0x5EA534u;
            goto label_5ea534;
        }
    }
    ctx->pc = 0x5EA508u;
    // 0x5ea508: 0xc17a6c0  jal         func_5E9B00
    ctx->pc = 0x5EA508u;
    SET_GPR_U32(ctx, 31, 0x5EA510u);
    ctx->pc = 0x5EA50Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EA508u;
    // 0x5ea50c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E9B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E9B00u, 0x5EA508u, 0x5EA510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA510u;
label_5ea510:
    // 0x5ea510: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x5EA510u;
    {
        const bool branch_taken_0x5ea510 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EA514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EA510u;
        // 0x5ea514: 0x92220048  lbu         $v0, 0x48($s1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 72)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ea510) {
            ctx->pc = 0x5EA52Cu;
            goto label_5ea52c;
        }
    }
    ctx->pc = 0x5EA518u;
label_5ea518:
    // 0x5ea518: 0x10400065  beqz        $v0, . + 4 + (0x65 << 2)
    ctx->pc = 0x5EA518u;
    {
        const bool branch_taken_0x5ea518 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5ea518) {
            ctx->pc = 0x5EA6B0u;
            goto label_5ea6b0;
        }
    }
    ctx->pc = 0x5EA520u;
    // 0x5ea520: 0xc17a6de  jal         func_5E9B78
    ctx->pc = 0x5EA520u;
    SET_GPR_U32(ctx, 31, 0x5EA528u);
    ctx->pc = 0x5EA524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EA520u;
    // 0x5ea524: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E9B78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E9B78u, 0x5EA520u, 0x5EA528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA528u;
label_5ea528:
    // 0x5ea528: 0x92220048  lbu         $v0, 0x48($s1)
    ctx->pc = 0x5ea528u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 72)));
label_5ea52c:
    // 0x5ea52c: 0x10400060  beqz        $v0, . + 4 + (0x60 << 2)
    ctx->pc = 0x5EA52Cu;
    {
        const bool branch_taken_0x5ea52c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5ea52c) {
            ctx->pc = 0x5EA6B0u;
            goto label_5ea6b0;
        }
    }
    ctx->pc = 0x5EA534u;
label_5ea534:
    // 0x5ea534: 0xc17a6f6  jal         func_5E9BD8
    ctx->pc = 0x5EA534u;
    SET_GPR_U32(ctx, 31, 0x5EA53Cu);
    ctx->pc = 0x5EA538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EA534u;
    // 0x5ea538: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E9BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E9BD8u, 0x5EA534u, 0x5EA53Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA53Cu;
label_5ea53c:
    // 0x5ea53c: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x5EA53Cu;
    {
        const bool branch_taken_0x5ea53c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5ea53c) {
            ctx->pc = 0x5EA540u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5EA53Cu;
            // 0x5ea540: 0xc6200030  lwc1        $f0, 0x30($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5EA55Cu;
            goto label_5ea55c;
        }
    }
    ctx->pc = 0x5EA544u;
    // 0x5ea544: 0xc19f6c4  jal         func_67DB10
    ctx->pc = 0x5EA544u;
    SET_GPR_U32(ctx, 31, 0x5EA54Cu);
    ctx->pc = 0x5EA548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EA544u;
    // 0x5ea548: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DB10u, 0x5EA544u, 0x5EA54Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA54Cu;
label_5ea54c:
    // 0x5ea54c: 0xc17a77a  jal         func_5E9DE8
    ctx->pc = 0x5EA54Cu;
    SET_GPR_U32(ctx, 31, 0x5EA554u);
    ctx->pc = 0x5EA550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EA54Cu;
    // 0x5ea550: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E9DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E9DE8u, 0x5EA54Cu, 0x5EA554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA554u;
label_5ea554:
    // 0x5ea554: 0x10000056  b           . + 4 + (0x56 << 2)
    ctx->pc = 0x5EA554u;
    {
        const bool branch_taken_0x5ea554 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5ea554) {
            ctx->pc = 0x5EA6B0u;
            goto label_5ea6b0;
        }
    }
    ctx->pc = 0x5EA55Cu;
label_5ea55c:
    // 0x5ea55c: 0x46150001  sub.s       $f0, $f0, $f21
    ctx->pc = 0x5ea55cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[21]);
    // 0x5ea560: 0x10000053  b           . + 4 + (0x53 << 2)
    ctx->pc = 0x5EA560u;
    {
        const bool branch_taken_0x5ea560 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EA564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EA560u;
        // 0x5ea564: 0xe6200030  swc1        $f0, 0x30($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 48), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ea560) {
            ctx->pc = 0x5EA6B0u;
            goto label_5ea6b0;
        }
    }
    ctx->pc = 0x5EA568u;
label_5ea568:
    // 0x5ea568: 0xc17a6f6  jal         func_5E9BD8
    ctx->pc = 0x5EA568u;
    SET_GPR_U32(ctx, 31, 0x5EA570u);
    ctx->pc = 0x5EA56Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EA568u;
    // 0x5ea56c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E9BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E9BD8u, 0x5EA568u, 0x5EA570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA570u;
label_5ea570:
    // 0x5ea570: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x5EA570u;
    {
        const bool branch_taken_0x5ea570 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EA574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EA570u;
        // 0x5ea574: 0x4600b306  mov.s       $f12, $f22 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[22]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ea570) {
            ctx->pc = 0x5EA5F4u;
            goto label_5ea5f4;
        }
    }
    ctx->pc = 0x5EA578u;
    // 0x5ea578: 0xc19f6c4  jal         func_67DB10
    ctx->pc = 0x5EA578u;
    SET_GPR_U32(ctx, 31, 0x5EA580u);
    ctx->pc = 0x5EA57Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EA578u;
    // 0x5ea57c: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DB10u, 0x5EA578u, 0x5EA580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA580u;
label_5ea580:
    // 0x5ea580: 0x3c0142f0  lui         $at, 0x42F0
    ctx->pc = 0x5ea580u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17136 << 16));
    // 0x5ea584: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5ea584u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5ea588: 0x9222004b  lbu         $v0, 0x4B($s1)
    ctx->pc = 0x5ea588u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 75)));
    // 0x5ea58c: 0xe6200038  swc1        $f0, 0x38($s1)
    ctx->pc = 0x5ea58cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 56), bits); }
    // 0x5ea590: 0x1440003d  bnez        $v0, . + 4 + (0x3D << 2)
    ctx->pc = 0x5EA590u;
    {
        const bool branch_taken_0x5ea590 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5EA594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EA590u;
        // 0x5ea594: 0xa232004a  sb          $s2, 0x4A($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 74), (uint8_t)GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ea590) {
            ctx->pc = 0x5EA688u;
            goto label_5ea688;
        }
    }
    ctx->pc = 0x5EA598u;
    // 0x5ea598: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5EA598u;
    SET_GPR_U32(ctx, 31, 0x5EA5A0u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5EA598u, 0x5EA5A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA5A0u;
label_5ea5a0:
    // 0x5ea5a0: 0x96250024  lhu         $a1, 0x24($s1)
    ctx->pc = 0x5ea5a0u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x5ea5a4: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5EA5A4u;
    SET_GPR_U32(ctx, 31, 0x5EA5ACu);
    ctx->pc = 0x5EA5A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EA5A4u;
    // 0x5ea5a8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5EA5A4u, 0x5EA5ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA5ACu;
label_5ea5ac:
    // 0x5ea5ac: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5ea5acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ea5b0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5ea5b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ea5b4: 0xc12e0a6  jal         func_4B8298
    ctx->pc = 0x5EA5B4u;
    SET_GPR_U32(ctx, 31, 0x5EA5BCu);
    ctx->pc = 0x5EA5B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EA5B4u;
    // 0x5ea5b8: 0x8e05031c  lw          $a1, 0x31C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8298u, 0x5EA5B4u, 0x5EA5BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA5BCu;
label_5ea5bc:
    // 0x5ea5bc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5ea5bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ea5c0: 0xc138ede  jal         func_4E3B78
    ctx->pc = 0x5EA5C0u;
    SET_GPR_U32(ctx, 31, 0x5EA5C8u);
    ctx->pc = 0x5EA5C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EA5C0u;
    // 0x5ea5c4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E3B78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E3B78u, 0x5EA5C0u, 0x5EA5C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA5C8u;
label_5ea5c8:
    // 0x5ea5c8: 0xc1267b0  jal         func_499EC0
    ctx->pc = 0x5EA5C8u;
    SET_GPR_U32(ctx, 31, 0x5EA5D0u);
    ctx->pc = 0x5EA5CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EA5C8u;
    // 0x5ea5cc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x499EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x499EC0u, 0x5EA5C8u, 0x5EA5D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA5D0u;
label_5ea5d0:
    // 0x5ea5d0: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x5ea5d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x5ea5d4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5ea5d4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5ea5d8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5ea5d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ea5dc: 0xa232004b  sb          $s2, 0x4B($s1)
    ctx->pc = 0x5ea5dcu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 75), (uint8_t)GPR_U32(ctx, 18));
    // 0x5ea5e0: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x5ea5e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5ea5e4: 0xc179de2  jal         func_5E7788
    ctx->pc = 0x5EA5E4u;
    SET_GPR_U32(ctx, 31, 0x5EA5ECu);
    ctx->pc = 0x5EA5E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EA5E4u;
    // 0x5ea5e8: 0xe6200034  swc1        $f0, 0x34($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 52), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E7788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E7788u, 0x5EA5E4u, 0x5EA5ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA5ECu;
label_5ea5ec:
    // 0x5ea5ec: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x5EA5ECu;
    {
        const bool branch_taken_0x5ea5ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EA5F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EA5ECu;
        // 0x5ea5f0: 0xc6210038  lwc1        $f1, 0x38($s1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ea5ec) {
            ctx->pc = 0x5EA68Cu;
            goto label_5ea68c;
        }
    }
    ctx->pc = 0x5EA5F4u;
label_5ea5f4:
    // 0x5ea5f4: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x5ea5f4u;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    // 0x5ea5f8: 0xc17a20e  jal         func_5E8838
    ctx->pc = 0x5EA5F8u;
    SET_GPR_U32(ctx, 31, 0x5EA600u);
    ctx->pc = 0x5EA5FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EA5F8u;
    // 0x5ea5fc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E8838u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E8838u, 0x5EA5F8u, 0x5EA600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA600u;
label_5ea600:
    // 0x5ea600: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x5EA600u;
    {
        const bool branch_taken_0x5ea600 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5EA604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EA600u;
        // 0x5ea604: 0xc6200038  lwc1        $f0, 0x38($s1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ea600) {
            ctx->pc = 0x5EA664u;
            goto label_5ea664;
        }
    }
    ctx->pc = 0x5EA608u;
    // 0x5ea608: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x5ea608u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x5ea60c: 0x3c040001  lui         $a0, 0x1
    ctx->pc = 0x5ea60cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
    // 0x5ea610: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x5ea610u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x5ea614: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x5ea614u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x5ea618: 0x10640012  beq         $v1, $a0, . + 4 + (0x12 << 2)
    ctx->pc = 0x5EA618u;
    {
        const bool branch_taken_0x5ea618 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x5ea618) {
            ctx->pc = 0x5EA664u;
            goto label_5ea664;
        }
    }
    ctx->pc = 0x5EA620u;
    // 0x5ea620: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x5ea620u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x5ea624: 0x0  nop
    ctx->pc = 0x5ea624u;
    // NOP
    // 0x5ea628: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x5ea628u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5ea62c: 0x0  nop
    ctx->pc = 0x5ea62cu;
    // NOP
    // 0x5ea630: 0x45000015  bc1f        . + 4 + (0x15 << 2)
    ctx->pc = 0x5EA630u;
    {
        const bool branch_taken_0x5ea630 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5EA634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EA630u;
        // 0x5ea634: 0x3c05008c  lui         $a1, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ea630) {
            ctx->pc = 0x5EA688u;
            goto label_5ea688;
        }
    }
    ctx->pc = 0x5EA638u;
    // 0x5ea638: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5ea638u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ea63c: 0x24a5daa8  addiu       $a1, $a1, -0x2558
    ctx->pc = 0x5ea63cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957736));
    // 0x5ea640: 0xc17a52a  jal         func_5E94A8
    ctx->pc = 0x5EA640u;
    SET_GPR_U32(ctx, 31, 0x5EA648u);
    ctx->pc = 0x5EA644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EA640u;
    // 0x5ea644: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E94A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E94A8u, 0x5EA640u, 0x5EA648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA648u;
label_5ea648:
    // 0x5ea648: 0xe634003c  swc1        $f20, 0x3C($s1)
    ctx->pc = 0x5ea648u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 60), bits); }
    // 0x5ea64c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5ea64cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ea650: 0xa2200049  sb          $zero, 0x49($s1)
    ctx->pc = 0x5ea650u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 73), (uint8_t)GPR_U32(ctx, 0));
    // 0x5ea654: 0xc179d0a  jal         func_5E7428
    ctx->pc = 0x5EA654u;
    SET_GPR_U32(ctx, 31, 0x5EA65Cu);
    ctx->pc = 0x5EA658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EA654u;
    // 0x5ea658: 0xa220004b  sb          $zero, 0x4B($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 75), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E7428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E7428u, 0x5EA654u, 0x5EA65Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA65Cu;
label_5ea65c:
    // 0x5ea65c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x5EA65Cu;
    {
        const bool branch_taken_0x5ea65c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EA660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EA65Cu;
        // 0x5ea660: 0xc6210038  lwc1        $f1, 0x38($s1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ea65c) {
            ctx->pc = 0x5EA68Cu;
            goto label_5ea68c;
        }
    }
    ctx->pc = 0x5EA664u;
label_5ea664:
    // 0x5ea664: 0x3c014170  lui         $at, 0x4170
    ctx->pc = 0x5ea664u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16752 << 16));
    // 0x5ea668: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5ea668u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5ea66c: 0x0  nop
    ctx->pc = 0x5ea66cu;
    // NOP
    // 0x5ea670: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x5ea670u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5ea674: 0x0  nop
    ctx->pc = 0x5ea674u;
    // NOP
    // 0x5ea678: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x5EA678u;
    {
        const bool branch_taken_0x5ea678 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5EA67Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EA678u;
        // 0x5ea67c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ea678) {
            ctx->pc = 0x5EA688u;
            goto label_5ea688;
        }
    }
    ctx->pc = 0x5EA680u;
    // 0x5ea680: 0xe6210038  swc1        $f1, 0x38($s1)
    ctx->pc = 0x5ea680u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 56), bits); }
    // 0x5ea684: 0xa222004a  sb          $v0, 0x4A($s1)
    ctx->pc = 0x5ea684u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 74), (uint8_t)GPR_U32(ctx, 2));
label_5ea688:
    // 0x5ea688: 0xc6210038  lwc1        $f1, 0x38($s1)
    ctx->pc = 0x5ea688u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_5ea68c:
    // 0x5ea68c: 0x3c0142b4  lui         $at, 0x42B4
    ctx->pc = 0x5ea68cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17076 << 16));
    // 0x5ea690: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5ea690u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5ea694: 0x0  nop
    ctx->pc = 0x5ea694u;
    // NOP
    // 0x5ea698: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x5ea698u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5ea69c: 0x0  nop
    ctx->pc = 0x5ea69cu;
    // NOP
    // 0x5ea6a0: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x5EA6A0u;
    {
        const bool branch_taken_0x5ea6a0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5EA6A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EA6A0u;
        // 0x5ea6a4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ea6a0) {
            ctx->pc = 0x5EA6B0u;
            goto label_5ea6b0;
        }
    }
    ctx->pc = 0x5EA6A8u;
    // 0x5ea6a8: 0xc179de2  jal         func_5E7788
    ctx->pc = 0x5EA6A8u;
    SET_GPR_U32(ctx, 31, 0x5EA6B0u);
    ctx->pc = 0x5EA6ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EA6A8u;
    // 0x5ea6ac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E7788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E7788u, 0x5EA6A8u, 0x5EA6B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA6B0u;
label_5ea6b0:
    // 0x5ea6b0: 0xc17a304  jal         func_5E8C10
    ctx->pc = 0x5EA6B0u;
    SET_GPR_U32(ctx, 31, 0x5EA6B8u);
    ctx->pc = 0x5EA6B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EA6B0u;
    // 0x5ea6b4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E8C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E8C10u, 0x5EA6B0u, 0x5EA6B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA6B8u;
label_5ea6b8:
    // 0x5ea6b8: 0xc179cb8  jal         func_5E72E0
    ctx->pc = 0x5EA6B8u;
    SET_GPR_U32(ctx, 31, 0x5EA6C0u);
    ctx->pc = 0x5E72E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E72E0u, 0x5EA6B8u, 0x5EA6C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA6C0u;
label_5ea6c0:
    // 0x5ea6c0: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x5EA6C0u;
    {
        const bool branch_taken_0x5ea6c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EA6C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EA6C0u;
        // 0x5ea6c4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ea6c0) {
            ctx->pc = 0x5EA728u;
            goto label_5ea728;
        }
    }
    ctx->pc = 0x5EA6C8u;
    // 0x5ea6c8: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x5ea6c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x5ea6cc: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x5ea6ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5ea6d0: 0xc1050fa  jal         func_4143E8
    ctx->pc = 0x5EA6D0u;
    SET_GPR_U32(ctx, 31, 0x5EA6D8u);
    ctx->pc = 0x5EA6D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EA6D0u;
    // 0x5ea6d4: 0x2c840001  sltiu       $a0, $a0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4143E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143E8u, 0x5EA6D0u, 0x5EA6D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA6D8u;
label_5ea6d8:
    // 0x5ea6d8: 0xc151454  jal         func_545150
    ctx->pc = 0x5EA6D8u;
    SET_GPR_U32(ctx, 31, 0x5EA6E0u);
    ctx->pc = 0x5EA6DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EA6D8u;
    // 0x5ea6dc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545150u, 0x5EA6D8u, 0x5EA6E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA6E0u;
label_5ea6e0:
    // 0x5ea6e0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x5ea6e0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ea6e4: 0x50600005  beql        $v1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x5EA6E4u;
    {
        const bool branch_taken_0x5ea6e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x5ea6e4) {
            ctx->pc = 0x5EA6E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5EA6E4u;
            // 0x5ea6e8: 0x8e220010  lw          $v0, 0x10($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5EA6FCu;
            goto label_5ea6fc;
        }
    }
    ctx->pc = 0x5EA6ECu;
    // 0x5ea6ec: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x5ea6ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x5ea6f0: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x5ea6f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x5ea6f4: 0xac62000c  sw          $v0, 0xC($v1)
    ctx->pc = 0x5ea6f4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 2));
    // 0x5ea6f8: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x5ea6f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_5ea6fc:
    // 0x5ea6fc: 0xc1050fa  jal         func_4143E8
    ctx->pc = 0x5EA6FCu;
    SET_GPR_U32(ctx, 31, 0x5EA704u);
    ctx->pc = 0x5EA700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EA6FCu;
    // 0x5ea700: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4143E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143E8u, 0x5EA6FCu, 0x5EA704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA704u;
label_5ea704:
    // 0x5ea704: 0xc151454  jal         func_545150
    ctx->pc = 0x5EA704u;
    SET_GPR_U32(ctx, 31, 0x5EA70Cu);
    ctx->pc = 0x5EA708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EA704u;
    // 0x5ea708: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545150u, 0x5EA704u, 0x5EA70Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA70Cu;
label_5ea70c:
    // 0x5ea70c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x5ea70cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ea710: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x5EA710u;
    {
        const bool branch_taken_0x5ea710 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EA714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EA710u;
        // 0x5ea714: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ea710) {
            ctx->pc = 0x5EA728u;
            goto label_5ea728;
        }
    }
    ctx->pc = 0x5EA718u;
    // 0x5ea718: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x5ea718u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x5ea71c: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x5ea71cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x5ea720: 0xac62000c  sw          $v0, 0xC($v1)
    ctx->pc = 0x5ea720u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 2));
label_5ea724:
    // 0x5ea724: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x5ea724u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_5ea728:
    // 0x5ea728: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x5ea728u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5ea72c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x5ea72cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5ea730: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5ea730u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5ea734: 0xc7b60050  lwc1        $f22, 0x50($sp)
    ctx->pc = 0x5ea734u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x5ea738: 0xc7b50048  lwc1        $f21, 0x48($sp)
    ctx->pc = 0x5ea738u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x5ea73c: 0xc7b40040  lwc1        $f20, 0x40($sp)
    ctx->pc = 0x5ea73cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5ea740: 0x3e00008  jr          $ra
    ctx->pc = 0x5EA740u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5EA744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EA740u;
        // 0x5ea744: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5EA740u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5EA748u;
}
