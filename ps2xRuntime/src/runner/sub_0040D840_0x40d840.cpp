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

// Function: sub_0040D840
// Address: 0x40d840 - 0x40dad8
void sub_0040D840_0x40d840(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0040D840_0x40d840");
#endif

    switch (ctx->pc) {
        case 0x40d880u: goto label_40d880;
        case 0x40d88cu: goto label_40d88c;
        case 0x40d89cu: goto label_40d89c;
        case 0x40d8e4u: goto label_40d8e4;
        case 0x40d8fcu: goto label_40d8fc;
        case 0x40d910u: goto label_40d910;
        case 0x40d918u: goto label_40d918;
        case 0x40d930u: goto label_40d930;
        case 0x40d9c8u: goto label_40d9c8;
        case 0x40d9d4u: goto label_40d9d4;
        case 0x40d9ecu: goto label_40d9ec;
        case 0x40da0cu: goto label_40da0c;
        case 0x40da28u: goto label_40da28;
        case 0x40da38u: goto label_40da38;
        case 0x40da40u: goto label_40da40;
        case 0x40da54u: goto label_40da54;
        case 0x40da80u: goto label_40da80;
        case 0x40da9cu: goto label_40da9c;
        case 0x40daa4u: goto label_40daa4;
        default: break;
    }

    ctx->pc = 0x40d840u;

    // 0x40d840: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x40d840u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x40d844: 0x3c087072  lui         $t0, 0x7072
    ctx->pc = 0x40d844u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)28786 << 16));
    // 0x40d848: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x40d848u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x40d84c: 0x278508f0  addiu       $a1, $gp, 0x8F0
    ctx->pc = 0x40d84cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 2288));
    // 0x40d850: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x40d850u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x40d854: 0x24060120  addiu       $a2, $zero, 0x120
    ctx->pc = 0x40d854u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 288));
    // 0x40d858: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x40d858u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x40d85c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x40d85cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40d860: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x40d860u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x40d864: 0x35086163  ori         $t0, $t0, 0x6163
    ctx->pc = 0x40d864u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)24931);
    // 0x40d868: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x40d868u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x40d86c: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x40d86cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x40d870: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x40d870u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x40d874: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x40d874u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x40d878: 0xc20683e  jal         func_81A0F8
    ctx->pc = 0x40D878u;
    SET_GPR_U32(ctx, 31, 0x40D880u);
    ctx->pc = 0x40D87Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40D878u;
    // 0x40d87c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A0F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A0F8u, 0x40D878u, 0x40D880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40D880u;
label_40d880:
    // 0x40d880: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x40d880u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40d884: 0xc20683c  jal         func_81A0F0
    ctx->pc = 0x40D884u;
    SET_GPR_U32(ctx, 31, 0x40D88Cu);
    ctx->pc = 0x40D888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40D884u;
    // 0x40d888: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A0F0u, 0x40D884u, 0x40D88Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40D88Cu;
label_40d88c:
    // 0x40d88c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x40d88cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40d890: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x40d890u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x40d894: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x40D894u;
    SET_GPR_U32(ctx, 31, 0x40D89Cu);
    ctx->pc = 0x40D898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40D894u;
    // 0x40d898: 0xae220110  sw          $v0, 0x110($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 272), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x40D894u, 0x40D89Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40D89Cu;
label_40d89c:
    // 0x40d89c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x40d89cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40d8a0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x40d8a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x40d8a4: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x40D8A4u;
    {
        const bool branch_taken_0x40d8a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x40D8A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40D8A4u;
        // 0x40d8a8: 0xae23010c  sw          $v1, 0x10C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 268), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40d8a4) {
            ctx->pc = 0x40D8C8u;
            goto label_40d8c8;
        }
    }
    ctx->pc = 0x40D8ACu;
    // 0x40d8ac: 0x24020011  addiu       $v0, $zero, 0x11
    ctx->pc = 0x40d8acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x40d8b0: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x40D8B0u;
    {
        const bool branch_taken_0x40d8b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x40D8B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40D8B0u;
        // 0x40d8b4: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40d8b0) {
            ctx->pc = 0x40D8C8u;
            goto label_40d8c8;
        }
    }
    ctx->pc = 0x40D8B8u;
    // 0x40d8b8: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x40D8B8u;
    {
        const bool branch_taken_0x40d8b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x40D8BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40D8B8u;
        // 0x40d8bc: 0x2402000d  addiu       $v0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40d8b8) {
            ctx->pc = 0x40D8C8u;
            goto label_40d8c8;
        }
    }
    ctx->pc = 0x40D8C0u;
    // 0x40d8c0: 0x54620003  bnel        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x40D8C0u;
    {
        const bool branch_taken_0x40d8c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x40d8c0) {
            ctx->pc = 0x40D8C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x40D8C0u;
            // 0x40d8c4: 0xa2200116  sb          $zero, 0x116($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 278), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x40D8D0u;
            goto label_40d8d0;
        }
    }
    ctx->pc = 0x40D8C8u;
label_40d8c8:
    // 0x40d8c8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x40d8c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x40d8cc: 0xa2220116  sb          $v0, 0x116($s1)
    ctx->pc = 0x40d8ccu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 278), (uint8_t)GPR_U32(ctx, 2));
label_40d8d0:
    // 0x40d8d0: 0x92220116  lbu         $v0, 0x116($s1)
    ctx->pc = 0x40d8d0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 278)));
    // 0x40d8d4: 0x10400071  beqz        $v0, . + 4 + (0x71 << 2)
    ctx->pc = 0x40D8D4u;
    {
        const bool branch_taken_0x40d8d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x40d8d4) {
            ctx->pc = 0x40DA9Cu;
            goto label_40da9c;
        }
    }
    ctx->pc = 0x40D8DCu;
    // 0x40d8dc: 0xc154cd2  jal         func_553348
    ctx->pc = 0x40D8DCu;
    SET_GPR_U32(ctx, 31, 0x40D8E4u);
    ctx->pc = 0x553348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x553348u, 0x40D8DCu, 0x40D8E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40D8E4u;
label_40d8e4:
    // 0x40d8e4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x40D8E4u;
    {
        const bool branch_taken_0x40d8e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x40d8e4) {
            ctx->pc = 0x40D8F4u;
            goto label_40d8f4;
        }
    }
    ctx->pc = 0x40D8ECu;
    // 0x40d8ec: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x40D8ECu;
    {
        const bool branch_taken_0x40d8ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40D8F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40D8ECu;
        // 0x40d8f0: 0xa2200114  sb          $zero, 0x114($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 276), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40d8ec) {
            ctx->pc = 0x40D900u;
            goto label_40d900;
        }
    }
    ctx->pc = 0x40D8F4u;
label_40d8f4:
    // 0x40d8f4: 0xc154fa8  jal         func_553EA0
    ctx->pc = 0x40D8F4u;
    SET_GPR_U32(ctx, 31, 0x40D8FCu);
    ctx->pc = 0x553EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x553EA0u, 0x40D8F4u, 0x40D8FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40D8FCu;
label_40d8fc:
    // 0x40d8fc: 0xa2220114  sb          $v0, 0x114($s1)
    ctx->pc = 0x40d8fcu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 276), (uint8_t)GPR_U32(ctx, 2));
label_40d900:
    // 0x40d900: 0x92220114  lbu         $v0, 0x114($s1)
    ctx->pc = 0x40d900u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 276)));
    // 0x40d904: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x40d904u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x40d908: 0xc102fba  jal         func_40BEE8
    ctx->pc = 0x40D908u;
    SET_GPR_U32(ctx, 31, 0x40D910u);
    ctx->pc = 0x40D90Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40D908u;
    // 0x40d90c: 0xa2220115  sb          $v0, 0x115($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 277), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x40BEE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40BEE8u, 0x40D908u, 0x40D910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40D910u;
label_40d910:
    // 0x40d910: 0xc102fd0  jal         func_40BF40
    ctx->pc = 0x40D910u;
    SET_GPR_U32(ctx, 31, 0x40D918u);
    ctx->pc = 0x40BF40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40BF40u, 0x40D910u, 0x40D918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40D918u;
label_40d918:
    // 0x40d918: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x40d918u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x40d91c: 0xa2200117  sb          $zero, 0x117($s1)
    ctx->pc = 0x40d91cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 279), (uint8_t)GPR_U32(ctx, 0));
    // 0x40d920: 0xa220011b  sb          $zero, 0x11B($s1)
    ctx->pc = 0x40d920u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 283), (uint8_t)GPR_U32(ctx, 0));
    // 0x40d924: 0xa222011c  sb          $v0, 0x11C($s1)
    ctx->pc = 0x40d924u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 284), (uint8_t)GPR_U32(ctx, 2));
    // 0x40d928: 0xc103c52  jal         func_40F148
    ctx->pc = 0x40D928u;
    SET_GPR_U32(ctx, 31, 0x40D930u);
    ctx->pc = 0x40D92Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40D928u;
    // 0x40d92c: 0xa2220118  sb          $v0, 0x118($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 280), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x40F148u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40F148u, 0x40D928u, 0x40D930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40D930u;
label_40d930:
    // 0x40d930: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x40d930u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40d934: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x40d934u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x40d938: 0x1064000b  beq         $v1, $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x40D938u;
    {
        const bool branch_taken_0x40d938 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x40D93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40D938u;
        // 0x40d93c: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x40d938) {
            ctx->pc = 0x40D968u;
            goto label_40d968;
        }
    }
    ctx->pc = 0x40D940u;
    // 0x40d940: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x40D940u;
    {
        const bool branch_taken_0x40d940 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x40D944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40D940u;
        // 0x40d944: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40d940) {
            ctx->pc = 0x40D958u;
            goto label_40d958;
        }
    }
    ctx->pc = 0x40D948u;
    // 0x40d948: 0x5060000a  beql        $v1, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x40D948u;
    {
        const bool branch_taken_0x40d948 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x40d948) {
            ctx->pc = 0x40D94Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x40D948u;
            // 0x40d94c: 0xae24003c  sw          $a0, 0x3C($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 60), GPR_U32(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x40D974u;
            goto label_40d974;
        }
    }
    ctx->pc = 0x40D950u;
    // 0x40d950: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x40D950u;
    {
        const bool branch_taken_0x40d950 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x40d950) {
            ctx->pc = 0x40D978u;
            goto label_40d978;
        }
    }
    ctx->pc = 0x40D958u;
label_40d958:
    // 0x40d958: 0x50620006  beql        $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x40D958u;
    {
        const bool branch_taken_0x40d958 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x40d958) {
            ctx->pc = 0x40D95Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x40D958u;
            // 0x40d95c: 0xae20003c  sw          $zero, 0x3C($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 60), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x40D974u;
            goto label_40d974;
        }
    }
    ctx->pc = 0x40D960u;
    // 0x40d960: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x40D960u;
    {
        const bool branch_taken_0x40d960 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x40d960) {
            ctx->pc = 0x40D978u;
            goto label_40d978;
        }
    }
    ctx->pc = 0x40D968u;
label_40d968:
    // 0x40d968: 0xa2230119  sb          $v1, 0x119($s1)
    ctx->pc = 0x40d968u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 281), (uint8_t)GPR_U32(ctx, 3));
    // 0x40d96c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x40D96Cu;
    {
        const bool branch_taken_0x40d96c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40D970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40D96Cu;
        // 0x40d970: 0xae23003c  sw          $v1, 0x3C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 60), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40d96c) {
            ctx->pc = 0x40D978u;
            goto label_40d978;
        }
    }
    ctx->pc = 0x40D974u;
label_40d974:
    // 0x40d974: 0xa2200119  sb          $zero, 0x119($s1)
    ctx->pc = 0x40d974u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 281), (uint8_t)GPR_U32(ctx, 0));
label_40d978:
    // 0x40d978: 0x3c014170  lui         $at, 0x4170
    ctx->pc = 0x40d978u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16752 << 16));
    // 0x40d97c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x40d97cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x40d980: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x40d980u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x40d984: 0x8e23010c  lw          $v1, 0x10C($s1)
    ctx->pc = 0x40d984u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 268)));
    // 0x40d988: 0xe6200038  swc1        $f0, 0x38($s1)
    ctx->pc = 0x40d988u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 56), bits); }
    // 0x40d98c: 0xae200034  sw          $zero, 0x34($s1)
    ctx->pc = 0x40d98cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 52), GPR_U32(ctx, 0));
    // 0x40d990: 0xa2200030  sb          $zero, 0x30($s1)
    ctx->pc = 0x40d990u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 48), (uint8_t)GPR_U32(ctx, 0));
    // 0x40d994: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x40d994u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
    // 0x40d998: 0xae200004  sw          $zero, 0x4($s1)
    ctx->pc = 0x40d998u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
    // 0x40d99c: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x40d99cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
    // 0x40d9a0: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x40d9a0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x40d9a4: 0x1462001b  bne         $v1, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x40D9A4u;
    {
        const bool branch_taken_0x40d9a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x40D9A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40D9A4u;
        // 0x40d9a8: 0xae200014  sw          $zero, 0x14($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40d9a4) {
            ctx->pc = 0x40DA14u;
            goto label_40da14;
        }
    }
    ctx->pc = 0x40D9ACu;
    // 0x40d9ac: 0x3c030010  lui         $v1, 0x10
    ctx->pc = 0x40d9acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16 << 16));
    // 0x40d9b0: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x40d9b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x40d9b4: 0x24543d08  addiu       $s4, $v0, 0x3D08
    ctx->pc = 0x40d9b4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 15624));
    // 0x40d9b8: 0x24723c68  addiu       $s2, $v1, 0x3C68
    ctx->pc = 0x40d9b8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), 15464));
    // 0x40d9bc: 0x27b50010  addiu       $s5, $sp, 0x10
    ctx->pc = 0x40d9bcu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x40d9c0: 0x26300040  addiu       $s0, $s1, 0x40
    ctx->pc = 0x40d9c0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 64));
    // 0x40d9c4: 0x24130026  addiu       $s3, $zero, 0x26
    ctx->pc = 0x40d9c4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
label_40d9c8:
    // 0x40d9c8: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x40d9c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x40d9cc: 0xc1bd160  jal         func_6F4580
    ctx->pc = 0x40D9CCu;
    SET_GPR_U32(ctx, 31, 0x40D9D4u);
    ctx->pc = 0x40D9D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40D9CCu;
    // 0x40d9d0: 0x2673ffff  addiu       $s3, $s3, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4580u, 0x40D9CCu, 0x40D9D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40D9D4u;
label_40d9d4:
    // 0x40d9d4: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x40d9d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x40d9d8: 0x8e850000  lw          $a1, 0x0($s4)
    ctx->pc = 0x40d9d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x40d9dc: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x40d9dcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x40d9e0: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x40d9e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x40d9e4: 0xc1bd132  jal         func_6F44C8
    ctx->pc = 0x40D9E4u;
    SET_GPR_U32(ctx, 31, 0x40D9ECu);
    ctx->pc = 0x40D9E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40D9E4u;
    // 0x40d9e8: 0x26940004  addiu       $s4, $s4, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F44C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F44C8u, 0x40D9E4u, 0x40D9ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40D9ECu;
label_40d9ec:
    // 0x40d9ec: 0x661fff6  bgez        $s3, . + 4 + (-0xA << 2)
    ctx->pc = 0x40D9ECu;
    {
        const bool branch_taken_0x40d9ec = (GPR_S32(ctx, 19) >= 0);
        ctx->pc = 0x40D9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40D9ECu;
        // 0x40d9f0: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40d9ec) {
            ctx->pc = 0x40D9C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_40d9c8;
        }
    }
    ctx->pc = 0x40D9F4u;
    // 0x40d9f4: 0x3c0141a0  lui         $at, 0x41A0
    ctx->pc = 0x40d9f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16800 << 16));
    // 0x40d9f8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x40d9f8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x40d9fc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x40d9fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x40da00: 0xae2200e0  sw          $v0, 0xE0($s1)
    ctx->pc = 0x40da00u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 224), GPR_U32(ctx, 2));
    // 0x40da04: 0xc123e74  jal         func_48F9D0
    ctx->pc = 0x40DA04u;
    SET_GPR_U32(ctx, 31, 0x40DA0Cu);
    ctx->pc = 0x40DA08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40DA04u;
    // 0x40da08: 0xe6200038  swc1        $f0, 0x38($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 56), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F9D0u, 0x40DA04u, 0x40DA0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40DA0Cu;
label_40da0c:
    // 0x40da0c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x40DA0Cu;
    {
        const bool branch_taken_0x40da0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x40da0c) {
            ctx->pc = 0x40DA38u;
            goto label_40da38;
        }
    }
    ctx->pc = 0x40DA14u;
label_40da14:
    // 0x40da14: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x40da14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x40da18: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x40DA18u;
    {
        const bool branch_taken_0x40da18 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x40DA1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40DA18u;
        // 0x40da1c: 0x27b50010  addiu       $s5, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40da18) {
            ctx->pc = 0x40DA38u;
            goto label_40da38;
        }
    }
    ctx->pc = 0x40DA20u;
    // 0x40da20: 0xc1bd160  jal         func_6F4580
    ctx->pc = 0x40DA20u;
    SET_GPR_U32(ctx, 31, 0x40DA28u);
    ctx->pc = 0x40DA24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40DA20u;
    // 0x40da24: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4580u, 0x40DA20u, 0x40DA28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40DA28u;
label_40da28:
    // 0x40da28: 0xae220040  sw          $v0, 0x40($s1)
    ctx->pc = 0x40da28u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 64), GPR_U32(ctx, 2));
    // 0x40da2c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x40da2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x40da30: 0xc1bd132  jal         func_6F44C8
    ctx->pc = 0x40DA30u;
    SET_GPR_U32(ctx, 31, 0x40DA38u);
    ctx->pc = 0x40DA34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40DA30u;
    // 0x40da34: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F44C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F44C8u, 0x40DA30u, 0x40DA38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40DA38u;
label_40da38:
    // 0x40da38: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x40DA38u;
    SET_GPR_U32(ctx, 31, 0x40DA40u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x40DA38u, 0x40DA40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40DA40u;
label_40da40:
    // 0x40da40: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x40da40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40da44: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x40da44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x40da48: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x40da48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40da4c: 0xc147406  jal         func_51D018
    ctx->pc = 0x40DA4Cu;
    SET_GPR_U32(ctx, 31, 0x40DA54u);
    ctx->pc = 0x40DA50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40DA4Cu;
    // 0x40da50: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D018u, 0x40DA4Cu, 0x40DA54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40DA54u;
label_40da54:
    // 0x40da54: 0xc6210034  lwc1        $f1, 0x34($s1)
    ctx->pc = 0x40da54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x40da58: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x40da58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40da5c: 0x3c013e99  lui         $at, 0x3E99
    ctx->pc = 0x40da5cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16025 << 16));
    // 0x40da60: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x40da60u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x40da64: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x40da64u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x40da68: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x40da68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40da6c: 0xe7a10000  swc1        $f1, 0x0($sp)
    ctx->pc = 0x40da6cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x40da70: 0xc6200038  lwc1        $f0, 0x38($s1)
    ctx->pc = 0x40da70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x40da74: 0xe7a20008  swc1        $f2, 0x8($sp)
    ctx->pc = 0x40da74u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x40da78: 0xc147514  jal         func_51D450
    ctx->pc = 0x40DA78u;
    SET_GPR_U32(ctx, 31, 0x40DA80u);
    ctx->pc = 0x40DA7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40DA78u;
    // 0x40da7c: 0xe7a00004  swc1        $f0, 0x4($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D450u, 0x40DA78u, 0x40DA80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40DA80u;
label_40da80:
    // 0x40da80: 0x3c02ffc0  lui         $v0, 0xFFC0
    ctx->pc = 0x40da80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65472 << 16));
    // 0x40da84: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x40da84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40da88: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x40da88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x40da8c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x40da8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40da90: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x40da90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x40da94: 0xc148036  jal         func_5200D8
    ctx->pc = 0x40DA94u;
    SET_GPR_U32(ctx, 31, 0x40DA9Cu);
    ctx->pc = 0x40DA98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40DA94u;
    // 0x40da98: 0xafa20014  sw          $v0, 0x14($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5200D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5200D8u, 0x40DA94u, 0x40DA9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40DA9Cu;
label_40da9c:
    // 0x40da9c: 0xc206862  jal         func_81A188
    ctx->pc = 0x40DA9Cu;
    SET_GPR_U32(ctx, 31, 0x40DAA4u);
    ctx->pc = 0x40DAA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40DA9Cu;
    // 0x40daa0: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A188u, 0x40DA9Cu, 0x40DAA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40DAA4u;
label_40daa4:
    // 0x40daa4: 0x8f8208f0  lw          $v0, 0x8F0($gp)
    ctx->pc = 0x40daa4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
    // 0x40daa8: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x40daa8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x40daac: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x40daacu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x40dab0: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x40dab0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x40dab4: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x40dab4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x40dab8: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x40dab8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x40dabc: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x40dabcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x40dac0: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x40dac0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x40dac4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x40dac4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x40dac8: 0xa040011a  sb          $zero, 0x11A($v0)
    ctx->pc = 0x40dac8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 282), (uint8_t)GPR_U32(ctx, 0));
    // 0x40dacc: 0x3e00008  jr          $ra
    ctx->pc = 0x40DACCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x40DAD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40DACCu;
        // 0x40dad0: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x40DACCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x40DAD4u;
    // 0x40dad4: 0x0  nop
    ctx->pc = 0x40dad4u;
    // NOP
}
