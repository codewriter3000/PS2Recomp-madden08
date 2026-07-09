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

// Function: FUN_002d1548
// Address: 0x2d1548 - 0x2d1840
void FUN_002d1548_0x2d1548(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002d1548_0x2d1548");
#endif

    switch (ctx->pc) {
        case 0x2d157cu: goto label_2d157c;
        case 0x2d1584u: goto label_2d1584;
        case 0x2d15a0u: goto label_2d15a0;
        case 0x2d15f4u: goto label_2d15f4;
        case 0x2d1620u: goto label_2d1620;
        case 0x2d16b8u: goto label_2d16b8;
        case 0x2d16c0u: goto label_2d16c0;
        case 0x2d16e0u: goto label_2d16e0;
        case 0x2d16e8u: goto label_2d16e8;
        case 0x2d1750u: goto label_2d1750;
        case 0x2d17e0u: goto label_2d17e0;
        case 0x2d17ecu: goto label_2d17ec;
        case 0x2d1808u: goto label_2d1808;
        default: break;
    }

    ctx->pc = 0x2d1548u;

    // 0x2d1548: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x2d1548u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x2d154c: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x2d154cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x2d1550: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x2d1550u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x2d1554: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2d1554u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d1558: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x2d1558u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x2d155c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x2d155cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d1560: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x2d1560u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x2d1564: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x2d1564u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d1568: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x2d1568u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x2d156c: 0x30f400ff  andi        $s4, $a3, 0xFF
    ctx->pc = 0x2d156cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x2d1570: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x2d1570u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x2d1574: 0xc0b433c  jal         func_2D0CF0
    ctx->pc = 0x2D1574u;
    SET_GPR_U32(ctx, 31, 0x2D157Cu);
    ctx->pc = 0x2D1578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D1574u;
    // 0x2d1578: 0xae320000  sw          $s2, 0x0($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D0CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D0CF0u, 0x2D1574u, 0x2D157Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D157Cu;
label_2d157c:
    // 0x2d157c: 0xc0b43ea  jal         func_2D0FA8
    ctx->pc = 0x2D157Cu;
    SET_GPR_U32(ctx, 31, 0x2D1584u);
    ctx->pc = 0x2D1580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D157Cu;
    // 0x2d1580: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D0FA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D0FA8u, 0x2D157Cu, 0x2D1584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D1584u;
label_2d1584:
    // 0x2d1584: 0x938207c8  lbu         $v0, 0x7C8($gp)
    ctx->pc = 0x2d1584u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 1992)));
    // 0x2d1588: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2D1588u;
    {
        const bool branch_taken_0x2d1588 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D158Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D1588u;
        // 0x2d158c: 0x26260024  addiu       $a2, $s1, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d1588) {
            ctx->pc = 0x2D15A4u;
            goto label_2d15a4;
        }
    }
    ctx->pc = 0x2D1590u;
    // 0x2d1590: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2d1590u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d1594: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2d1594u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d1598: 0xc0b2780  jal         func_2C9E00
    ctx->pc = 0x2D1598u;
    SET_GPR_U32(ctx, 31, 0x2D15A0u);
    ctx->pc = 0x2D159Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D1598u;
    // 0x2d159c: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9E00u, 0x2D1598u, 0x2D15A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D15A0u;
label_2d15a0:
    // 0x2d15a0: 0x26260024  addiu       $a2, $s1, 0x24
    ctx->pc = 0x2d15a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
label_2d15a4:
    // 0x2d15a4: 0x26270028  addiu       $a3, $s1, 0x28
    ctx->pc = 0x2d15a4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 40));
    // 0x2d15a8: 0x2628002c  addiu       $t0, $s1, 0x2C
    ctx->pc = 0x2d15a8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 17), 44));
    // 0x2d15ac: 0xafa60010  sw          $a2, 0x10($sp)
    ctx->pc = 0x2d15acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 6));
    // 0x2d15b0: 0xafa70018  sw          $a3, 0x18($sp)
    ctx->pc = 0x2d15b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 7));
    // 0x2d15b4: 0x26230020  addiu       $v1, $s1, 0x20
    ctx->pc = 0x2d15b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
    // 0x2d15b8: 0xafa80020  sw          $t0, 0x20($sp)
    ctx->pc = 0x2d15b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 8));
    // 0x2d15bc: 0x2622001c  addiu       $v0, $s1, 0x1C
    ctx->pc = 0x2d15bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 28));
    // 0x2d15c0: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2d15c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2d15c4: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x2d15c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x2d15c8: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x2d15c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x2d15cc: 0x24a56a20  addiu       $a1, $a1, 0x6A20
    ctx->pc = 0x2d15ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27168));
    // 0x2d15d0: 0xafb20028  sw          $s2, 0x28($sp)
    ctx->pc = 0x2d15d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 18));
    // 0x2d15d4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2d15d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d15d8: 0x26264b80  addiu       $a2, $s1, 0x4B80
    ctx->pc = 0x2d15d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 19328));
    // 0x2d15dc: 0x26270008  addiu       $a3, $s1, 0x8
    ctx->pc = 0x2d15dcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x2d15e0: 0x2628000c  addiu       $t0, $s1, 0xC
    ctx->pc = 0x2d15e0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x2d15e4: 0x26290010  addiu       $t1, $s1, 0x10
    ctx->pc = 0x2d15e4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x2d15e8: 0x262a0014  addiu       $t2, $s1, 0x14
    ctx->pc = 0x2d15e8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
    // 0x2d15ec: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2D15ECu;
    SET_GPR_U32(ctx, 31, 0x2D15F4u);
    ctx->pc = 0x2D15F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D15ECu;
    // 0x2d15f0: 0x262b0018  addiu       $t3, $s1, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2D15ECu, 0x2D15F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D15F4u;
label_2d15f4:
    // 0x2d15f4: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2d15f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2d15f8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2d15f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d15fc: 0x24a56b08  addiu       $a1, $a1, 0x6B08
    ctx->pc = 0x2d15fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27400));
    // 0x2d1600: 0x26260030  addiu       $a2, $s1, 0x30
    ctx->pc = 0x2d1600u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
    // 0x2d1604: 0x26270034  addiu       $a3, $s1, 0x34
    ctx->pc = 0x2d1604u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 52));
    // 0x2d1608: 0x26280038  addiu       $t0, $s1, 0x38
    ctx->pc = 0x2d1608u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 17), 56));
    // 0x2d160c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x2d160cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x2d1610: 0x2629003c  addiu       $t1, $s1, 0x3C
    ctx->pc = 0x2d1610u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 17), 60));
    // 0x2d1614: 0x262a0040  addiu       $t2, $s1, 0x40
    ctx->pc = 0x2d1614u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 17), 64));
    // 0x2d1618: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2D1618u;
    SET_GPR_U32(ctx, 31, 0x2D1620u);
    ctx->pc = 0x2D161Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D1618u;
    // 0x2d161c: 0x240582d  daddu       $t3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2D1618u, 0x2D1620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D1620u;
label_2d1620:
    // 0x2d1620: 0x8e230030  lw          $v1, 0x30($s1)
    ctx->pc = 0x2d1620u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x2d1624: 0x24040064  addiu       $a0, $zero, 0x64
    ctx->pc = 0x2d1624u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x2d1628: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2D1628u;
    {
        const bool branch_taken_0x2d1628 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d1628) {
            ctx->pc = 0x2D162Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D1628u;
            // 0x2d162c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D1630u;
            goto label_2d1630;
        }
    }
    ctx->pc = 0x2D1630u;
label_2d1630:
    // 0x2d1630: 0x24060100  addiu       $a2, $zero, 0x100
    ctx->pc = 0x2d1630u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x2d1634: 0x31200  sll         $v0, $v1, 8
    ctx->pc = 0x2d1634u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x2d1638: 0x8e250034  lw          $a1, 0x34($s1)
    ctx->pc = 0x2d1638u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
    // 0x2d163c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x2d163cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2d1640: 0x24070064  addiu       $a3, $zero, 0x64
    ctx->pc = 0x2d1640u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x2d1644: 0x24420063  addiu       $v0, $v0, 0x63
    ctx->pc = 0x2d1644u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 99));
    // 0x2d1648: 0x51a00  sll         $v1, $a1, 8
    ctx->pc = 0x2d1648u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x2d164c: 0x44001a  div         $zero, $v0, $a0
    ctx->pc = 0x2d164cu;
    { int32_t divisor = GPR_S32(ctx, 4);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2d1650: 0x651823  subu        $v1, $v1, $a1
    ctx->pc = 0x2d1650u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2d1654: 0x24630063  addiu       $v1, $v1, 0x63
    ctx->pc = 0x2d1654u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 99));
    // 0x2d1658: 0x24050064  addiu       $a1, $zero, 0x64
    ctx->pc = 0x2d1658u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x2d165c: 0x24080064  addiu       $t0, $zero, 0x64
    ctx->pc = 0x2d165cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x2d1660: 0x1012  mflo        $v0
    ctx->pc = 0x2d1660u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x2d1664: 0x64001a  div         $zero, $v1, $a0
    ctx->pc = 0x2d1664u;
    { int32_t divisor = GPR_S32(ctx, 4);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2d1668: 0xc21023  subu        $v0, $a2, $v0
    ctx->pc = 0x2d1668u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x2d166c: 0xae220030  sw          $v0, 0x30($s1)
    ctx->pc = 0x2d166cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 2));
    // 0x2d1670: 0x8e220038  lw          $v0, 0x38($s1)
    ctx->pc = 0x2d1670u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
    // 0x2d1674: 0x1812  mflo        $v1
    ctx->pc = 0x2d1674u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x2d1678: 0xae230034  sw          $v1, 0x34($s1)
    ctx->pc = 0x2d1678u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 52), GPR_U32(ctx, 3));
    // 0x2d167c: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x2d167cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x2d1680: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x2d1680u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2d1684: 0x8e25003c  lw          $a1, 0x3C($s1)
    ctx->pc = 0x2d1684u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
    // 0x2d1688: 0x24630063  addiu       $v1, $v1, 0x63
    ctx->pc = 0x2d1688u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 99));
    // 0x2d168c: 0x64001a  div         $zero, $v1, $a0
    ctx->pc = 0x2d168cu;
    { int32_t divisor = GPR_S32(ctx, 4);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2d1690: 0x51200  sll         $v0, $a1, 8
    ctx->pc = 0x2d1690u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x2d1694: 0x451023  subu        $v0, $v0, $a1
    ctx->pc = 0x2d1694u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x2d1698: 0x24420063  addiu       $v0, $v0, 0x63
    ctx->pc = 0x2d1698u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 99));
    // 0x2d169c: 0x1812  mflo        $v1
    ctx->pc = 0x2d169cu;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x2d16a0: 0x44001a  div         $zero, $v0, $a0
    ctx->pc = 0x2d16a0u;
    { int32_t divisor = GPR_S32(ctx, 4);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2d16a4: 0xc33023  subu        $a2, $a2, $v1
    ctx->pc = 0x2d16a4u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x2d16a8: 0xae260038  sw          $a2, 0x38($s1)
    ctx->pc = 0x2d16a8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 56), GPR_U32(ctx, 6));
    // 0x2d16ac: 0x1012  mflo        $v0
    ctx->pc = 0x2d16acu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x2d16b0: 0xc0b463c  jal         func_2D18F0
    ctx->pc = 0x2D16B0u;
    SET_GPR_U32(ctx, 31, 0x2D16B8u);
    ctx->pc = 0x2D16B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D16B0u;
    // 0x2d16b4: 0xae22003c  sw          $v0, 0x3C($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 60), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D18F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D18F0u, 0x2D16B0u, 0x2D16B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D16B8u;
label_2d16b8:
    // 0x2d16b8: 0xc0b4644  jal         func_2D1910
    ctx->pc = 0x2D16B8u;
    SET_GPR_U32(ctx, 31, 0x2D16C0u);
    ctx->pc = 0x2D16BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D16B8u;
    // 0x2d16bc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1910u, 0x2D16B8u, 0x2D16C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D16C0u;
label_2d16c0:
    // 0x2d16c0: 0x24420003  addiu       $v0, $v0, 0x3
    ctx->pc = 0x2d16c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3));
    // 0x2d16c4: 0x202802a  slt         $s0, $s0, $v0
    ctx->pc = 0x2d16c4u;
    SET_GPR_U64(ctx, 16, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2d16c8: 0x12000016  beqz        $s0, . + 4 + (0x16 << 2)
    ctx->pc = 0x2D16C8u;
    {
        const bool branch_taken_0x2d16c8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D16CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D16C8u;
        // 0x2d16cc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d16c8) {
            ctx->pc = 0x2D1724u;
            goto label_2d1724;
        }
    }
    ctx->pc = 0x2D16D0u;
    // 0x2d16d0: 0x16820015  bne         $s4, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x2D16D0u;
    {
        const bool branch_taken_0x2d16d0 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x2D16D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D16D0u;
        // 0x2d16d4: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d16d0) {
            ctx->pc = 0x2D1728u;
            goto label_2d1728;
        }
    }
    ctx->pc = 0x2D16D8u;
    // 0x2d16d8: 0xc0b463c  jal         func_2D18F0
    ctx->pc = 0x2D16D8u;
    SET_GPR_U32(ctx, 31, 0x2D16E0u);
    ctx->pc = 0x2D18F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D18F0u, 0x2D16D8u, 0x2D16E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D16E0u;
label_2d16e0:
    // 0x2d16e0: 0xc0b4644  jal         func_2D1910
    ctx->pc = 0x2D16E0u;
    SET_GPR_U32(ctx, 31, 0x2D16E8u);
    ctx->pc = 0x2D16E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D16E0u;
    // 0x2d16e4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1910u, 0x2D16E0u, 0x2D16E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D16E8u;
label_2d16e8:
    // 0x2d16e8: 0x202802a  slt         $s0, $s0, $v0
    ctx->pc = 0x2d16e8u;
    SET_GPR_U64(ctx, 16, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2d16ec: 0x5200000c  beql        $s0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x2D16ECu;
    {
        const bool branch_taken_0x2d16ec = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d16ec) {
            ctx->pc = 0x2D16F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D16ECu;
            // 0x2d16f0: 0xae200008  sw          $zero, 0x8($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D1720u;
            goto label_2d1720;
        }
    }
    ctx->pc = 0x2D16F4u;
    // 0x2d16f4: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x2d16f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x2d16f8: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x2d16f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x2d16fc: 0x227c2  srl         $a0, $v0, 31
    ctx->pc = 0x2d16fcu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x2d1700: 0x32fc2  srl         $a1, $v1, 31
    ctx->pc = 0x2d1700u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x2d1704: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2d1704u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2d1708: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x2d1708u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2d170c: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x2d170cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x2d1710: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x2d1710u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
    // 0x2d1714: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x2d1714u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x2d1718: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2D1718u;
    {
        const bool branch_taken_0x2d1718 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D171Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D1718u;
        // 0x2d171c: 0xae23000c  sw          $v1, 0xC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d1718) {
            ctx->pc = 0x2D1724u;
            goto label_2d1724;
        }
    }
    ctx->pc = 0x2D1720u;
label_2d1720:
    // 0x2d1720: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x2d1720u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
label_2d1724:
    // 0x2d1724: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x2d1724u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
label_2d1728:
    // 0x2d1728: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x2d1728u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x2d172c: 0x90434380  lbu         $v1, 0x4380($v0)
    ctx->pc = 0x2d172cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 17280)));
    // 0x2d1730: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x2D1730u;
    {
        const bool branch_taken_0x2d1730 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D1734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D1730u;
        // 0x2d1734: 0x3c050017  lui         $a1, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d1730) {
            ctx->pc = 0x2D1750u;
            goto label_2d1750;
        }
    }
    ctx->pc = 0x2D1738u;
    // 0x2d1738: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x2d1738u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d173c: 0x24a56b98  addiu       $a1, $a1, 0x6B98
    ctx->pc = 0x2d173cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27544));
    // 0x2d1740: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2d1740u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d1744: 0x26260070  addiu       $a2, $s1, 0x70
    ctx->pc = 0x2d1744u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 112));
    // 0x2d1748: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2D1748u;
    SET_GPR_U32(ctx, 31, 0x2D1750u);
    ctx->pc = 0x2D174Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D1748u;
    // 0x2d174c: 0x26270074  addiu       $a3, $s1, 0x74 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 116));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2D1748u, 0x2D1750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D1750u;
label_2d1750:
    // 0x2d1750: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2d1750u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2d1754: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2d1754u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2d1758: 0xae22004c  sw          $v0, 0x4C($s1)
    ctx->pc = 0x2d1758u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 76), GPR_U32(ctx, 2));
    // 0x2d175c: 0xae230050  sw          $v1, 0x50($s1)
    ctx->pc = 0x2d175cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 80), GPR_U32(ctx, 3));
    // 0x2d1760: 0x938207c8  lbu         $v0, 0x7C8($gp)
    ctx->pc = 0x2d1760u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 1992)));
    // 0x2d1764: 0x1040002e  beqz        $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x2D1764u;
    {
        const bool branch_taken_0x2d1764 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D1768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D1764u;
        // 0x2d1768: 0x2403000c  addiu       $v1, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d1764) {
            ctx->pc = 0x2D1820u;
            goto label_2d1820;
        }
    }
    ctx->pc = 0x2D176Cu;
    // 0x2d176c: 0xafa00054  sw          $zero, 0x54($sp)
    ctx->pc = 0x2d176cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 0));
    // 0x2d1770: 0x2831818  mult        $v1, $s4, $v1
    ctx->pc = 0x2d1770u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x2d1774: 0xafa00050  sw          $zero, 0x50($sp)
    ctx->pc = 0x2d1774u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 0));
    // 0x2d1778: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2d1778u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2d177c: 0x27b00030  addiu       $s0, $sp, 0x30
    ctx->pc = 0x2d177cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x2d1780: 0x24476be0  addiu       $a3, $v0, 0x6BE0
    ctx->pc = 0x2d1780u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 27616));
    // 0x2d1784: 0x68e40007  ldl         $a0, 0x7($a3)
    ctx->pc = 0x2d1784u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x2d1788: 0x6ce40000  ldr         $a0, 0x0($a3)
    ctx->pc = 0x2d1788u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x2d178c: 0x68e5000f  ldl         $a1, 0xF($a3)
    ctx->pc = 0x2d178cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x2d1790: 0x6ce50008  ldr         $a1, 0x8($a3)
    ctx->pc = 0x2d1790u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x2d1794: 0x68e60017  ldl         $a2, 0x17($a3)
    ctx->pc = 0x2d1794u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x2d1798: 0x6ce60010  ldr         $a2, 0x10($a3)
    ctx->pc = 0x2d1798u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x2d179c: 0xb3a40037  sdl         $a0, 0x37($sp)
    ctx->pc = 0x2d179cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2d17a0: 0xb7a40030  sdr         $a0, 0x30($sp)
    ctx->pc = 0x2d17a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2d17a4: 0xb3a5003f  sdl         $a1, 0x3F($sp)
    ctx->pc = 0x2d17a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 63); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2d17a8: 0xb7a50038  sdr         $a1, 0x38($sp)
    ctx->pc = 0x2d17a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 56); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2d17ac: 0xb3a60047  sdl         $a2, 0x47($sp)
    ctx->pc = 0x2d17acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 71); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2d17b0: 0xb7a60040  sdr         $a2, 0x40($sp)
    ctx->pc = 0x2d17b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 64); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2d17b4: 0x2629004c  addiu       $t1, $s1, 0x4C
    ctx->pc = 0x2d17b4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 17), 76));
    // 0x2d17b8: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2d17b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2d17bc: 0x26270048  addiu       $a3, $s1, 0x48
    ctx->pc = 0x2d17bcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 72));
    // 0x2d17c0: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x2d17c0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x2d17c4: 0x262b0050  addiu       $t3, $s1, 0x50
    ctx->pc = 0x2d17c4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 17), 80));
    // 0x2d17c8: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x2d17c8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2d17cc: 0x24a56bf8  addiu       $a1, $a1, 0x6BF8
    ctx->pc = 0x2d17ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27640));
    // 0x2d17d0: 0x8e080004  lw          $t0, 0x4($s0)
    ctx->pc = 0x2d17d0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x2d17d4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2d17d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d17d8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2D17D8u;
    SET_GPR_U32(ctx, 31, 0x2D17E0u);
    ctx->pc = 0x2D17DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D17D8u;
    // 0x2d17dc: 0x8e0a0008  lw          $t2, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2D17D8u, 0x2D17E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D17E0u;
label_2d17e0:
    // 0x2d17e0: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x2d17e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x2d17e4: 0xc1c2e28  jal         func_70B8A0
    ctx->pc = 0x2D17E4u;
    SET_GPR_U32(ctx, 31, 0x2D17ECu);
    ctx->pc = 0x2D17E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D17E4u;
    // 0x2d17e8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70B8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70B8A0u, 0x2D17E4u, 0x2D17ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D17ECu;
label_2d17ec:
    // 0x2d17ec: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x2d17ecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2d17f0: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2d17f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2d17f4: 0x8fa80050  lw          $t0, 0x50($sp)
    ctx->pc = 0x2d17f4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2d17f8: 0x24a56c30  addiu       $a1, $a1, 0x6C30
    ctx->pc = 0x2d17f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27696));
    // 0x2d17fc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2d17fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d1800: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2D1800u;
    SET_GPR_U32(ctx, 31, 0x2D1808u);
    ctx->pc = 0x2D1804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D1800u;
    // 0x2d1804: 0x27a70054  addiu       $a3, $sp, 0x54 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2D1800u, 0x2D1808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D1808u;
label_2d1808:
    // 0x2d1808: 0x8e230048  lw          $v1, 0x48($s1)
    ctx->pc = 0x2d1808u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
    // 0x2d180c: 0x8fa20054  lw          $v0, 0x54($sp)
    ctx->pc = 0x2d180cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x2d1810: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x2d1810u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2d1814: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x2d1814u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2d1818: 0xae220044  sw          $v0, 0x44($s1)
    ctx->pc = 0x2d1818u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 68), GPR_U32(ctx, 2));
    // 0x2d181c: 0xae230048  sw          $v1, 0x48($s1)
    ctx->pc = 0x2d181cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 72), GPR_U32(ctx, 3));
label_2d1820:
    // 0x2d1820: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x2d1820u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x2d1824: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x2d1824u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x2d1828: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x2d1828u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2d182c: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x2d182cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2d1830: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x2d1830u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2d1834: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x2d1834u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2d1838: 0x3e00008  jr          $ra
    ctx->pc = 0x2D1838u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D183Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D1838u;
        // 0x2d183c: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D1838u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D1840u;
}
