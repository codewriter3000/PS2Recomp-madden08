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

// Function: FUN_00550618
// Address: 0x550618 - 0x550768
void FUN_00550618_0x550618(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00550618_0x550618");
#endif

    switch (ctx->pc) {
        case 0x550648u: goto label_550648;
        case 0x550690u: goto label_550690;
        case 0x5506acu: goto label_5506ac;
        case 0x5506ccu: goto label_5506cc;
        case 0x5506dcu: goto label_5506dc;
        case 0x5506fcu: goto label_5506fc;
        case 0x55071cu: goto label_55071c;
        case 0x55072cu: goto label_55072c;
        case 0x550740u: goto label_550740;
        case 0x550750u: goto label_550750;
        default: break;
    }

    ctx->pc = 0x550618u;

    // 0x550618: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x550618u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x55061c: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x55061cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x550620: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x550620u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x550624: 0x27b00060  addiu       $s0, $sp, 0x60
    ctx->pc = 0x550624u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x550628: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x550628u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x55062c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x55062cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x550630: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x550630u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x550634: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x550634u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x550638: 0x264501b0  addiu       $a1, $s2, 0x1B0
    ctx->pc = 0x550638u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    // 0x55063c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x55063cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x550640: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x550640u;
    SET_GPR_U32(ctx, 31, 0x550648u);
    ctx->pc = 0x550644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x550640u;
    // 0x550644: 0x262601b0  addiu       $a2, $s1, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x550640u, 0x550648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x550648u;
label_550648:
    // 0x550648: 0xc64501d8  lwc1        $f5, 0x1D8($s2)
    ctx->pc = 0x550648u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 472)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x55064c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x55064cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x550650: 0xc64401dc  lwc1        $f4, 0x1DC($s2)
    ctx->pc = 0x550650u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 476)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x550654: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x550654u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x550658: 0xc62301d8  lwc1        $f3, 0x1D8($s1)
    ctx->pc = 0x550658u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 472)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x55065c: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x55065cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x550660: 0xc62001dc  lwc1        $f0, 0x1DC($s1)
    ctx->pc = 0x550660u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 476)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x550664: 0xc6410204  lwc1        $f1, 0x204($s2)
    ctx->pc = 0x550664u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 516)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x550668: 0xc6220204  lwc1        $f2, 0x204($s1)
    ctx->pc = 0x550668u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 516)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x55066c: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x55066cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x550670: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x550670u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x550674: 0xe7a50000  swc1        $f5, 0x0($sp)
    ctx->pc = 0x550674u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x550678: 0xe7a40004  swc1        $f4, 0x4($sp)
    ctx->pc = 0x550678u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x55067c: 0xe7a30030  swc1        $f3, 0x30($sp)
    ctx->pc = 0x55067cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x550680: 0xe7a00034  swc1        $f0, 0x34($sp)
    ctx->pc = 0x550680u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x550684: 0xe7a10024  swc1        $f1, 0x24($sp)
    ctx->pc = 0x550684u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x550688: 0xc1540a4  jal         func_550290
    ctx->pc = 0x550688u;
    SET_GPR_U32(ctx, 31, 0x550690u);
    ctx->pc = 0x55068Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x550688u;
    // 0x55068c: 0xe7a20054  swc1        $f2, 0x54($sp) (Delay Slot)
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x550290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x550290u, 0x550688u, 0x550690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x550690u;
label_550690:
    // 0x550690: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x550690u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x550694: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x550694u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x550698: 0x54400012  bnel        $v0, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x550698u;
    {
        const bool branch_taken_0x550698 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x550698) {
            ctx->pc = 0x55069Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x550698u;
            // 0x55069c: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5506E4u;
            goto label_5506e4;
        }
    }
    ctx->pc = 0x5506A0u;
    // 0x5506a0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5506a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5506a4: 0xc15430e  jal         func_550C38
    ctx->pc = 0x5506A4u;
    SET_GPR_U32(ctx, 31, 0x5506ACu);
    ctx->pc = 0x5506A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5506A4u;
    // 0x5506a8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x550C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x550C38u, 0x5506A4u, 0x5506ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5506ACu;
label_5506ac:
    // 0x5506ac: 0x5440000d  bnel        $v0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x5506ACu;
    {
        const bool branch_taken_0x5506ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5506ac) {
            ctx->pc = 0x5506B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5506ACu;
            // 0x5506b0: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5506E4u;
            goto label_5506e4;
        }
    }
    ctx->pc = 0x5506B4u;
    // 0x5506b4: 0xc7a1000c  lwc1        $f1, 0xC($sp)
    ctx->pc = 0x5506b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5506b8: 0x37a4000c  ori         $a0, $sp, 0xC
    ctx->pc = 0x5506b8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    // 0x5506bc: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x5506bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5506c0: 0xe64101d8  swc1        $f1, 0x1D8($s2)
    ctx->pc = 0x5506c0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 472), bits); }
    // 0x5506c4: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x5506C4u;
    SET_GPR_U32(ctx, 31, 0x5506CCu);
    ctx->pc = 0x5506C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5506C4u;
    // 0x5506c8: 0xe64001dc  swc1        $f0, 0x1DC($s2) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 476), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x5506C4u, 0x5506CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5506CCu;
label_5506cc:
    // 0x5506cc: 0xc7ac0010  lwc1        $f12, 0x10($sp)
    ctx->pc = 0x5506ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5506d0: 0xc7ad000c  lwc1        $f13, 0xC($sp)
    ctx->pc = 0x5506d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x5506d4: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x5506D4u;
    SET_GPR_U32(ctx, 31, 0x5506DCu);
    ctx->pc = 0x5506D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5506D4u;
    // 0x5506d8: 0xe64001cc  swc1        $f0, 0x1CC($s2) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 460), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x5506D4u, 0x5506DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5506DCu;
label_5506dc:
    // 0x5506dc: 0xae4201d0  sw          $v0, 0x1D0($s2)
    ctx->pc = 0x5506dcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 464), GPR_U32(ctx, 2));
    // 0x5506e0: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x5506e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_5506e4:
    // 0x5506e4: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x5506e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x5506e8: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x5506E8u;
    {
        const bool branch_taken_0x5506e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5506ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5506E8u;
        // 0x5506ec: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5506e8) {
            ctx->pc = 0x550734u;
            goto label_550734;
        }
    }
    ctx->pc = 0x5506F0u;
    // 0x5506f0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5506f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5506f4: 0xc15430e  jal         func_550C38
    ctx->pc = 0x5506F4u;
    SET_GPR_U32(ctx, 31, 0x5506FCu);
    ctx->pc = 0x5506F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5506F4u;
    // 0x5506f8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x550C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x550C38u, 0x5506F4u, 0x5506FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5506FCu;
label_5506fc:
    // 0x5506fc: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x5506FCu;
    {
        const bool branch_taken_0x5506fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x550700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5506FCu;
        // 0x550700: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5506fc) {
            ctx->pc = 0x550734u;
            goto label_550734;
        }
    }
    ctx->pc = 0x550704u;
    // 0x550704: 0xc7a1003c  lwc1        $f1, 0x3C($sp)
    ctx->pc = 0x550704u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x550708: 0x27a4003c  addiu       $a0, $sp, 0x3C
    ctx->pc = 0x550708u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    // 0x55070c: 0xc7a00040  lwc1        $f0, 0x40($sp)
    ctx->pc = 0x55070cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x550710: 0xe62101d8  swc1        $f1, 0x1D8($s1)
    ctx->pc = 0x550710u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 472), bits); }
    // 0x550714: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x550714u;
    SET_GPR_U32(ctx, 31, 0x55071Cu);
    ctx->pc = 0x550718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x550714u;
    // 0x550718: 0xe62001dc  swc1        $f0, 0x1DC($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 476), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x550714u, 0x55071Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55071Cu;
label_55071c:
    // 0x55071c: 0xc7ac0040  lwc1        $f12, 0x40($sp)
    ctx->pc = 0x55071cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x550720: 0xc7ad003c  lwc1        $f13, 0x3C($sp)
    ctx->pc = 0x550720u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x550724: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x550724u;
    SET_GPR_U32(ctx, 31, 0x55072Cu);
    ctx->pc = 0x550728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x550724u;
    // 0x550728: 0xe62001cc  swc1        $f0, 0x1CC($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 460), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x550724u, 0x55072Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55072Cu;
label_55072c:
    // 0x55072c: 0xae2201d0  sw          $v0, 0x1D0($s1)
    ctx->pc = 0x55072cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 464), GPR_U32(ctx, 2));
    // 0x550730: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x550730u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_550734:
    // 0x550734: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x550734u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x550738: 0xc1541da  jal         func_550768
    ctx->pc = 0x550738u;
    SET_GPR_U32(ctx, 31, 0x550740u);
    ctx->pc = 0x55073Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x550738u;
    // 0x55073c: 0x27a60018  addiu       $a2, $sp, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x550768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x550768u, 0x550738u, 0x550740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x550740u;
label_550740:
    // 0x550740: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x550740u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x550744: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x550744u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x550748: 0xc1541da  jal         func_550768
    ctx->pc = 0x550748u;
    SET_GPR_U32(ctx, 31, 0x550750u);
    ctx->pc = 0x55074Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x550748u;
    // 0x55074c: 0x27a60048  addiu       $a2, $sp, 0x48 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    ctx->in_delay_slot = false;
    ctx->pc = 0x550768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x550768u, 0x550748u, 0x550750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x550750u;
label_550750:
    // 0x550750: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x550750u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x550754: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x550754u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x550758: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x550758u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x55075c: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x55075cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x550760: 0x3e00008  jr          $ra
    ctx->pc = 0x550760u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x550764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x550760u;
        // 0x550764: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x550760u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x550768u;
}
