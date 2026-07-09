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

// Function: FUN_006063d8
// Address: 0x6063d8 - 0x606530
void FUN_006063d8_0x6063d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006063d8_0x6063d8");
#endif

    switch (ctx->pc) {
        case 0x606404u: goto label_606404;
        case 0x606420u: goto label_606420;
        case 0x606444u: goto label_606444;
        case 0x60646cu: goto label_60646c;
        case 0x60647cu: goto label_60647c;
        case 0x60648cu: goto label_60648c;
        case 0x6064a4u: goto label_6064a4;
        case 0x6064c8u: goto label_6064c8;
        case 0x6064d0u: goto label_6064d0;
        case 0x6064e4u: goto label_6064e4;
        case 0x6064fcu: goto label_6064fc;
        case 0x60650cu: goto label_60650c;
        default: break;
    }

    ctx->pc = 0x6063d8u;

    // 0x6063d8: 0x27bdfe30  addiu       $sp, $sp, -0x1D0
    ctx->pc = 0x6063d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966832));
    // 0x6063dc: 0x7fb101b0  sq          $s1, 0x1B0($sp)
    ctx->pc = 0x6063dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 17));
    // 0x6063e0: 0x7fb201a0  sq          $s2, 0x1A0($sp)
    ctx->pc = 0x6063e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 18));
    // 0x6063e4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x6063e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6063e8: 0x7fb40180  sq          $s4, 0x180($sp)
    ctx->pc = 0x6063e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 20));
    // 0x6063ec: 0x24120004  addiu       $s2, $zero, 0x4
    ctx->pc = 0x6063ecu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x6063f0: 0x7fb001c0  sq          $s0, 0x1C0($sp)
    ctx->pc = 0x6063f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), GPR_VEC(ctx, 16));
    // 0x6063f4: 0x7fb30190  sq          $s3, 0x190($sp)
    ctx->pc = 0x6063f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 19));
    // 0x6063f8: 0xffbf0170  sd          $ra, 0x170($sp)
    ctx->pc = 0x6063f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 368), GPR_U64(ctx, 31));
    // 0x6063fc: 0xc15709a  jal         func_55C268
    ctx->pc = 0x6063FCu;
    SET_GPR_U32(ctx, 31, 0x606404u);
    ctx->pc = 0x606400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6063FCu;
    // 0x606400: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x6063FCu, 0x606404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x606404u;
label_606404:
    // 0x606404: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x606404u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x606408: 0x10720003  beq         $v1, $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x606408u;
    {
        const bool branch_taken_0x606408 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 18));
        ctx->pc = 0x60640Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x606408u;
        // 0x60640c: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x606408) {
            ctx->pc = 0x606418u;
            goto label_606418;
        }
    }
    ctx->pc = 0x606410u;
    // 0x606410: 0x1462003f  bne         $v1, $v0, . + 4 + (0x3F << 2)
    ctx->pc = 0x606410u;
    {
        const bool branch_taken_0x606410 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x606414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x606410u;
        // 0x606414: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x606410) {
            ctx->pc = 0x606510u;
            goto label_606510;
        }
    }
    ctx->pc = 0x606418u;
label_606418:
    // 0x606418: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x606418u;
    SET_GPR_U32(ctx, 31, 0x606420u);
    ctx->pc = 0x60641Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x606418u;
    // 0x60641c: 0x92300001  lbu         $s0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x606418u, 0x606420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x606420u;
label_606420:
    // 0x606420: 0x1602003b  bne         $s0, $v0, . + 4 + (0x3B << 2)
    ctx->pc = 0x606420u;
    {
        const bool branch_taken_0x606420 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x606424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x606420u;
        // 0x606424: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x606420) {
            ctx->pc = 0x606510u;
            goto label_606510;
        }
    }
    ctx->pc = 0x606428u;
    // 0x606428: 0x92230000  lbu         $v1, 0x0($s1)
    ctx->pc = 0x606428u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x60642c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x60642cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x606430: 0x14620037  bne         $v1, $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x606430u;
    {
        const bool branch_taken_0x606430 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x606434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x606430u;
        // 0x606434: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x606430) {
            ctx->pc = 0x606510u;
            goto label_606510;
        }
    }
    ctx->pc = 0x606438u;
    // 0x606438: 0x8e240324  lw          $a0, 0x324($s1)
    ctx->pc = 0x606438u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    // 0x60643c: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x60643Cu;
    SET_GPR_U32(ctx, 31, 0x606444u);
    ctx->pc = 0x606440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60643Cu;
    // 0x606440: 0x2413009e  addiu       $s3, $zero, 0x9E (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 158));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x60643Cu, 0x606444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x606444u;
label_606444:
    // 0x606444: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x606444u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x606448: 0x10530031  beq         $v0, $s3, . + 4 + (0x31 << 2)
    ctx->pc = 0x606448u;
    {
        const bool branch_taken_0x606448 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 19));
        ctx->pc = 0x60644Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x606448u;
        // 0x60644c: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x606448) {
            ctx->pc = 0x606510u;
            goto label_606510;
        }
    }
    ctx->pc = 0x606450u;
    // 0x606450: 0x8e230400  lw          $v1, 0x400($s1)
    ctx->pc = 0x606450u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1024)));
    // 0x606454: 0x10720003  beq         $v1, $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x606454u;
    {
        const bool branch_taken_0x606454 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 18));
        ctx->pc = 0x606458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x606454u;
        // 0x606458: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x606454) {
            ctx->pc = 0x606464u;
            goto label_606464;
        }
    }
    ctx->pc = 0x60645Cu;
    // 0x60645c: 0x1462002c  bne         $v1, $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x60645Cu;
    {
        const bool branch_taken_0x60645c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x606460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60645Cu;
        // 0x606460: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60645c) {
            ctx->pc = 0x606510u;
            goto label_606510;
        }
    }
    ctx->pc = 0x606464u;
label_606464:
    // 0x606464: 0xc14df20  jal         func_537C80
    ctx->pc = 0x606464u;
    SET_GPR_U32(ctx, 31, 0x60646Cu);
    ctx->pc = 0x606468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x606464u;
    // 0x606468: 0x26240404  addiu       $a0, $s1, 0x404 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1028));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x606464u, 0x60646Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60646Cu;
label_60646c:
    // 0x60646c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x60646cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x606470: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x606470u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x606474: 0xc17fcdc  jal         func_5FF370
    ctx->pc = 0x606474u;
    SET_GPR_U32(ctx, 31, 0x60647Cu);
    ctx->pc = 0x606478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x606474u;
    // 0x606478: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5FF370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5FF370u, 0x606474u, 0x60647Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60647Cu;
label_60647c:
    // 0x60647c: 0x10400024  beqz        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x60647Cu;
    {
        const bool branch_taken_0x60647c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x606480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60647Cu;
        // 0x606480: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60647c) {
            ctx->pc = 0x606510u;
            goto label_606510;
        }
    }
    ctx->pc = 0x606484u;
    // 0x606484: 0xc127a24  jal         func_49E890
    ctx->pc = 0x606484u;
    SET_GPR_U32(ctx, 31, 0x60648Cu);
    ctx->pc = 0x606488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x606484u;
    // 0x606488: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E890u, 0x606484u, 0x60648Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60648Cu;
label_60648c:
    // 0x60648c: 0x27b00150  addiu       $s0, $sp, 0x150
    ctx->pc = 0x60648cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
    // 0x606490: 0xa7b30140  sh          $s3, 0x140($sp)
    ctx->pc = 0x606490u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 320), (uint16_t)GPR_U32(ctx, 19));
    // 0x606494: 0xafb10000  sw          $s1, 0x0($sp)
    ctx->pc = 0x606494u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
    // 0x606498: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x606498u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60649c: 0xc127a4a  jal         func_49E928
    ctx->pc = 0x60649Cu;
    SET_GPR_U32(ctx, 31, 0x6064A4u);
    ctx->pc = 0x6064A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60649Cu;
    // 0x6064a0: 0xafb20004  sw          $s2, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E928u, 0x60649Cu, 0x6064A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6064A4u;
label_6064a4:
    // 0x6064a4: 0x3c013fb3  lui         $at, 0x3FB3
    ctx->pc = 0x6064a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16307 << 16));
    // 0x6064a8: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x6064a8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x6064ac: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6064acu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6064b0: 0x3c020020  lui         $v0, 0x20
    ctx->pc = 0x6064b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32 << 16));
    // 0x6064b4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6064b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6064b8: 0xafa20150  sw          $v0, 0x150($sp)
    ctx->pc = 0x6064b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 336), GPR_U32(ctx, 2));
    // 0x6064bc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6064bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6064c0: 0xc127a6a  jal         func_49E9A8
    ctx->pc = 0x6064C0u;
    SET_GPR_U32(ctx, 31, 0x6064C8u);
    ctx->pc = 0x6064C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6064C0u;
    // 0x6064c4: 0xe7a00154  swc1        $f0, 0x154($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 340), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E9A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E9A8u, 0x6064C0u, 0x6064C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6064C8u;
label_6064c8:
    // 0x6064c8: 0xc127aae  jal         func_49EAB8
    ctx->pc = 0x6064C8u;
    SET_GPR_U32(ctx, 31, 0x6064D0u);
    ctx->pc = 0x49EAB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49EAB8u, 0x6064C8u, 0x6064D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6064D0u;
label_6064d0:
    // 0x6064d0: 0xc7a10154  lwc1        $f1, 0x154($sp)
    ctx->pc = 0x6064d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 340)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x6064d4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6064d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6064d8: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x6064d8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x6064dc: 0xc12795e  jal         func_49E578
    ctx->pc = 0x6064DCu;
    SET_GPR_U32(ctx, 31, 0x6064E4u);
    ctx->pc = 0x6064E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6064DCu;
    // 0x6064e0: 0xe7a1013c  swc1        $f1, 0x13C($sp) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 316), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E578u, 0x6064DCu, 0x6064E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6064E4u;
label_6064e4:
    // 0x6064e4: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6064E4u;
    {
        const bool branch_taken_0x6064e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6064E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6064E4u;
        // 0x6064e8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6064e4) {
            ctx->pc = 0x60650Cu;
            goto label_60650c;
        }
    }
    ctx->pc = 0x6064ECu;
    // 0x6064ec: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x6064ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6064f0: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x6064f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x6064f4: 0xc181632  jal         func_6058C8
    ctx->pc = 0x6064F4u;
    SET_GPR_U32(ctx, 31, 0x6064FCu);
    ctx->pc = 0x6064F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6064F4u;
    // 0x6064f8: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6058C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6058C8u, 0x6064F4u, 0x6064FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6064FCu;
label_6064fc:
    // 0x6064fc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6064fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x606500: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x606500u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x606504: 0xc18168a  jal         func_605A28
    ctx->pc = 0x606504u;
    SET_GPR_U32(ctx, 31, 0x60650Cu);
    ctx->pc = 0x606508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x606504u;
    // 0x606508: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605A28u, 0x606504u, 0x60650Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60650Cu;
label_60650c:
    // 0x60650c: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x60650cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_606510:
    // 0x606510: 0x7bb001c0  lq          $s0, 0x1C0($sp)
    ctx->pc = 0x606510u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x606514: 0x7bb101b0  lq          $s1, 0x1B0($sp)
    ctx->pc = 0x606514u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x606518: 0x7bb201a0  lq          $s2, 0x1A0($sp)
    ctx->pc = 0x606518u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x60651c: 0x7bb30190  lq          $s3, 0x190($sp)
    ctx->pc = 0x60651cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x606520: 0x7bb40180  lq          $s4, 0x180($sp)
    ctx->pc = 0x606520u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x606524: 0xdfbf0170  ld          $ra, 0x170($sp)
    ctx->pc = 0x606524u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x606528: 0x3e00008  jr          $ra
    ctx->pc = 0x606528u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x60652Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x606528u;
        // 0x60652c: 0x27bd01d0  addiu       $sp, $sp, 0x1D0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 464));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x606528u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x606530u;
}
