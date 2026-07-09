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

// Function: sub_004E0468
// Address: 0x4e0468 - 0x4e0800
void sub_004E0468_0x4e0468(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004E0468_0x4e0468");
#endif

    switch (ctx->pc) {
        case 0x4e04b0u: goto label_4e04b0;
        case 0x4e04b8u: goto label_4e04b8;
        case 0x4e04e8u: goto label_4e04e8;
        case 0x4e04fcu: goto label_4e04fc;
        case 0x4e0564u: goto label_4e0564;
        case 0x4e05ccu: goto label_4e05cc;
        case 0x4e0654u: goto label_4e0654;
        case 0x4e070cu: goto label_4e070c;
        default: break;
    }

    ctx->pc = 0x4e0468u;

    // 0x4e0468: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x4e0468u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x4e046c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4e046cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e0470: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x4e0470u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x4e0474: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x4e0474u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x4e0478: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4e0478u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e047c: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x4e047cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x4e0480: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x4e0480u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x4e0484: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4e0484u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e0488: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x4e0488u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x4e048c: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x4e048cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x4e0490: 0x26330150  addiu       $s3, $s1, 0x150
    ctx->pc = 0x4e0490u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 336));
    // 0x4e0494: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x4e0494u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x4e0498: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x4e0498u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e049c: 0xe7b400a0  swc1        $f20, 0xA0($sp)
    ctx->pc = 0x4e049cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    // 0x4e04a0: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x4e04a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x4e04a4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x4e04a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x4e04a8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4E04A8u;
    SET_GPR_U32(ctx, 31, 0x4E04B0u);
    ctx->pc = 0x4E04ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E04A8u;
    // 0x4e04ac: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4E04A8u, 0x4E04B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E04B0u;
label_4e04b0:
    // 0x4e04b0: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4E04B0u;
    SET_GPR_U32(ctx, 31, 0x4E04B8u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4E04B0u, 0x4E04B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E04B8u;
label_4e04b8:
    // 0x4e04b8: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4e04b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4e04bc: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x4e04bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4e04c0: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4e04c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4e04c4: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4e04c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4e04c8: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x4e04c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x4e04cc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4e04ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e04d0: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x4e04d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x4e04d4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x4e04d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e04d8: 0x90b20001  lbu         $s2, 0x1($a1)
    ctx->pc = 0x4e04d8u;
    SET_GPR_U32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 1)));
    // 0x4e04dc: 0xc7b40014  lwc1        $f20, 0x14($sp)
    ctx->pc = 0x4e04dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4e04e0: 0xc183b80  jal         func_60EE00
    ctx->pc = 0x4E04E0u;
    SET_GPR_U32(ctx, 31, 0x4E04E8u);
    ctx->pc = 0x4E04E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E04E0u;
    // 0x4e04e4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60EE00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60EE00u, 0x4E04E0u, 0x4E04E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E04E8u;
label_4e04e8:
    // 0x4e04e8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4e04e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e04ec: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4e04ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e04f0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x4e04f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4e04f4: 0xc183b80  jal         func_60EE00
    ctx->pc = 0x4E04F4u;
    SET_GPR_U32(ctx, 31, 0x4E04FCu);
    ctx->pc = 0x4E04F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E04F4u;
    // 0x4e04f8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60EE00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60EE00u, 0x4E04F4u, 0x4E04FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E04FCu;
label_4e04fc:
    // 0x4e04fc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x4e04fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e0500: 0x10a00013  beqz        $a1, . + 4 + (0x13 << 2)
    ctx->pc = 0x4E0500u;
    {
        const bool branch_taken_0x4e0500 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x4e0500) {
            ctx->pc = 0x4E0550u;
            goto label_4e0550;
        }
    }
    ctx->pc = 0x4E0508u;
    // 0x4e0508: 0x90a20b30  lbu         $v0, 0xB30($a1)
    ctx->pc = 0x4e0508u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 2864)));
    // 0x4e050c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x4e050cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x4e0510: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x4e0510u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x4e0514: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x4E0514u;
    {
        const bool branch_taken_0x4e0514 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E0518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E0514u;
        // 0x4e0518: 0x2404001f  addiu       $a0, $zero, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e0514) {
            ctx->pc = 0x4E0550u;
            goto label_4e0550;
        }
    }
    ctx->pc = 0x4E051Cu;
    // 0x4e051c: 0x8ca2031c  lw          $v0, 0x31C($a1)
    ctx->pc = 0x4e051cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 796)));
    // 0x4e0520: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x4e0520u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4e0524: 0x1064000a  beq         $v1, $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x4E0524u;
    {
        const bool branch_taken_0x4e0524 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x4e0524) {
            ctx->pc = 0x4E0550u;
            goto label_4e0550;
        }
    }
    ctx->pc = 0x4E052Cu;
    // 0x4e052c: 0xc4a101b4  lwc1        $f1, 0x1B4($a1)
    ctx->pc = 0x4e052cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4e0530: 0xc62001b4  lwc1        $f0, 0x1B4($s1)
    ctx->pc = 0x4e0530u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4e0534: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4e0534u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e0538: 0x0  nop
    ctx->pc = 0x4e0538u;
    // NOP
    // 0x4e053c: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x4E053Cu;
    {
        const bool branch_taken_0x4e053c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4e053c) {
            ctx->pc = 0x4E0550u;
            goto label_4e0550;
        }
    }
    ctx->pc = 0x4E0544u;
    // 0x4e0544: 0x200a02d  daddu       $s4, $s0, $zero
    ctx->pc = 0x4e0544u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e0548: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x4e0548u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4e054c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x4e054cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_4e0550:
    // 0x4e0550: 0x12000090  beqz        $s0, . + 4 + (0x90 << 2)
    ctx->pc = 0x4E0550u;
    {
        const bool branch_taken_0x4e0550 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x4e0550) {
            ctx->pc = 0x4E0794u;
            goto label_4e0794;
        }
    }
    ctx->pc = 0x4E0558u;
    // 0x4e0558: 0xc60c01dc  lwc1        $f12, 0x1DC($s0)
    ctx->pc = 0x4e0558u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 476)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4e055c: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4E055Cu;
    SET_GPR_U32(ctx, 31, 0x4E0564u);
    ctx->pc = 0x4E0560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E055Cu;
    // 0x4e0560: 0xc60d01d8  lwc1        $f13, 0x1D8($s0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 472)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4E055Cu, 0x4E0564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E0564u;
label_4e0564:
    // 0x4e0564: 0xc60001b0  lwc1        $f0, 0x1B0($s0)
    ctx->pc = 0x4e0564u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4e0568: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x4e0568u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e056c: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x4e056cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x4e0570: 0xc60101b4  lwc1        $f1, 0x1B4($s0)
    ctx->pc = 0x4e0570u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4e0574: 0x12c0000b  beqz        $s6, . + 4 + (0xB << 2)
    ctx->pc = 0x4E0574u;
    {
        const bool branch_taken_0x4e0574 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E0578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E0574u;
        // 0x4e0578: 0xe7a10004  swc1        $f1, 0x4($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e0574) {
            ctx->pc = 0x4E05A4u;
            goto label_4e05a4;
        }
    }
    ctx->pc = 0x4E057Cu;
    // 0x4e057c: 0xc62101b4  lwc1        $f1, 0x1B4($s1)
    ctx->pc = 0x4e057cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4e0580: 0xc68001b4  lwc1        $f0, 0x1B4($s4)
    ctx->pc = 0x4e0580u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4e0584: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x4e0584u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e0588: 0x0  nop
    ctx->pc = 0x4e0588u;
    // NOP
    // 0x4e058c: 0x45020006  bc1fl       . + 4 + (0x6 << 2)
    ctx->pc = 0x4E058Cu;
    {
        const bool branch_taken_0x4e058c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4e058c) {
            ctx->pc = 0x4E0590u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E058Cu;
            // 0x4e0590: 0x3c060035  lui         $a2, 0x35 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)53 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E05A8u;
            goto label_4e05a8;
        }
    }
    ctx->pc = 0x4E0594u;
    // 0x4e0594: 0xc68001b0  lwc1        $f0, 0x1B0($s4)
    ctx->pc = 0x4e0594u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4e0598: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x4e0598u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x4e059c: 0xc68101b4  lwc1        $f1, 0x1B4($s4)
    ctx->pc = 0x4e059cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4e05a0: 0xe7a10004  swc1        $f1, 0x4($sp)
    ctx->pc = 0x4e05a0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
label_4e05a4:
    // 0x4e05a4: 0x3c060035  lui         $a2, 0x35
    ctx->pc = 0x4e05a4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)53 << 16));
label_4e05a8:
    // 0x4e05a8: 0x3c014020  lui         $at, 0x4020
    ctx->pc = 0x4e05a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16416 << 16));
    // 0x4e05ac: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4e05acu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4e05b0: 0x3c013eb3  lui         $at, 0x3EB3
    ctx->pc = 0x4e05b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16051 << 16));
    // 0x4e05b4: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x4e05b4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x4e05b8: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x4e05b8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x4e05bc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4e05bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e05c0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4e05c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e05c4: 0xc18bd46  jal         func_62F518
    ctx->pc = 0x4E05C4u;
    SET_GPR_U32(ctx, 31, 0x4E05CCu);
    ctx->pc = 0x4E05C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E05C4u;
    // 0x4e05c8: 0x34c65555  ori         $a2, $a2, 0x5555 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)21845);
    ctx->in_delay_slot = false;
    ctx->pc = 0x62F518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62F518u, 0x4E05C4u, 0x4E05CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E05CCu;
label_4e05cc:
    // 0x4e05cc: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x4E05CCu;
    {
        const bool branch_taken_0x4e05cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E05D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E05CCu;
        // 0x4e05d0: 0xc7a10000  lwc1        $f1, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e05cc) {
            ctx->pc = 0x4E0610u;
            goto label_4e0610;
        }
    }
    ctx->pc = 0x4E05D4u;
    // 0x4e05d4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x4e05d4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4e05d8: 0x0  nop
    ctx->pc = 0x4e05d8u;
    // NOP
    // 0x4e05dc: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4e05dcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e05e0: 0x0  nop
    ctx->pc = 0x4e05e0u;
    // NOP
    // 0x4e05e4: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x4E05E4u;
    {
        const bool branch_taken_0x4e05e4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4e05e4) {
            ctx->pc = 0x4E05FCu;
            goto label_4e05fc;
        }
    }
    ctx->pc = 0x4E05ECu;
    // 0x4e05ec: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x4e05ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x4e05f0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4e05f0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4e05f4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x4E05F4u;
    {
        const bool branch_taken_0x4e05f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E05F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E05F4u;
        // 0x4e05f8: 0x46000801  sub.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e05f4) {
            ctx->pc = 0x4E060Cu;
            goto label_4e060c;
        }
    }
    ctx->pc = 0x4E05FCu;
label_4e05fc:
    // 0x4e05fc: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x4e05fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x4e0600: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4e0600u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4e0604: 0x0  nop
    ctx->pc = 0x4e0604u;
    // NOP
    // 0x4e0608: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x4e0608u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
label_4e060c:
    // 0x4e060c: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x4e060cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
label_4e0610:
    // 0x4e0610: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x4e0610u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x4e0614: 0xc4219ff4  lwc1        $f1, -0x600C($at)
    ctx->pc = 0x4e0614u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4e0618: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x4e0618u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x4e061c: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x4e061cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x4e0620: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4e0620u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4e0624: 0xc60001cc  lwc1        $f0, 0x1CC($s0)
    ctx->pc = 0x4e0624u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4e0628: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x4e0628u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x4e062c: 0x3c013f4c  lui         $at, 0x3F4C
    ctx->pc = 0x4e062cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16204 << 16));
    // 0x4e0630: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4e0630u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4e0634: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x4e0634u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x4e0638: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x4e0638u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x4e063c: 0x46001836  c.le.s      $f3, $f0
    ctx->pc = 0x4e063cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e0640: 0x0  nop
    ctx->pc = 0x4e0640u;
    // NOP
    // 0x4e0644: 0x45010006  bc1t        . + 4 + (0x6 << 2)
    ctx->pc = 0x4E0644u;
    {
        const bool branch_taken_0x4e0644 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4E0648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E0644u;
        // 0x4e0648: 0xc7a00004  lwc1        $f0, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e0644) {
            ctx->pc = 0x4E0660u;
            goto label_4e0660;
        }
    }
    ctx->pc = 0x4E064Cu;
    // 0x4e064c: 0xc186728  jal         func_619CA0
    ctx->pc = 0x4E064Cu;
    SET_GPR_U32(ctx, 31, 0x4E0654u);
    ctx->pc = 0x4E0650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E064Cu;
    // 0x4e0650: 0x92240001  lbu         $a0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x619CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619CA0u, 0x4E064Cu, 0x4E0654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E0654u;
label_4e0654:
    // 0x4e0654: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x4e0654u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x4e0658: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4E0658u;
    {
        const bool branch_taken_0x4e0658 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E065Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E0658u;
        // 0x4e065c: 0xc7a00004  lwc1        $f0, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e0658) {
            ctx->pc = 0x4E0670u;
            goto label_4e0670;
        }
    }
    ctx->pc = 0x4E0660u;
label_4e0660:
    // 0x4e0660: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x4e0660u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x4e0664: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4e0664u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4e0668: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x4E0668u;
    {
        const bool branch_taken_0x4e0668 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E066Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E0668u;
        // 0x4e066c: 0x46010000  add.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e0668) {
            ctx->pc = 0x4E0680u;
            goto label_4e0680;
        }
    }
    ctx->pc = 0x4E0670u;
label_4e0670:
    // 0x4e0670: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x4e0670u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x4e0674: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4e0674u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4e0678: 0x0  nop
    ctx->pc = 0x4e0678u;
    // NOP
    // 0x4e067c: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x4e067cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
label_4e0680:
    // 0x4e0680: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x4e0680u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x4e0684: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x4e0684u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4e0688: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x4e0688u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e068c: 0x0  nop
    ctx->pc = 0x4e068cu;
    // NOP
    // 0x4e0690: 0x4500000d  bc1f        . + 4 + (0xD << 2)
    ctx->pc = 0x4E0690u;
    {
        const bool branch_taken_0x4e0690 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4e0690) {
            ctx->pc = 0x4E06C8u;
            goto label_4e06c8;
        }
    }
    ctx->pc = 0x4E0698u;
    // 0x4e0698: 0x16c0000b  bnez        $s6, . + 4 + (0xB << 2)
    ctx->pc = 0x4E0698u;
    {
        const bool branch_taken_0x4e0698 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        if (branch_taken_0x4e0698) {
            ctx->pc = 0x4E06C8u;
            goto label_4e06c8;
        }
    }
    ctx->pc = 0x4E06A0u;
    // 0x4e06a0: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x4e06a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x4e06a4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4e06a4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4e06a8: 0x3c0141f0  lui         $at, 0x41F0
    ctx->pc = 0x4e06a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16880 << 16));
    // 0x4e06ac: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4e06acu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4e06b0: 0xe6600008  swc1        $f0, 0x8($s3)
    ctx->pc = 0x4e06b0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 8), bits); }
    // 0x4e06b4: 0xc60001d8  lwc1        $f0, 0x1D8($s0)
    ctx->pc = 0x4e06b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 472)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4e06b8: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x4e06b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4e06bc: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x4e06bcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x4e06c0: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x4E06C0u;
    {
        const bool branch_taken_0x4e06c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E06C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E06C0u;
        // 0x4e06c4: 0x46000840  add.s       $f1, $f1, $f0 (Delay Slot)
        ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e06c0) {
            ctx->pc = 0x4E075Cu;
            goto label_4e075c;
        }
    }
    ctx->pc = 0x4E06C8u;
label_4e06c8:
    // 0x4e06c8: 0x3c02ffea  lui         $v0, 0xFFEA
    ctx->pc = 0x4e06c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65514 << 16));
    // 0x4e06cc: 0x3c030055  lui         $v1, 0x55
    ctx->pc = 0x4e06ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)85 << 16));
    // 0x4e06d0: 0x3442aaaa  ori         $v0, $v0, 0xAAAA
    ctx->pc = 0x4e06d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)43690);
    // 0x4e06d4: 0x34635554  ori         $v1, $v1, 0x5554
    ctx->pc = 0x4e06d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)21844);
    // 0x4e06d8: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x4e06d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x4e06dc: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x4e06dcu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x4e06e0: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x4E06E0u;
    {
        const bool branch_taken_0x4e06e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E06E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E06E0u;
        // 0x4e06e4: 0x3c030055  lui         $v1, 0x55 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)85 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e06e0) {
            ctx->pc = 0x4E0704u;
            goto label_4e0704;
        }
    }
    ctx->pc = 0x4E06E8u;
    // 0x4e06e8: 0x3c02ff6a  lui         $v0, 0xFF6A
    ctx->pc = 0x4e06e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65386 << 16));
    // 0x4e06ec: 0x3442aaa9  ori         $v0, $v0, 0xAAA9
    ctx->pc = 0x4e06ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)43689);
    // 0x4e06f0: 0x34635553  ori         $v1, $v1, 0x5553
    ctx->pc = 0x4e06f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)21843);
    // 0x4e06f4: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x4e06f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x4e06f8: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x4e06f8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x4e06fc: 0x5460000d  bnel        $v1, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x4E06FCu;
    {
        const bool branch_taken_0x4e06fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4e06fc) {
            ctx->pc = 0x4E0700u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E06FCu;
            // 0x4e0700: 0xc60201d8  lwc1        $f2, 0x1D8($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 472)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E0734u;
            goto label_4e0734;
        }
    }
    ctx->pc = 0x4E0704u;
label_4e0704:
    // 0x4e0704: 0xc183ccc  jal         func_60F330
    ctx->pc = 0x4E0704u;
    SET_GPR_U32(ctx, 31, 0x4E070Cu);
    ctx->pc = 0x4E0708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E0704u;
    // 0x4e0708: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60F330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60F330u, 0x4E0704u, 0x4E070Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E070Cu;
label_4e070c:
    // 0x4e070c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x4e070cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4e0710: 0x0  nop
    ctx->pc = 0x4e0710u;
    // NOP
    // 0x4e0714: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x4e0714u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x4e0718: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x4e0718u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4e071c: 0x3c013f4c  lui         $at, 0x3F4C
    ctx->pc = 0x4e071cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16204 << 16));
    // 0x4e0720: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4e0720u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4e0724: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4e0724u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4e0728: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x4e0728u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x4e072c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x4E072Cu;
    {
        const bool branch_taken_0x4e072c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E0730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E072Cu;
        // 0x4e0730: 0xe6620008  swc1        $f2, 0x8($s3) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e072c) {
            ctx->pc = 0x4E075Cu;
            goto label_4e075c;
        }
    }
    ctx->pc = 0x4E0734u;
label_4e0734:
    // 0x4e0734: 0x3c0141f0  lui         $at, 0x41F0
    ctx->pc = 0x4e0734u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16880 << 16));
    // 0x4e0738: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x4e0738u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x4e073c: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x4e073cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4e0740: 0x46031082  mul.s       $f2, $f2, $f3
    ctx->pc = 0x4e0740u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[3]);
    // 0x4e0744: 0x3c013f4c  lui         $at, 0x3F4C
    ctx->pc = 0x4e0744u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16204 << 16));
    // 0x4e0748: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4e0748u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4e074c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4e074cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4e0750: 0x0  nop
    ctx->pc = 0x4e0750u;
    // NOP
    // 0x4e0754: 0xe6600008  swc1        $f0, 0x8($s3)
    ctx->pc = 0x4e0754u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 8), bits); }
    // 0x4e0758: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x4e0758u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
label_4e075c:
    // 0x4e075c: 0x12c0000d  beqz        $s6, . + 4 + (0xD << 2)
    ctx->pc = 0x4E075Cu;
    {
        const bool branch_taken_0x4e075c = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E0760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E075Cu;
        // 0x4e0760: 0xe7a10000  swc1        $f1, 0x0($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e075c) {
            ctx->pc = 0x4E0794u;
            goto label_4e0794;
        }
    }
    ctx->pc = 0x4E0764u;
    // 0x4e0764: 0xc68101b0  lwc1        $f1, 0x1B0($s4)
    ctx->pc = 0x4e0764u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4e0768: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x4e0768u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4e076c: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x4e076cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x4e0770: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4e0770u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4e0774: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x4e0774u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x4e0778: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x4e0778u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x4e077c: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x4e077cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x4e0780: 0xc60101b4  lwc1        $f1, 0x1B4($s0)
    ctx->pc = 0x4e0780u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4e0784: 0xc68001b4  lwc1        $f0, 0x1B4($s4)
    ctx->pc = 0x4e0784u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4e0788: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x4e0788u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x4e078c: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x4e078cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x4e0790: 0xe7a10004  swc1        $f1, 0x4($sp)
    ctx->pc = 0x4e0790u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
label_4e0794:
    // 0x4e0794: 0x6ba20007  ldl         $v0, 0x7($sp)
    ctx->pc = 0x4e0794u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x4e0798: 0x6fa20000  ldr         $v0, 0x0($sp)
    ctx->pc = 0x4e0798u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x4e079c: 0xb3a20017  sdl         $v0, 0x17($sp)
    ctx->pc = 0x4e079cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4e07a0: 0xb7a20010  sdr         $v0, 0x10($sp)
    ctx->pc = 0x4e07a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4e07a4: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x4e07a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x4e07a8: 0x6303e  dsrl32      $a2, $a2, 0
    ctx->pc = 0x4e07a8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) >> (32 + 0));
    // 0x4e07ac: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x4e07acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x4e07b0: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x4e07b0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
    // 0x4e07b4: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x4e07b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4e07b8: 0x9fa50010  lwu         $a1, 0x10($sp)
    ctx->pc = 0x4e07b8u;
    SET_GPR_U32(ctx, 5, READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4e07bc: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x4e07bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x4e07c0: 0x9fa30014  lwu         $v1, 0x14($sp)
    ctx->pc = 0x4e07c0u;
    SET_GPR_U32(ctx, 3, READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x4e07c4: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x4e07c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
    // 0x4e07c8: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x4e07c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4e07cc: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x4e07ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x4e07d0: 0x461024  and         $v0, $v0, $a2
    ctx->pc = 0x4e07d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 6));
    // 0x4e07d4: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x4e07d4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4e07d8: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x4e07d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x4e07dc: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x4e07dcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4e07e0: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x4e07e0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4e07e4: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x4e07e4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4e07e8: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x4e07e8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4e07ec: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x4e07ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4e07f0: 0xc7b400a0  lwc1        $f20, 0xA0($sp)
    ctx->pc = 0x4e07f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4e07f4: 0x3e00008  jr          $ra
    ctx->pc = 0x4E07F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4E07F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E07F4u;
        // 0x4e07f8: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4E07F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4E07FCu;
    // 0x4e07fc: 0x0  nop
    ctx->pc = 0x4e07fcu;
    // NOP
}
