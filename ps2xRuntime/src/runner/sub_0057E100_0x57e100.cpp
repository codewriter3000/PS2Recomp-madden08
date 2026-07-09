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

// Function: sub_0057E100
// Address: 0x57e100 - 0x57e308
void sub_0057E100_0x57e100(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0057E100_0x57e100");
#endif

    switch (ctx->pc) {
        case 0x57e134u: goto label_57e134;
        case 0x57e13cu: goto label_57e13c;
        case 0x57e14cu: goto label_57e14c;
        case 0x57e15cu: goto label_57e15c;
        case 0x57e218u: goto label_57e218;
        case 0x57e26cu: goto label_57e26c;
        case 0x57e288u: goto label_57e288;
        case 0x57e2a0u: goto label_57e2a0;
        case 0x57e2acu: goto label_57e2ac;
        case 0x57e2dcu: goto label_57e2dc;
        default: break;
    }

    ctx->pc = 0x57e100u;

    // 0x57e100: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x57e100u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x57e104: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x57e104u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x57e108: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x57e108u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x57e10c: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x57e10cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x57e110: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x57e110u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x57e114: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x57e114u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57e118: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x57e118u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x57e11c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x57e11cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x57e120: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x57e120u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57e124: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x57e124u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x57e128: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x57e128u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x57e12c: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x57E12Cu;
    SET_GPR_U32(ctx, 31, 0x57E134u);
    ctx->pc = 0x57E130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57E12Cu;
    // 0x57e130: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x57E12Cu, 0x57E134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57E134u;
label_57e134:
    // 0x57e134: 0xc15f7dc  jal         func_57DF70
    ctx->pc = 0x57E134u;
    SET_GPR_U32(ctx, 31, 0x57E13Cu);
    ctx->pc = 0x57E138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57E134u;
    // 0x57e138: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57DF70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57DF70u, 0x57E134u, 0x57E13Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57E13Cu;
label_57e13c:
    // 0x57e13c: 0x1040006b  beqz        $v0, . + 4 + (0x6B << 2)
    ctx->pc = 0x57E13Cu;
    {
        const bool branch_taken_0x57e13c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x57E140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57E13Cu;
        // 0x57e140: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57e13c) {
            ctx->pc = 0x57E2ECu;
            goto label_57e2ec;
        }
    }
    ctx->pc = 0x57E144u;
    // 0x57e144: 0xc15f7e0  jal         func_57DF80
    ctx->pc = 0x57E144u;
    SET_GPR_U32(ctx, 31, 0x57E14Cu);
    ctx->pc = 0x57DF80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57DF80u, 0x57E144u, 0x57E14Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57E14Cu;
label_57e14c:
    // 0x57e14c: 0x14400067  bnez        $v0, . + 4 + (0x67 << 2)
    ctx->pc = 0x57E14Cu;
    {
        const bool branch_taken_0x57e14c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x57E150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57E14Cu;
        // 0x57e150: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57e14c) {
            ctx->pc = 0x57E2ECu;
            goto label_57e2ec;
        }
    }
    ctx->pc = 0x57E154u;
    // 0x57e154: 0xc15f826  jal         func_57E098
    ctx->pc = 0x57E154u;
    SET_GPR_U32(ctx, 31, 0x57E15Cu);
    ctx->pc = 0x57E098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57E098u, 0x57E154u, 0x57E15Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57E15Cu;
label_57e15c:
    // 0x57e15c: 0x14400063  bnez        $v0, . + 4 + (0x63 << 2)
    ctx->pc = 0x57E15Cu;
    {
        const bool branch_taken_0x57e15c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x57E160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57E15Cu;
        // 0x57e160: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57e15c) {
            ctx->pc = 0x57E2ECu;
            goto label_57e2ec;
        }
    }
    ctx->pc = 0x57E164u;
    // 0x57e164: 0x3c064754  lui         $a2, 0x4754
    ctx->pc = 0x57e164u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)18260 << 16));
    // 0x57e168: 0x3c024754  lui         $v0, 0x4754
    ctx->pc = 0x57e168u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18260 << 16));
    // 0x57e16c: 0x34c64147  ori         $a2, $a2, 0x4147
    ctx->pc = 0x57e16cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)16711);
    // 0x57e170: 0x34424847  ori         $v0, $v0, 0x4847
    ctx->pc = 0x57e170u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18503);
    // 0x57e174: 0x12000022  beqz        $s0, . + 4 + (0x22 << 2)
    ctx->pc = 0x57E174u;
    {
        const bool branch_taken_0x57e174 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x57E178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57E174u;
        // 0x57e178: 0x51300a  movz        $a2, $v0, $s1 (Delay Slot)
        if (GPR_U64(ctx, 17) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57e174) {
            ctx->pc = 0x57E200u;
            goto label_57e200;
        }
    }
    ctx->pc = 0x57E17Cu;
    // 0x57e17c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x57e17cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x57e180: 0x1202001f  beq         $s0, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x57E180u;
    {
        const bool branch_taken_0x57e180 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x57E184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57E180u;
        // 0x57e184: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57e180) {
            ctx->pc = 0x57E200u;
            goto label_57e200;
        }
    }
    ctx->pc = 0x57E188u;
    // 0x57e188: 0x1202001d  beq         $s0, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x57E188u;
    {
        const bool branch_taken_0x57e188 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x57E18Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57E188u;
        // 0x57e18c: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57e188) {
            ctx->pc = 0x57E200u;
            goto label_57e200;
        }
    }
    ctx->pc = 0x57E190u;
    // 0x57e190: 0x1202001b  beq         $s0, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x57E190u;
    {
        const bool branch_taken_0x57e190 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x57E194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57E190u;
        // 0x57e194: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57e190) {
            ctx->pc = 0x57E200u;
            goto label_57e200;
        }
    }
    ctx->pc = 0x57E198u;
    // 0x57e198: 0x12020019  beq         $s0, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x57E198u;
    {
        const bool branch_taken_0x57e198 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x57E19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57E198u;
        // 0x57e19c: 0x24030009  addiu       $v1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57e198) {
            ctx->pc = 0x57E200u;
            goto label_57e200;
        }
    }
    ctx->pc = 0x57E1A0u;
    // 0x57e1a0: 0x12030017  beq         $s0, $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x57E1A0u;
    {
        const bool branch_taken_0x57e1a0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        ctx->pc = 0x57E1A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57E1A0u;
        // 0x57e1a4: 0x24020013  addiu       $v0, $zero, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57e1a0) {
            ctx->pc = 0x57E200u;
            goto label_57e200;
        }
    }
    ctx->pc = 0x57E1A8u;
    // 0x57e1a8: 0x12020015  beq         $s0, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x57E1A8u;
    {
        const bool branch_taken_0x57e1a8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x57E1ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57E1A8u;
        // 0x57e1ac: 0x24020012  addiu       $v0, $zero, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57e1a8) {
            ctx->pc = 0x57E200u;
            goto label_57e200;
        }
    }
    ctx->pc = 0x57E1B0u;
    // 0x57e1b0: 0x12020014  beq         $s0, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x57E1B0u;
    {
        const bool branch_taken_0x57e1b0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x57E1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57E1B0u;
        // 0x57e1b4: 0x3c05008b  lui         $a1, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57e1b0) {
            ctx->pc = 0x57E204u;
            goto label_57e204;
        }
    }
    ctx->pc = 0x57E1B8u;
    // 0x57e1b8: 0x12030012  beq         $s0, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x57E1B8u;
    {
        const bool branch_taken_0x57e1b8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        ctx->pc = 0x57E1BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57E1B8u;
        // 0x57e1bc: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57e1b8) {
            ctx->pc = 0x57E204u;
            goto label_57e204;
        }
    }
    ctx->pc = 0x57E1C0u;
    // 0x57e1c0: 0x12020010  beq         $s0, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x57E1C0u;
    {
        const bool branch_taken_0x57e1c0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x57E1C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57E1C0u;
        // 0x57e1c4: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57e1c0) {
            ctx->pc = 0x57E204u;
            goto label_57e204;
        }
    }
    ctx->pc = 0x57E1C8u;
    // 0x57e1c8: 0x1202000e  beq         $s0, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x57E1C8u;
    {
        const bool branch_taken_0x57e1c8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x57E1CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57E1C8u;
        // 0x57e1cc: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57e1c8) {
            ctx->pc = 0x57E204u;
            goto label_57e204;
        }
    }
    ctx->pc = 0x57E1D0u;
    // 0x57e1d0: 0x1202000c  beq         $s0, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x57E1D0u;
    {
        const bool branch_taken_0x57e1d0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x57E1D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57E1D0u;
        // 0x57e1d4: 0x2402000d  addiu       $v0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57e1d0) {
            ctx->pc = 0x57E204u;
            goto label_57e204;
        }
    }
    ctx->pc = 0x57E1D8u;
    // 0x57e1d8: 0x1202000a  beq         $s0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x57E1D8u;
    {
        const bool branch_taken_0x57e1d8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x57E1DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57E1D8u;
        // 0x57e1dc: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57e1d8) {
            ctx->pc = 0x57E204u;
            goto label_57e204;
        }
    }
    ctx->pc = 0x57E1E0u;
    // 0x57e1e0: 0x12020008  beq         $s0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x57E1E0u;
    {
        const bool branch_taken_0x57e1e0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x57E1E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57E1E0u;
        // 0x57e1e4: 0x24020011  addiu       $v0, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57e1e0) {
            ctx->pc = 0x57E204u;
            goto label_57e204;
        }
    }
    ctx->pc = 0x57E1E8u;
    // 0x57e1e8: 0x12020006  beq         $s0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x57E1E8u;
    {
        const bool branch_taken_0x57e1e8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x57E1ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57E1E8u;
        // 0x57e1ec: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57e1e8) {
            ctx->pc = 0x57E204u;
            goto label_57e204;
        }
    }
    ctx->pc = 0x57E1F0u;
    // 0x57e1f0: 0x12020004  beq         $s0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x57E1F0u;
    {
        const bool branch_taken_0x57e1f0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x57E1F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57E1F0u;
        // 0x57e1f4: 0x24020018  addiu       $v0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57e1f0) {
            ctx->pc = 0x57E204u;
            goto label_57e204;
        }
    }
    ctx->pc = 0x57E1F8u;
    // 0x57e1f8: 0x16020009  bne         $s0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x57E1F8u;
    {
        const bool branch_taken_0x57e1f8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x57E1FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57E1F8u;
        // 0x57e1fc: 0x2602ffff  addiu       $v0, $s0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57e1f8) {
            ctx->pc = 0x57E220u;
            goto label_57e220;
        }
    }
    ctx->pc = 0x57E200u;
label_57e200:
    // 0x57e200: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x57e200u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
label_57e204:
    // 0x57e204: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x57e204u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57e208: 0x24a57a08  addiu       $a1, $a1, 0x7A08
    ctx->pc = 0x57e208u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31240));
    // 0x57e20c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x57e20cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57e210: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x57E210u;
    SET_GPR_U32(ctx, 31, 0x57E218u);
    ctx->pc = 0x57E214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57E210u;
    // 0x57e214: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x57E210u, 0x57E218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57E218u;
label_57e218:
    // 0x57e218: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x57E218u;
    {
        const bool branch_taken_0x57e218 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x57E21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57E218u;
        // 0x57e21c: 0x3c05008b  lui         $a1, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57e218) {
            ctx->pc = 0x57E270u;
            goto label_57e270;
        }
    }
    ctx->pc = 0x57E220u;
label_57e220:
    // 0x57e220: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x57e220u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x57e224: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x57E224u;
    {
        const bool branch_taken_0x57e224 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x57E228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57E224u;
        // 0x57e228: 0x3c05008b  lui         $a1, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57e224) {
            ctx->pc = 0x57E25Cu;
            goto label_57e25c;
        }
    }
    ctx->pc = 0x57E22Cu;
    // 0x57e22c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x57e22cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x57e230: 0x1202000a  beq         $s0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x57E230u;
    {
        const bool branch_taken_0x57e230 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x57E234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57E230u;
        // 0x57e234: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57e230) {
            ctx->pc = 0x57E25Cu;
            goto label_57e25c;
        }
    }
    ctx->pc = 0x57E238u;
    // 0x57e238: 0x12020008  beq         $s0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x57E238u;
    {
        const bool branch_taken_0x57e238 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x57E23Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57E238u;
        // 0x57e23c: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57e238) {
            ctx->pc = 0x57E25Cu;
            goto label_57e25c;
        }
    }
    ctx->pc = 0x57E240u;
    // 0x57e240: 0x12020006  beq         $s0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x57E240u;
    {
        const bool branch_taken_0x57e240 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x57E244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57E240u;
        // 0x57e244: 0x24020016  addiu       $v0, $zero, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57e240) {
            ctx->pc = 0x57E25Cu;
            goto label_57e25c;
        }
    }
    ctx->pc = 0x57E248u;
    // 0x57e248: 0x12020004  beq         $s0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x57E248u;
    {
        const bool branch_taken_0x57e248 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x57E24Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57E248u;
        // 0x57e24c: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57e248) {
            ctx->pc = 0x57E25Cu;
            goto label_57e25c;
        }
    }
    ctx->pc = 0x57E250u;
    // 0x57e250: 0x16020007  bne         $s0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x57E250u;
    {
        const bool branch_taken_0x57e250 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x57E254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57E250u;
        // 0x57e254: 0x3c05008b  lui         $a1, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57e250) {
            ctx->pc = 0x57E270u;
            goto label_57e270;
        }
    }
    ctx->pc = 0x57E258u;
    // 0x57e258: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x57e258u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
label_57e25c:
    // 0x57e25c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x57e25cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57e260: 0x24a57a60  addiu       $a1, $a1, 0x7A60
    ctx->pc = 0x57e260u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31328));
    // 0x57e264: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x57E264u;
    SET_GPR_U32(ctx, 31, 0x57E26Cu);
    ctx->pc = 0x57E268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57E264u;
    // 0x57e268: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x57E264u, 0x57E26Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57E26Cu;
label_57e26c:
    // 0x57e26c: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x57e26cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
label_57e270:
    // 0x57e270: 0x8fa80000  lw          $t0, 0x0($sp)
    ctx->pc = 0x57e270u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x57e274: 0x24a57a80  addiu       $a1, $a1, 0x7A80
    ctx->pc = 0x57e274u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31360));
    // 0x57e278: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x57e278u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57e27c: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x57e27cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x57e280: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x57E280u;
    SET_GPR_U32(ctx, 31, 0x57E288u);
    ctx->pc = 0x57E284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57E280u;
    // 0x57e284: 0x37a70008  ori         $a3, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x57E280u, 0x57E288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57E288u;
label_57e288:
    // 0x57e288: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x57e288u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x57e28c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x57e28cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x57e290: 0x10620015  beq         $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x57E290u;
    {
        const bool branch_taken_0x57e290 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x57E294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57E290u;
        // 0x57e294: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57e290) {
            ctx->pc = 0x57E2E8u;
            goto label_57e2e8;
        }
    }
    ctx->pc = 0x57E298u;
    // 0x57e298: 0xc1244d2  jal         func_491348
    ctx->pc = 0x57E298u;
    SET_GPR_U32(ctx, 31, 0x57E2A0u);
    ctx->pc = 0x57E29Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57E298u;
    // 0x57e29c: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x491348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x491348u, 0x57E298u, 0x57E2A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57E2A0u;
label_57e2a0:
    // 0x57e2a0: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x57e2a0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x57e2a4: 0xc1244ea  jal         func_4913A8
    ctx->pc = 0x57E2A4u;
    SET_GPR_U32(ctx, 31, 0x57E2ACu);
    ctx->pc = 0x57E2A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57E2A4u;
    // 0x57e2a8: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4913A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4913A8u, 0x57E2A4u, 0x57E2ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57E2ACu;
label_57e2ac:
    // 0x57e2ac: 0x8f839384  lw          $v1, -0x6C7C($gp)
    ctx->pc = 0x57e2acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939524)));
    // 0x57e2b0: 0x3c080058  lui         $t0, 0x58
    ctx->pc = 0x57e2b0u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)88 << 16));
    // 0x57e2b4: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x57e2b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x57e2b8: 0x2508e0b0  addiu       $t0, $t0, -0x1F50
    ctx->pc = 0x57e2b8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294959280));
    // 0x57e2bc: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x57e2bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x57e2c0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x57e2c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x57e2c4: 0x24420137  addiu       $v0, $v0, 0x137
    ctx->pc = 0x57e2c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 311));
    // 0x57e2c8: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x57e2c8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x57e2cc: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x57e2ccu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
    // 0x57e2d0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x57e2d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57e2d4: 0xc1f5c90  jal         func_7D7240
    ctx->pc = 0x57E2D4u;
    SET_GPR_U32(ctx, 31, 0x57E2DCu);
    ctx->pc = 0x57E2D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57E2D4u;
    // 0x57e2d8: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7240u, 0x57E2D4u, 0x57E2DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57E2DCu;
label_57e2dc:
    // 0x57e2dc: 0x8f839384  lw          $v1, -0x6C7C($gp)
    ctx->pc = 0x57e2dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939524)));
    // 0x57e2e0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x57e2e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x57e2e4: 0xa0620004  sb          $v0, 0x4($v1)
    ctx->pc = 0x57e2e4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 4), (uint8_t)GPR_U32(ctx, 2));
label_57e2e8:
    // 0x57e2e8: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x57e2e8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_57e2ec:
    // 0x57e2ec: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x57e2ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x57e2f0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x57e2f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x57e2f4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x57e2f4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x57e2f8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x57e2f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x57e2fc: 0x3e00008  jr          $ra
    ctx->pc = 0x57E2FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57E300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57E2FCu;
        // 0x57e300: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57E2FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57E304u;
    // 0x57e304: 0x0  nop
    ctx->pc = 0x57e304u;
    // NOP
}
