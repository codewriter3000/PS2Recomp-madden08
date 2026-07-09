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

// Function: FUN_00434470
// Address: 0x434470 - 0x434638
void FUN_00434470_0x434470(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00434470_0x434470");
#endif

    switch (ctx->pc) {
        case 0x434494u: goto label_434494;
        case 0x4344bcu: goto label_4344bc;
        case 0x4344c4u: goto label_4344c4;
        case 0x4344dcu: goto label_4344dc;
        case 0x4344ecu: goto label_4344ec;
        case 0x434504u: goto label_434504;
        case 0x434514u: goto label_434514;
        case 0x434540u: goto label_434540;
        case 0x434548u: goto label_434548;
        case 0x434560u: goto label_434560;
        case 0x434570u: goto label_434570;
        case 0x434580u: goto label_434580;
        case 0x434588u: goto label_434588;
        case 0x434598u: goto label_434598;
        case 0x4345d0u: goto label_4345d0;
        case 0x4345e4u: goto label_4345e4;
        case 0x4345f0u: goto label_4345f0;
        case 0x434600u: goto label_434600;
        case 0x434608u: goto label_434608;
        case 0x434610u: goto label_434610;
        case 0x434618u: goto label_434618;
        default: break;
    }

    ctx->pc = 0x434470u;

    // 0x434470: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x434470u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x434474: 0xe7b40050  swc1        $f20, 0x50($sp)
    ctx->pc = 0x434474u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x434478: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x434478u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x43447c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x43447cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x434480: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x434480u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x434484: 0xe7b50058  swc1        $f21, 0x58($sp)
    ctx->pc = 0x434484u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x434488: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x434488u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x43448c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x43448Cu;
    SET_GPR_U32(ctx, 31, 0x434494u);
    ctx->pc = 0x434490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43448Cu;
    // 0x434490: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x43448Cu, 0x434494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x434494u;
label_434494:
    // 0x434494: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x434494u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x434498: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x434498u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x43449c: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x43449cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x4344a0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4344a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4344a4: 0x24728020  addiu       $s2, $v1, -0x7FE0
    ctx->pc = 0x4344a4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), 4294934560));
    // 0x4344a8: 0x92450001  lbu         $a1, 0x1($s2)
    ctx->pc = 0x4344a8u;
    SET_GPR_U32(ctx, 5, (uint8_t)FAST_READ8(0x888021u));
    // 0x4344ac: 0x52e00  sll         $a1, $a1, 24
    ctx->pc = 0x4344acu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
    // 0x4344b0: 0x52e03  sra         $a1, $a1, 24
    ctx->pc = 0x4344b0u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 24));
    // 0x4344b4: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4344B4u;
    SET_GPR_U32(ctx, 31, 0x4344BCu);
    ctx->pc = 0x4344B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4344B4u;
    // 0x4344b8: 0x30a5ffff  andi        $a1, $a1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4344B4u, 0x4344BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4344BCu;
label_4344bc:
    // 0x4344bc: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4344BCu;
    SET_GPR_U32(ctx, 31, 0x4344C4u);
    ctx->pc = 0x4344C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4344BCu;
    // 0x4344c0: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4344BCu, 0x4344C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4344C4u;
label_4344c4:
    // 0x4344c4: 0x92450002  lbu         $a1, 0x2($s2)
    ctx->pc = 0x4344c4u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x4344c8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4344c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4344cc: 0x52e00  sll         $a1, $a1, 24
    ctx->pc = 0x4344ccu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
    // 0x4344d0: 0x52e03  sra         $a1, $a1, 24
    ctx->pc = 0x4344d0u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 24));
    // 0x4344d4: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4344D4u;
    SET_GPR_U32(ctx, 31, 0x4344DCu);
    ctx->pc = 0x4344D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4344D4u;
    // 0x4344d8: 0x30a5ffff  andi        $a1, $a1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4344D4u, 0x4344DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4344DCu;
label_4344dc:
    // 0x4344dc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4344dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4344e0: 0x262401b0  addiu       $a0, $s1, 0x1B0
    ctx->pc = 0x4344e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x4344e4: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x4344E4u;
    SET_GPR_U32(ctx, 31, 0x4344ECu);
    ctx->pc = 0x4344E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4344E4u;
    // 0x4344e8: 0x260501b0  addiu       $a1, $s0, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x4344E4u, 0x4344ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4344ECu;
label_4344ec:
    // 0x4344ec: 0x46150034  c.lt.s      $f0, $f21
    ctx->pc = 0x4344ecu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4344f0: 0x0  nop
    ctx->pc = 0x4344f0u;
    // NOP
    // 0x4344f4: 0x4500000f  bc1f        . + 4 + (0xF << 2)
    ctx->pc = 0x4344F4u;
    {
        const bool branch_taken_0x4344f4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4344F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4344F4u;
        // 0x4344f8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4344f4) {
            ctx->pc = 0x434534u;
            goto label_434534;
        }
    }
    ctx->pc = 0x4344FCu;
    // 0x4344fc: 0xc14e186  jal         func_538618
    ctx->pc = 0x4344FCu;
    SET_GPR_U32(ctx, 31, 0x434504u);
    ctx->pc = 0x434500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4344FCu;
    // 0x434500: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x538618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x538618u, 0x4344FCu, 0x434504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x434504u;
label_434504:
    // 0x434504: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x434504u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x434508: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x434508u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x43450c: 0xc1fceac  jal         func_7F3AB0
    ctx->pc = 0x43450Cu;
    SET_GPR_U32(ctx, 31, 0x434514u);
    ctx->pc = 0x434510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43450Cu;
    // 0x434510: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3AB0u, 0x43450Cu, 0x434514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x434514u;
label_434514:
    // 0x434514: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x434514u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x434518: 0xc62001b0  lwc1        $f0, 0x1B0($s1)
    ctx->pc = 0x434518u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x43451c: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x43451cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x434520: 0xe60001b0  swc1        $f0, 0x1B0($s0)
    ctx->pc = 0x434520u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 432), bits); }
    // 0x434524: 0xc62101b4  lwc1        $f1, 0x1B4($s1)
    ctx->pc = 0x434524u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x434528: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x434528u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x43452c: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x43452cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x434530: 0xe60101b4  swc1        $f1, 0x1B4($s0)
    ctx->pc = 0x434530u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 436), bits); }
label_434534:
    // 0x434534: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x434534u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x434538: 0xc10ccb0  jal         func_4332C0
    ctx->pc = 0x434538u;
    SET_GPR_U32(ctx, 31, 0x434540u);
    ctx->pc = 0x43453Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x434538u;
    // 0x43453c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4332C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4332C0u, 0x434538u, 0x434540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x434540u;
label_434540:
    // 0x434540: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x434540u;
    SET_GPR_U32(ctx, 31, 0x434548u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x434540u, 0x434548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x434548u;
label_434548:
    // 0x434548: 0x92450002  lbu         $a1, 0x2($s2)
    ctx->pc = 0x434548u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x43454c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x43454cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x434550: 0x52e00  sll         $a1, $a1, 24
    ctx->pc = 0x434550u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
    // 0x434554: 0x52e03  sra         $a1, $a1, 24
    ctx->pc = 0x434554u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 24));
    // 0x434558: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x434558u;
    SET_GPR_U32(ctx, 31, 0x434560u);
    ctx->pc = 0x43455Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x434558u;
    // 0x43455c: 0x30a5ffff  andi        $a1, $a1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x434558u, 0x434560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x434560u;
label_434560:
    // 0x434560: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x434560u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x434564: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x434564u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x434568: 0xc10cf48  jal         func_433D20
    ctx->pc = 0x434568u;
    SET_GPR_U32(ctx, 31, 0x434570u);
    ctx->pc = 0x43456Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x434568u;
    // 0x43456c: 0xa0430215  sb          $v1, 0x215($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 533), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x433D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x433D20u, 0x434568u, 0x434570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x434570u;
label_434570:
    // 0x434570: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x434570u;
    {
        const bool branch_taken_0x434570 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x434570) {
            ctx->pc = 0x434580u;
            goto label_434580;
        }
    }
    ctx->pc = 0x434578u;
    // 0x434578: 0xc10cf5a  jal         func_433D68
    ctx->pc = 0x434578u;
    SET_GPR_U32(ctx, 31, 0x434580u);
    ctx->pc = 0x43457Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x434578u;
    // 0x43457c: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x433D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x433D68u, 0x434578u, 0x434580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x434580u;
label_434580:
    // 0x434580: 0xc10cff8  jal         func_433FE0
    ctx->pc = 0x434580u;
    SET_GPR_U32(ctx, 31, 0x434588u);
    ctx->pc = 0x434584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x434580u;
    // 0x434584: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x433FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x433FE0u, 0x434580u, 0x434588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x434588u;
label_434588:
    // 0x434588: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x434588u;
    {
        const bool branch_taken_0x434588 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x434588) {
            ctx->pc = 0x434610u;
            goto label_434610;
        }
    }
    ctx->pc = 0x434590u;
    // 0x434590: 0xc10cbda  jal         func_432F68
    ctx->pc = 0x434590u;
    SET_GPR_U32(ctx, 31, 0x434598u);
    ctx->pc = 0x434594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x434590u;
    // 0x434594: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x432F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x432F68u, 0x434590u, 0x434598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x434598u;
label_434598:
    // 0x434598: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x434598u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x43459c: 0x90422fdc  lbu         $v0, 0x2FDC($v0)
    ctx->pc = 0x43459cu;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x912FDCu));
    // 0x4345a0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x4345a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x4345a4: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x4345a4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x4345a8: 0x2c830003  sltiu       $v1, $a0, 0x3
    ctx->pc = 0x4345a8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x4345ac: 0x10600012  beqz        $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x4345ACu;
    {
        const bool branch_taken_0x4345ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4345B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4345ACu;
        // 0x4345b0: 0xa382586c  sb          $v0, 0x586C($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 22636), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4345ac) {
            ctx->pc = 0x4345F8u;
            goto label_4345f8;
        }
    }
    ctx->pc = 0x4345B4u;
    // 0x4345b4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4345b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4345b8: 0x14820007  bne         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4345B8u;
    {
        const bool branch_taken_0x4345b8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x4345BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4345B8u;
        // 0x4345bc: 0x3c050011  lui         $a1, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4345b8) {
            ctx->pc = 0x4345D8u;
            goto label_4345d8;
        }
    }
    ctx->pc = 0x4345C0u;
    // 0x4345c0: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x4345c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x4345c4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4345c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4345c8: 0xc10f640  jal         func_43D900
    ctx->pc = 0x4345C8u;
    SET_GPR_U32(ctx, 31, 0x4345D0u);
    ctx->pc = 0x4345CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4345C8u;
    // 0x4345cc: 0x24a58680  addiu       $a1, $a1, -0x7980 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D900u, 0x4345C8u, 0x4345D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4345D0u;
label_4345d0:
    // 0x4345d0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x4345D0u;
    {
        const bool branch_taken_0x4345d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4345d0) {
            ctx->pc = 0x4345E4u;
            goto label_4345e4;
        }
    }
    ctx->pc = 0x4345D8u;
label_4345d8:
    // 0x4345d8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4345d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4345dc: 0xc10f640  jal         func_43D900
    ctx->pc = 0x4345DCu;
    SET_GPR_U32(ctx, 31, 0x4345E4u);
    ctx->pc = 0x4345E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4345DCu;
    // 0x4345e0: 0x24a58690  addiu       $a1, $a1, -0x7970 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D900u, 0x4345DCu, 0x4345E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4345E4u;
label_4345e4:
    // 0x4345e4: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x4345e4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4345e8: 0xc157072  jal         func_55C1C8
    ctx->pc = 0x4345E8u;
    SET_GPR_U32(ctx, 31, 0x4345F0u);
    ctx->pc = 0x4345ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4345E8u;
    // 0x4345ec: 0x2404000d  addiu       $a0, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C1C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C1C8u, 0x4345E8u, 0x4345F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4345F0u;
label_4345f0:
    // 0x4345f0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x4345F0u;
    {
        const bool branch_taken_0x4345f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4345f0) {
            ctx->pc = 0x434610u;
            goto label_434610;
        }
    }
    ctx->pc = 0x4345F8u;
label_4345f8:
    // 0x4345f8: 0xc105ae4  jal         func_416B90
    ctx->pc = 0x4345F8u;
    SET_GPR_U32(ctx, 31, 0x434600u);
    ctx->pc = 0x416B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416B90u, 0x4345F8u, 0x434600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x434600u;
label_434600:
    // 0x434600: 0xc10f4ce  jal         func_43D338
    ctx->pc = 0x434600u;
    SET_GPR_U32(ctx, 31, 0x434608u);
    ctx->pc = 0x43D338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D338u, 0x434600u, 0x434608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x434608u;
label_434608:
    // 0x434608: 0xc1061f8  jal         func_4187E0
    ctx->pc = 0x434608u;
    SET_GPR_U32(ctx, 31, 0x434610u);
    ctx->pc = 0x4187E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4187E0u, 0x434608u, 0x434610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x434610u;
label_434610:
    // 0x434610: 0xc123caa  jal         func_48F2A8
    ctx->pc = 0x434610u;
    SET_GPR_U32(ctx, 31, 0x434618u);
    ctx->pc = 0x48F2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F2A8u, 0x434610u, 0x434618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x434618u;
label_434618:
    // 0x434618: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x434618u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x43461c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x43461cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x434620: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x434620u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x434624: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x434624u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x434628: 0xc7b50058  lwc1        $f21, 0x58($sp)
    ctx->pc = 0x434628u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x43462c: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x43462cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x434630: 0x3e00008  jr          $ra
    ctx->pc = 0x434630u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x434634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x434630u;
        // 0x434634: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x434630u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x434638u;
}
