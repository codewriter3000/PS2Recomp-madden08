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

// Function: sub_001EAF18
// Address: 0x1eaf18 - 0x1eb270
void sub_001EAF18_0x1eaf18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EAF18_0x1eaf18");
#endif

    switch (ctx->pc) {
        case 0x1eaf58u: goto label_1eaf58;
        case 0x1eaf7cu: goto label_1eaf7c;
        case 0x1eaf90u: goto label_1eaf90;
        case 0x1eafacu: goto label_1eafac;
        case 0x1eafc0u: goto label_1eafc0;
        case 0x1eafdcu: goto label_1eafdc;
        case 0x1eb000u: goto label_1eb000;
        case 0x1eb008u: goto label_1eb008;
        case 0x1eb02cu: goto label_1eb02c;
        case 0x1eb050u: goto label_1eb050;
        case 0x1eb07cu: goto label_1eb07c;
        case 0x1eb098u: goto label_1eb098;
        case 0x1eb0acu: goto label_1eb0ac;
        case 0x1eb0ecu: goto label_1eb0ec;
        case 0x1eb104u: goto label_1eb104;
        case 0x1eb120u: goto label_1eb120;
        case 0x1eb134u: goto label_1eb134;
        case 0x1eb174u: goto label_1eb174;
        case 0x1eb18cu: goto label_1eb18c;
        case 0x1eb194u: goto label_1eb194;
        case 0x1eb1c0u: goto label_1eb1c0;
        case 0x1eb1dcu: goto label_1eb1dc;
        case 0x1eb1f0u: goto label_1eb1f0;
        case 0x1eb208u: goto label_1eb208;
        case 0x1eb224u: goto label_1eb224;
        case 0x1eb238u: goto label_1eb238;
        default: break;
    }

    ctx->pc = 0x1eaf18u;

    // 0x1eaf18: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x1eaf18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x1eaf1c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1eaf1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eaf20: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x1eaf20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x1eaf24: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1eaf24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eaf28: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x1eaf28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x1eaf2c: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x1eaf2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1eaf30: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x1eaf30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x1eaf34: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x1eaf34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x1eaf38: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x1eaf38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x1eaf3c: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x1eaf3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x1eaf40: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1eaf40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1eaf44: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x1eaf44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
    // 0x1eaf48: 0x7fbe0040  sq          $fp, 0x40($sp)
    ctx->pc = 0x1eaf48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 30));
    // 0x1eaf4c: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1eaf4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1eaf50: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x1EAF50u;
    SET_GPR_U32(ctx, 31, 0x1EAF58u);
    ctx->pc = 0x1EAF54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EAF50u;
    // 0x1eaf54: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x1EAF50u, 0x1EAF58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EAF58u;
label_1eaf58:
    // 0x1eaf58: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1eaf58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1eaf5c: 0xafa0001c  sw          $zero, 0x1C($sp)
    ctx->pc = 0x1eaf5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
    // 0x1eaf60: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1eaf60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1eaf64: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x1eaf64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x1eaf68: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x1eaf68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x1eaf6c: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x1eaf6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x1eaf70: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x1eaf70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x1eaf74: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x1EAF74u;
    SET_GPR_U32(ctx, 31, 0x1EAF7Cu);
    ctx->pc = 0x1EAF78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EAF74u;
    // 0x1eaf78: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x1EAF74u, 0x1EAF7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EAF7Cu;
label_1eaf7c:
    // 0x1eaf7c: 0x3c055053  lui         $a1, 0x5053
    ctx->pc = 0x1eaf7cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20563 << 16));
    // 0x1eaf80: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1eaf80u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eaf84: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1eaf84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eaf88: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x1EAF88u;
    SET_GPR_U32(ctx, 31, 0x1EAF90u);
    ctx->pc = 0x1EAF8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EAF88u;
    // 0x1eaf8c: 0x34a5574f  ori         $a1, $a1, 0x574F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22351);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x1EAF88u, 0x1EAF90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EAF90u;
label_1eaf90:
    // 0x1eaf90: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1EAF90u;
    {
        const bool branch_taken_0x1eaf90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EAF94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EAF90u;
        // 0x1eaf94: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eaf90) {
            ctx->pc = 0x1EAFB0u;
            goto label_1eafb0;
        }
    }
    ctx->pc = 0x1EAF98u;
    // 0x1eaf98: 0x3c055053  lui         $a1, 0x5053
    ctx->pc = 0x1eaf98u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20563 << 16));
    // 0x1eaf9c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1eaf9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eafa0: 0x34a5574f  ori         $a1, $a1, 0x574F
    ctx->pc = 0x1eafa0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22351);
    // 0x1eafa4: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x1EAFA4u;
    SET_GPR_U32(ctx, 31, 0x1EAFACu);
    ctx->pc = 0x1EAFA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EAFA4u;
    // 0x1eafa8: 0xafa2001c  sw          $v0, 0x1C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x1EAFA4u, 0x1EAFACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EAFACu;
label_1eafac:
    // 0x1eafac: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1eafacu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1eafb0:
    // 0x1eafb0: 0x3c055043  lui         $a1, 0x5043
    ctx->pc = 0x1eafb0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20547 << 16));
    // 0x1eafb4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1eafb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eafb8: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x1EAFB8u;
    SET_GPR_U32(ctx, 31, 0x1EAFC0u);
    ctx->pc = 0x1EAFBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EAFB8u;
    // 0x1eafbc: 0x34a5574f  ori         $a1, $a1, 0x574F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22351);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x1EAFB8u, 0x1EAFC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EAFC0u;
label_1eafc0:
    // 0x1eafc0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1EAFC0u;
    {
        const bool branch_taken_0x1eafc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EAFC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EAFC0u;
        // 0x1eafc4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eafc0) {
            ctx->pc = 0x1EAFE0u;
            goto label_1eafe0;
        }
    }
    ctx->pc = 0x1EAFC8u;
    // 0x1eafc8: 0x3c055043  lui         $a1, 0x5043
    ctx->pc = 0x1eafc8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20547 << 16));
    // 0x1eafcc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1eafccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eafd0: 0x34a5574f  ori         $a1, $a1, 0x574F
    ctx->pc = 0x1eafd0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22351);
    // 0x1eafd4: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x1EAFD4u;
    SET_GPR_U32(ctx, 31, 0x1EAFDCu);
    ctx->pc = 0x1EAFD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EAFD4u;
    // 0x1eafd8: 0xafa20020  sw          $v0, 0x20($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x1EAFD4u, 0x1EAFDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EAFDCu;
label_1eafdc:
    // 0x1eafdc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1eafdcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1eafe0:
    // 0x1eafe0: 0x12800071  beqz        $s4, . + 4 + (0x71 << 2)
    ctx->pc = 0x1EAFE0u;
    {
        const bool branch_taken_0x1eafe0 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EAFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EAFE0u;
        // 0x1eafe4: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eafe0) {
            ctx->pc = 0x1EB1A8u;
            goto label_1eb1a8;
        }
    }
    ctx->pc = 0x1EAFE8u;
    // 0x1eafe8: 0x16000070  bnez        $s0, . + 4 + (0x70 << 2)
    ctx->pc = 0x1EAFE8u;
    {
        const bool branch_taken_0x1eafe8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EAFECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EAFE8u;
        // 0x1eafec: 0x8fa2001c  lw          $v0, 0x1C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eafe8) {
            ctx->pc = 0x1EB1ACu;
            goto label_1eb1ac;
        }
    }
    ctx->pc = 0x1EAFF0u;
    // 0x1eaff0: 0x241e0017  addiu       $fp, $zero, 0x17
    ctx->pc = 0x1eaff0u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1eaff4: 0x24170015  addiu       $s7, $zero, 0x15
    ctx->pc = 0x1eaff4u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x1eaff8: 0x24160014  addiu       $s6, $zero, 0x14
    ctx->pc = 0x1eaff8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1eaffc: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x1eaffcu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1eb000:
    // 0x1eb000: 0xc194700  jal         func_651C00
    ctx->pc = 0x1EB000u;
    SET_GPR_U32(ctx, 31, 0x1EB008u);
    ctx->pc = 0x1EB004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EB000u;
    // 0x1eb004: 0x3264ffff  andi        $a0, $s3, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x1EB000u, 0x1EB008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB008u;
label_1eb008:
    // 0x1eb008: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1eb008u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb00c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1eb00cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb010: 0x3c020013  lui         $v0, 0x13
    ctx->pc = 0x1eb010u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19 << 16));
    // 0x1eb014: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x1eb014u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1eb018: 0x2445d298  addiu       $a1, $v0, -0x2D68
    ctx->pc = 0x1eb018u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955672));
    // 0x1eb01c: 0x27a70014  addiu       $a3, $sp, 0x14
    ctx->pc = 0x1eb01cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x1eb020: 0x27a80018  addiu       $t0, $sp, 0x18
    ctx->pc = 0x1eb020u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x1eb024: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1EB024u;
    SET_GPR_U32(ctx, 31, 0x1EB02Cu);
    ctx->pc = 0x1EB028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EB024u;
    // 0x1eb028: 0x220482d  daddu       $t1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1EB024u, 0x1EB02Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB02Cu;
label_1eb02c:
    // 0x1eb02c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1eb02cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb030: 0x16000056  bnez        $s0, . + 4 + (0x56 << 2)
    ctx->pc = 0x1EB030u;
    {
        const bool branch_taken_0x1eb030 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EB034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB030u;
        // 0x1eb034: 0x3c020013  lui         $v0, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb030) {
            ctx->pc = 0x1EB18Cu;
            goto label_1eb18c;
        }
    }
    ctx->pc = 0x1EB038u;
    // 0x1eb038: 0x8fa70010  lw          $a3, 0x10($sp)
    ctx->pc = 0x1eb038u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1eb03c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1eb03cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb040: 0x2445d340  addiu       $a1, $v0, -0x2CC0
    ctx->pc = 0x1eb040u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955840));
    // 0x1eb044: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1eb044u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb048: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1EB048u;
    SET_GPR_U32(ctx, 31, 0x1EB050u);
    ctx->pc = 0x1EB04Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EB048u;
    // 0x1eb04c: 0x3c120013  lui         $s2, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)19 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1EB048u, 0x1EB050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB050u;
label_1eb050:
    // 0x1eb050: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1eb050u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb054: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1EB054u;
    {
        const bool branch_taken_0x1eb054 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EB058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB054u;
        // 0x1eb058: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb054) {
            ctx->pc = 0x1EB06Cu;
            goto label_1eb06c;
        }
    }
    ctx->pc = 0x1EB05Cu;
    // 0x1eb05c: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x1eb05cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1eb060: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x1eb060u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1eb064: 0x1462000d  bne         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1EB064u;
    {
        const bool branch_taken_0x1eb064 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1EB068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB064u;
        // 0x1eb068: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb064) {
            ctx->pc = 0x1EB09Cu;
            goto label_1eb09c;
        }
    }
    ctx->pc = 0x1EB06Cu;
label_1eb06c:
    // 0x1eb06c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1EB06Cu;
    {
        const bool branch_taken_0x1eb06c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EB070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB06Cu;
        // 0x1eb070: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb06c) {
            ctx->pc = 0x1EB080u;
            goto label_1eb080;
        }
    }
    ctx->pc = 0x1EB074u;
    // 0x1eb074: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1EB074u;
    SET_GPR_U32(ctx, 31, 0x1EB07Cu);
    ctx->pc = 0x1EB078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EB074u;
    // 0x1eb078: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1EB074u, 0x1EB07Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB07Cu;
label_1eb07c:
    // 0x1eb07c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1eb07cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1eb080:
    // 0x1eb080: 0x1600000b  bnez        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x1EB080u;
    {
        const bool branch_taken_0x1eb080 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EB084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB080u;
        // 0x1eb084: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb080) {
            ctx->pc = 0x1EB0B0u;
            goto label_1eb0b0;
        }
    }
    ctx->pc = 0x1EB088u;
    // 0x1eb088: 0x2645d340  addiu       $a1, $s2, -0x2CC0
    ctx->pc = 0x1eb088u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 4294955840));
    // 0x1eb08c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1eb08cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb090: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1EB090u;
    SET_GPR_U32(ctx, 31, 0x1EB098u);
    ctx->pc = 0x1EB094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EB090u;
    // 0x1eb094: 0x2407007f  addiu       $a3, $zero, 0x7F (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1EB090u, 0x1EB098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB098u;
label_1eb098:
    // 0x1eb098: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1eb098u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1eb09c:
    // 0x1eb09c: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1EB09Cu;
    {
        const bool branch_taken_0x1eb09c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EB0A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB09Cu;
        // 0x1eb0a0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb09c) {
            ctx->pc = 0x1EB0B0u;
            goto label_1eb0b0;
        }
    }
    ctx->pc = 0x1EB0A4u;
    // 0x1eb0a4: 0xc07bd5c  jal         func_1EF570
    ctx->pc = 0x1EB0A4u;
    SET_GPR_U32(ctx, 31, 0x1EB0ACu);
    ctx->pc = 0x1EB0A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EB0A4u;
    // 0x1eb0a8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EF570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EF570u, 0x1EB0A4u, 0x1EB0ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB0ACu;
label_1eb0ac:
    // 0x1eb0ac: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1eb0acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1eb0b0:
    // 0x1eb0b0: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1EB0B0u;
    {
        const bool branch_taken_0x1eb0b0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EB0B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB0B0u;
        // 0x1eb0b4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb0b0) {
            ctx->pc = 0x1EB0D0u;
            goto label_1eb0d0;
        }
    }
    ctx->pc = 0x1EB0B8u;
    // 0x1eb0b8: 0x521e0006  beql        $s0, $fp, . + 4 + (0x6 << 2)
    ctx->pc = 0x1EB0B8u;
    {
        const bool branch_taken_0x1eb0b8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 30));
        if (branch_taken_0x1eb0b8) {
            ctx->pc = 0x1EB0BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EB0B8u;
            // 0x1eb0bc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EB0D4u;
            goto label_1eb0d4;
        }
    }
    ctx->pc = 0x1EB0C0u;
    // 0x1eb0c0: 0x52170004  beql        $s0, $s7, . + 4 + (0x4 << 2)
    ctx->pc = 0x1EB0C0u;
    {
        const bool branch_taken_0x1eb0c0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 23));
        if (branch_taken_0x1eb0c0) {
            ctx->pc = 0x1EB0C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EB0C0u;
            // 0x1eb0c4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EB0D4u;
            goto label_1eb0d4;
        }
    }
    ctx->pc = 0x1EB0C8u;
    // 0x1eb0c8: 0x16160002  bne         $s0, $s6, . + 4 + (0x2 << 2)
    ctx->pc = 0x1EB0C8u;
    {
        const bool branch_taken_0x1eb0c8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 22));
        if (branch_taken_0x1eb0c8) {
            ctx->pc = 0x1EB0D4u;
            goto label_1eb0d4;
        }
    }
    ctx->pc = 0x1EB0D0u;
label_1eb0d0:
    // 0x1eb0d0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1eb0d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1eb0d4:
    // 0x1eb0d4: 0x14550007  bne         $v0, $s5, . + 4 + (0x7 << 2)
    ctx->pc = 0x1EB0D4u;
    {
        const bool branch_taken_0x1eb0d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 21));
        ctx->pc = 0x1EB0D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB0D4u;
        // 0x1eb0d8: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb0d4) {
            ctx->pc = 0x1EB0F4u;
            goto label_1eb0f4;
        }
    }
    ctx->pc = 0x1EB0DCu;
    // 0x1eb0dc: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1EB0DCu;
    {
        const bool branch_taken_0x1eb0dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EB0E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB0DCu;
        // 0x1eb0e0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb0dc) {
            ctx->pc = 0x1EB104u;
            goto label_1eb104;
        }
    }
    ctx->pc = 0x1EB0E4u;
    // 0x1eb0e4: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1EB0E4u;
    SET_GPR_U32(ctx, 31, 0x1EB0ECu);
    ctx->pc = 0x1EB0E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EB0E4u;
    // 0x1eb0e8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1EB0E4u, 0x1EB0ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB0ECu;
label_1eb0ec:
    // 0x1eb0ec: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1EB0ECu;
    {
        const bool branch_taken_0x1eb0ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EB0F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB0ECu;
        // 0x1eb0f0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb0ec) {
            ctx->pc = 0x1EB104u;
            goto label_1eb104;
        }
    }
    ctx->pc = 0x1EB0F4u;
label_1eb0f4:
    // 0x1eb0f4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EB0F4u;
    {
        const bool branch_taken_0x1eb0f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eb0f4) {
            ctx->pc = 0x1EB104u;
            goto label_1eb104;
        }
    }
    ctx->pc = 0x1EB0FCu;
    // 0x1eb0fc: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1EB0FCu;
    SET_GPR_U32(ctx, 31, 0x1EB104u);
    ctx->pc = 0x1EB100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EB0FCu;
    // 0x1eb100: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1EB0FCu, 0x1EB104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB104u;
label_1eb104:
    // 0x1eb104: 0x16000021  bnez        $s0, . + 4 + (0x21 << 2)
    ctx->pc = 0x1EB104u;
    {
        const bool branch_taken_0x1eb104 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EB108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB104u;
        // 0x1eb108: 0x3c020013  lui         $v0, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb104) {
            ctx->pc = 0x1EB18Cu;
            goto label_1eb18c;
        }
    }
    ctx->pc = 0x1EB10Cu;
    // 0x1eb10c: 0x8fa70018  lw          $a3, 0x18($sp)
    ctx->pc = 0x1eb10cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1eb110: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1eb110u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb114: 0x2445d390  addiu       $a1, $v0, -0x2C70
    ctx->pc = 0x1eb114u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955920));
    // 0x1eb118: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1EB118u;
    SET_GPR_U32(ctx, 31, 0x1EB120u);
    ctx->pc = 0x1EB11Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EB118u;
    // 0x1eb11c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1EB118u, 0x1EB120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB120u;
label_1eb120:
    // 0x1eb120: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1eb120u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb124: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1EB124u;
    {
        const bool branch_taken_0x1eb124 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EB128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB124u;
        // 0x1eb128: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb124) {
            ctx->pc = 0x1EB138u;
            goto label_1eb138;
        }
    }
    ctx->pc = 0x1EB12Cu;
    // 0x1eb12c: 0xc07bd5c  jal         func_1EF570
    ctx->pc = 0x1EB12Cu;
    SET_GPR_U32(ctx, 31, 0x1EB134u);
    ctx->pc = 0x1EB130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EB12Cu;
    // 0x1eb130: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EF570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EF570u, 0x1EB12Cu, 0x1EB134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB134u;
label_1eb134:
    // 0x1eb134: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1eb134u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1eb138:
    // 0x1eb138: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1EB138u;
    {
        const bool branch_taken_0x1eb138 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EB13Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB138u;
        // 0x1eb13c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb138) {
            ctx->pc = 0x1EB158u;
            goto label_1eb158;
        }
    }
    ctx->pc = 0x1EB140u;
    // 0x1eb140: 0x521e0006  beql        $s0, $fp, . + 4 + (0x6 << 2)
    ctx->pc = 0x1EB140u;
    {
        const bool branch_taken_0x1eb140 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 30));
        if (branch_taken_0x1eb140) {
            ctx->pc = 0x1EB144u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EB140u;
            // 0x1eb144: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EB15Cu;
            goto label_1eb15c;
        }
    }
    ctx->pc = 0x1EB148u;
    // 0x1eb148: 0x52170004  beql        $s0, $s7, . + 4 + (0x4 << 2)
    ctx->pc = 0x1EB148u;
    {
        const bool branch_taken_0x1eb148 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 23));
        if (branch_taken_0x1eb148) {
            ctx->pc = 0x1EB14Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EB148u;
            // 0x1eb14c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EB15Cu;
            goto label_1eb15c;
        }
    }
    ctx->pc = 0x1EB150u;
    // 0x1eb150: 0x16160002  bne         $s0, $s6, . + 4 + (0x2 << 2)
    ctx->pc = 0x1EB150u;
    {
        const bool branch_taken_0x1eb150 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 22));
        if (branch_taken_0x1eb150) {
            ctx->pc = 0x1EB15Cu;
            goto label_1eb15c;
        }
    }
    ctx->pc = 0x1EB158u;
label_1eb158:
    // 0x1eb158: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1eb158u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1eb15c:
    // 0x1eb15c: 0x14550007  bne         $v0, $s5, . + 4 + (0x7 << 2)
    ctx->pc = 0x1EB15Cu;
    {
        const bool branch_taken_0x1eb15c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 21));
        ctx->pc = 0x1EB160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB15Cu;
        // 0x1eb160: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb15c) {
            ctx->pc = 0x1EB17Cu;
            goto label_1eb17c;
        }
    }
    ctx->pc = 0x1EB164u;
    // 0x1eb164: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1EB164u;
    {
        const bool branch_taken_0x1eb164 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EB168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB164u;
        // 0x1eb168: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb164) {
            ctx->pc = 0x1EB18Cu;
            goto label_1eb18c;
        }
    }
    ctx->pc = 0x1EB16Cu;
    // 0x1eb16c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1EB16Cu;
    SET_GPR_U32(ctx, 31, 0x1EB174u);
    ctx->pc = 0x1EB170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EB16Cu;
    // 0x1eb170: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1EB16Cu, 0x1EB174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB174u;
label_1eb174:
    // 0x1eb174: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1EB174u;
    {
        const bool branch_taken_0x1eb174 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EB178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB174u;
        // 0x1eb178: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb174) {
            ctx->pc = 0x1EB18Cu;
            goto label_1eb18c;
        }
    }
    ctx->pc = 0x1EB17Cu;
label_1eb17c:
    // 0x1eb17c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EB17Cu;
    {
        const bool branch_taken_0x1eb17c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eb17c) {
            ctx->pc = 0x1EB18Cu;
            goto label_1eb18c;
        }
    }
    ctx->pc = 0x1EB184u;
    // 0x1eb184: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1EB184u;
    SET_GPR_U32(ctx, 31, 0x1EB18Cu);
    ctx->pc = 0x1EB188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EB184u;
    // 0x1eb188: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1EB184u, 0x1EB18Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB18Cu;
label_1eb18c:
    // 0x1eb18c: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x1EB18Cu;
    SET_GPR_U32(ctx, 31, 0x1EB194u);
    ctx->pc = 0x1EB190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EB18Cu;
    // 0x1eb190: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x1EB18Cu, 0x1EB194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB194u;
label_1eb194:
    // 0x1eb194: 0x274102b  sltu        $v0, $s3, $s4
    ctx->pc = 0x1eb194u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
    // 0x1eb198: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1EB198u;
    {
        const bool branch_taken_0x1eb198 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EB19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB198u;
        // 0x1eb19c: 0x8fa2001c  lw          $v0, 0x1C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb198) {
            ctx->pc = 0x1EB1ACu;
            goto label_1eb1ac;
        }
    }
    ctx->pc = 0x1EB1A0u;
    // 0x1eb1a0: 0x1200ff97  beqz        $s0, . + 4 + (-0x69 << 2)
    ctx->pc = 0x1EB1A0u;
    {
        const bool branch_taken_0x1eb1a0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eb1a0) {
            ctx->pc = 0x1EB000u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1eb000;
        }
    }
    ctx->pc = 0x1EB1A8u;
label_1eb1a8:
    // 0x1eb1a8: 0x8fa2001c  lw          $v0, 0x1C($sp)
    ctx->pc = 0x1eb1a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
label_1eb1ac:
    // 0x1eb1ac: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1EB1ACu;
    {
        const bool branch_taken_0x1eb1ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EB1B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB1ACu;
        // 0x1eb1b0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb1ac) {
            ctx->pc = 0x1EB1F0u;
            goto label_1eb1f0;
        }
    }
    ctx->pc = 0x1EB1B4u;
    // 0x1eb1b4: 0x3c055053  lui         $a1, 0x5053
    ctx->pc = 0x1eb1b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20563 << 16));
    // 0x1eb1b8: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x1EB1B8u;
    SET_GPR_U32(ctx, 31, 0x1EB1C0u);
    ctx->pc = 0x1EB1BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EB1B8u;
    // 0x1eb1bc: 0x34a5574f  ori         $a1, $a1, 0x574F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22351);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x1EB1B8u, 0x1EB1C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB1C0u;
label_1eb1c0:
    // 0x1eb1c0: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1EB1C0u;
    {
        const bool branch_taken_0x1eb1c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EB1C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB1C0u;
        // 0x1eb1c4: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb1c0) {
            ctx->pc = 0x1EB1F4u;
            goto label_1eb1f4;
        }
    }
    ctx->pc = 0x1EB1C8u;
    // 0x1eb1c8: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1EB1C8u;
    {
        const bool branch_taken_0x1eb1c8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EB1CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB1C8u;
        // 0x1eb1cc: 0x3c055053  lui         $a1, 0x5053 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20563 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb1c8) {
            ctx->pc = 0x1EB1E4u;
            goto label_1eb1e4;
        }
    }
    ctx->pc = 0x1EB1D0u;
    // 0x1eb1d0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1eb1d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb1d4: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x1EB1D4u;
    SET_GPR_U32(ctx, 31, 0x1EB1DCu);
    ctx->pc = 0x1EB1D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EB1D4u;
    // 0x1eb1d8: 0x34a5574f  ori         $a1, $a1, 0x574F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22351);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x1EB1D4u, 0x1EB1DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB1DCu;
label_1eb1dc:
    // 0x1eb1dc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1EB1DCu;
    {
        const bool branch_taken_0x1eb1dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EB1E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB1DCu;
        // 0x1eb1e0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb1dc) {
            ctx->pc = 0x1EB1F0u;
            goto label_1eb1f0;
        }
    }
    ctx->pc = 0x1EB1E4u;
label_1eb1e4:
    // 0x1eb1e4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1eb1e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb1e8: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x1EB1E8u;
    SET_GPR_U32(ctx, 31, 0x1EB1F0u);
    ctx->pc = 0x1EB1ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EB1E8u;
    // 0x1eb1ec: 0x34a5574f  ori         $a1, $a1, 0x574F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22351);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x1EB1E8u, 0x1EB1F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB1F0u;
label_1eb1f0:
    // 0x1eb1f0: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x1eb1f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_1eb1f4:
    // 0x1eb1f4: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1EB1F4u;
    {
        const bool branch_taken_0x1eb1f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EB1F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB1F4u;
        // 0x1eb1f8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb1f4) {
            ctx->pc = 0x1EB238u;
            goto label_1eb238;
        }
    }
    ctx->pc = 0x1EB1FCu;
    // 0x1eb1fc: 0x3c055043  lui         $a1, 0x5043
    ctx->pc = 0x1eb1fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20547 << 16));
    // 0x1eb200: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x1EB200u;
    SET_GPR_U32(ctx, 31, 0x1EB208u);
    ctx->pc = 0x1EB204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EB200u;
    // 0x1eb204: 0x34a5574f  ori         $a1, $a1, 0x574F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22351);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x1EB200u, 0x1EB208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB208u;
label_1eb208:
    // 0x1eb208: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1EB208u;
    {
        const bool branch_taken_0x1eb208 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EB20Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB208u;
        // 0x1eb20c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb208) {
            ctx->pc = 0x1EB23Cu;
            goto label_1eb23c;
        }
    }
    ctx->pc = 0x1EB210u;
    // 0x1eb210: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1EB210u;
    {
        const bool branch_taken_0x1eb210 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EB214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB210u;
        // 0x1eb214: 0x3c055043  lui         $a1, 0x5043 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20547 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb210) {
            ctx->pc = 0x1EB22Cu;
            goto label_1eb22c;
        }
    }
    ctx->pc = 0x1EB218u;
    // 0x1eb218: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1eb218u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb21c: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x1EB21Cu;
    SET_GPR_U32(ctx, 31, 0x1EB224u);
    ctx->pc = 0x1EB220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EB21Cu;
    // 0x1eb220: 0x34a5574f  ori         $a1, $a1, 0x574F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22351);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x1EB21Cu, 0x1EB224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB224u;
label_1eb224:
    // 0x1eb224: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1EB224u;
    {
        const bool branch_taken_0x1eb224 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EB228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB224u;
        // 0x1eb228: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb224) {
            ctx->pc = 0x1EB238u;
            goto label_1eb238;
        }
    }
    ctx->pc = 0x1EB22Cu;
label_1eb22c:
    // 0x1eb22c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1eb22cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb230: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x1EB230u;
    SET_GPR_U32(ctx, 31, 0x1EB238u);
    ctx->pc = 0x1EB234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EB230u;
    // 0x1eb234: 0x34a5574f  ori         $a1, $a1, 0x574F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22351);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x1EB230u, 0x1EB238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB238u;
label_1eb238:
    // 0x1eb238: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1eb238u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1eb23c:
    // 0x1eb23c: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x1eb23cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1eb240: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x1eb240u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1eb244: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x1eb244u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1eb248: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x1eb248u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1eb24c: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x1eb24cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1eb250: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x1eb250u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1eb254: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1eb254u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1eb258: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x1eb258u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1eb25c: 0x7bbe0040  lq          $fp, 0x40($sp)
    ctx->pc = 0x1eb25cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1eb260: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1eb260u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1eb264: 0x3e00008  jr          $ra
    ctx->pc = 0x1EB264u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EB268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB264u;
        // 0x1eb268: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EB264u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EB26Cu;
    // 0x1eb26c: 0x0  nop
    ctx->pc = 0x1eb26cu;
    // NOP
}
