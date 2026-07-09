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

// Function: FUN_0059a568
// Address: 0x59a568 - 0x59a704
void FUN_0059a568_0x59a568(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0059a568_0x59a568");
#endif

    switch (ctx->pc) {
        case 0x59a614u: goto label_59a614;
        case 0x59a650u: goto label_59a650;
        case 0x59a670u: goto label_59a670;
        case 0x59a694u: goto label_59a694;
        case 0x59a6b0u: goto label_59a6b0;
        case 0x59a6c8u: goto label_59a6c8;
        case 0x59a6e0u: goto label_59a6e0;
        case 0x59a6ecu: goto label_59a6ec;
        default: break;
    }

    ctx->pc = 0x59a568u;

    // 0x59a568: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x59a568u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x59a56c: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x59a56cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x59a570: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x59a570u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x59a574: 0x3c060092  lui         $a2, 0x92
    ctx->pc = 0x59a574u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)146 << 16));
    // 0x59a578: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x59a578u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x59a57c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x59a57cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59a580: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x59a580u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x59a584: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x59a584u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59a588: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x59a588u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x59a58c: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x59a58cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
    // 0x59a590: 0x24a551c0  addiu       $a1, $a1, 0x51C0
    ctx->pc = 0x59a590u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20928));
    // 0x59a594: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x59a594u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x59a598: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x59a598u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x59a59c: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x59a59cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x59a5a0: 0x24c6dbe8  addiu       $a2, $a2, -0x2418
    ctx->pc = 0x59a5a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294958056));
    // 0x59a5a4: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x59a5a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x59a5a8: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x59a5a8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x59a5ac: 0x451821  addu        $v1, $v0, $a1
    ctx->pc = 0x59a5acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x59a5b0: 0xa23821  addu        $a3, $a1, $v0
    ctx->pc = 0x59a5b0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x59a5b4: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x59a5b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x59a5b8: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x59a5b8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59a5bc: 0xe0182d  daddu       $v1, $a3, $zero
    ctx->pc = 0x59a5bcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59a5c0: 0xe6200004  swc1        $f0, 0x4($s1)
    ctx->pc = 0x59a5c0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    // 0x59a5c4: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x59a5c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59a5c8: 0x60482d  daddu       $t1, $v1, $zero
    ctx->pc = 0x59a5c8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59a5cc: 0xc4e00004  lwc1        $f0, 0x4($a3)
    ctx->pc = 0x59a5ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x59a5d0: 0xe6200008  swc1        $f0, 0x8($s1)
    ctx->pc = 0x59a5d0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
    // 0x59a5d4: 0xc5010008  lwc1        $f1, 0x8($t0)
    ctx->pc = 0x59a5d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x59a5d8: 0xe621000c  swc1        $f1, 0xC($s1)
    ctx->pc = 0x59a5d8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 12), bits); }
    // 0x59a5dc: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x59a5dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x59a5e0: 0xae220020  sw          $v0, 0x20($s1)
    ctx->pc = 0x59a5e0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 2));
    // 0x59a5e4: 0x8d230010  lw          $v1, 0x10($t1)
    ctx->pc = 0x59a5e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 16)));
    // 0x59a5e8: 0xae230024  sw          $v1, 0x24($s1)
    ctx->pc = 0x59a5e8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 3));
    // 0x59a5ec: 0x8ca20014  lw          $v0, 0x14($a1)
    ctx->pc = 0x59a5ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x59a5f0: 0xae200014  sw          $zero, 0x14($s1)
    ctx->pc = 0x59a5f0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 0));
    // 0x59a5f4: 0xae200254  sw          $zero, 0x254($s1)
    ctx->pc = 0x59a5f4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 596), GPR_U32(ctx, 0));
    // 0x59a5f8: 0xae220028  sw          $v0, 0x28($s1)
    ctx->pc = 0x59a5f8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 2));
    // 0x59a5fc: 0xae26023c  sw          $a2, 0x23C($s1)
    ctx->pc = 0x59a5fcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 572), GPR_U32(ctx, 6));
    // 0x59a600: 0xe622024c  swc1        $f2, 0x24C($s1)
    ctx->pc = 0x59a600u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 588), bits); }
    // 0x59a604: 0xe6220240  swc1        $f2, 0x240($s1)
    ctx->pc = 0x59a604u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 576), bits); }
    // 0x59a608: 0xe6220244  swc1        $f2, 0x244($s1)
    ctx->pc = 0x59a608u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 580), bits); }
    // 0x59a60c: 0xc11db18  jal         func_476C60
    ctx->pc = 0x59A60Cu;
    SET_GPR_U32(ctx, 31, 0x59A614u);
    ctx->pc = 0x59A610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59A60Cu;
    // 0x59a610: 0xe6220248  swc1        $f2, 0x248($s1) (Delay Slot)
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 584), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x476C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x476C60u, 0x59A60Cu, 0x59A614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59A614u;
label_59a614:
    // 0x59a614: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x59A614u;
    {
        const bool branch_taken_0x59a614 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x59a614) {
            ctx->pc = 0x59A618u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x59A614u;
            // 0x59a618: 0x8e430014  lw          $v1, 0x14($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x59A630u;
            goto label_59a630;
        }
    }
    ctx->pc = 0x59A61Cu;
    // 0x59a61c: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x59a61cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x59a620: 0xae20024c  sw          $zero, 0x24C($s1)
    ctx->pc = 0x59a620u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 588), GPR_U32(ctx, 0));
    // 0x59a624: 0x34420008  ori         $v0, $v0, 0x8
    ctx->pc = 0x59a624u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8);
    // 0x59a628: 0xae220014  sw          $v0, 0x14($s1)
    ctx->pc = 0x59a628u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 2));
    // 0x59a62c: 0x8e430014  lw          $v1, 0x14($s2)
    ctx->pc = 0x59a62cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_59a630:
    // 0x59a630: 0x54600009  bnel        $v1, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x59A630u;
    {
        const bool branch_taken_0x59a630 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x59a630) {
            ctx->pc = 0x59A634u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x59A630u;
            // 0x59a634: 0x8e220014  lw          $v0, 0x14($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x59A658u;
            goto label_59a658;
        }
    }
    ctx->pc = 0x59A638u;
    // 0x59a638: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x59a638u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x59a63c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x59a63cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59a640: 0xae230018  sw          $v1, 0x18($s1)
    ctx->pc = 0x59a640u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 3));
    // 0x59a644: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x59a644u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x59a648: 0xc16692a  jal         func_59A4A8
    ctx->pc = 0x59A648u;
    SET_GPR_U32(ctx, 31, 0x59A650u);
    ctx->pc = 0x59A64Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59A648u;
    // 0x59a64c: 0xae22001c  sw          $v0, 0x1C($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59A4A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59A4A8u, 0x59A648u, 0x59A650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59A650u;
label_59a650:
    // 0x59a650: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x59A650u;
    {
        const bool branch_taken_0x59a650 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x59a650) {
            ctx->pc = 0x59A68Cu;
            goto label_59a68c;
        }
    }
    ctx->pc = 0x59A658u;
label_59a658:
    // 0x59a658: 0x24650230  addiu       $a1, $v1, 0x230
    ctx->pc = 0x59a658u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 560));
    // 0x59a65c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x59a65cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59a660: 0x26240230  addiu       $a0, $s1, 0x230
    ctx->pc = 0x59a660u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 560));
    // 0x59a664: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x59a664u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x59a668: 0xae220014  sw          $v0, 0x14($s1)
    ctx->pc = 0x59a668u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 2));
    // 0x59a66c: 0x0  nop
    ctx->pc = 0x59a66cu;
    // NOP
label_59a670:
    // 0x59a670: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x59a670u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x59a674: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x59a674u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x59a678: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x59a678u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x59a67c: 0x2cc20003  sltiu       $v0, $a2, 0x3
    ctx->pc = 0x59a67cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x59a680: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x59a680u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x59a684: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x59A684u;
    {
        const bool branch_taken_0x59a684 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x59A688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59A684u;
        // 0x59a688: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59a684) {
            ctx->pc = 0x59A670u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_59a670;
        }
    }
    ctx->pc = 0x59A68Cu;
label_59a68c:
    // 0x59a68c: 0xc1df5ec  jal         func_77D7B0
    ctx->pc = 0x59A68Cu;
    SET_GPR_U32(ctx, 31, 0x59A694u);
    ctx->pc = 0x59A690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59A68Cu;
    // 0x59a690: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x77D7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x77D7B0u, 0x59A68Cu, 0x59A694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59A694u;
label_59a694:
    // 0x59a694: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x59a694u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x59a698: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x59a698u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x59a69c: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x59A69Cu;
    {
        const bool branch_taken_0x59a69c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x59A6A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59A69Cu;
        // 0x59a6a0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59a69c) {
            ctx->pc = 0x59A6ECu;
            goto label_59a6ec;
        }
    }
    ctx->pc = 0x59A6A4u;
    // 0x59a6a4: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x59a6a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x59a6a8: 0xc1f5c16  jal         func_7D7058
    ctx->pc = 0x59A6A8u;
    SET_GPR_U32(ctx, 31, 0x59A6B0u);
    ctx->pc = 0x59A6ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59A6A8u;
    // 0x59a6ac: 0x8e450010  lw          $a1, 0x10($s2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7058u, 0x59A6A8u, 0x59A6B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59A6B0u;
label_59a6b0:
    // 0x59a6b0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x59a6b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59a6b4: 0x8e24004c  lw          $a0, 0x4C($s1)
    ctx->pc = 0x59a6b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
    // 0x59a6b8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x59a6b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x59a6bc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x59a6bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59a6c0: 0xc205bfa  jal         func_816FE8
    ctx->pc = 0x59A6C0u;
    SET_GPR_U32(ctx, 31, 0x59A6C8u);
    ctx->pc = 0x59A6C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59A6C0u;
    // 0x59a6c4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x816FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x816FE8u, 0x59A6C0u, 0x59A6C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59A6C8u;
label_59a6c8:
    // 0x59a6c8: 0x8e24004c  lw          $a0, 0x4C($s1)
    ctx->pc = 0x59a6c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
    // 0x59a6cc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x59a6ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x59a6d0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x59a6d0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59a6d4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x59a6d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59a6d8: 0xc205c58  jal         func_817160
    ctx->pc = 0x59A6D8u;
    SET_GPR_U32(ctx, 31, 0x59A6E0u);
    ctx->pc = 0x59A6DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59A6D8u;
    // 0x59a6dc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817160u, 0x59A6D8u, 0x59A6E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59A6E0u;
label_59a6e0:
    // 0x59a6e0: 0x8e450010  lw          $a1, 0x10($s2)
    ctx->pc = 0x59a6e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x59a6e4: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x59A6E4u;
    SET_GPR_U32(ctx, 31, 0x59A6ECu);
    ctx->pc = 0x59A6E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59A6E4u;
    // 0x59a6e8: 0x8e440004  lw          $a0, 0x4($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x59A6E4u, 0x59A6ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59A6ECu;
label_59a6ec:
    // 0x59a6ec: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x59a6ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x59a6f0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x59a6f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x59a6f4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x59a6f4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x59a6f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x59a6f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x59a6fc: 0x3e00008  jr          $ra
    ctx->pc = 0x59A6FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x59A700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59A6FCu;
        // 0x59a700: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59A6FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x59A704u;
}
