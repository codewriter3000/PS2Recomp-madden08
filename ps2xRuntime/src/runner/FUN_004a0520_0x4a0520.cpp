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

// Function: FUN_004a0520
// Address: 0x4a0520 - 0x4a075c
void FUN_004a0520_0x4a0520(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004a0520_0x4a0520");
#endif

    switch (ctx->pc) {
        case 0x4a0558u: goto label_4a0558;
        case 0x4a056cu: goto label_4a056c;
        case 0x4a0634u: goto label_4a0634;
        case 0x4a0648u: goto label_4a0648;
        case 0x4a0658u: goto label_4a0658;
        case 0x4a0668u: goto label_4a0668;
        case 0x4a06acu: goto label_4a06ac;
        case 0x4a06bcu: goto label_4a06bc;
        case 0x4a06fcu: goto label_4a06fc;
        case 0x4a0738u: goto label_4a0738;
        default: break;
    }

    ctx->pc = 0x4a0520u;

    // 0x4a0520: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x4a0520u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x4a0524: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x4a0524u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x4a0528: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x4a0528u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x4a052c: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x4a052cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x4a0530: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x4a0530u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x4a0534: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x4a0534u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a0538: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x4a0538u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x4a053c: 0x26510208  addiu       $s1, $s2, 0x208
    ctx->pc = 0x4a053cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 520));
    // 0x4a0540: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x4a0540u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x4a0544: 0x26500218  addiu       $s0, $s2, 0x218
    ctx->pc = 0x4a0544u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 536));
    // 0x4a0548: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4a0548u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4a054c: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x4a054cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a0550: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4A0550u;
    SET_GPR_U32(ctx, 31, 0x4A0558u);
    ctx->pc = 0x4A0554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A0550u;
    // 0x4a0554: 0x8e440324  lw          $a0, 0x324($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4A0550u, 0x4A0558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A0558u;
label_4a0558:
    // 0x4a0558: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x4a0558u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x4a055c: 0x3054ffff  andi        $s4, $v0, 0xFFFF
    ctx->pc = 0x4a055cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4a0560: 0x8e250008  lw          $a1, 0x8($s1)
    ctx->pc = 0x4a0560u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x4a0564: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4A0564u;
    SET_GPR_U32(ctx, 31, 0x4A056Cu);
    ctx->pc = 0x4A0568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A0564u;
    // 0x4a0568: 0xa7b40000  sh          $s4, 0x0($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4A0564u, 0x4A056Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A056Cu;
label_4a056c:
    // 0x4a056c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x4a056cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a0570: 0x92420000  lbu         $v0, 0x0($s2)
    ctx->pc = 0x4a0570u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x4a0574: 0x2444fffd  addiu       $a0, $v0, -0x3
    ctx->pc = 0x4a0574u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967293));
    // 0x4a0578: 0x2c830008  sltiu       $v1, $a0, 0x8
    ctx->pc = 0x4a0578u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x4a057c: 0x1060002b  beqz        $v1, . + 4 + (0x2B << 2)
    ctx->pc = 0x4A057Cu;
    {
        const bool branch_taken_0x4a057c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A0580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A057Cu;
        // 0x4a0580: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a057c) {
            ctx->pc = 0x4A062Cu;
            goto label_4a062c;
        }
    }
    ctx->pc = 0x4A0584u;
    // 0x4a0584: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x4a0584u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x4a0588: 0x2442ebd0  addiu       $v0, $v0, -0x1430
    ctx->pc = 0x4a0588u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962128));
    // 0x4a058c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4a058cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4a0590: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4a0590u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4a0594: 0x800008  jr          $a0
    ctx->pc = 0x4A0594u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x4A059Cu: goto label_4a059c;
            case 0x4A05F4u: goto label_4a05f4;
            case 0x4A0600u: goto label_4a0600;
            case 0x4A062Cu: goto label_4a062c;
            case 0x4A06F0u: goto label_4a06f0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A0594u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x4A059Cu;
label_4a059c:
    // 0x4a059c: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x4a059cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4a05a0: 0x3c020075  lui         $v0, 0x75
    ctx->pc = 0x4a05a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)117 << 16));
    // 0x4a05a4: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x4a05a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x4a05a8: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x4a05a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4a05ac: 0xa7a30000  sh          $v1, 0x0($sp)
    ctx->pc = 0x4a05acu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x4a05b0: 0x34425555  ori         $v0, $v0, 0x5555
    ctx->pc = 0x4a05b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21845);
    // 0x4a05b4: 0x53102a  slt         $v0, $v0, $s3
    ctx->pc = 0x4a05b4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x4a05b8: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x4a05b8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x4a05bc: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4A05BCu;
    {
        const bool branch_taken_0x4a05bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A05C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A05BCu;
        // 0x4a05c0: 0xa204000c  sb          $a0, 0xC($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 12), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a05bc) {
            ctx->pc = 0x4A05E0u;
            goto label_4a05e0;
        }
    }
    ctx->pc = 0x4A05C4u;
    // 0x4a05c4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x4a05c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4a05c8: 0xa202000c  sb          $v0, 0xC($s0)
    ctx->pc = 0x4a05c8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 12), (uint8_t)GPR_U32(ctx, 2));
    // 0x4a05cc: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x4a05ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x4a05d0: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x4a05d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x4a05d4: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x4a05d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x4a05d8: 0x10000045  b           . + 4 + (0x45 << 2)
    ctx->pc = 0x4A05D8u;
    {
        const bool branch_taken_0x4a05d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A05DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A05D8u;
        // 0x4a05dc: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a05d8) {
            ctx->pc = 0x4A06F0u;
            goto label_4a06f0;
        }
    }
    ctx->pc = 0x4A05E0u;
label_4a05e0:
    // 0x4a05e0: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x4a05e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x4a05e4: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x4a05e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x4a05e8: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x4a05e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x4a05ec: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x4A05ECu;
    {
        const bool branch_taken_0x4a05ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A05F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A05ECu;
        // 0x4a05f0: 0xae030008  sw          $v1, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a05ec) {
            ctx->pc = 0x4A06F0u;
            goto label_4a06f0;
        }
    }
    ctx->pc = 0x4A05F4u;
label_4a05f4:
    // 0x4a05f4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x4a05f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4a05f8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x4A05F8u;
    {
        const bool branch_taken_0x4a05f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A05FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A05F8u;
        // 0x4a05fc: 0x24030018  addiu       $v1, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a05f8) {
            ctx->pc = 0x4A0608u;
            goto label_4a0608;
        }
    }
    ctx->pc = 0x4A0600u;
label_4a0600:
    // 0x4a0600: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x4a0600u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4a0604: 0x2403001e  addiu       $v1, $zero, 0x1E
    ctx->pc = 0x4a0604u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
label_4a0608:
    // 0x4a0608: 0xa202000c  sb          $v0, 0xC($s0)
    ctx->pc = 0x4a0608u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 12), (uint8_t)GPR_U32(ctx, 2));
    // 0x4a060c: 0xa7a30000  sh          $v1, 0x0($sp)
    ctx->pc = 0x4a060cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x4a0610: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x4a0610u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x4a0614: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x4a0614u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x4a0618: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x4a0618u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x4a061c: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x4a061cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
    // 0x4a0620: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x4a0620u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4a0624: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x4A0624u;
    {
        const bool branch_taken_0x4a0624 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A0628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A0624u;
        // 0x4a0628: 0xe6000000  swc1        $f0, 0x0($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a0624) {
            ctx->pc = 0x4A06F0u;
            goto label_4a06f0;
        }
    }
    ctx->pc = 0x4A062Cu;
label_4a062c:
    // 0x4a062c: 0xc12cd30  jal         func_4B34C0
    ctx->pc = 0x4A062Cu;
    SET_GPR_U32(ctx, 31, 0x4A0634u);
    ctx->pc = 0x4A0630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A062Cu;
    // 0x4a0630: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B34C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B34C0u, 0x4A062Cu, 0x4A0634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A0634u;
label_4a0634:
    // 0x4a0634: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4A0634u;
    {
        const bool branch_taken_0x4a0634 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A0638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A0634u;
        // 0x4a0638: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a0634) {
            ctx->pc = 0x4A0650u;
            goto label_4a0650;
        }
    }
    ctx->pc = 0x4A063Cu;
    // 0x4a063c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4a063cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a0640: 0xc127ece  jal         func_49FB38
    ctx->pc = 0x4A0640u;
    SET_GPR_U32(ctx, 31, 0x4A0648u);
    ctx->pc = 0x4A0644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A0640u;
    // 0x4a0644: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49FB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49FB38u, 0x4A0640u, 0x4A0648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A0648u;
label_4a0648:
    // 0x4a0648: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x4A0648u;
    {
        const bool branch_taken_0x4a0648 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A064Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A0648u;
        // 0x4a064c: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a0648) {
            ctx->pc = 0x4A06C0u;
            goto label_4a06c0;
        }
    }
    ctx->pc = 0x4A0650u;
label_4a0650:
    // 0x4a0650: 0xc1474be  jal         func_51D2F8
    ctx->pc = 0x4A0650u;
    SET_GPR_U32(ctx, 31, 0x4A0658u);
    ctx->pc = 0x4A0654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A0650u;
    // 0x4a0654: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2F8u, 0x4A0650u, 0x4A0658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A0658u;
label_4a0658:
    // 0x4a0658: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x4A0658u;
    {
        const bool branch_taken_0x4a0658 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4a0658) {
            ctx->pc = 0x4A065Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4A0658u;
            // 0x4a065c: 0x9222000d  lbu         $v0, 0xD($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 13)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4A0670u;
            goto label_4a0670;
        }
    }
    ctx->pc = 0x4A0660u;
    // 0x4a0660: 0xc127f20  jal         func_49FC80
    ctx->pc = 0x4A0660u;
    SET_GPR_U32(ctx, 31, 0x4A0668u);
    ctx->pc = 0x4A0664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A0660u;
    // 0x4a0664: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49FC80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49FC80u, 0x4A0660u, 0x4A0668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A0668u;
label_4a0668:
    // 0x4a0668: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x4A0668u;
    {
        const bool branch_taken_0x4a0668 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A066Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A0668u;
        // 0x4a066c: 0xa7a20000  sh          $v0, 0x0($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a0668) {
            ctx->pc = 0x4A06C0u;
            goto label_4a06c0;
        }
    }
    ctx->pc = 0x4A0670u;
label_4a0670:
    // 0x4a0670: 0x38420005  xori        $v0, $v0, 0x5
    ctx->pc = 0x4a0670u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)5);
    // 0x4a0674: 0x2c450001  sltiu       $a1, $v0, 0x1
    ctx->pc = 0x4a0674u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x4a0678: 0x10a0000e  beqz        $a1, . + 4 + (0xE << 2)
    ctx->pc = 0x4A0678u;
    {
        const bool branch_taken_0x4a0678 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x4a0678) {
            ctx->pc = 0x4A06B4u;
            goto label_4a06b4;
        }
    }
    ctx->pc = 0x4A0680u;
    // 0x4a0680: 0xc6210000  lwc1        $f1, 0x0($s1)
    ctx->pc = 0x4a0680u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4a0684: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x4a0684u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4a0688: 0x0  nop
    ctx->pc = 0x4a0688u;
    // NOP
    // 0x4a068c: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x4a068cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4a0690: 0x0  nop
    ctx->pc = 0x4a0690u;
    // NOP
    // 0x4a0694: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x4A0694u;
    {
        const bool branch_taken_0x4a0694 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4a0694) {
            ctx->pc = 0x4A06B4u;
            goto label_4a06b4;
        }
    }
    ctx->pc = 0x4A069Cu;
    // 0x4a069c: 0x12600005  beqz        $s3, . + 4 + (0x5 << 2)
    ctx->pc = 0x4A069Cu;
    {
        const bool branch_taken_0x4a069c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x4a069c) {
            ctx->pc = 0x4A06B4u;
            goto label_4a06b4;
        }
    }
    ctx->pc = 0x4A06A4u;
    // 0x4a06a4: 0xc12824e  jal         func_4A0938
    ctx->pc = 0x4A06A4u;
    SET_GPR_U32(ctx, 31, 0x4A06ACu);
    ctx->pc = 0x4A06A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A06A4u;
    // 0x4a06a8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A0938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A0938u, 0x4A06A4u, 0x4A06ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A06ACu;
label_4a06ac:
    // 0x4a06ac: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x4A06ACu;
    {
        const bool branch_taken_0x4a06ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A06B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A06ACu;
        // 0x4a06b0: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a06ac) {
            ctx->pc = 0x4A073Cu;
            goto label_4a073c;
        }
    }
    ctx->pc = 0x4A06B4u;
label_4a06b4:
    // 0x4a06b4: 0xc127f6e  jal         func_49FDB8
    ctx->pc = 0x4A06B4u;
    SET_GPR_U32(ctx, 31, 0x4A06BCu);
    ctx->pc = 0x4A06B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A06B4u;
    // 0x4a06b8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49FDB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49FDB8u, 0x4A06B4u, 0x4A06BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A06BCu;
label_4a06bc:
    // 0x4a06bc: 0xa7a20000  sh          $v0, 0x0($sp)
    ctx->pc = 0x4a06bcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 2));
label_4a06c0:
    // 0x4a06c0: 0x97a30000  lhu         $v1, 0x0($sp)
    ctx->pc = 0x4a06c0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4a06c4: 0x24020073  addiu       $v0, $zero, 0x73
    ctx->pc = 0x4a06c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 115));
    // 0x4a06c8: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4A06C8u;
    {
        const bool branch_taken_0x4a06c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4A06CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A06C8u;
        // 0x4a06cc: 0x24020021  addiu       $v0, $zero, 0x21 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a06c8) {
            ctx->pc = 0x4A06E0u;
            goto label_4a06e0;
        }
    }
    ctx->pc = 0x4A06D0u;
    // 0x4a06d0: 0x2402004a  addiu       $v0, $zero, 0x4A
    ctx->pc = 0x4a06d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
    // 0x4a06d4: 0xa7a20000  sh          $v0, 0x0($sp)
    ctx->pc = 0x4a06d4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x4a06d8: 0x97a30000  lhu         $v1, 0x0($sp)
    ctx->pc = 0x4a06d8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4a06dc: 0x24020021  addiu       $v0, $zero, 0x21
    ctx->pc = 0x4a06dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
label_4a06e0:
    // 0x4a06e0: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4A06E0u;
    {
        const bool branch_taken_0x4a06e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4A06E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A06E0u;
        // 0x4a06e4: 0x97a50000  lhu         $a1, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a06e0) {
            ctx->pc = 0x4A06F4u;
            goto label_4a06f4;
        }
    }
    ctx->pc = 0x4A06E8u;
    // 0x4a06e8: 0x2402004a  addiu       $v0, $zero, 0x4A
    ctx->pc = 0x4a06e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
    // 0x4a06ec: 0xa7a20000  sh          $v0, 0x0($sp)
    ctx->pc = 0x4a06ecu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 2));
label_4a06f0:
    // 0x4a06f0: 0x97a50000  lhu         $a1, 0x0($sp)
    ctx->pc = 0x4a06f0u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
label_4a06f4:
    // 0x4a06f4: 0xc127e46  jal         func_49F918
    ctx->pc = 0x4A06F4u;
    SET_GPR_U32(ctx, 31, 0x4A06FCu);
    ctx->pc = 0x4A06F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A06F4u;
    // 0x4a06f8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49F918u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49F918u, 0x4A06F4u, 0x4A06FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A06FCu;
label_4a06fc:
    // 0x4a06fc: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x4A06FCu;
    {
        const bool branch_taken_0x4a06fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4A0700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A06FCu;
        // 0x4a0700: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a06fc) {
            ctx->pc = 0x4A073Cu;
            goto label_4a073c;
        }
    }
    ctx->pc = 0x4A0704u;
    // 0x4a0704: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x4a0704u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4a0708: 0x56820004  bnel        $s4, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4A0708u;
    {
        const bool branch_taken_0x4a0708 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        if (branch_taken_0x4a0708) {
            ctx->pc = 0x4A070Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4A0708u;
            // 0x4a070c: 0x8e440324  lw          $a0, 0x324($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 804)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4A071Cu;
            goto label_4a071c;
        }
    }
    ctx->pc = 0x4A0710u;
    // 0x4a0710: 0x12a0000b  beqz        $s5, . + 4 + (0xB << 2)
    ctx->pc = 0x4A0710u;
    {
        const bool branch_taken_0x4a0710 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A0714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A0710u;
        // 0x4a0714: 0x7bb10060  lq          $s1, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a0710) {
            ctx->pc = 0x4A0740u;
            goto label_4a0740;
        }
    }
    ctx->pc = 0x4A0718u;
    // 0x4a0718: 0x8e440324  lw          $a0, 0x324($s2)
    ctx->pc = 0x4a0718u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 804)));
label_4a071c:
    // 0x4a071c: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x4a071cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a0720: 0x8e450328  lw          $a1, 0x328($s2)
    ctx->pc = 0x4a0720u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 808)));
    // 0x4a0724: 0x8e46032c  lw          $a2, 0x32C($s2)
    ctx->pc = 0x4a0724u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 812)));
    // 0x4a0728: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4a0728u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4a072c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4a072cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4a0730: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4A0730u;
    SET_GPR_U32(ctx, 31, 0x4A0738u);
    ctx->pc = 0x4A0734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A0730u;
    // 0x4a0734: 0x97a70000  lhu         $a3, 0x0($sp) (Delay Slot)
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4A0730u, 0x4A0738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A0738u;
label_4a0738:
    // 0x4a0738: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x4a0738u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_4a073c:
    // 0x4a073c: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x4a073cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_4a0740:
    // 0x4a0740: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x4a0740u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4a0744: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x4a0744u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4a0748: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x4a0748u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4a074c: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x4a074cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4a0750: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4a0750u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4a0754: 0x3e00008  jr          $ra
    ctx->pc = 0x4A0754u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A0758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A0754u;
        // 0x4a0758: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A0754u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A075Cu;
}
