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

// Function: sub_007A2728
// Address: 0x7a2728 - 0x7a28c0
void sub_007A2728_0x7a2728(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007A2728_0x7a2728");
#endif

    switch (ctx->pc) {
        case 0x7a2780u: goto label_7a2780;
        case 0x7a283cu: goto label_7a283c;
        default: break;
    }

    ctx->pc = 0x7a2728u;

    // 0x7a2728: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x7a2728u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x7a272c: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x7a272cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x7a2730: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x7a2730u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x7a2734: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x7a2734u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7a2738: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x7a2738u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x7a273c: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x7a273cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a2740: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x7a2740u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
    // 0x7a2744: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x7a2744u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a2748: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x7a2748u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x7a274c: 0xc0f02d  daddu       $fp, $a2, $zero
    ctx->pc = 0x7a274cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a2750: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x7a2750u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x7a2754: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x7a2754u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x7a2758: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x7a2758u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x7a275c: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x7a275cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x7a2760: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x7a2760u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x7a2764: 0x80a20004  lb          $v0, 0x4($a1)
    ctx->pc = 0x7a2764u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x7a2768: 0xafa70014  sw          $a3, 0x14($sp)
    ctx->pc = 0x7a2768u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 7));
    // 0x7a276c: 0x18400046  blez        $v0, . + 4 + (0x46 << 2)
    ctx->pc = 0x7A276Cu;
    {
        const bool branch_taken_0x7a276c = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x7A2770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A276Cu;
        // 0x7a2770: 0xafa20018  sw          $v0, 0x18($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a276c) {
            ctx->pc = 0x7A2888u;
            goto label_7a2888;
        }
    }
    ctx->pc = 0x7A2774u;
    // 0x7a2774: 0x3c16ffff  lui         $s6, 0xFFFF
    ctx->pc = 0x7a2774u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)65535 << 16));
    // 0x7a2778: 0x24b40008  addiu       $s4, $a1, 0x8
    ctx->pc = 0x7a2778u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    // 0x7a277c: 0x36d6fffc  ori         $s6, $s6, 0xFFFC
    ctx->pc = 0x7a277cu;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) | (uint64_t)(uint16_t)65532);
label_7a2780:
    // 0x7a2780: 0x8fa60014  lw          $a2, 0x14($sp)
    ctx->pc = 0x7a2780u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x7a2784: 0xd51821  addu        $v1, $a2, $s5
    ctx->pc = 0x7a2784u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 21)));
    // 0x7a2788: 0x90710000  lbu         $s1, 0x0($v1)
    ctx->pc = 0x7a2788u;
    SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7a278c: 0x2e220020  sltiu       $v0, $s1, 0x20
    ctx->pc = 0x7a278cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
    // 0x7a2790: 0x1040003d  beqz        $v0, . + 4 + (0x3D << 2)
    ctx->pc = 0x7A2790u;
    {
        const bool branch_taken_0x7a2790 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A2794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A2790u;
        // 0x7a2794: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a2790) {
            ctx->pc = 0x7A2888u;
            goto label_7a2888;
        }
    }
    ctx->pc = 0x7A2798u;
    // 0x7a2798: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x7a2798u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7a279c: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x7a279cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x7a27a0: 0x2332804  sllv        $a1, $s3, $s1
    ctx->pc = 0x7a27a0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 19), GPR_U32(ctx, 17) & 0x1F));
    // 0x7a27a4: 0xa21024  and         $v0, $a1, $v0
    ctx->pc = 0x7a27a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
    // 0x7a27a8: 0x10400031  beqz        $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x7A27A8u;
    {
        const bool branch_taken_0x7a27a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A27ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A27A8u;
        // 0x7a27ac: 0x92830004  lbu         $v1, 0x4($s4) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a27a8) {
            ctx->pc = 0x7A2870u;
            goto label_7a2870;
        }
    }
    ctx->pc = 0x7A27B0u;
    // 0x7a27b0: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x7A27B0u;
    {
        const bool branch_taken_0x7a27b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A27B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A27B0u;
        // 0x7a27b4: 0x240700fe  addiu       $a3, $zero, 0xFE (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a27b0) {
            ctx->pc = 0x7A27C0u;
            goto label_7a27c0;
        }
    }
    ctx->pc = 0x7A27B8u;
    // 0x7a27b8: 0x14670003  bne         $v1, $a3, . + 4 + (0x3 << 2)
    ctx->pc = 0x7A27B8u;
    {
        const bool branch_taken_0x7a27b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 7));
        ctx->pc = 0x7A27BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A27B8u;
        // 0x7a27bc: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a27b8) {
            ctx->pc = 0x7A27C8u;
            goto label_7a27c8;
        }
    }
    ctx->pc = 0x7A27C0u;
label_7a27c0:
    // 0x7a27c0: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x7A27C0u;
    {
        const bool branch_taken_0x7a27c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A27C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A27C0u;
        // 0x7a27c4: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a27c0) {
            ctx->pc = 0x7A2870u;
            goto label_7a2870;
        }
    }
    ctx->pc = 0x7A27C8u;
label_7a27c8:
    // 0x7a27c8: 0x14620024  bne         $v1, $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x7A27C8u;
    {
        const bool branch_taken_0x7a27c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7A27CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A27C8u;
        // 0x7a27cc: 0x31880  sll         $v1, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a27c8) {
            ctx->pc = 0x7A285Cu;
            goto label_7a285c;
        }
    }
    ctx->pc = 0x7A27D0u;
    // 0x7a27d0: 0x92900006  lbu         $s0, 0x6($s4)
    ctx->pc = 0x7a27d0u;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 6)));
    // 0x7a27d4: 0x32020080  andi        $v0, $s0, 0x80
    ctx->pc = 0x7a27d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)128);
    // 0x7a27d8: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x7A27D8u;
    {
        const bool branch_taken_0x7a27d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A27DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A27D8u;
        // 0x7a27dc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a27d8) {
            ctx->pc = 0x7A2824u;
            goto label_7a2824;
        }
    }
    ctx->pc = 0x7A27E0u;
    // 0x7a27e0: 0x92e30002  lbu         $v1, 0x2($s7)
    ctx->pc = 0x7a27e0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 2)));
    // 0x7a27e4: 0x3210007f  andi        $s0, $s0, 0x7F
    ctx->pc = 0x7a27e4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)127);
    // 0x7a27e8: 0x92e20004  lbu         $v0, 0x4($s7)
    ctx->pc = 0x7a27e8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 4)));
    // 0x7a27ec: 0x102080  sll         $a0, $s0, 2
    ctx->pc = 0x7a27ecu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x7a27f0: 0x31882  srl         $v1, $v1, 2
    ctx->pc = 0x7a27f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 2));
    // 0x7a27f4: 0x260902d  daddu       $s2, $s3, $zero
    ctx->pc = 0x7a27f4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a27f8: 0x24630003  addiu       $v1, $v1, 0x3
    ctx->pc = 0x7a27f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 3));
    // 0x7a27fc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x7a27fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x7a2800: 0x761824  and         $v1, $v1, $s6
    ctx->pc = 0x7a2800u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 22));
    // 0x7a2804: 0x24420003  addiu       $v0, $v0, 0x3
    ctx->pc = 0x7a2804u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3));
    // 0x7a2808: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x7a2808u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
    // 0x7a280c: 0x561024  and         $v0, $v0, $s6
    ctx->pc = 0x7a280cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 22));
    // 0x7a2810: 0x2e31821  addu        $v1, $s7, $v1
    ctx->pc = 0x7a2810u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 3)));
    // 0x7a2814: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7a2814u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7a2818: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x7a2818u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x7a281c: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x7A281Cu;
    {
        const bool branch_taken_0x7a281c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A2820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A281Cu;
        // 0x7a2820: 0x8c820000  lw          $v0, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a281c) {
            ctx->pc = 0x7A2868u;
            goto label_7a2868;
        }
    }
    ctx->pc = 0x7A2824u;
label_7a2824:
    // 0x7a2824: 0x8bc30003  lwl         $v1, 0x3($fp)
    ctx->pc = 0x7a2824u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 30), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x7a2828: 0x9bc30000  lwr         $v1, 0x0($fp)
    ctx->pc = 0x7a2828u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 30), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x7a282c: 0xaba30003  swl         $v1, 0x3($sp)
    ctx->pc = 0x7a282cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x7a2830: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x7a2830u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x7a2834: 0xc1e851a  jal         func_7A1468
    ctx->pc = 0x7A2834u;
    SET_GPR_U32(ctx, 31, 0x7A283Cu);
    ctx->pc = 0x7A2838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A2834u;
    // 0x7a2838: 0xbba30000  swr         $v1, 0x0($sp) (Delay Slot)
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A1468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A1468u, 0x7A2834u, 0x7A283Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A283Cu;
label_7a283c:
    // 0x7a283c: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x7A283Cu;
    {
        const bool branch_taken_0x7a283c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A2840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A283Cu;
        // 0x7a2840: 0x8fa30010  lw          $v1, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a283c) {
            ctx->pc = 0x7A2870u;
            goto label_7a2870;
        }
    }
    ctx->pc = 0x7A2844u;
    // 0x7a2844: 0x260902d  daddu       $s2, $s3, $zero
    ctx->pc = 0x7a2844u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a2848: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x7a2848u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x7a284c: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x7a284cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7a2850: 0x2221026  xor         $v0, $s1, $v0
    ctx->pc = 0x7a2850u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ GPR_U64(ctx, 2));
    // 0x7a2854: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x7A2854u;
    {
        const bool branch_taken_0x7a2854 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A2858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A2854u;
        // 0x7a2858: 0x2900b  movn        $s2, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a2854) {
            ctx->pc = 0x7A2870u;
            goto label_7a2870;
        }
    }
    ctx->pc = 0x7A285Cu;
label_7a285c:
    // 0x7a285c: 0x260902d  daddu       $s2, $s3, $zero
    ctx->pc = 0x7a285cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a2860: 0x7e1821  addu        $v1, $v1, $fp
    ctx->pc = 0x7a2860u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 30)));
    // 0x7a2864: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x7a2864u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_7a2868:
    // 0x7a2868: 0xa21024  and         $v0, $a1, $v0
    ctx->pc = 0x7a2868u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
    // 0x7a286c: 0x2900a  movz        $s2, $zero, $v0
    ctx->pc = 0x7a286cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
label_7a2870:
    // 0x7a2870: 0x12400005  beqz        $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x7A2870u;
    {
        const bool branch_taken_0x7a2870 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A2874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A2870u;
        // 0x7a2874: 0x8fa30018  lw          $v1, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a2870) {
            ctx->pc = 0x7A2888u;
            goto label_7a2888;
        }
    }
    ctx->pc = 0x7A2878u;
    // 0x7a2878: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x7a2878u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x7a287c: 0x2a3102a  slt         $v0, $s5, $v1
    ctx->pc = 0x7a287cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x7a2880: 0x1440ffbf  bnez        $v0, . + 4 + (-0x41 << 2)
    ctx->pc = 0x7A2880u;
    {
        const bool branch_taken_0x7a2880 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7A2884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A2880u;
        // 0x7a2884: 0x26940008  addiu       $s4, $s4, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a2880) {
            ctx->pc = 0x7A2780u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a2780;
        }
    }
    ctx->pc = 0x7A2888u;
label_7a2888:
    // 0x7a2888: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x7a2888u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a288c: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x7a288cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x7a2890: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x7a2890u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x7a2894: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x7a2894u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x7a2898: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x7a2898u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x7a289c: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x7a289cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7a28a0: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x7a28a0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7a28a4: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x7a28a4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7a28a8: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x7a28a8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7a28ac: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x7a28acu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7a28b0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x7a28b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7a28b4: 0x3e00008  jr          $ra
    ctx->pc = 0x7A28B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A28B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A28B4u;
        // 0x7a28b8: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A28B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A28BCu;
    // 0x7a28bc: 0x0  nop
    ctx->pc = 0x7a28bcu;
    // NOP
}
