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

// Function: FUN_005d1558
// Address: 0x5d1558 - 0x5d1698
void FUN_005d1558_0x5d1558(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005d1558_0x5d1558");
#endif

    switch (ctx->pc) {
        case 0x5d1588u: goto label_5d1588;
        case 0x5d15d0u: goto label_5d15d0;
        case 0x5d162cu: goto label_5d162c;
        case 0x5d1640u: goto label_5d1640;
        case 0x5d164cu: goto label_5d164c;
        case 0x5d1658u: goto label_5d1658;
        default: break;
    }

    ctx->pc = 0x5d1558u;

    // 0x5d1558: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x5d1558u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x5d155c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x5d155cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x5d1560: 0xe7b40040  swc1        $f20, 0x40($sp)
    ctx->pc = 0x5d1560u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x5d1564: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5d1564u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d1568: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x5d1568u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x5d156c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5d156cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5d1570: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x5d1570u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x5d1574: 0x92020238  lbu         $v0, 0x238($s0)
    ctx->pc = 0x5d1574u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 568)));
    // 0x5d1578: 0x10400041  beqz        $v0, . + 4 + (0x41 << 2)
    ctx->pc = 0x5D1578u;
    {
        const bool branch_taken_0x5d1578 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D157Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D1578u;
        // 0x5d157c: 0x4600a006  mov.s       $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d1578) {
            ctx->pc = 0x5D1680u;
            goto label_5d1680;
        }
    }
    ctx->pc = 0x5D1580u;
    // 0x5d1580: 0xc14df20  jal         func_537C80
    ctx->pc = 0x5D1580u;
    SET_GPR_U32(ctx, 31, 0x5D1588u);
    ctx->pc = 0x5D1584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D1580u;
    // 0x5d1584: 0x26040260  addiu       $a0, $s0, 0x260 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 608));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x5D1580u, 0x5D1588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D1588u;
label_5d1588:
    // 0x5d1588: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5d1588u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d158c: 0x1220003b  beqz        $s1, . + 4 + (0x3B << 2)
    ctx->pc = 0x5D158Cu;
    {
        const bool branch_taken_0x5d158c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D1590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D158Cu;
        // 0x5d1590: 0x24050015  addiu       $a1, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d158c) {
            ctx->pc = 0x5D167Cu;
            goto label_5d167c;
        }
    }
    ctx->pc = 0x5D1594u;
    // 0x5d1594: 0x92030318  lbu         $v1, 0x318($s0)
    ctx->pc = 0x5d1594u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 792)));
    // 0x5d1598: 0x2404002a  addiu       $a0, $zero, 0x2A
    ctx->pc = 0x5d1598u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    // 0x5d159c: 0x92020239  lbu         $v0, 0x239($s0)
    ctx->pc = 0x5d159cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 569)));
    // 0x5d15a0: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x5d15a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x5d15a4: 0xa3200a  movz        $a0, $a1, $v1
    ctx->pc = 0x5d15a4u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 5));
    // 0x5d15a8: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x5d15a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x5d15ac: 0x5040000f  beql        $v0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x5D15ACu;
    {
        const bool branch_taken_0x5d15ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5d15ac) {
            ctx->pc = 0x5D15B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5D15ACu;
            // 0x5d15b0: 0x9203026e  lbu         $v1, 0x26E($s0) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 622)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5D15ECu;
            goto label_5d15ec;
        }
    }
    ctx->pc = 0x5D15B4u;
    // 0x5d15b4: 0x92220225  lbu         $v0, 0x225($s1)
    ctx->pc = 0x5d15b4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 549)));
    // 0x5d15b8: 0x2442ffd5  addiu       $v0, $v0, -0x2B
    ctx->pc = 0x5d15b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967253));
    // 0x5d15bc: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x5d15bcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x5d15c0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5D15C0u;
    {
        const bool branch_taken_0x5d15c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5d15c0) {
            ctx->pc = 0x5D15D8u;
            goto label_5d15d8;
        }
    }
    ctx->pc = 0x5D15C8u;
    // 0x5d15c8: 0xc12cdae  jal         func_4B36B8
    ctx->pc = 0x5D15C8u;
    SET_GPR_U32(ctx, 31, 0x5D15D0u);
    ctx->pc = 0x5D15CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D15C8u;
    // 0x5d15cc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B36B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B36B8u, 0x5D15C8u, 0x5D15D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D15D0u;
label_5d15d0:
    // 0x5d15d0: 0x1040002b  beqz        $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x5D15D0u;
    {
        const bool branch_taken_0x5d15d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D15D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D15D0u;
        // 0x5d15d4: 0x4600a006  mov.s       $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d15d0) {
            ctx->pc = 0x5D1680u;
            goto label_5d1680;
        }
    }
    ctx->pc = 0x5D15D8u;
label_5d15d8:
    // 0x5d15d8: 0x3c013cf5  lui         $at, 0x3CF5
    ctx->pc = 0x5d15d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15605 << 16));
    // 0x5d15dc: 0x3421c28f  ori         $at, $at, 0xC28F
    ctx->pc = 0x5d15dcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)49807);
    // 0x5d15e0: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x5d15e0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x5d15e4: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x5D15E4u;
    {
        const bool branch_taken_0x5d15e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D15E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D15E4u;
        // 0x5d15e8: 0x4600a006  mov.s       $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d15e4) {
            ctx->pc = 0x5D1680u;
            goto label_5d1680;
        }
    }
    ctx->pc = 0x5D15ECu;
label_5d15ec:
    // 0x5d15ec: 0x28620009  slti        $v0, $v1, 0x9
    ctx->pc = 0x5d15ecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x5d15f0: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x5D15F0u;
    {
        const bool branch_taken_0x5d15f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D15F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D15F0u;
        // 0x5d15f4: 0x28620005  slti        $v0, $v1, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d15f0) {
            ctx->pc = 0x5D1624u;
            goto label_5d1624;
        }
    }
    ctx->pc = 0x5D15F8u;
    // 0x5d15f8: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x5D15F8u;
    {
        const bool branch_taken_0x5d15f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5D15FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D15F8u;
        // 0x5d15fc: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d15f8) {
            ctx->pc = 0x5D1624u;
            goto label_5d1624;
        }
    }
    ctx->pc = 0x5D1600u;
    // 0x5d1600: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x5d1600u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x5d1604: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x5d1604u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5d1608: 0x1064001d  beq         $v1, $a0, . + 4 + (0x1D << 2)
    ctx->pc = 0x5D1608u;
    {
        const bool branch_taken_0x5d1608 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x5D160Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D1608u;
        // 0x5d160c: 0x4600a006  mov.s       $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d1608) {
            ctx->pc = 0x5D1680u;
            goto label_5d1680;
        }
    }
    ctx->pc = 0x5D1610u;
    // 0x5d1610: 0x3c01bc75  lui         $at, 0xBC75
    ctx->pc = 0x5d1610u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48245 << 16));
    // 0x5d1614: 0x3421c28f  ori         $at, $at, 0xC28F
    ctx->pc = 0x5d1614u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)49807);
    // 0x5d1618: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x5d1618u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x5d161c: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x5D161Cu;
    {
        const bool branch_taken_0x5d161c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D1620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D161Cu;
        // 0x5d1620: 0x4600a006  mov.s       $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d161c) {
            ctx->pc = 0x5D1680u;
            goto label_5d1680;
        }
    }
    ctx->pc = 0x5D1624u;
label_5d1624:
    // 0x5d1624: 0xc12cd30  jal         func_4B34C0
    ctx->pc = 0x5D1624u;
    SET_GPR_U32(ctx, 31, 0x5D162Cu);
    ctx->pc = 0x5D1628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D1624u;
    // 0x5d1628: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B34C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B34C0u, 0x5D1624u, 0x5D162Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D162Cu;
label_5d162c:
    // 0x5d162c: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x5D162Cu;
    {
        const bool branch_taken_0x5d162c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D1630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D162Cu;
        // 0x5d1630: 0x262501b0  addiu       $a1, $s1, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d162c) {
            ctx->pc = 0x5D167Cu;
            goto label_5d167c;
        }
    }
    ctx->pc = 0x5D1634u;
    // 0x5d1634: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5d1634u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d1638: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x5D1638u;
    SET_GPR_U32(ctx, 31, 0x5D1640u);
    ctx->pc = 0x5D163Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D1638u;
    // 0x5d163c: 0x260601b0  addiu       $a2, $s0, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x5D1638u, 0x5D1640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D1640u;
label_5d1640:
    // 0x5d1640: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x5d1640u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5d1644: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x5D1644u;
    SET_GPR_U32(ctx, 31, 0x5D164Cu);
    ctx->pc = 0x5D1648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D1644u;
    // 0x5d1648: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x5D1644u, 0x5D164Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D164Cu;
label_5d164c:
    // 0x5d164c: 0x8e0501c8  lw          $a1, 0x1C8($s0)
    ctx->pc = 0x5d164cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x5d1650: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x5D1650u;
    SET_GPR_U32(ctx, 31, 0x5D1658u);
    ctx->pc = 0x5D1654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D1650u;
    // 0x5d1654: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x5D1650u, 0x5D1658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D1658u;
label_5d1658:
    // 0x5d1658: 0x3c030040  lui         $v1, 0x40
    ctx->pc = 0x5d1658u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)64 << 16));
    // 0x5d165c: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x5d165cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x5d1660: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x5D1660u;
    {
        const bool branch_taken_0x5d1660 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D1664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D1660u;
        // 0x5d1664: 0x4600a006  mov.s       $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d1660) {
            ctx->pc = 0x5D1680u;
            goto label_5d1680;
        }
    }
    ctx->pc = 0x5D1668u;
    // 0x5d1668: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x5d1668u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x5d166c: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x5d166cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x5d1670: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5d1670u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5d1674: 0x0  nop
    ctx->pc = 0x5d1674u;
    // NOP
    // 0x5d1678: 0x4600a500  add.s       $f20, $f20, $f0
    ctx->pc = 0x5d1678u;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
label_5d167c:
    // 0x5d167c: 0x4600a006  mov.s       $f0, $f20
    ctx->pc = 0x5d167cu;
    ctx->f[0] = FPU_MOV_S(ctx->f[20]);
label_5d1680:
    // 0x5d1680: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x5d1680u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5d1684: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x5d1684u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5d1688: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5d1688u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5d168c: 0xc7b40040  lwc1        $f20, 0x40($sp)
    ctx->pc = 0x5d168cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5d1690: 0x3e00008  jr          $ra
    ctx->pc = 0x5D1690u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5D1694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D1690u;
        // 0x5d1694: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5D1690u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5D1698u;
}
