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

// Function: sub_004E3548
// Address: 0x4e3548 - 0x4e3660
void sub_004E3548_0x4e3548(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004E3548_0x4e3548");
#endif

    switch (ctx->pc) {
        case 0x4e3568u: goto label_4e3568;
        case 0x4e3584u: goto label_4e3584;
        case 0x4e359cu: goto label_4e359c;
        case 0x4e35a4u: goto label_4e35a4;
        case 0x4e35d8u: goto label_4e35d8;
        case 0x4e361cu: goto label_4e361c;
        case 0x4e3624u: goto label_4e3624;
        default: break;
    }

    ctx->pc = 0x4e3548u;

    // 0x4e3548: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x4e3548u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x4e354c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x4e354cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x4e3550: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x4e3550u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x4e3554: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4e3554u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e3558: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x4e3558u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x4e355c: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x4e355cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x4e3560: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x4E3560u;
    SET_GPR_U32(ctx, 31, 0x4E3568u);
    ctx->pc = 0x4E3564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E3560u;
    // 0x4e3564: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x4E3560u, 0x4E3568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E3568u;
label_4e3568:
    // 0x4e3568: 0x12200035  beqz        $s1, . + 4 + (0x35 << 2)
    ctx->pc = 0x4E3568u;
    {
        const bool branch_taken_0x4e3568 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E356Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E3568u;
        // 0x4e356c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e3568) {
            ctx->pc = 0x4E3640u;
            goto label_4e3640;
        }
    }
    ctx->pc = 0x4E3570u;
    // 0x4e3570: 0x12000034  beqz        $s0, . + 4 + (0x34 << 2)
    ctx->pc = 0x4E3570u;
    {
        const bool branch_taken_0x4e3570 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E3574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E3570u;
        // 0x4e3574: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e3570) {
            ctx->pc = 0x4E3644u;
            goto label_4e3644;
        }
    }
    ctx->pc = 0x4E3578u;
    // 0x4e3578: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4e3578u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e357c: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x4E357Cu;
    SET_GPR_U32(ctx, 31, 0x4E3584u);
    ctx->pc = 0x4E3580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E357Cu;
    // 0x4e3580: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x4E357Cu, 0x4E3584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E3584u;
label_4e3584:
    // 0x4e3584: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x4e3584u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4e3588: 0x1443002e  bne         $v0, $v1, . + 4 + (0x2E << 2)
    ctx->pc = 0x4E3588u;
    {
        const bool branch_taken_0x4e3588 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4E358Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E3588u;
        // 0x4e358c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e3588) {
            ctx->pc = 0x4E3644u;
            goto label_4e3644;
        }
    }
    ctx->pc = 0x4E3590u;
    // 0x4e3590: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4e3590u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e3594: 0xc14750a  jal         func_51D428
    ctx->pc = 0x4E3594u;
    SET_GPR_U32(ctx, 31, 0x4E359Cu);
    ctx->pc = 0x4E3598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E3594u;
    // 0x4e3598: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x4E3594u, 0x4E359Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E359Cu;
label_4e359c:
    // 0x4e359c: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4E359Cu;
    SET_GPR_U32(ctx, 31, 0x4E35A4u);
    ctx->pc = 0x4E35A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E359Cu;
    // 0x4e35a0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4E359Cu, 0x4E35A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E35A4u;
label_4e35a4:
    // 0x4e35a4: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4e35a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4e35a8: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4e35a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4e35ac: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4e35acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4e35b0: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x4e35b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x4e35b4: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x4e35b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x4e35b8: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x4e35b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4e35bc: 0xc7a00024  lwc1        $f0, 0x24($sp)
    ctx->pc = 0x4e35bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4e35c0: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x4e35c0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e35c4: 0x0  nop
    ctx->pc = 0x4e35c4u;
    // NOP
    // 0x4e35c8: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x4E35C8u;
    {
        const bool branch_taken_0x4e35c8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4e35c8) {
            ctx->pc = 0x4E35DCu;
            goto label_4e35dc;
        }
    }
    ctx->pc = 0x4E35D0u;
    // 0x4e35d0: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x4E35D0u;
    SET_GPR_U32(ctx, 31, 0x4E35D8u);
    ctx->pc = 0x4E35D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E35D0u;
    // 0x4e35d4: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x4E35D0u, 0x4E35D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E35D8u;
label_4e35d8:
    // 0x4e35d8: 0x242800a  movz        $s0, $s2, $v0
    ctx->pc = 0x4e35d8u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 18));
label_4e35dc:
    // 0x4e35dc: 0x12000019  beqz        $s0, . + 4 + (0x19 << 2)
    ctx->pc = 0x4E35DCu;
    {
        const bool branch_taken_0x4e35dc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E35E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E35DCu;
        // 0x4e35e0: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e35dc) {
            ctx->pc = 0x4E3644u;
            goto label_4e3644;
        }
    }
    ctx->pc = 0x4E35E4u;
    // 0x4e35e4: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x4e35e4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x4e35e8: 0x14520016  bne         $v0, $s2, . + 4 + (0x16 << 2)
    ctx->pc = 0x4E35E8u;
    {
        const bool branch_taken_0x4e35e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x4E35ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E35E8u;
        // 0x4e35ec: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e35e8) {
            ctx->pc = 0x4E3644u;
            goto label_4e3644;
        }
    }
    ctx->pc = 0x4E35F0u;
    // 0x4e35f0: 0x92230b30  lbu         $v1, 0xB30($s1)
    ctx->pc = 0x4e35f0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2864)));
    // 0x4e35f4: 0x28620013  slti        $v0, $v1, 0x13
    ctx->pc = 0x4e35f4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)19) ? 1 : 0);
    // 0x4e35f8: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x4E35F8u;
    {
        const bool branch_taken_0x4e35f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E35FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E35F8u;
        // 0x4e35fc: 0x2862000a  slti        $v0, $v1, 0xA (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)10) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e35f8) {
            ctx->pc = 0x4E3640u;
            goto label_4e3640;
        }
    }
    ctx->pc = 0x4E3600u;
    // 0x4e3600: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x4E3600u;
    {
        const bool branch_taken_0x4e3600 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4E3604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E3600u;
        // 0x4e3604: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e3600) {
            ctx->pc = 0x4E3644u;
            goto label_4e3644;
        }
    }
    ctx->pc = 0x4E3608u;
    // 0x4e3608: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x4e3608u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4e360c: 0x262501b0  addiu       $a1, $s1, 0x1B0
    ctx->pc = 0x4e360cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x4e3610: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4e3610u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e3614: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4E3614u;
    SET_GPR_U32(ctx, 31, 0x4E361Cu);
    ctx->pc = 0x4E3618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E3614u;
    // 0x4e3618: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4E3614u, 0x4E361Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E361Cu;
label_4e361c:
    // 0x4e361c: 0xc1fcd82  jal         func_7F3608
    ctx->pc = 0x4E361Cu;
    SET_GPR_U32(ctx, 31, 0x4E3624u);
    ctx->pc = 0x4E3620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E361Cu;
    // 0x4e3620: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3608u, 0x4E361Cu, 0x4E3624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E3624u;
label_4e3624:
    // 0x4e3624: 0x3c014210  lui         $at, 0x4210
    ctx->pc = 0x4e3624u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16912 << 16));
    // 0x4e3628: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4e3628u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4e362c: 0x0  nop
    ctx->pc = 0x4e362cu;
    // NOP
    // 0x4e3630: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4e3630u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e3634: 0x0  nop
    ctx->pc = 0x4e3634u;
    // NOP
    // 0x4e3638: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x4E3638u;
    {
        const bool branch_taken_0x4e3638 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4e3638) {
            ctx->pc = 0x4E363Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E3638u;
            // 0x4e363c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E3640u;
            goto label_4e3640;
        }
    }
    ctx->pc = 0x4E3640u;
label_4e3640:
    // 0x4e3640: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x4e3640u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_4e3644:
    // 0x4e3644: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x4e3644u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4e3648: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x4e3648u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4e364c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x4e364cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4e3650: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x4e3650u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4e3654: 0x3e00008  jr          $ra
    ctx->pc = 0x4E3654u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4E3658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E3654u;
        // 0x4e3658: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4E3654u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4E365Cu;
    // 0x4e365c: 0x0  nop
    ctx->pc = 0x4e365cu;
    // NOP
}
