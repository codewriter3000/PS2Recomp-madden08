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

// Function: FUN_0077f2a0
// Address: 0x77f2a0 - 0x77f810
void FUN_0077f2a0_0x77f2a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0077f2a0_0x77f2a0");
#endif

    switch (ctx->pc) {
        case 0x77f2e8u: goto label_77f2e8;
        case 0x77f314u: goto label_77f314;
        case 0x77f320u: goto label_77f320;
        case 0x77f328u: goto label_77f328;
        case 0x77f330u: goto label_77f330;
        case 0x77f338u: goto label_77f338;
        case 0x77f35cu: goto label_77f35c;
        case 0x77f3e8u: goto label_77f3e8;
        case 0x77f428u: goto label_77f428;
        case 0x77f4b4u: goto label_77f4b4;
        case 0x77f4f4u: goto label_77f4f4;
        case 0x77f554u: goto label_77f554;
        case 0x77f59cu: goto label_77f59c;
        case 0x77f610u: goto label_77f610;
        case 0x77f650u: goto label_77f650;
        case 0x77f700u: goto label_77f700;
        case 0x77f740u: goto label_77f740;
        case 0x77f7a0u: goto label_77f7a0;
        case 0x77f7e0u: goto label_77f7e0;
        default: break;
    }

    ctx->pc = 0x77f2a0u;

    // 0x77f2a0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x77f2a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x77f2a4: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x77f2a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x77f2a8: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x77f2a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x77f2ac: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x77f2acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x77f2b0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x77f2b0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77f2b4: 0x9062edb0  lbu         $v0, -0x1250($v1)
    ctx->pc = 0x77f2b4u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x93EDB0u));
    // 0x77f2b8: 0x60b02d  daddu       $s6, $v1, $zero
    ctx->pc = 0x77f2b8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77f2bc: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x77f2bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x77f2c0: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x77f2c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x77f2c4: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x77f2c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x77f2c8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x77f2c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x77f2cc: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x77f2ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x77f2d0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x77f2d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x77f2d4: 0xe7b50098  swc1        $f21, 0x98($sp)
    ctx->pc = 0x77f2d4u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 152), bits); }
    // 0x77f2d8: 0x10400141  beqz        $v0, . + 4 + (0x141 << 2)
    ctx->pc = 0x77F2D8u;
    {
        const bool branch_taken_0x77f2d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x77F2DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77F2D8u;
        // 0x77f2dc: 0xe7b40090  swc1        $f20, 0x90($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x77f2d8) {
            ctx->pc = 0x77F7E0u;
            goto label_77f7e0;
        }
    }
    ctx->pc = 0x77F2E0u;
    // 0x77f2e0: 0xc11e670  jal         func_4799C0
    ctx->pc = 0x77F2E0u;
    SET_GPR_U32(ctx, 31, 0x77F2E8u);
    ctx->pc = 0x77F2E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77F2E0u;
    // 0x77f2e4: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4799C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4799C0u, 0x77F2E0u, 0x77F2E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77F2E8u;
label_77f2e8:
    // 0x77f2e8: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x77F2E8u;
    {
        const bool branch_taken_0x77f2e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x77F2ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77F2E8u;
        // 0x77f2ec: 0x8f828360  lw          $v0, -0x7CA0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77f2e8) {
            ctx->pc = 0x77F30Cu;
            goto label_77f30c;
        }
    }
    ctx->pc = 0x77F2F0u;
    // 0x77f2f0: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x77f2f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x77f2f4: 0xc4540df8  lwc1        $f20, 0xDF8($v0)
    ctx->pc = 0x77f2f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 3576)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x77f2f8: 0x94500e0c  lhu         $s0, 0xE0C($v0)
    ctx->pc = 0x77f2f8u;
    SET_GPR_U32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 3596)));
    // 0x77f2fc: 0x94530e0e  lhu         $s3, 0xE0E($v0)
    ctx->pc = 0x77f2fcu;
    SET_GPR_U32(ctx, 19, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 3598)));
    // 0x77f300: 0x8c540df0  lw          $s4, 0xDF0($v0)
    ctx->pc = 0x77f300u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 3568)));
    // 0x77f304: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x77F304u;
    {
        const bool branch_taken_0x77f304 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x77F308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77F304u;
        // 0x77f308: 0xc4550dfc  lwc1        $f21, 0xDFC($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 3580)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x77f304) {
            ctx->pc = 0x77F354u;
            goto label_77f354;
        }
    }
    ctx->pc = 0x77F30Cu;
label_77f30c:
    // 0x77f30c: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x77F30Cu;
    SET_GPR_U32(ctx, 31, 0x77F314u);
    ctx->pc = 0x77F310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77F30Cu;
    // 0x77f310: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x77F30Cu, 0x77F314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77F314u;
label_77f314:
    // 0x77f314: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x77f314u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x77f318: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x77F318u;
    SET_GPR_U32(ctx, 31, 0x77F320u);
    ctx->pc = 0x77F31Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77F318u;
    // 0x77f31c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x77F318u, 0x77F320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77F320u;
label_77f320:
    // 0x77f320: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x77F320u;
    SET_GPR_U32(ctx, 31, 0x77F328u);
    ctx->pc = 0x77F324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77F320u;
    // 0x77f324: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x77F320u, 0x77F328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77F328u;
label_77f328:
    // 0x77f328: 0xc17829e  jal         func_5E0A78
    ctx->pc = 0x77F328u;
    SET_GPR_U32(ctx, 31, 0x77F330u);
    ctx->pc = 0x77F32Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77F328u;
    // 0x77f32c: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0A78u, 0x77F328u, 0x77F330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77F330u;
label_77f330:
    // 0x77f330: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x77F330u;
    SET_GPR_U32(ctx, 31, 0x77F338u);
    ctx->pc = 0x77F334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77F330u;
    // 0x77f334: 0x46000546  mov.s       $f21, $f0 (Delay Slot)
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x77F330u, 0x77F338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77F338u;
label_77f338:
    // 0x77f338: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x77f338u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x77f33c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x77f33cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x77f340: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x77f340u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x77f344: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x77f344u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x77f348: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x77f348u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x77f34c: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x77f34cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x77f350: 0xc7b40004  lwc1        $f20, 0x4($sp)
    ctx->pc = 0x77f350u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_77f354:
    // 0x77f354: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x77F354u;
    SET_GPR_U32(ctx, 31, 0x77F35Cu);
    ctx->pc = 0x77F358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77F354u;
    // 0x77f358: 0x26d1edb0  addiu       $s1, $s6, -0x1250 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 22), 4294962608));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x77F354u, 0x77F35Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77F35Cu;
label_77f35c:
    // 0x77f35c: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x77f35cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77f360: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x77f360u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x77f364: 0x92220001  lbu         $v0, 0x1($s1)
    ctx->pc = 0x77f364u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x77f368: 0x50430031  beql        $v0, $v1, . + 4 + (0x31 << 2)
    ctx->pc = 0x77F368u;
    {
        const bool branch_taken_0x77f368 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x77f368) {
            ctx->pc = 0x77F36Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x77F368u;
            // 0x77f36c: 0x26d1edb0  addiu       $s1, $s6, -0x1250 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 22), 4294962608));
            ctx->in_delay_slot = false;
            ctx->pc = 0x77F430u;
            goto label_77f430;
        }
    }
    ctx->pc = 0x77F370u;
    // 0x77f370: 0x92220002  lbu         $v0, 0x2($s1)
    ctx->pc = 0x77f370u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x77f374: 0x1043002c  beq         $v0, $v1, . + 4 + (0x2C << 2)
    ctx->pc = 0x77F374u;
    {
        const bool branch_taken_0x77f374 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x77F378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77F374u;
        // 0x77f378: 0x2403000a  addiu       $v1, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77f374) {
            ctx->pc = 0x77F428u;
            goto label_77f428;
        }
    }
    ctx->pc = 0x77F37Cu;
    // 0x77f37c: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x77f37cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x77f380: 0x203001a  div         $zero, $s0, $v1
    ctx->pc = 0x77f380u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 16);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x77f384: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x77F384u;
    {
        const bool branch_taken_0x77f384 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x77f384) {
            ctx->pc = 0x77F388u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x77F384u;
            // 0x77f388: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x77F38Cu;
            goto label_77f38c;
        }
    }
    ctx->pc = 0x77F38Cu;
label_77f38c:
    // 0x77f38c: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x77f38cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x77f390: 0x92240001  lbu         $a0, 0x1($s1)
    ctx->pc = 0x77f390u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x77f394: 0x2810  mfhi        $a1
    ctx->pc = 0x77f394u;
    SET_GPR_U64(ctx, 5, ctx->hi);
    // 0x77f398: 0x3012  mflo        $a2
    ctx->pc = 0x77f398u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x77f39c: 0xc3001a  div         $zero, $a2, $v1
    ctx->pc = 0x77f39cu;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 6);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x77f3a0: 0x1010  mfhi        $v0
    ctx->pc = 0x77f3a0u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x77f3a4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x77f3a4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77f3a8: 0x1064000f  beq         $v1, $a0, . + 4 + (0xF << 2)
    ctx->pc = 0x77F3A8u;
    {
        const bool branch_taken_0x77f3a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x77F3ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77F3A8u;
        // 0x77f3ac: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77f3a8) {
            ctx->pc = 0x77F3E8u;
            goto label_77f3e8;
        }
    }
    ctx->pc = 0x77F3B0u;
    // 0x77f3b0: 0xa2230001  sb          $v1, 0x1($s1)
    ctx->pc = 0x77f3b0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x77f3b4: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x77f3b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x77f3b8: 0x9623000c  lhu         $v1, 0xC($s1)
    ctx->pc = 0x77f3b8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x77f3bc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x77f3bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77f3c0: 0x8e48001c  lw          $t0, 0x1C($s2)
    ctx->pc = 0x77f3c0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
    // 0x77f3c4: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x77f3c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x77f3c8: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x77f3c8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x77f3cc: 0x92270001  lbu         $a3, 0x1($s1)
    ctx->pc = 0x77f3ccu;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x77f3d0: 0x95020008  lhu         $v0, 0x8($t0)
    ctx->pc = 0x77f3d0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x77f3d4: 0x8d060004  lw          $a2, 0x4($t0)
    ctx->pc = 0x77f3d4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x77f3d8: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x77f3d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x77f3dc: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x77f3dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x77f3e0: 0xc205f24  jal         func_817C90
    ctx->pc = 0x77F3E0u;
    SET_GPR_U32(ctx, 31, 0x77F3E8u);
    ctx->pc = 0x77F3E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77F3E0u;
    // 0x77f3e4: 0xa4620004  sh          $v0, 0x4($v1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817C90u, 0x77F3E0u, 0x77F3E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77F3E8u;
label_77f3e8:
    // 0x77f3e8: 0x92220002  lbu         $v0, 0x2($s1)
    ctx->pc = 0x77f3e8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x77f3ec: 0x1202000e  beq         $s0, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x77F3ECu;
    {
        const bool branch_taken_0x77f3ec = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x77F3F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77F3ECu;
        // 0x77f3f0: 0x24020018  addiu       $v0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77f3ec) {
            ctx->pc = 0x77F428u;
            goto label_77f428;
        }
    }
    ctx->pc = 0x77F3F4u;
    // 0x77f3f4: 0xa2300002  sb          $s0, 0x2($s1)
    ctx->pc = 0x77f3f4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 2), (uint8_t)GPR_U32(ctx, 16));
    // 0x77f3f8: 0x9623000e  lhu         $v1, 0xE($s1)
    ctx->pc = 0x77f3f8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 14)));
    // 0x77f3fc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x77f3fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77f400: 0x8e48001c  lw          $t0, 0x1C($s2)
    ctx->pc = 0x77f400u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
    // 0x77f404: 0x320700ff  andi        $a3, $s0, 0xFF
    ctx->pc = 0x77f404u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x77f408: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x77f408u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x77f40c: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x77f40cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x77f410: 0x95020008  lhu         $v0, 0x8($t0)
    ctx->pc = 0x77f410u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x77f414: 0x8d060004  lw          $a2, 0x4($t0)
    ctx->pc = 0x77f414u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x77f418: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x77f418u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x77f41c: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x77f41cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x77f420: 0xc205f24  jal         func_817C90
    ctx->pc = 0x77F420u;
    SET_GPR_U32(ctx, 31, 0x77F428u);
    ctx->pc = 0x77F424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77F420u;
    // 0x77f424: 0xa4620004  sh          $v0, 0x4($v1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817C90u, 0x77F420u, 0x77F428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77F428u;
label_77f428:
    // 0x77f428: 0x26d1edb0  addiu       $s1, $s6, -0x1250
    ctx->pc = 0x77f428u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 22), 4294962608));
    // 0x77f42c: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x77f42cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_77f430:
    // 0x77f430: 0x92220003  lbu         $v0, 0x3($s1)
    ctx->pc = 0x77f430u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 3)));
    // 0x77f434: 0x10430030  beq         $v0, $v1, . + 4 + (0x30 << 2)
    ctx->pc = 0x77F434u;
    {
        const bool branch_taken_0x77f434 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x77F438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77F434u;
        // 0x77f438: 0x26c6edb0  addiu       $a2, $s6, -0x1250 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 22), 4294962608));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77f434) {
            ctx->pc = 0x77F4F8u;
            goto label_77f4f8;
        }
    }
    ctx->pc = 0x77F43Cu;
    // 0x77f43c: 0x92220004  lbu         $v0, 0x4($s1)
    ctx->pc = 0x77f43cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x77f440: 0x1043002d  beq         $v0, $v1, . + 4 + (0x2D << 2)
    ctx->pc = 0x77F440u;
    {
        const bool branch_taken_0x77f440 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x77F444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77F440u;
        // 0x77f444: 0x2403000a  addiu       $v1, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77f440) {
            ctx->pc = 0x77F4F8u;
            goto label_77f4f8;
        }
    }
    ctx->pc = 0x77F448u;
    // 0x77f448: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x77f448u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x77f44c: 0x263001a  div         $zero, $s3, $v1
    ctx->pc = 0x77f44cu;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 19);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x77f450: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x77F450u;
    {
        const bool branch_taken_0x77f450 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x77f450) {
            ctx->pc = 0x77F454u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x77F450u;
            // 0x77f454: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x77F458u;
            goto label_77f458;
        }
    }
    ctx->pc = 0x77F458u;
label_77f458:
    // 0x77f458: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x77f458u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x77f45c: 0x92240003  lbu         $a0, 0x3($s1)
    ctx->pc = 0x77f45cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 3)));
    // 0x77f460: 0x2810  mfhi        $a1
    ctx->pc = 0x77f460u;
    SET_GPR_U64(ctx, 5, ctx->hi);
    // 0x77f464: 0x3012  mflo        $a2
    ctx->pc = 0x77f464u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x77f468: 0xc3001a  div         $zero, $a2, $v1
    ctx->pc = 0x77f468u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 6);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x77f46c: 0x1010  mfhi        $v0
    ctx->pc = 0x77f46cu;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x77f470: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x77f470u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77f474: 0x1064000f  beq         $v1, $a0, . + 4 + (0xF << 2)
    ctx->pc = 0x77F474u;
    {
        const bool branch_taken_0x77f474 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x77F478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77F474u;
        // 0x77f478: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77f474) {
            ctx->pc = 0x77F4B4u;
            goto label_77f4b4;
        }
    }
    ctx->pc = 0x77F47Cu;
    // 0x77f47c: 0xa2230003  sb          $v1, 0x3($s1)
    ctx->pc = 0x77f47cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 3), (uint8_t)GPR_U32(ctx, 3));
    // 0x77f480: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x77f480u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x77f484: 0x96230010  lhu         $v1, 0x10($s1)
    ctx->pc = 0x77f484u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x77f488: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x77f488u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77f48c: 0x8e48001c  lw          $t0, 0x1C($s2)
    ctx->pc = 0x77f48cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
    // 0x77f490: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x77f490u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x77f494: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x77f494u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x77f498: 0x92270003  lbu         $a3, 0x3($s1)
    ctx->pc = 0x77f498u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 3)));
    // 0x77f49c: 0x95020008  lhu         $v0, 0x8($t0)
    ctx->pc = 0x77f49cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x77f4a0: 0x8d060004  lw          $a2, 0x4($t0)
    ctx->pc = 0x77f4a0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x77f4a4: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x77f4a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x77f4a8: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x77f4a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x77f4ac: 0xc205f24  jal         func_817C90
    ctx->pc = 0x77F4ACu;
    SET_GPR_U32(ctx, 31, 0x77F4B4u);
    ctx->pc = 0x77F4B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77F4ACu;
    // 0x77f4b0: 0xa4620004  sh          $v0, 0x4($v1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817C90u, 0x77F4ACu, 0x77F4B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77F4B4u;
label_77f4b4:
    // 0x77f4b4: 0x92220004  lbu         $v0, 0x4($s1)
    ctx->pc = 0x77f4b4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x77f4b8: 0x1202000e  beq         $s0, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x77F4B8u;
    {
        const bool branch_taken_0x77f4b8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x77F4BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77F4B8u;
        // 0x77f4bc: 0x24020018  addiu       $v0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77f4b8) {
            ctx->pc = 0x77F4F4u;
            goto label_77f4f4;
        }
    }
    ctx->pc = 0x77F4C0u;
    // 0x77f4c0: 0xa2300004  sb          $s0, 0x4($s1)
    ctx->pc = 0x77f4c0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 4), (uint8_t)GPR_U32(ctx, 16));
    // 0x77f4c4: 0x96230012  lhu         $v1, 0x12($s1)
    ctx->pc = 0x77f4c4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 18)));
    // 0x77f4c8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x77f4c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77f4cc: 0x8e48001c  lw          $t0, 0x1C($s2)
    ctx->pc = 0x77f4ccu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
    // 0x77f4d0: 0x320700ff  andi        $a3, $s0, 0xFF
    ctx->pc = 0x77f4d0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x77f4d4: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x77f4d4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x77f4d8: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x77f4d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x77f4dc: 0x95020008  lhu         $v0, 0x8($t0)
    ctx->pc = 0x77f4dcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x77f4e0: 0x8d060004  lw          $a2, 0x4($t0)
    ctx->pc = 0x77f4e0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x77f4e4: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x77f4e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x77f4e8: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x77f4e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x77f4ec: 0xc205f24  jal         func_817C90
    ctx->pc = 0x77F4ECu;
    SET_GPR_U32(ctx, 31, 0x77F4F4u);
    ctx->pc = 0x77F4F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77F4ECu;
    // 0x77f4f0: 0xa4620004  sh          $v0, 0x4($v1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817C90u, 0x77F4ECu, 0x77F4F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77F4F4u;
label_77f4f4:
    // 0x77f4f4: 0x26c6edb0  addiu       $a2, $s6, -0x1250
    ctx->pc = 0x77f4f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 22), 4294962608));
label_77f4f8:
    // 0x77f4f8: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x77f4f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x77f4fc: 0x90c20005  lbu         $v0, 0x5($a2)
    ctx->pc = 0x77f4fcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 5)));
    // 0x77f500: 0x10430014  beq         $v0, $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x77F500u;
    {
        const bool branch_taken_0x77f500 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x77F504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77F500u;
        // 0x77f504: 0x2682ffff  addiu       $v0, $s4, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77f500) {
            ctx->pc = 0x77F554u;
            goto label_77f554;
        }
    }
    ctx->pc = 0x77F508u;
    // 0x77f508: 0x2410000a  addiu       $s0, $zero, 0xA
    ctx->pc = 0x77f508u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x77f50c: 0x2c420004  sltiu       $v0, $v0, 0x4
    ctx->pc = 0x77f50cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x77f510: 0x90c30005  lbu         $v1, 0x5($a2)
    ctx->pc = 0x77f510u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 5)));
    // 0x77f514: 0x1283000f  beq         $s4, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x77F514u;
    {
        const bool branch_taken_0x77f514 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 3));
        ctx->pc = 0x77F518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77F514u;
        // 0x77f518: 0x282800b  movn        $s0, $s4, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77f514) {
            ctx->pc = 0x77F554u;
            goto label_77f554;
        }
    }
    ctx->pc = 0x77F51Cu;
    // 0x77f51c: 0xa0d00005  sb          $s0, 0x5($a2)
    ctx->pc = 0x77f51cu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 5), (uint8_t)GPR_U32(ctx, 16));
    // 0x77f520: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x77f520u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x77f524: 0x94c30014  lhu         $v1, 0x14($a2)
    ctx->pc = 0x77f524u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 20)));
    // 0x77f528: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x77f528u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77f52c: 0x8e48001c  lw          $t0, 0x1C($s2)
    ctx->pc = 0x77f52cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
    // 0x77f530: 0x320700ff  andi        $a3, $s0, 0xFF
    ctx->pc = 0x77f530u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x77f534: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x77f534u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x77f538: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x77f538u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x77f53c: 0x95020008  lhu         $v0, 0x8($t0)
    ctx->pc = 0x77f53cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x77f540: 0x8d060004  lw          $a2, 0x4($t0)
    ctx->pc = 0x77f540u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x77f544: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x77f544u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x77f548: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x77f548u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x77f54c: 0xc205f24  jal         func_817C90
    ctx->pc = 0x77F54Cu;
    SET_GPR_U32(ctx, 31, 0x77F554u);
    ctx->pc = 0x77F550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77F54Cu;
    // 0x77f550: 0xa4620004  sh          $v0, 0x4($v1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817C90u, 0x77F54Cu, 0x77F554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77F554u;
label_77f554:
    // 0x77f554: 0x26c3edb0  addiu       $v1, $s6, -0x1250
    ctx->pc = 0x77f554u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 4294962608));
    // 0x77f558: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x77f558u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x77f55c: 0x90620006  lbu         $v0, 0x6($v1)
    ctx->pc = 0x77f55cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x77f560: 0x1044003c  beq         $v0, $a0, . + 4 + (0x3C << 2)
    ctx->pc = 0x77F560u;
    {
        const bool branch_taken_0x77f560 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x77F564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77F560u;
        // 0x77f564: 0x26d1edb0  addiu       $s1, $s6, -0x1250 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 22), 4294962608));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77f560) {
            ctx->pc = 0x77F654u;
            goto label_77f654;
        }
    }
    ctx->pc = 0x77F568u;
    // 0x77f568: 0x90620007  lbu         $v0, 0x7($v1)
    ctx->pc = 0x77f568u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 7)));
    // 0x77f56c: 0x10440039  beq         $v0, $a0, . + 4 + (0x39 << 2)
    ctx->pc = 0x77F56Cu;
    {
        const bool branch_taken_0x77f56c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x77F570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77F56Cu;
        // 0x77f570: 0x2682ffff  addiu       $v0, $s4, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77f56c) {
            ctx->pc = 0x77F654u;
            goto label_77f654;
        }
    }
    ctx->pc = 0x77F574u;
    // 0x77f574: 0x2c420004  sltiu       $v0, $v0, 0x4
    ctx->pc = 0x77f574u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x77f578: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x77F578u;
    {
        const bool branch_taken_0x77f578 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x77f578) {
            ctx->pc = 0x77F57Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x77F578u;
            // 0x77f57c: 0x4614a801  sub.s       $f0, $f21, $f20 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[21], ctx->f[20]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x77F58Cu;
            goto label_77f58c;
        }
    }
    ctx->pc = 0x77F580u;
    // 0x77f580: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x77f580u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x77f584: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x77F584u;
    {
        const bool branch_taken_0x77f584 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x77F588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77F584u;
        // 0x77f588: 0x2410000a  addiu       $s0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77f584) {
            ctx->pc = 0x77F5D0u;
            goto label_77f5d0;
        }
    }
    ctx->pc = 0x77F58Cu;
label_77f58c:
    // 0x77f58c: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x77f58cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x77f590: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x77f590u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x77f594: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x77F594u;
    SET_GPR_U32(ctx, 31, 0x77F59Cu);
    ctx->pc = 0x77F598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77F594u;
    // 0x77f598: 0x460c0300  add.s       $f12, $f0, $f12 (Delay Slot)
    ctx->f[12] = FPU_ADD_S(ctx->f[0], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x77F594u, 0x77F59Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77F59Cu;
label_77f59c:
    // 0x77f59c: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x77f59cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x77f5a0: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x77f5a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x77f5a4: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x77f5a4u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x77f5a8: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x77F5A8u;
    {
        const bool branch_taken_0x77f5a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x77f5a8) {
            ctx->pc = 0x77F5ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x77F5A8u;
            // 0x77f5ac: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x77F5B0u;
            goto label_77f5b0;
        }
    }
    ctx->pc = 0x77F5B0u;
label_77f5b0:
    // 0x77f5b0: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x77f5b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x77f5b4: 0x2810  mfhi        $a1
    ctx->pc = 0x77f5b4u;
    SET_GPR_U64(ctx, 5, ctx->hi);
    // 0x77f5b8: 0x1012  mflo        $v0
    ctx->pc = 0x77f5b8u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x77f5bc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x77f5bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77f5c0: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x77f5c0u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x77f5c4: 0x2010  mfhi        $a0
    ctx->pc = 0x77f5c4u;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x77f5c8: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x77f5c8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77f5cc: 0x26d1edb0  addiu       $s1, $s6, -0x1250
    ctx->pc = 0x77f5ccu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 22), 4294962608));
label_77f5d0:
    // 0x77f5d0: 0x92220006  lbu         $v0, 0x6($s1)
    ctx->pc = 0x77f5d0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 6)));
    // 0x77f5d4: 0x1062000e  beq         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x77F5D4u;
    {
        const bool branch_taken_0x77f5d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x77F5D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77F5D4u;
        // 0x77f5d8: 0x24020018  addiu       $v0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77f5d4) {
            ctx->pc = 0x77F610u;
            goto label_77f610;
        }
    }
    ctx->pc = 0x77F5DCu;
    // 0x77f5dc: 0xa2230006  sb          $v1, 0x6($s1)
    ctx->pc = 0x77f5dcu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 6), (uint8_t)GPR_U32(ctx, 3));
    // 0x77f5e0: 0x96230016  lhu         $v1, 0x16($s1)
    ctx->pc = 0x77f5e0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 22)));
    // 0x77f5e4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x77f5e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77f5e8: 0x8e48001c  lw          $t0, 0x1C($s2)
    ctx->pc = 0x77f5e8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
    // 0x77f5ec: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x77f5ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x77f5f0: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x77f5f0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x77f5f4: 0x92270006  lbu         $a3, 0x6($s1)
    ctx->pc = 0x77f5f4u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 6)));
    // 0x77f5f8: 0x95020008  lhu         $v0, 0x8($t0)
    ctx->pc = 0x77f5f8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x77f5fc: 0x8d060004  lw          $a2, 0x4($t0)
    ctx->pc = 0x77f5fcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x77f600: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x77f600u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x77f604: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x77f604u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x77f608: 0xc205f24  jal         func_817C90
    ctx->pc = 0x77F608u;
    SET_GPR_U32(ctx, 31, 0x77F610u);
    ctx->pc = 0x77F60Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77F608u;
    // 0x77f60c: 0xa4620004  sh          $v0, 0x4($v1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817C90u, 0x77F608u, 0x77F610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77F610u;
label_77f610:
    // 0x77f610: 0x92220007  lbu         $v0, 0x7($s1)
    ctx->pc = 0x77f610u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 7)));
    // 0x77f614: 0x1202000e  beq         $s0, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x77F614u;
    {
        const bool branch_taken_0x77f614 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x77F618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77F614u;
        // 0x77f618: 0x24020018  addiu       $v0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77f614) {
            ctx->pc = 0x77F650u;
            goto label_77f650;
        }
    }
    ctx->pc = 0x77F61Cu;
    // 0x77f61c: 0xa2300007  sb          $s0, 0x7($s1)
    ctx->pc = 0x77f61cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 7), (uint8_t)GPR_U32(ctx, 16));
    // 0x77f620: 0x96230018  lhu         $v1, 0x18($s1)
    ctx->pc = 0x77f620u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x77f624: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x77f624u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77f628: 0x8e48001c  lw          $t0, 0x1C($s2)
    ctx->pc = 0x77f628u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
    // 0x77f62c: 0x320700ff  andi        $a3, $s0, 0xFF
    ctx->pc = 0x77f62cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x77f630: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x77f630u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x77f634: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x77f634u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x77f638: 0x95020008  lhu         $v0, 0x8($t0)
    ctx->pc = 0x77f638u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x77f63c: 0x8d060004  lw          $a2, 0x4($t0)
    ctx->pc = 0x77f63cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x77f640: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x77f640u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x77f644: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x77f644u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x77f648: 0xc205f24  jal         func_817C90
    ctx->pc = 0x77F648u;
    SET_GPR_U32(ctx, 31, 0x77F650u);
    ctx->pc = 0x77F64Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77F648u;
    // 0x77f64c: 0xa4620004  sh          $v0, 0x4($v1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817C90u, 0x77F648u, 0x77F650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77F650u;
label_77f650:
    // 0x77f650: 0x26d1edb0  addiu       $s1, $s6, -0x1250
    ctx->pc = 0x77f650u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 22), 4294962608));
label_77f654:
    // 0x77f654: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x77f654u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x77f658: 0x92220008  lbu         $v0, 0x8($s1)
    ctx->pc = 0x77f658u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x77f65c: 0x10430061  beq         $v0, $v1, . + 4 + (0x61 << 2)
    ctx->pc = 0x77F65Cu;
    {
        const bool branch_taken_0x77f65c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x77F660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77F65Cu;
        // 0x77f660: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77f65c) {
            ctx->pc = 0x77F7E4u;
            goto label_77f7e4;
        }
    }
    ctx->pc = 0x77F664u;
    // 0x77f664: 0x92220009  lbu         $v0, 0x9($s1)
    ctx->pc = 0x77f664u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 9)));
    // 0x77f668: 0x5043005f  beql        $v0, $v1, . + 4 + (0x5F << 2)
    ctx->pc = 0x77F668u;
    {
        const bool branch_taken_0x77f668 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x77f668) {
            ctx->pc = 0x77F66Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x77F668u;
            // 0x77f66c: 0x7bb10070  lq          $s1, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x77F7E8u;
            goto label_77f7e8;
        }
    }
    ctx->pc = 0x77F670u;
    // 0x77f670: 0x9222000a  lbu         $v0, 0xA($s1)
    ctx->pc = 0x77f670u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 10)));
    // 0x77f674: 0x5043005c  beql        $v0, $v1, . + 4 + (0x5C << 2)
    ctx->pc = 0x77F674u;
    {
        const bool branch_taken_0x77f674 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x77f674) {
            ctx->pc = 0x77F678u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x77F674u;
            // 0x77f678: 0x7bb10070  lq          $s1, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x77F7E8u;
            goto label_77f7e8;
        }
    }
    ctx->pc = 0x77F67Cu;
    // 0x77f67c: 0x9222000b  lbu         $v0, 0xB($s1)
    ctx->pc = 0x77f67cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 11)));
    // 0x77f680: 0x10430058  beq         $v0, $v1, . + 4 + (0x58 << 2)
    ctx->pc = 0x77F680u;
    {
        const bool branch_taken_0x77f680 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x77F684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77F680u;
        // 0x77f684: 0x2402003c  addiu       $v0, $zero, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77f680) {
            ctx->pc = 0x77F7E4u;
            goto label_77f7e4;
        }
    }
    ctx->pc = 0x77F688u;
    // 0x77f688: 0x2413000a  addiu       $s3, $zero, 0xA
    ctx->pc = 0x77f688u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x77f68c: 0x2a2001a  div         $zero, $s5, $v0
    ctx->pc = 0x77f68cu;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 21);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x77f690: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x77F690u;
    {
        const bool branch_taken_0x77f690 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x77f690) {
            ctx->pc = 0x77F694u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x77F690u;
            // 0x77f694: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x77F698u;
            goto label_77f698;
        }
    }
    ctx->pc = 0x77F698u;
label_77f698:
    // 0x77f698: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x77f698u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x77f69c: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x77f69cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x77f6a0: 0x92240008  lbu         $a0, 0x8($s1)
    ctx->pc = 0x77f6a0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x77f6a4: 0x1812  mflo        $v1
    ctx->pc = 0x77f6a4u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x77f6a8: 0xa010  mfhi        $s4
    ctx->pc = 0x77f6a8u;
    SET_GPR_U64(ctx, 20, ctx->hi);
    // 0x77f6ac: 0x73001b  divu        $zero, $v1, $s3
    ctx->pc = 0x77f6acu;
    { uint32_t divisor = GPR_U32(ctx, 19); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x77f6b0: 0x1010  mfhi        $v0
    ctx->pc = 0x77f6b0u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x77f6b4: 0x2812  mflo        $a1
    ctx->pc = 0x77f6b4u;
    SET_GPR_U64(ctx, 5, ctx->lo);
    // 0x77f6b8: 0xb3001b  divu        $zero, $a1, $s3
    ctx->pc = 0x77f6b8u;
    { uint32_t divisor = GPR_U32(ctx, 19); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 5) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 5) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,5); } }
    // 0x77f6bc: 0x1810  mfhi        $v1
    ctx->pc = 0x77f6bcu;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x77f6c0: 0x1064000f  beq         $v1, $a0, . + 4 + (0xF << 2)
    ctx->pc = 0x77F6C0u;
    {
        const bool branch_taken_0x77f6c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x77F6C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77F6C0u;
        // 0x77f6c4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77f6c0) {
            ctx->pc = 0x77F700u;
            goto label_77f700;
        }
    }
    ctx->pc = 0x77F6C8u;
    // 0x77f6c8: 0xa2230008  sb          $v1, 0x8($s1)
    ctx->pc = 0x77f6c8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 8), (uint8_t)GPR_U32(ctx, 3));
    // 0x77f6cc: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x77f6ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x77f6d0: 0x9623001a  lhu         $v1, 0x1A($s1)
    ctx->pc = 0x77f6d0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 26)));
    // 0x77f6d4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x77f6d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77f6d8: 0x8e48001c  lw          $t0, 0x1C($s2)
    ctx->pc = 0x77f6d8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
    // 0x77f6dc: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x77f6dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x77f6e0: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x77f6e0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x77f6e4: 0x92270008  lbu         $a3, 0x8($s1)
    ctx->pc = 0x77f6e4u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x77f6e8: 0x95020008  lhu         $v0, 0x8($t0)
    ctx->pc = 0x77f6e8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x77f6ec: 0x8d060004  lw          $a2, 0x4($t0)
    ctx->pc = 0x77f6ecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x77f6f0: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x77f6f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x77f6f4: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x77f6f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x77f6f8: 0xc205f24  jal         func_817C90
    ctx->pc = 0x77F6F8u;
    SET_GPR_U32(ctx, 31, 0x77F700u);
    ctx->pc = 0x77F6FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77F6F8u;
    // 0x77f6fc: 0xa4620004  sh          $v0, 0x4($v1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817C90u, 0x77F6F8u, 0x77F700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77F700u;
label_77f700:
    // 0x77f700: 0x92220009  lbu         $v0, 0x9($s1)
    ctx->pc = 0x77f700u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 9)));
    // 0x77f704: 0x1202000e  beq         $s0, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x77F704u;
    {
        const bool branch_taken_0x77f704 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x77F708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77F704u;
        // 0x77f708: 0x24020018  addiu       $v0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77f704) {
            ctx->pc = 0x77F740u;
            goto label_77f740;
        }
    }
    ctx->pc = 0x77F70Cu;
    // 0x77f70c: 0xa2300009  sb          $s0, 0x9($s1)
    ctx->pc = 0x77f70cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 9), (uint8_t)GPR_U32(ctx, 16));
    // 0x77f710: 0x9623001c  lhu         $v1, 0x1C($s1)
    ctx->pc = 0x77f710u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x77f714: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x77f714u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77f718: 0x8e48001c  lw          $t0, 0x1C($s2)
    ctx->pc = 0x77f718u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
    // 0x77f71c: 0x320700ff  andi        $a3, $s0, 0xFF
    ctx->pc = 0x77f71cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x77f720: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x77f720u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x77f724: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x77f724u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x77f728: 0x95020008  lhu         $v0, 0x8($t0)
    ctx->pc = 0x77f728u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x77f72c: 0x8d060004  lw          $a2, 0x4($t0)
    ctx->pc = 0x77f72cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x77f730: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x77f730u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x77f734: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x77f734u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x77f738: 0xc205f24  jal         func_817C90
    ctx->pc = 0x77F738u;
    SET_GPR_U32(ctx, 31, 0x77F740u);
    ctx->pc = 0x77F73Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77F738u;
    // 0x77f73c: 0xa4620004  sh          $v0, 0x4($v1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817C90u, 0x77F738u, 0x77F740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77F740u;
label_77f740:
    // 0x77f740: 0x293001b  divu        $zero, $s4, $s3
    ctx->pc = 0x77f740u;
    { uint32_t divisor = GPR_U32(ctx, 19); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 20) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 20) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,20); } }
    // 0x77f744: 0x2402003c  addiu       $v0, $zero, 0x3C
    ctx->pc = 0x77f744u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x77f748: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x77F748u;
    {
        const bool branch_taken_0x77f748 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x77f748) {
            ctx->pc = 0x77F74Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x77F748u;
            // 0x77f74c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x77F750u;
            goto label_77f750;
        }
    }
    ctx->pc = 0x77F750u;
label_77f750:
    // 0x77f750: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x77f750u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x77f754: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x77f754u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x77f758: 0x9223000a  lbu         $v1, 0xA($s1)
    ctx->pc = 0x77f758u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 10)));
    // 0x77f75c: 0x2012  mflo        $a0
    ctx->pc = 0x77f75cu;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x77f760: 0x8010  mfhi        $s0
    ctx->pc = 0x77f760u;
    SET_GPR_U64(ctx, 16, ctx->hi);
    // 0x77f764: 0x1083000e  beq         $a0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x77F764u;
    {
        const bool branch_taken_0x77f764 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x77F768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77F764u;
        // 0x77f768: 0x24020018  addiu       $v0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77f764) {
            ctx->pc = 0x77F7A0u;
            goto label_77f7a0;
        }
    }
    ctx->pc = 0x77F76Cu;
    // 0x77f76c: 0xa224000a  sb          $a0, 0xA($s1)
    ctx->pc = 0x77f76cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 10), (uint8_t)GPR_U32(ctx, 4));
    // 0x77f770: 0x9623001e  lhu         $v1, 0x1E($s1)
    ctx->pc = 0x77f770u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 30)));
    // 0x77f774: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x77f774u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77f778: 0x8e48001c  lw          $t0, 0x1C($s2)
    ctx->pc = 0x77f778u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
    // 0x77f77c: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x77f77cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x77f780: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x77f780u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x77f784: 0x9227000a  lbu         $a3, 0xA($s1)
    ctx->pc = 0x77f784u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 10)));
    // 0x77f788: 0x95020008  lhu         $v0, 0x8($t0)
    ctx->pc = 0x77f788u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x77f78c: 0x8d060004  lw          $a2, 0x4($t0)
    ctx->pc = 0x77f78cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x77f790: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x77f790u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x77f794: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x77f794u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x77f798: 0xc205f24  jal         func_817C90
    ctx->pc = 0x77F798u;
    SET_GPR_U32(ctx, 31, 0x77F7A0u);
    ctx->pc = 0x77F79Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77F798u;
    // 0x77f79c: 0xa4620004  sh          $v0, 0x4($v1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817C90u, 0x77F798u, 0x77F7A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77F7A0u;
label_77f7a0:
    // 0x77f7a0: 0x9222000b  lbu         $v0, 0xB($s1)
    ctx->pc = 0x77f7a0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 11)));
    // 0x77f7a4: 0x1202000e  beq         $s0, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x77F7A4u;
    {
        const bool branch_taken_0x77f7a4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x77F7A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77F7A4u;
        // 0x77f7a8: 0x24020018  addiu       $v0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77f7a4) {
            ctx->pc = 0x77F7E0u;
            goto label_77f7e0;
        }
    }
    ctx->pc = 0x77F7ACu;
    // 0x77f7ac: 0xa230000b  sb          $s0, 0xB($s1)
    ctx->pc = 0x77f7acu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 11), (uint8_t)GPR_U32(ctx, 16));
    // 0x77f7b0: 0x96230020  lhu         $v1, 0x20($s1)
    ctx->pc = 0x77f7b0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x77f7b4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x77f7b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77f7b8: 0x8e48001c  lw          $t0, 0x1C($s2)
    ctx->pc = 0x77f7b8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
    // 0x77f7bc: 0x320700ff  andi        $a3, $s0, 0xFF
    ctx->pc = 0x77f7bcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x77f7c0: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x77f7c0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x77f7c4: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x77f7c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x77f7c8: 0x95020008  lhu         $v0, 0x8($t0)
    ctx->pc = 0x77f7c8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x77f7cc: 0x8d060004  lw          $a2, 0x4($t0)
    ctx->pc = 0x77f7ccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x77f7d0: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x77f7d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x77f7d4: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x77f7d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x77f7d8: 0xc205f24  jal         func_817C90
    ctx->pc = 0x77F7D8u;
    SET_GPR_U32(ctx, 31, 0x77F7E0u);
    ctx->pc = 0x77F7DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77F7D8u;
    // 0x77f7dc: 0xa4620004  sh          $v0, 0x4($v1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817C90u, 0x77F7D8u, 0x77F7E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77F7E0u;
label_77f7e0:
    // 0x77f7e0: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x77f7e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_77f7e4:
    // 0x77f7e4: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x77f7e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_77f7e8:
    // 0x77f7e8: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x77f7e8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x77f7ec: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x77f7ecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x77f7f0: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x77f7f0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x77f7f4: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x77f7f4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x77f7f8: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x77f7f8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x77f7fc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x77f7fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x77f800: 0xc7b50098  lwc1        $f21, 0x98($sp)
    ctx->pc = 0x77f800u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x77f804: 0xc7b40090  lwc1        $f20, 0x90($sp)
    ctx->pc = 0x77f804u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x77f808: 0x3e00008  jr          $ra
    ctx->pc = 0x77F808u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x77F80Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77F808u;
        // 0x77f80c: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x77F808u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x77F810u;
}
