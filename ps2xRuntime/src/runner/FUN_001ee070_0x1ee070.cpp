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

// Function: FUN_001ee070
// Address: 0x1ee070 - 0x1ee1a8
void FUN_001ee070_0x1ee070(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001ee070_0x1ee070");
#endif

    switch (ctx->pc) {
        case 0x1ee0b4u: goto label_1ee0b4;
        case 0x1ee0e4u: goto label_1ee0e4;
        case 0x1ee110u: goto label_1ee110;
        case 0x1ee140u: goto label_1ee140;
        case 0x1ee160u: goto label_1ee160;
        default: break;
    }

    ctx->pc = 0x1ee070u;

    // 0x1ee070: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1ee070u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1ee074: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x1ee074u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x1ee078: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1ee078u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee07c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x1ee07cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x1ee080: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x1ee080u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x1ee084: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x1ee084u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee088: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1ee088u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee08c: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1ee08cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1ee090: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1ee090u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1ee094: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ee094u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee098: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1ee098u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1ee09c: 0x24a5d8b8  addiu       $a1, $a1, -0x2748
    ctx->pc = 0x1ee09cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957240));
    // 0x1ee0a0: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x1ee0a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x1ee0a4: 0x27a60014  addiu       $a2, $sp, 0x14
    ctx->pc = 0x1ee0a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x1ee0a8: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x1ee0a8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee0ac: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1EE0ACu;
    SET_GPR_U32(ctx, 31, 0x1EE0B4u);
    ctx->pc = 0x1EE0B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EE0ACu;
    // 0x1ee0b0: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1EE0ACu, 0x1EE0B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE0B4u;
label_1ee0b4:
    // 0x1ee0b4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1ee0b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee0b8: 0x1480002c  bnez        $a0, . + 4 + (0x2C << 2)
    ctx->pc = 0x1EE0B8u;
    {
        const bool branch_taken_0x1ee0b8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EE0BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE0B8u;
        // 0x1ee0bc: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee0b8) {
            ctx->pc = 0x1EE16Cu;
            goto label_1ee16c;
        }
    }
    ctx->pc = 0x1EE0C0u;
    // 0x1ee0c0: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x1ee0c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1ee0c4: 0x12020027  beq         $s0, $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x1EE0C4u;
    {
        const bool branch_taken_0x1ee0c4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1EE0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE0C4u;
        // 0x1ee0c8: 0x3c050013  lui         $a1, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee0c4) {
            ctx->pc = 0x1EE164u;
            goto label_1ee164;
        }
    }
    ctx->pc = 0x1EE0CCu;
    // 0x1ee0cc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ee0ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee0d0: 0x24a5e6c0  addiu       $a1, $a1, -0x1940
    ctx->pc = 0x1ee0d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960832));
    // 0x1ee0d4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1ee0d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee0d8: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x1ee0d8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee0dc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1EE0DCu;
    SET_GPR_U32(ctx, 31, 0x1EE0E4u);
    ctx->pc = 0x1EE0E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EE0DCu;
    // 0x1ee0e0: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1EE0DCu, 0x1EE0E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE0E4u;
label_1ee0e4:
    // 0x1ee0e4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1ee0e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee0e8: 0x1480000b  bnez        $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x1EE0E8u;
    {
        const bool branch_taken_0x1ee0e8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EE0ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE0E8u;
        // 0x1ee0ec: 0x3c027fff  lui         $v0, 0x7FFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee0e8) {
            ctx->pc = 0x1EE118u;
            goto label_1ee118;
        }
    }
    ctx->pc = 0x1EE0F0u;
    // 0x1ee0f0: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x1ee0f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1ee0f4: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x1ee0f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x1ee0f8: 0xafb0000c  sw          $s0, 0xC($sp)
    ctx->pc = 0x1ee0f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 16));
    // 0x1ee0fc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1ee0fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee100: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x1ee100u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x1ee104: 0xafb20000  sw          $s2, 0x0($sp)
    ctx->pc = 0x1ee104u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 18));
    // 0x1ee108: 0xc197a10  jal         func_65E840
    ctx->pc = 0x1EE108u;
    SET_GPR_U32(ctx, 31, 0x1EE110u);
    ctx->pc = 0x1EE10Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EE108u;
    // 0x1ee10c: 0xafb10004  sw          $s1, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65E840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65E840u, 0x1EE108u, 0x1EE110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE110u;
label_1ee110:
    // 0x1ee110: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1ee110u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee114: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x1ee114u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
label_1ee118:
    // 0x1ee118: 0x2623ffff  addiu       $v1, $s1, -0x1
    ctx->pc = 0x1ee118u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x1ee11c: 0x3442fffe  ori         $v0, $v0, 0xFFFE
    ctx->pc = 0x1ee11cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65534);
    // 0x1ee120: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x1ee120u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1ee124: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1EE124u;
    {
        const bool branch_taken_0x1ee124 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ee124) {
            ctx->pc = 0x1EE164u;
            goto label_1ee164;
        }
    }
    ctx->pc = 0x1EE12Cu;
    // 0x1ee12c: 0x14800005  bnez        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1EE12Cu;
    {
        const bool branch_taken_0x1ee12c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EE130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE12Cu;
        // 0x1ee130: 0xa3a00010  sb          $zero, 0x10($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee12c) {
            ctx->pc = 0x1EE144u;
            goto label_1ee144;
        }
    }
    ctx->pc = 0x1EE134u;
    // 0x1ee134: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1ee134u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee138: 0xc18f438  jal         func_63D0E0
    ctx->pc = 0x1EE138u;
    SET_GPR_U32(ctx, 31, 0x1EE140u);
    ctx->pc = 0x1EE13Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EE138u;
    // 0x1ee13c: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63D0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63D0E0u, 0x1EE138u, 0x1EE140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE140u;
label_1ee140:
    // 0x1ee140: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1ee140u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1ee144:
    // 0x1ee144: 0x93a20010  lbu         $v0, 0x10($sp)
    ctx->pc = 0x1ee144u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ee148: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1EE148u;
    {
        const bool branch_taken_0x1ee148 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ee148) {
            ctx->pc = 0x1EE164u;
            goto label_1ee164;
        }
    }
    ctx->pc = 0x1EE150u;
    // 0x1ee150: 0x14800007  bnez        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1EE150u;
    {
        const bool branch_taken_0x1ee150 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EE154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE150u;
        // 0x1ee154: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee150) {
            ctx->pc = 0x1EE170u;
            goto label_1ee170;
        }
    }
    ctx->pc = 0x1EE158u;
    // 0x1ee158: 0xc18ce54  jal         func_633950
    ctx->pc = 0x1EE158u;
    SET_GPR_U32(ctx, 31, 0x1EE160u);
    ctx->pc = 0x1EE15Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EE158u;
    // 0x1ee15c: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x633950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633950u, 0x1EE158u, 0x1EE160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE160u;
label_1ee160:
    // 0x1ee160: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1ee160u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1ee164:
    // 0x1ee164: 0x10800009  beqz        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1EE164u;
    {
        const bool branch_taken_0x1ee164 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EE168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE164u;
        // 0x1ee168: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee164) {
            ctx->pc = 0x1EE18Cu;
            goto label_1ee18c;
        }
    }
    ctx->pc = 0x1EE16Cu;
label_1ee16c:
    // 0x1ee16c: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1ee16cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
label_1ee170:
    // 0x1ee170: 0x10820005  beq         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1EE170u;
    {
        const bool branch_taken_0x1ee170 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x1EE174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE170u;
        // 0x1ee174: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee170) {
            ctx->pc = 0x1EE188u;
            goto label_1ee188;
        }
    }
    ctx->pc = 0x1EE178u;
    // 0x1ee178: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EE178u;
    {
        const bool branch_taken_0x1ee178 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x1EE17Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE178u;
        // 0x1ee17c: 0x38820014  xori        $v0, $a0, 0x14 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)20);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee178) {
            ctx->pc = 0x1EE188u;
            goto label_1ee188;
        }
    }
    ctx->pc = 0x1EE180u;
    // 0x1ee180: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1ee180u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee184: 0x2980a  movz        $s3, $zero, $v0
    ctx->pc = 0x1ee184u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 0));
label_1ee188:
    // 0x1ee188: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x1ee188u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1ee18c:
    // 0x1ee18c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x1ee18cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1ee190: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x1ee190u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1ee194: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x1ee194u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1ee198: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1ee198u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ee19c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1ee19cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ee1a0: 0x3e00008  jr          $ra
    ctx->pc = 0x1EE1A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EE1A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE1A0u;
        // 0x1ee1a4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EE1A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EE1A8u;
}
