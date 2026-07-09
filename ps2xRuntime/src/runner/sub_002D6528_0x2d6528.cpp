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

// Function: sub_002D6528
// Address: 0x2d6528 - 0x2d66c8
void sub_002D6528_0x2d6528(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002D6528_0x2d6528");
#endif

    switch (ctx->pc) {
        case 0x2d6570u: goto label_2d6570;
        case 0x2d6594u: goto label_2d6594;
        case 0x2d65a8u: goto label_2d65a8;
        case 0x2d65bcu: goto label_2d65bc;
        case 0x2d6640u: goto label_2d6640;
        case 0x2d669cu: goto label_2d669c;
        default: break;
    }

    ctx->pc = 0x2d6528u;

    // 0x2d6528: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2d6528u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2d652c: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2d652cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
    // 0x2d6530: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x2d6530u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x2d6534: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2d6534u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d6538: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2d6538u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2d653c: 0x8c423128  lw          $v0, 0x3128($v0)
    ctx->pc = 0x2d653cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x973128u));
    // 0x2d6540: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2d6540u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d6544: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2d6544u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x2d6548: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2D6548u;
    {
        const bool branch_taken_0x2d6548 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D654Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6548u;
        // 0x2d654c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d6548) {
            ctx->pc = 0x2D655Cu;
            goto label_2d655c;
        }
    }
    ctx->pc = 0x2D6550u;
    // 0x2d6550: 0x8c421128  lw          $v0, 0x1128($v0)
    ctx->pc = 0x2d6550u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4392)));
    // 0x2d6554: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2D6554u;
    {
        const bool branch_taken_0x2d6554 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d6554) {
            ctx->pc = 0x2D6558u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D6554u;
            // 0x2d6558: 0x8c430000  lw          $v1, 0x0($v0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D6564u;
            goto label_2d6564;
        }
    }
    ctx->pc = 0x2D655Cu;
label_2d655c:
    // 0x2d655c: 0x10000050  b           . + 4 + (0x50 << 2)
    ctx->pc = 0x2D655Cu;
    {
        const bool branch_taken_0x2d655c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D6560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D655Cu;
        // 0x2d6560: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d655c) {
            ctx->pc = 0x2D66A0u;
            goto label_2d66a0;
        }
    }
    ctx->pc = 0x2D6564u;
label_2d6564:
    // 0x2d6564: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x2D6564u;
    {
        const bool branch_taken_0x2d6564 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d6564) {
            ctx->pc = 0x2D658Cu;
            goto label_2d658c;
        }
    }
    ctx->pc = 0x2D656Cu;
    // 0x2d656c: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x2d656cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_2d6570:
    // 0x2d6570: 0x213c0  sll         $v0, $v0, 15
    ctx->pc = 0x2d6570u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 15));
    // 0x2d6574: 0x213c3  sra         $v0, $v0, 15
    ctx->pc = 0x2d6574u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 15));
    // 0x2d6578: 0x10510049  beq         $v0, $s1, . + 4 + (0x49 << 2)
    ctx->pc = 0x2D6578u;
    {
        const bool branch_taken_0x2d6578 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        ctx->pc = 0x2D657Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6578u;
        // 0x2d657c: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d6578) {
            ctx->pc = 0x2D66A0u;
            goto label_2d66a0;
        }
    }
    ctx->pc = 0x2D6580u;
    // 0x2d6580: 0x8c630050  lw          $v1, 0x50($v1)
    ctx->pc = 0x2d6580u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 80)));
    // 0x2d6584: 0x5460fffa  bnel        $v1, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2D6584u;
    {
        const bool branch_taken_0x2d6584 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d6584) {
            ctx->pc = 0x2D6588u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D6584u;
            // 0x2d6588: 0x8c620054  lw          $v0, 0x54($v1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D6570u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2d6570;
        }
    }
    ctx->pc = 0x2D658Cu;
label_2d658c:
    // 0x2d658c: 0xc0b614a  jal         func_2D8528
    ctx->pc = 0x2D658Cu;
    SET_GPR_U32(ctx, 31, 0x2D6594u);
    ctx->pc = 0x2D6590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D658Cu;
    // 0x2d6590: 0x24040060  addiu       $a0, $zero, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x2D658Cu, 0x2D6594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D6594u;
label_2d6594:
    // 0x2d6594: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2d6594u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d6598: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2d6598u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d659c: 0x24050013  addiu       $a1, $zero, 0x13
    ctx->pc = 0x2d659cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x2d65a0: 0xc0ca34e  jal         func_328D38
    ctx->pc = 0x2D65A0u;
    SET_GPR_U32(ctx, 31, 0x2D65A8u);
    ctx->pc = 0x2D65A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D65A0u;
    // 0x2d65a4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328D38u, 0x2D65A0u, 0x2D65A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D65A8u;
label_2d65a8:
    // 0x2d65a8: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2d65a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x2d65ac: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x2d65acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x2d65b0: 0x24636dd8  addiu       $v1, $v1, 0x6DD8
    ctx->pc = 0x2d65b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 28120));
    // 0x2d65b4: 0xc0c9d28  jal         func_3274A0
    ctx->pc = 0x2D65B4u;
    SET_GPR_U32(ctx, 31, 0x2D65BCu);
    ctx->pc = 0x2D65B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D65B4u;
    // 0x2d65b8: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274A0u, 0x2D65B4u, 0x2D65BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D65BCu;
label_2d65bc:
    // 0x2d65bc: 0x8e030058  lw          $v1, 0x58($s0)
    ctx->pc = 0x2d65bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
    // 0x2d65c0: 0x3c02fffe  lui         $v0, 0xFFFE
    ctx->pc = 0x2d65c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65534 << 16));
    // 0x2d65c4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2d65c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2d65c8: 0x3c04fffd  lui         $a0, 0xFFFD
    ctx->pc = 0x2d65c8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65533 << 16));
    // 0x2d65cc: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x2d65ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x2d65d0: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x2d65d0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x2d65d4: 0x3c02fff3  lui         $v0, 0xFFF3
    ctx->pc = 0x2d65d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65523 << 16));
    // 0x2d65d8: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x2d65d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x2d65dc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2d65dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2d65e0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x2d65e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x2d65e4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x2d65e4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2d65e8: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x2d65e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x2d65ec: 0xae000048  sw          $zero, 0x48($s0)
    ctx->pc = 0x2d65ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 0));
    // 0x2d65f0: 0xae030058  sw          $v1, 0x58($s0)
    ctx->pc = 0x2d65f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 88), GPR_U32(ctx, 3));
    // 0x2d65f4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2d65f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d65f8: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x2d65f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
    // 0x2d65fc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2d65fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d6600: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x2d6600u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x2d6604: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x2d6604u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
    // 0x2d6608: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x2d6608u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
    // 0x2d660c: 0xae000034  sw          $zero, 0x34($s0)
    ctx->pc = 0x2d660cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 0));
    // 0x2d6610: 0xae000038  sw          $zero, 0x38($s0)
    ctx->pc = 0x2d6610u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 0));
    // 0x2d6614: 0xae00003c  sw          $zero, 0x3C($s0)
    ctx->pc = 0x2d6614u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 0));
    // 0x2d6618: 0xae000040  sw          $zero, 0x40($s0)
    ctx->pc = 0x2d6618u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 0));
    // 0x2d661c: 0xae000044  sw          $zero, 0x44($s0)
    ctx->pc = 0x2d661cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 0));
    // 0x2d6620: 0xa6000058  sh          $zero, 0x58($s0)
    ctx->pc = 0x2d6620u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 88), (uint16_t)GPR_U32(ctx, 0));
    // 0x2d6624: 0xe6000030  swc1        $f0, 0x30($s0)
    ctx->pc = 0x2d6624u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 48), bits); }
    // 0x2d6628: 0xe600000c  swc1        $f0, 0xC($s0)
    ctx->pc = 0x2d6628u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
    // 0x2d662c: 0xe6000018  swc1        $f0, 0x18($s0)
    ctx->pc = 0x2d662cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 24), bits); }
    // 0x2d6630: 0xe6000024  swc1        $f0, 0x24($s0)
    ctx->pc = 0x2d6630u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 36), bits); }
    // 0x2d6634: 0xe6000028  swc1        $f0, 0x28($s0)
    ctx->pc = 0x2d6634u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 40), bits); }
    // 0x2d6638: 0xc0ca3c4  jal         func_328F10
    ctx->pc = 0x2D6638u;
    SET_GPR_U32(ctx, 31, 0x2D6640u);
    ctx->pc = 0x2D663Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D6638u;
    // 0x2d663c: 0xe600002c  swc1        $f0, 0x2C($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 44), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x328F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328F10u, 0x2D6638u, 0x2D6640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D6640u;
label_2d6640:
    // 0x2d6640: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2d6640u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2d6644: 0x3c02efff  lui         $v0, 0xEFFF
    ctx->pc = 0x2d6644u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)61439 << 16));
    // 0x2d6648: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2d6648u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2d664c: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x2d664cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x2d6650: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x2d6650u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x2d6654: 0x8e050054  lw          $a1, 0x54($s0)
    ctx->pc = 0x2d6654u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
    // 0x2d6658: 0x3463c03f  ori         $v1, $v1, 0xC03F
    ctx->pc = 0x2d6658u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)49215);
    // 0x2d665c: 0x8e060058  lw          $a2, 0x58($s0)
    ctx->pc = 0x2d665cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
    // 0x2d6660: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x2d6660u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x2d6664: 0x3c027ffe  lui         $v0, 0x7FFE
    ctx->pc = 0x2d6664u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32766 << 16));
    // 0x2d6668: 0xa22825  or          $a1, $a1, $v0
    ctx->pc = 0x2d6668u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
    // 0x2d666c: 0x3c030010  lui         $v1, 0x10
    ctx->pc = 0x2d666cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16 << 16));
    // 0x2d6670: 0xc33025  or          $a2, $a2, $v1
    ctx->pc = 0x2d6670u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 3));
    // 0x2d6674: 0x34840040  ori         $a0, $a0, 0x40
    ctx->pc = 0x2d6674u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64);
    // 0x2d6678: 0x8e423128  lw          $v0, 0x3128($s2)
    ctx->pc = 0x2d6678u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12584)));
    // 0x2d667c: 0xae050054  sw          $a1, 0x54($s0)
    ctx->pc = 0x2d667cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 84), GPR_U32(ctx, 5));
    // 0x2d6680: 0xae060058  sw          $a2, 0x58($s0)
    ctx->pc = 0x2d6680u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 88), GPR_U32(ctx, 6));
    // 0x2d6684: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2d6684u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d6688: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x2d6688u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
    // 0x2d668c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2d668cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d6690: 0xae00005c  sw          $zero, 0x5C($s0)
    ctx->pc = 0x2d6690u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 92), GPR_U32(ctx, 0));
    // 0x2d6694: 0xc0c0c54  jal         func_303150
    ctx->pc = 0x2D6694u;
    SET_GPR_U32(ctx, 31, 0x2D669Cu);
    ctx->pc = 0x2D6698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D6694u;
    // 0x2d6698: 0x8c441128  lw          $a0, 0x1128($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x303150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x303150u, 0x2D6694u, 0x2D669Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D669Cu;
label_2d669c:
    // 0x2d669c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2d669cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2d66a0:
    // 0x2d66a0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2d66a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2d66a4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2d66a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2d66a8: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x2d66a8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2d66ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2d66acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2d66b0: 0x3e00008  jr          $ra
    ctx->pc = 0x2D66B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D66B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D66B0u;
        // 0x2d66b4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D66B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D66B8u;
    // 0x2d66b8: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x2d66b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x2d66bc: 0x0  nop
    ctx->pc = 0x2d66bcu;
    // NOP
    // 0x2d66c0: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x2d66c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2d66c4: 0x0  nop
    ctx->pc = 0x2d66c4u;
    // NOP
}
