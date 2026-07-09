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

// Function: sub_005266D8
// Address: 0x5266d8 - 0x526988
void sub_005266D8_0x5266d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005266D8_0x5266d8");
#endif

    switch (ctx->pc) {
        case 0x5266f8u: goto label_5266f8;
        case 0x52670cu: goto label_52670c;
        case 0x526724u: goto label_526724;
        case 0x526740u: goto label_526740;
        case 0x526764u: goto label_526764;
        case 0x52678cu: goto label_52678c;
        case 0x5267acu: goto label_5267ac;
        case 0x5267c8u: goto label_5267c8;
        case 0x5267d8u: goto label_5267d8;
        case 0x5267e8u: goto label_5267e8;
        case 0x5267f8u: goto label_5267f8;
        case 0x52680cu: goto label_52680c;
        case 0x526818u: goto label_526818;
        case 0x52682cu: goto label_52682c;
        case 0x526864u: goto label_526864;
        case 0x52688cu: goto label_52688c;
        case 0x52689cu: goto label_52689c;
        case 0x5268b4u: goto label_5268b4;
        case 0x5268ccu: goto label_5268cc;
        case 0x5268ecu: goto label_5268ec;
        case 0x526908u: goto label_526908;
        case 0x526924u: goto label_526924;
        case 0x526934u: goto label_526934;
        case 0x526944u: goto label_526944;
        case 0x526954u: goto label_526954;
        case 0x526968u: goto label_526968;
        default: break;
    }

    ctx->pc = 0x5266d8u;

    // 0x5266d8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x5266d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x5266dc: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x5266dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x5266e0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x5266e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x5266e4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x5266e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x5266e8: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x5266e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x5266ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5266ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5266f0: 0xc15709a  jal         func_55C268
    ctx->pc = 0x5266F0u;
    SET_GPR_U32(ctx, 31, 0x5266F8u);
    ctx->pc = 0x5266F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5266F0u;
    // 0x5266f4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x5266F0u, 0x5266F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5266F8u;
label_5266f8:
    // 0x5266f8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x5266f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5266fc: 0x1443003c  bne         $v0, $v1, . + 4 + (0x3C << 2)
    ctx->pc = 0x5266FCu;
    {
        const bool branch_taken_0x5266fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x526700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5266FCu;
        // 0x526700: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5266fc) {
            ctx->pc = 0x5267F0u;
            goto label_5267f0;
        }
    }
    ctx->pc = 0x526704u;
    // 0x526704: 0xc168916  jal         func_5A2458
    ctx->pc = 0x526704u;
    SET_GPR_U32(ctx, 31, 0x52670Cu);
    ctx->pc = 0x526708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x526704u;
    // 0x526708: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A2458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A2458u, 0x526704u, 0x52670Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52670Cu;
label_52670c:
    // 0x52670c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x52670cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x526710: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x526710u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x526714: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x526714u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x526718: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x526718u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x52671c: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x52671Cu;
    SET_GPR_U32(ctx, 31, 0x526724u);
    ctx->pc = 0x526720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52671Cu;
    // 0x526720: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x52671Cu, 0x526724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x526724u;
label_526724:
    // 0x526724: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x526724u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x526728: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x526728u;
    {
        const bool branch_taken_0x526728 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x52672Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x526728u;
        // 0x52672c: 0x3c030092  lui         $v1, 0x92 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)146 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x526728) {
            ctx->pc = 0x526738u;
            goto label_526738;
        }
    }
    ctx->pc = 0x526730u;
    // 0x526730: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x526730u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x526734: 0xa062b405  sb          $v0, -0x4BFB($v1)
    ctx->pc = 0x526734u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 4294947845), (uint8_t)GPR_U32(ctx, 2));
label_526738:
    // 0x526738: 0xc187774  jal         func_61DDD0
    ctx->pc = 0x526738u;
    SET_GPR_U32(ctx, 31, 0x526740u);
    ctx->pc = 0x61DDD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DDD0u, 0x526738u, 0x526740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x526740u;
label_526740:
    // 0x526740: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x526740u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x526744: 0x14430009  bne         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x526744u;
    {
        const bool branch_taken_0x526744 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x526748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x526744u;
        // 0x526748: 0x3c020092  lui         $v0, 0x92 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x526744) {
            ctx->pc = 0x52676Cu;
            goto label_52676c;
        }
    }
    ctx->pc = 0x52674Cu;
    // 0x52674c: 0x92030b30  lbu         $v1, 0xB30($s0)
    ctx->pc = 0x52674cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2864)));
    // 0x526750: 0x24020013  addiu       $v0, $zero, 0x13
    ctx->pc = 0x526750u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x526754: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x526754u;
    {
        const bool branch_taken_0x526754 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x526758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x526754u;
        // 0x526758: 0x3c020092  lui         $v0, 0x92 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x526754) {
            ctx->pc = 0x52676Cu;
            goto label_52676c;
        }
    }
    ctx->pc = 0x52675Cu;
    // 0x52675c: 0xc149644  jal         func_525910
    ctx->pc = 0x52675Cu;
    SET_GPR_U32(ctx, 31, 0x526764u);
    ctx->pc = 0x526760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52675Cu;
    // 0x526760: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x525910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x525910u, 0x52675Cu, 0x526764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x526764u;
label_526764:
    // 0x526764: 0x10000081  b           . + 4 + (0x81 << 2)
    ctx->pc = 0x526764u;
    {
        const bool branch_taken_0x526764 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x526768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x526764u;
        // 0x526768: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x526764) {
            ctx->pc = 0x52696Cu;
            goto label_52696c;
        }
    }
    ctx->pc = 0x52676Cu;
label_52676c:
    // 0x52676c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x52676cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x526770: 0x9043b407  lbu         $v1, -0x4BF9($v0)
    ctx->pc = 0x526770u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294947847)));
    // 0x526774: 0x1464001a  bne         $v1, $a0, . + 4 + (0x1A << 2)
    ctx->pc = 0x526774u;
    {
        const bool branch_taken_0x526774 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x526778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x526774u;
        // 0x526778: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x526774) {
            ctx->pc = 0x5267E0u;
            goto label_5267e0;
        }
    }
    ctx->pc = 0x52677Cu;
    // 0x52677c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x52677cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x526780: 0x24060013  addiu       $a2, $zero, 0x13
    ctx->pc = 0x526780u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x526784: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x526784u;
    SET_GPR_U32(ctx, 31, 0x52678Cu);
    ctx->pc = 0x526788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x526784u;
    // 0x526788: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x526784u, 0x52678Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52678Cu;
label_52678c:
    // 0x52678c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x52678cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x526790: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x526790u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x526794: 0x1642000e  bne         $s2, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x526794u;
    {
        const bool branch_taken_0x526794 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x526798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x526794u;
        // 0x526798: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x526794) {
            ctx->pc = 0x5267D0u;
            goto label_5267d0;
        }
    }
    ctx->pc = 0x52679Cu;
    // 0x52679c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x52679cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5267a0: 0x24060014  addiu       $a2, $zero, 0x14
    ctx->pc = 0x5267a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x5267a4: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x5267A4u;
    SET_GPR_U32(ctx, 31, 0x5267ACu);
    ctx->pc = 0x5267A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5267A4u;
    // 0x5267a8: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x5267A4u, 0x5267ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5267ACu;
label_5267ac:
    // 0x5267ac: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5267acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5267b0: 0x16320007  bne         $s1, $s2, . + 4 + (0x7 << 2)
    ctx->pc = 0x5267B0u;
    {
        const bool branch_taken_0x5267b0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 18));
        ctx->pc = 0x5267B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5267B0u;
        // 0x5267b4: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5267b0) {
            ctx->pc = 0x5267D0u;
            goto label_5267d0;
        }
    }
    ctx->pc = 0x5267B8u;
    // 0x5267b8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5267b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5267bc: 0x24060015  addiu       $a2, $zero, 0x15
    ctx->pc = 0x5267bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x5267c0: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x5267C0u;
    SET_GPR_U32(ctx, 31, 0x5267C8u);
    ctx->pc = 0x5267C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5267C0u;
    // 0x5267c4: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x5267C0u, 0x5267C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5267C8u;
label_5267c8:
    // 0x5267c8: 0x10510005  beq         $v0, $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x5267C8u;
    {
        const bool branch_taken_0x5267c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        if (branch_taken_0x5267c8) {
            ctx->pc = 0x5267E0u;
            goto label_5267e0;
        }
    }
    ctx->pc = 0x5267D0u;
label_5267d0:
    // 0x5267d0: 0xc1495ce  jal         func_525738
    ctx->pc = 0x5267D0u;
    SET_GPR_U32(ctx, 31, 0x5267D8u);
    ctx->pc = 0x5267D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5267D0u;
    // 0x5267d4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x525738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x525738u, 0x5267D0u, 0x5267D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5267D8u;
label_5267d8:
    // 0x5267d8: 0x10000064  b           . + 4 + (0x64 << 2)
    ctx->pc = 0x5267D8u;
    {
        const bool branch_taken_0x5267d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5267DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5267D8u;
        // 0x5267dc: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5267d8) {
            ctx->pc = 0x52696Cu;
            goto label_52696c;
        }
    }
    ctx->pc = 0x5267E0u;
label_5267e0:
    // 0x5267e0: 0xc149c2c  jal         func_5270B0
    ctx->pc = 0x5267E0u;
    SET_GPR_U32(ctx, 31, 0x5267E8u);
    ctx->pc = 0x5267E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5267E0u;
    // 0x5267e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5270B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5270B0u, 0x5267E0u, 0x5267E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5267E8u;
label_5267e8:
    // 0x5267e8: 0x10000060  b           . + 4 + (0x60 << 2)
    ctx->pc = 0x5267E8u;
    {
        const bool branch_taken_0x5267e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5267ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5267E8u;
        // 0x5267ec: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5267e8) {
            ctx->pc = 0x52696Cu;
            goto label_52696c;
        }
    }
    ctx->pc = 0x5267F0u;
label_5267f0:
    // 0x5267f0: 0xc15709a  jal         func_55C268
    ctx->pc = 0x5267F0u;
    SET_GPR_U32(ctx, 31, 0x5267F8u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x5267F0u, 0x5267F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5267F8u;
label_5267f8:
    // 0x5267f8: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x5267f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5267fc: 0x14430053  bne         $v0, $v1, . + 4 + (0x53 << 2)
    ctx->pc = 0x5267FCu;
    {
        const bool branch_taken_0x5267fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x5267fc) {
            ctx->pc = 0x52694Cu;
            goto label_52694c;
        }
    }
    ctx->pc = 0x526804u;
    // 0x526804: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x526804u;
    SET_GPR_U32(ctx, 31, 0x52680Cu);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x526804u, 0x52680Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52680Cu;
label_52680c:
    // 0x52680c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x52680cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x526810: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x526810u;
    SET_GPR_U32(ctx, 31, 0x526818u);
    ctx->pc = 0x526814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x526810u;
    // 0x526814: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x526810u, 0x526818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x526818u;
label_526818:
    // 0x526818: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x526818u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x52681c: 0x10430043  beq         $v0, $v1, . + 4 + (0x43 << 2)
    ctx->pc = 0x52681Cu;
    {
        const bool branch_taken_0x52681c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x52681c) {
            ctx->pc = 0x52692Cu;
            goto label_52692c;
        }
    }
    ctx->pc = 0x526824u;
    // 0x526824: 0xc187774  jal         func_61DDD0
    ctx->pc = 0x526824u;
    SET_GPR_U32(ctx, 31, 0x52682Cu);
    ctx->pc = 0x61DDD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DDD0u, 0x526824u, 0x52682Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52682Cu;
label_52682c:
    // 0x52682c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x52682cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x526830: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x526830u;
    {
        const bool branch_taken_0x526830 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x526834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x526830u;
        // 0x526834: 0x3c030092  lui         $v1, 0x92 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)146 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x526830) {
            ctx->pc = 0x526848u;
            goto label_526848;
        }
    }
    ctx->pc = 0x526838u;
    // 0x526838: 0x92030b30  lbu         $v1, 0xB30($s0)
    ctx->pc = 0x526838u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2864)));
    // 0x52683c: 0x24020013  addiu       $v0, $zero, 0x13
    ctx->pc = 0x52683cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x526840: 0x1062003a  beq         $v1, $v0, . + 4 + (0x3A << 2)
    ctx->pc = 0x526840u;
    {
        const bool branch_taken_0x526840 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x526844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x526840u;
        // 0x526844: 0x3c030092  lui         $v1, 0x92 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)146 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x526840) {
            ctx->pc = 0x52692Cu;
            goto label_52692c;
        }
    }
    ctx->pc = 0x526848u;
label_526848:
    // 0x526848: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x526848u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x52684c: 0x2473b378  addiu       $s3, $v1, -0x4C88
    ctx->pc = 0x52684cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), 4294947704));
    // 0x526850: 0x9262008d  lbu         $v0, 0x8D($s3)
    ctx->pc = 0x526850u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 141)));
    // 0x526854: 0x1451000f  bne         $v0, $s1, . + 4 + (0xF << 2)
    ctx->pc = 0x526854u;
    {
        const bool branch_taken_0x526854 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x526858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x526854u;
        // 0x526858: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x526854) {
            ctx->pc = 0x526894u;
            goto label_526894;
        }
    }
    ctx->pc = 0x52685Cu;
    // 0x52685c: 0xc147480  jal         func_51D200
    ctx->pc = 0x52685Cu;
    SET_GPR_U32(ctx, 31, 0x526864u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x52685Cu, 0x526864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x526864u;
label_526864:
    // 0x526864: 0x14500031  bne         $v0, $s0, . + 4 + (0x31 << 2)
    ctx->pc = 0x526864u;
    {
        const bool branch_taken_0x526864 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x526868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x526864u;
        // 0x526868: 0x3c030040  lui         $v1, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)64 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x526864) {
            ctx->pc = 0x52692Cu;
            goto label_52692c;
        }
    }
    ctx->pc = 0x52686Cu;
    // 0x52686c: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x52686cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x526870: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x526870u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x526874: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x526874u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x526878: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x526878u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x52687c: 0x1051002f  beq         $v0, $s1, . + 4 + (0x2F << 2)
    ctx->pc = 0x52687Cu;
    {
        const bool branch_taken_0x52687c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        if (branch_taken_0x52687c) {
            ctx->pc = 0x52693Cu;
            goto label_52693c;
        }
    }
    ctx->pc = 0x526884u;
    // 0x526884: 0xc1496e4  jal         func_525B90
    ctx->pc = 0x526884u;
    SET_GPR_U32(ctx, 31, 0x52688Cu);
    ctx->pc = 0x526888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x526884u;
    // 0x526888: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x525B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x525B90u, 0x526884u, 0x52688Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52688Cu;
label_52688c:
    // 0x52688c: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x52688Cu;
    {
        const bool branch_taken_0x52688c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x526890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52688Cu;
        // 0x526890: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52688c) {
            ctx->pc = 0x52696Cu;
            goto label_52696c;
        }
    }
    ctx->pc = 0x526894u;
label_526894:
    // 0x526894: 0xc168916  jal         func_5A2458
    ctx->pc = 0x526894u;
    SET_GPR_U32(ctx, 31, 0x52689Cu);
    ctx->pc = 0x526898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x526894u;
    // 0x526898: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A2458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A2458u, 0x526894u, 0x52689Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52689Cu;
label_52689c:
    // 0x52689c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x52689cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5268a0: 0x9262008f  lbu         $v0, 0x8F($s3)
    ctx->pc = 0x5268a0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 143)));
    // 0x5268a4: 0x14510025  bne         $v0, $s1, . + 4 + (0x25 << 2)
    ctx->pc = 0x5268A4u;
    {
        const bool branch_taken_0x5268a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x5268a4) {
            ctx->pc = 0x52693Cu;
            goto label_52693c;
        }
    }
    ctx->pc = 0x5268ACu;
    // 0x5268ac: 0xc147480  jal         func_51D200
    ctx->pc = 0x5268ACu;
    SET_GPR_U32(ctx, 31, 0x5268B4u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x5268ACu, 0x5268B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5268B4u;
label_5268b4:
    // 0x5268b4: 0x10500021  beq         $v0, $s0, . + 4 + (0x21 << 2)
    ctx->pc = 0x5268B4u;
    {
        const bool branch_taken_0x5268b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x5268B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5268B4u;
        // 0x5268b8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5268b4) {
            ctx->pc = 0x52693Cu;
            goto label_52693c;
        }
    }
    ctx->pc = 0x5268BCu;
    // 0x5268bc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x5268bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5268c0: 0x24060013  addiu       $a2, $zero, 0x13
    ctx->pc = 0x5268c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x5268c4: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x5268C4u;
    SET_GPR_U32(ctx, 31, 0x5268CCu);
    ctx->pc = 0x5268C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5268C4u;
    // 0x5268c8: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x5268C4u, 0x5268CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5268CCu;
label_5268cc:
    // 0x5268cc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5268ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5268d0: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x5268d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x5268d4: 0x16220015  bne         $s1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x5268D4u;
    {
        const bool branch_taken_0x5268d4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x5268D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5268D4u;
        // 0x5268d8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5268d4) {
            ctx->pc = 0x52692Cu;
            goto label_52692c;
        }
    }
    ctx->pc = 0x5268DCu;
    // 0x5268dc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x5268dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5268e0: 0x24060014  addiu       $a2, $zero, 0x14
    ctx->pc = 0x5268e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x5268e4: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x5268E4u;
    SET_GPR_U32(ctx, 31, 0x5268ECu);
    ctx->pc = 0x5268E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5268E4u;
    // 0x5268e8: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x5268E4u, 0x5268ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5268ECu;
label_5268ec:
    // 0x5268ec: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x5268ecu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5268f0: 0x1671000e  bne         $s3, $s1, . + 4 + (0xE << 2)
    ctx->pc = 0x5268F0u;
    {
        const bool branch_taken_0x5268f0 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 17));
        ctx->pc = 0x5268F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5268F0u;
        // 0x5268f4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5268f0) {
            ctx->pc = 0x52692Cu;
            goto label_52692c;
        }
    }
    ctx->pc = 0x5268F8u;
    // 0x5268f8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x5268f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5268fc: 0x24060015  addiu       $a2, $zero, 0x15
    ctx->pc = 0x5268fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x526900: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x526900u;
    SET_GPR_U32(ctx, 31, 0x526908u);
    ctx->pc = 0x526904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x526900u;
    // 0x526904: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x526900u, 0x526908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x526908u;
label_526908:
    // 0x526908: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x526908u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52690c: 0x16330007  bne         $s1, $s3, . + 4 + (0x7 << 2)
    ctx->pc = 0x52690Cu;
    {
        const bool branch_taken_0x52690c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 19));
        ctx->pc = 0x526910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52690Cu;
        // 0x526910: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52690c) {
            ctx->pc = 0x52692Cu;
            goto label_52692c;
        }
    }
    ctx->pc = 0x526914u;
    // 0x526914: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x526914u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x526918: 0x24060017  addiu       $a2, $zero, 0x17
    ctx->pc = 0x526918u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x52691c: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x52691Cu;
    SET_GPR_U32(ctx, 31, 0x526924u);
    ctx->pc = 0x526920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52691Cu;
    // 0x526920: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x52691Cu, 0x526924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x526924u;
label_526924:
    // 0x526924: 0x10510005  beq         $v0, $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x526924u;
    {
        const bool branch_taken_0x526924 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        if (branch_taken_0x526924) {
            ctx->pc = 0x52693Cu;
            goto label_52693c;
        }
    }
    ctx->pc = 0x52692Cu;
label_52692c:
    // 0x52692c: 0xc1497d2  jal         func_525F48
    ctx->pc = 0x52692Cu;
    SET_GPR_U32(ctx, 31, 0x526934u);
    ctx->pc = 0x526930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52692Cu;
    // 0x526930: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x525F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x525F48u, 0x52692Cu, 0x526934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x526934u;
label_526934:
    // 0x526934: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x526934u;
    {
        const bool branch_taken_0x526934 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x526938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x526934u;
        // 0x526938: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x526934) {
            ctx->pc = 0x52696Cu;
            goto label_52696c;
        }
    }
    ctx->pc = 0x52693Cu;
label_52693c:
    // 0x52693c: 0xc149cb8  jal         func_5272E0
    ctx->pc = 0x52693Cu;
    SET_GPR_U32(ctx, 31, 0x526944u);
    ctx->pc = 0x526940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52693Cu;
    // 0x526940: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5272E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5272E0u, 0x52693Cu, 0x526944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x526944u;
label_526944:
    // 0x526944: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x526944u;
    {
        const bool branch_taken_0x526944 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x526948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x526944u;
        // 0x526948: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x526944) {
            ctx->pc = 0x52696Cu;
            goto label_52696c;
        }
    }
    ctx->pc = 0x52694Cu;
label_52694c:
    // 0x52694c: 0xc15709a  jal         func_55C268
    ctx->pc = 0x52694Cu;
    SET_GPR_U32(ctx, 31, 0x526954u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x52694Cu, 0x526954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x526954u;
label_526954:
    // 0x526954: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x526954u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x526958: 0x54430004  bnel        $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x526958u;
    {
        const bool branch_taken_0x526958 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x526958) {
            ctx->pc = 0x52695Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x526958u;
            // 0x52695c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x52696Cu;
            goto label_52696c;
        }
    }
    ctx->pc = 0x526960u;
    // 0x526960: 0xc1498b8  jal         func_5262E0
    ctx->pc = 0x526960u;
    SET_GPR_U32(ctx, 31, 0x526968u);
    ctx->pc = 0x526964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x526960u;
    // 0x526964: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5262E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5262E0u, 0x526960u, 0x526968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x526968u;
label_526968:
    // 0x526968: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x526968u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_52696c:
    // 0x52696c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x52696cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x526970: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x526970u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x526974: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x526974u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x526978: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x526978u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x52697c: 0x3e00008  jr          $ra
    ctx->pc = 0x52697Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x526980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52697Cu;
        // 0x526980: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x52697Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x526984u;
    // 0x526984: 0x0  nop
    ctx->pc = 0x526984u;
    // NOP
}
