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

// Function: sub_00472260
// Address: 0x472260 - 0x4723c0
void sub_00472260_0x472260(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00472260_0x472260");
#endif

    switch (ctx->pc) {
        case 0x4722dcu: goto label_4722dc;
        case 0x472300u: goto label_472300;
        case 0x472318u: goto label_472318;
        case 0x472330u: goto label_472330;
        case 0x47234cu: goto label_47234c;
        case 0x472364u: goto label_472364;
        case 0x472384u: goto label_472384;
        case 0x47238cu: goto label_47238c;
        case 0x472394u: goto label_472394;
        case 0x4723a0u: goto label_4723a0;
        default: break;
    }

    ctx->pc = 0x472260u;

    // 0x472260: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x472260u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
    // 0x472264: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x472264u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x472268: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x472268u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x47226c: 0x7fb00100  sq          $s0, 0x100($sp)
    ctx->pc = 0x47226cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 16));
    // 0x472270: 0x7fb200e0  sq          $s2, 0xE0($sp)
    ctx->pc = 0x472270u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 18));
    // 0x472274: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x472274u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    // 0x472278: 0x7fb100f0  sq          $s1, 0xF0($sp)
    ctx->pc = 0x472278u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 17));
    // 0x47227c: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x47227cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x472280: 0x7fb300d0  sq          $s3, 0xD0($sp)
    ctx->pc = 0x472280u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 19));
    // 0x472284: 0x3406b282  ori         $a2, $zero, 0xB282
    ctx->pc = 0x472284u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)45698);
    // 0x472288: 0x63438  dsll        $a2, $a2, 16
    ctx->pc = 0x472288u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 16);
    // 0x47228c: 0x34c698a0  ori         $a2, $a2, 0x98A0
    ctx->pc = 0x47228cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)39072);
    // 0x472290: 0x63438  dsll        $a2, $a2, 16
    ctx->pc = 0x472290u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 16);
    // 0x472294: 0x34c68892  ori         $a2, $a2, 0x8892
    ctx->pc = 0x472294u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)34962);
    // 0x472298: 0x633f8  dsll        $a2, $a2, 15
    ctx->pc = 0x472298u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 15);
    // 0x47229c: 0x34c64754  ori         $a2, $a2, 0x4754
    ctx->pc = 0x47229cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18260);
    // 0x4722a0: 0xffbf00c0  sd          $ra, 0xC0($sp)
    ctx->pc = 0x4722a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 31));
    // 0x4722a4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x4722a4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4722a8: 0xa7a000b0  sh          $zero, 0xB0($sp)
    ctx->pc = 0x4722a8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 176), (uint16_t)GPR_U32(ctx, 0));
    // 0x4722ac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4722acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4722b0: 0xace20020  sw          $v0, 0x20($a3)
    ctx->pc = 0x4722b0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 32), GPR_U32(ctx, 2));
    // 0x4722b4: 0x3a0402d  daddu       $t0, $sp, $zero
    ctx->pc = 0x4722b4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4722b8: 0xffa60018  sd          $a2, 0x18($sp)
    ctx->pc = 0x4722b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 6));
    // 0x4722bc: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x4722bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4722c0: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x4722c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x4722c4: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x4722c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x4722c8: 0xace20010  sw          $v0, 0x10($a3)
    ctx->pc = 0x4722c8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 16), GPR_U32(ctx, 2));
    // 0x4722cc: 0xafa50028  sw          $a1, 0x28($sp)
    ctx->pc = 0x4722ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 5));
    // 0x4722d0: 0xe0282d  daddu       $a1, $a3, $zero
    ctx->pc = 0x4722d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4722d4: 0xc19ac7c  jal         func_66B1F0
    ctx->pc = 0x4722D4u;
    SET_GPR_U32(ctx, 31, 0x4722DCu);
    ctx->pc = 0x4722D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4722D4u;
    // 0x4722d8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66B1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66B1F0u, 0x4722D4u, 0x4722DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4722DCu;
label_4722dc:
    // 0x4722dc: 0x14400029  bnez        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x4722DCu;
    {
        const bool branch_taken_0x4722dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4722E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4722DCu;
        // 0x4722e0: 0x8fb00008  lw          $s0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4722dc) {
            ctx->pc = 0x472384u;
            goto label_472384;
        }
    }
    ctx->pc = 0x4722E4u;
    // 0x4722e4: 0x27b100b0  addiu       $s1, $sp, 0xB0
    ctx->pc = 0x4722e4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x4722e8: 0x3c05008a  lui         $a1, 0x8A
    ctx->pc = 0x4722e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
    // 0x4722ec: 0x24a56600  addiu       $a1, $a1, 0x6600
    ctx->pc = 0x4722ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26112));
    // 0x4722f0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4722f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4722f4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x4722f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4722f8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x4722F8u;
    SET_GPR_U32(ctx, 31, 0x472300u);
    ctx->pc = 0x4722FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4722F8u;
    // 0x4722fc: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x4722F8u, 0x472300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x472300u;
label_472300:
    // 0x472300: 0x97a300b0  lhu         $v1, 0xB0($sp)
    ctx->pc = 0x472300u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x472304: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x472304u;
    {
        const bool branch_taken_0x472304 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x472308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x472304u;
        // 0x472308: 0x220982d  daddu       $s3, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x472304) {
            ctx->pc = 0x472318u;
            goto label_472318;
        }
    }
    ctx->pc = 0x47230Cu;
    // 0x47230c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x47230cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x472310: 0xc11c76a  jal         func_471DA8
    ctx->pc = 0x472310u;
    SET_GPR_U32(ctx, 31, 0x472318u);
    ctx->pc = 0x472314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x472310u;
    // 0x472314: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x471DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471DA8u, 0x472310u, 0x472318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x472318u;
label_472318:
    // 0x472318: 0x3c05008a  lui         $a1, 0x8A
    ctx->pc = 0x472318u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
    // 0x47231c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x47231cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x472320: 0x24a56648  addiu       $a1, $a1, 0x6648
    ctx->pc = 0x472320u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26184));
    // 0x472324: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x472324u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x472328: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x472328u;
    SET_GPR_U32(ctx, 31, 0x472330u);
    ctx->pc = 0x47232Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x472328u;
    // 0x47232c: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x472328u, 0x472330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x472330u;
label_472330:
    // 0x472330: 0x97a300b0  lhu         $v1, 0xB0($sp)
    ctx->pc = 0x472330u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x472334: 0x2c630002  sltiu       $v1, $v1, 0x2
    ctx->pc = 0x472334u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x472338: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x472338u;
    {
        const bool branch_taken_0x472338 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x47233Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x472338u;
        // 0x47233c: 0x3c05008a  lui         $a1, 0x8A (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x472338) {
            ctx->pc = 0x472350u;
            goto label_472350;
        }
    }
    ctx->pc = 0x472340u;
    // 0x472340: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x472340u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x472344: 0xc11c76a  jal         func_471DA8
    ctx->pc = 0x472344u;
    SET_GPR_U32(ctx, 31, 0x47234Cu);
    ctx->pc = 0x472348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x472344u;
    // 0x472348: 0x2405005a  addiu       $a1, $zero, 0x5A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
    ctx->in_delay_slot = false;
    ctx->pc = 0x471DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471DA8u, 0x472344u, 0x47234Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47234Cu;
label_47234c:
    // 0x47234c: 0x3c05008a  lui         $a1, 0x8A
    ctx->pc = 0x47234cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
label_472350:
    // 0x472350: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x472350u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x472354: 0x24a56680  addiu       $a1, $a1, 0x6680
    ctx->pc = 0x472354u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26240));
    // 0x472358: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x472358u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47235c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x47235Cu;
    SET_GPR_U32(ctx, 31, 0x472364u);
    ctx->pc = 0x472360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47235Cu;
    // 0x472360: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x47235Cu, 0x472364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x472364u;
label_472364:
    // 0x472364: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x472364u;
    {
        const bool branch_taken_0x472364 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x472368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x472364u;
        // 0x472368: 0x3c05008a  lui         $a1, 0x8A (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x472364) {
            ctx->pc = 0x472384u;
            goto label_472384;
        }
    }
    ctx->pc = 0x47236Cu;
    // 0x47236c: 0x97a800b0  lhu         $t0, 0xB0($sp)
    ctx->pc = 0x47236cu;
    SET_GPR_U32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x472370: 0x24a566a8  addiu       $a1, $a1, 0x66A8
    ctx->pc = 0x472370u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26280));
    // 0x472374: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x472374u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x472378: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x472378u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47237c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x47237Cu;
    SET_GPR_U32(ctx, 31, 0x472384u);
    ctx->pc = 0x472380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47237Cu;
    // 0x472380: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x47237Cu, 0x472384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x472384u;
label_472384:
    // 0x472384: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x472384u;
    SET_GPR_U32(ctx, 31, 0x47238Cu);
    ctx->pc = 0x472388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x472384u;
    // 0x472388: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x472384u, 0x47238Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47238Cu;
label_47238c:
    // 0x47238c: 0xc1fe512  jal         func_7F9448
    ctx->pc = 0x47238Cu;
    SET_GPR_U32(ctx, 31, 0x472394u);
    ctx->pc = 0x7F9448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9448u, 0x47238Cu, 0x472394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x472394u;
label_472394:
    // 0x472394: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x472394u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x472398: 0xc1fe57c  jal         func_7F95F0
    ctx->pc = 0x472398u;
    SET_GPR_U32(ctx, 31, 0x4723A0u);
    ctx->pc = 0x47239Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x472398u;
    // 0x47239c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F95F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F95F0u, 0x472398u, 0x4723A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4723A0u;
label_4723a0:
    // 0x4723a0: 0x7bb00100  lq          $s0, 0x100($sp)
    ctx->pc = 0x4723a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x4723a4: 0x7bb100f0  lq          $s1, 0xF0($sp)
    ctx->pc = 0x4723a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x4723a8: 0x7bb200e0  lq          $s2, 0xE0($sp)
    ctx->pc = 0x4723a8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x4723ac: 0x7bb300d0  lq          $s3, 0xD0($sp)
    ctx->pc = 0x4723acu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x4723b0: 0xdfbf00c0  ld          $ra, 0xC0($sp)
    ctx->pc = 0x4723b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x4723b4: 0x3e00008  jr          $ra
    ctx->pc = 0x4723B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4723B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4723B4u;
        // 0x4723b8: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4723B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4723BCu;
    // 0x4723bc: 0x0  nop
    ctx->pc = 0x4723bcu;
    // NOP
}
