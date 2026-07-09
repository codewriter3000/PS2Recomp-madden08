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

// Function: sub_003E2718
// Address: 0x3e2718 - 0x3e2850
void sub_003E2718_0x3e2718(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003E2718_0x3e2718");
#endif

    switch (ctx->pc) {
        case 0x3e2750u: goto label_3e2750;
        case 0x3e2774u: goto label_3e2774;
        case 0x3e2794u: goto label_3e2794;
        case 0x3e2810u: goto label_3e2810;
        case 0x3e2820u: goto label_3e2820;
        default: break;
    }

    ctx->pc = 0x3e2718u;

    // 0x3e2718: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x3e2718u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x3e271c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x3e271cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x3e2720: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x3e2720u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x3e2724: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x3e2724u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e2728: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x3e2728u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x3e272c: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x3e272cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e2730: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x3e2730u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x3e2734: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x3e2734u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e2738: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x3e2738u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x3e273c: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x3e273cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x3e2740: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x3e2740u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x3e2744: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3e2744u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3e2748: 0xc0f47d6  jal         func_3D1F58
    ctx->pc = 0x3E2748u;
    SET_GPR_U32(ctx, 31, 0x3E2750u);
    ctx->pc = 0x3E274Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E2748u;
    // 0x3e274c: 0xe0b02d  daddu       $s6, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D1F58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D1F58u, 0x3E2748u, 0x3E2750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E2750u;
label_3e2750:
    // 0x3e2750: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x3e2750u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e2754: 0x3c05636f  lui         $a1, 0x636F
    ctx->pc = 0x3e2754u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25455 << 16));
    // 0x3e2758: 0x240200bc  addiu       $v0, $zero, 0xBC
    ctx->pc = 0x3e2758u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 188));
    // 0x3e275c: 0x34a56e6e  ori         $a1, $a1, 0x6E6E
    ctx->pc = 0x3e275cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28270);
    // 0x3e2760: 0x2621018  mult        $v0, $s3, $v0
    ctx->pc = 0x3e2760u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x3e2764: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x3e2764u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e2768: 0x24510284  addiu       $s1, $v0, 0x284
    ctx->pc = 0x3e2768u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 644));
    // 0x3e276c: 0xc115b48  jal         func_456D20
    ctx->pc = 0x3E276Cu;
    SET_GPR_U32(ctx, 31, 0x3E2774u);
    ctx->pc = 0x3E2770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E276Cu;
    // 0x3e2770: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456D20u, 0x3E276Cu, 0x3E2774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E2774u;
label_3e2774:
    // 0x3e2774: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3e2774u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e2778: 0x56000003  bnel        $s0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x3E2778u;
    {
        const bool branch_taken_0x3e2778 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x3e2778) {
            ctx->pc = 0x3E277Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E2778u;
            // 0x3e277c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E2788u;
            goto label_3e2788;
        }
    }
    ctx->pc = 0x3E2780u;
    // 0x3e2780: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x3E2780u;
    {
        const bool branch_taken_0x3e2780 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E2784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E2780u;
        // 0x3e2784: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e2780) {
            ctx->pc = 0x3E2824u;
            goto label_3e2824;
        }
    }
    ctx->pc = 0x3E2788u;
label_3e2788:
    // 0x3e2788: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x3e2788u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e278c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x3E278Cu;
    SET_GPR_U32(ctx, 31, 0x3E2794u);
    ctx->pc = 0x3E2790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E278Cu;
    // 0x3e2790: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3E278Cu, 0x3E2794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E2794u;
label_3e2794:
    // 0x3e2794: 0xae120008  sw          $s2, 0x8($s0)
    ctx->pc = 0x3e2794u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 18));
    // 0x3e2798: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3e2798u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e279c: 0xa615000e  sh          $s5, 0xE($s0)
    ctx->pc = 0x3e279cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 14), (uint16_t)GPR_U32(ctx, 21));
    // 0x3e27a0: 0x14800003  bnez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3E27A0u;
    {
        const bool branch_taken_0x3e27a0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x3E27A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E27A0u;
        // 0x3e27a4: 0xae1301c4  sw          $s3, 0x1C4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 452), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e27a0) {
            ctx->pc = 0x3E27B0u;
            goto label_3e27b0;
        }
    }
    ctx->pc = 0x3E27A8u;
    // 0x3e27a8: 0x3c02003e  lui         $v0, 0x3E
    ctx->pc = 0x3e27a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)62 << 16));
    // 0x3e27ac: 0x24441b80  addiu       $a0, $v0, 0x1B80
    ctx->pc = 0x3e27acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 7040));
label_3e27b0:
    // 0x3e27b0: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x3e27b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x3e27b4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3e27b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3e27b8: 0x24093a98  addiu       $t1, $zero, 0x3A98
    ctx->pc = 0x3e27b8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 15000));
    // 0x3e27bc: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x3e27bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x3e27c0: 0x24072710  addiu       $a3, $zero, 0x2710
    ctx->pc = 0x3e27c0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 10000));
    // 0x3e27c4: 0x24080e4a  addiu       $t0, $zero, 0xE4A
    ctx->pc = 0x3e27c4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3658));
    // 0x3e27c8: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x3e27c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
    // 0x3e27cc: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3e27ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3e27d0: 0xae060038  sw          $a2, 0x38($s0)
    ctx->pc = 0x3e27d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 6));
    // 0x3e27d4: 0x26040070  addiu       $a0, $s0, 0x70
    ctx->pc = 0x3e27d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
    // 0x3e27d8: 0xae160004  sw          $s6, 0x4($s0)
    ctx->pc = 0x3e27d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 22));
    // 0x3e27dc: 0x24a51158  addiu       $a1, $a1, 0x1158
    ctx->pc = 0x3e27dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4440));
    // 0x3e27e0: 0xa6030010  sh          $v1, 0x10($s0)
    ctx->pc = 0x3e27e0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 16), (uint16_t)GPR_U32(ctx, 3));
    // 0x3e27e4: 0x24060030  addiu       $a2, $zero, 0x30
    ctx->pc = 0x3e27e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x3e27e8: 0xae070110  sw          $a3, 0x110($s0)
    ctx->pc = 0x3e27e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 272), GPR_U32(ctx, 7));
    // 0x3e27ec: 0xae090118  sw          $t1, 0x118($s0)
    ctx->pc = 0x3e27ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 280), GPR_U32(ctx, 9));
    // 0x3e27f0: 0xae080068  sw          $t0, 0x68($s0)
    ctx->pc = 0x3e27f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 104), GPR_U32(ctx, 8));
    // 0x3e27f4: 0xae090114  sw          $t1, 0x114($s0)
    ctx->pc = 0x3e27f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 276), GPR_U32(ctx, 9));
    // 0x3e27f8: 0xa20201b0  sb          $v0, 0x1B0($s0)
    ctx->pc = 0x3e27f8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 432), (uint8_t)GPR_U32(ctx, 2));
    // 0x3e27fc: 0xa602000c  sh          $v0, 0xC($s0)
    ctx->pc = 0x3e27fcu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 2));
    // 0x3e2800: 0xa20201a9  sb          $v0, 0x1A9($s0)
    ctx->pc = 0x3e2800u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 425), (uint8_t)GPR_U32(ctx, 2));
    // 0x3e2804: 0xa20201ab  sb          $v0, 0x1AB($s0)
    ctx->pc = 0x3e2804u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 427), (uint8_t)GPR_U32(ctx, 2));
    // 0x3e2808: 0xc0f808a  jal         func_3E0228
    ctx->pc = 0x3E2808u;
    SET_GPR_U32(ctx, 31, 0x3E2810u);
    ctx->pc = 0x3E280Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E2808u;
    // 0x3e280c: 0xa20201ac  sb          $v0, 0x1AC($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 428), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E0228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E0228u, 0x3E2808u, 0x3E2810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E2810u;
label_3e2810:
    // 0x3e2810: 0x3c04003e  lui         $a0, 0x3E
    ctx->pc = 0x3e2810u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)62 << 16));
    // 0x3e2814: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3e2814u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e2818: 0xc0f4854  jal         func_3D2150
    ctx->pc = 0x3E2818u;
    SET_GPR_U32(ctx, 31, 0x3E2820u);
    ctx->pc = 0x3E281Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E2818u;
    // 0x3e281c: 0x248426e8  addiu       $a0, $a0, 0x26E8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9960));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D2150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D2150u, 0x3E2818u, 0x3E2820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E2820u;
label_3e2820:
    // 0x3e2820: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3e2820u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3e2824:
    // 0x3e2824: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x3e2824u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x3e2828: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x3e2828u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x3e282c: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x3e282cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3e2830: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x3e2830u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3e2834: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x3e2834u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3e2838: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x3e2838u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3e283c: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x3e283cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3e2840: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3e2840u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3e2844: 0x3e00008  jr          $ra
    ctx->pc = 0x3E2844u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E2848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E2844u;
        // 0x3e2848: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E2844u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E284Cu;
    // 0x3e284c: 0x0  nop
    ctx->pc = 0x3e284cu;
    // NOP
}
