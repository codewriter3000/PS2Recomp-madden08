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

// Function: sub_0072E368
// Address: 0x72e368 - 0x72e4f0
void sub_0072E368_0x72e368(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0072E368_0x72e368");
#endif

    ctx->pc = 0x72e368u;

    // 0x72e368: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x72e368u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72e36c: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x72e36cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x72e370: 0x14e20003  bne         $a3, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x72E370u;
    {
        const bool branch_taken_0x72e370 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        ctx->pc = 0x72E374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72E370u;
        // 0x72e374: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72e370) {
            ctx->pc = 0x72E380u;
            goto label_72e380;
        }
    }
    ctx->pc = 0x72E378u;
    // 0x72e378: 0x38a20009  xori        $v0, $a1, 0x9
    ctx->pc = 0x72e378u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) ^ (uint64_t)(uint16_t)9);
    // 0x72e37c: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x72e37cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_72e380:
    // 0x72e380: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x72e380u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x72e384: 0x14e20005  bne         $a3, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x72E384u;
    {
        const bool branch_taken_0x72e384 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        ctx->pc = 0x72E388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72E384u;
        // 0x72e388: 0x24020016  addiu       $v0, $zero, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72e384) {
            ctx->pc = 0x72E39Cu;
            goto label_72e39c;
        }
    }
    ctx->pc = 0x72E38Cu;
    // 0x72e38c: 0x34c30002  ori         $v1, $a2, 0x2
    ctx->pc = 0x72e38cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)2);
    // 0x72e390: 0x38a20003  xori        $v0, $a1, 0x3
    ctx->pc = 0x72e390u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) ^ (uint64_t)(uint16_t)3);
    // 0x72e394: 0x62300a  movz        $a2, $v1, $v0
    ctx->pc = 0x72e394u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 3));
    // 0x72e398: 0x24020016  addiu       $v0, $zero, 0x16
    ctx->pc = 0x72e398u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
label_72e39c:
    // 0x72e39c: 0x14e20005  bne         $a3, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x72E39Cu;
    {
        const bool branch_taken_0x72e39c = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        ctx->pc = 0x72E3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72E39Cu;
        // 0x72e3a0: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72e39c) {
            ctx->pc = 0x72E3B4u;
            goto label_72e3b4;
        }
    }
    ctx->pc = 0x72E3A4u;
    // 0x72e3a4: 0x34c30004  ori         $v1, $a2, 0x4
    ctx->pc = 0x72e3a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)4);
    // 0x72e3a8: 0x38a20013  xori        $v0, $a1, 0x13
    ctx->pc = 0x72e3a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) ^ (uint64_t)(uint16_t)19);
    // 0x72e3ac: 0x62300a  movz        $a2, $v1, $v0
    ctx->pc = 0x72e3acu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 3));
    // 0x72e3b0: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x72e3b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_72e3b4:
    // 0x72e3b4: 0x14e20005  bne         $a3, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x72E3B4u;
    {
        const bool branch_taken_0x72e3b4 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        ctx->pc = 0x72E3B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72E3B4u;
        // 0x72e3b8: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72e3b4) {
            ctx->pc = 0x72E3CCu;
            goto label_72e3cc;
        }
    }
    ctx->pc = 0x72E3BCu;
    // 0x72e3bc: 0x34c30008  ori         $v1, $a2, 0x8
    ctx->pc = 0x72e3bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)8);
    // 0x72e3c0: 0x38a2000c  xori        $v0, $a1, 0xC
    ctx->pc = 0x72e3c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) ^ (uint64_t)(uint16_t)12);
    // 0x72e3c4: 0x62300a  movz        $a2, $v1, $v0
    ctx->pc = 0x72e3c4u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 3));
    // 0x72e3c8: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x72e3c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
label_72e3cc:
    // 0x72e3cc: 0x14e20005  bne         $a3, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x72E3CCu;
    {
        const bool branch_taken_0x72e3cc = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        ctx->pc = 0x72E3D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72E3CCu;
        // 0x72e3d0: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72e3cc) {
            ctx->pc = 0x72E3E4u;
            goto label_72e3e4;
        }
    }
    ctx->pc = 0x72E3D4u;
    // 0x72e3d4: 0x34c30010  ori         $v1, $a2, 0x10
    ctx->pc = 0x72e3d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)16);
    // 0x72e3d8: 0x38a20019  xori        $v0, $a1, 0x19
    ctx->pc = 0x72e3d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) ^ (uint64_t)(uint16_t)25);
    // 0x72e3dc: 0x62300a  movz        $a2, $v1, $v0
    ctx->pc = 0x72e3dcu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 3));
    // 0x72e3e0: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x72e3e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_72e3e4:
    // 0x72e3e4: 0x14e20004  bne         $a3, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x72E3E4u;
    {
        const bool branch_taken_0x72e3e4 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        ctx->pc = 0x72E3E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72E3E4u;
        // 0x72e3e8: 0x2404001f  addiu       $a0, $zero, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72e3e4) {
            ctx->pc = 0x72E3F8u;
            goto label_72e3f8;
        }
    }
    ctx->pc = 0x72E3ECu;
    // 0x72e3ec: 0x34c30020  ori         $v1, $a2, 0x20
    ctx->pc = 0x72e3ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)32);
    // 0x72e3f0: 0x38a20019  xori        $v0, $a1, 0x19
    ctx->pc = 0x72e3f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) ^ (uint64_t)(uint16_t)25);
    // 0x72e3f4: 0x62300a  movz        $a2, $v1, $v0
    ctx->pc = 0x72e3f4u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 3));
label_72e3f8:
    // 0x72e3f8: 0x14e40005  bne         $a3, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x72E3F8u;
    {
        const bool branch_taken_0x72e3f8 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 4));
        ctx->pc = 0x72E3FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72E3F8u;
        // 0x72e3fc: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72e3f8) {
            ctx->pc = 0x72E410u;
            goto label_72e410;
        }
    }
    ctx->pc = 0x72E400u;
    // 0x72e400: 0x34c30040  ori         $v1, $a2, 0x40
    ctx->pc = 0x72e400u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)64);
    // 0x72e404: 0x38a2000f  xori        $v0, $a1, 0xF
    ctx->pc = 0x72e404u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) ^ (uint64_t)(uint16_t)15);
    // 0x72e408: 0x62300a  movz        $a2, $v1, $v0
    ctx->pc = 0x72e408u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 3));
    // 0x72e40c: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x72e40cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_72e410:
    // 0x72e410: 0x14e20004  bne         $a3, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x72E410u;
    {
        const bool branch_taken_0x72e410 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        ctx->pc = 0x72E414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72E410u;
        // 0x72e414: 0x24090011  addiu       $t1, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72e410) {
            ctx->pc = 0x72E424u;
            goto label_72e424;
        }
    }
    ctx->pc = 0x72E418u;
    // 0x72e418: 0x34c30080  ori         $v1, $a2, 0x80
    ctx->pc = 0x72e418u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)128);
    // 0x72e41c: 0x38a20017  xori        $v0, $a1, 0x17
    ctx->pc = 0x72e41cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) ^ (uint64_t)(uint16_t)23);
    // 0x72e420: 0x62300a  movz        $a2, $v1, $v0
    ctx->pc = 0x72e420u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 3));
label_72e424:
    // 0x72e424: 0x14e90004  bne         $a3, $t1, . + 4 + (0x4 << 2)
    ctx->pc = 0x72E424u;
    {
        const bool branch_taken_0x72e424 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 9));
        ctx->pc = 0x72E428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72E424u;
        // 0x72e428: 0x240a001a  addiu       $t2, $zero, 0x1A (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72e424) {
            ctx->pc = 0x72E438u;
            goto label_72e438;
        }
    }
    ctx->pc = 0x72E42Cu;
    // 0x72e42c: 0x34c30100  ori         $v1, $a2, 0x100
    ctx->pc = 0x72e42cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)256);
    // 0x72e430: 0x38a20004  xori        $v0, $a1, 0x4
    ctx->pc = 0x72e430u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) ^ (uint64_t)(uint16_t)4);
    // 0x72e434: 0x62300a  movz        $a2, $v1, $v0
    ctx->pc = 0x72e434u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 3));
label_72e438:
    // 0x72e438: 0x14ea0005  bne         $a3, $t2, . + 4 + (0x5 << 2)
    ctx->pc = 0x72E438u;
    {
        const bool branch_taken_0x72e438 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 10));
        ctx->pc = 0x72E43Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72E438u;
        // 0x72e43c: 0x24020018  addiu       $v0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72e438) {
            ctx->pc = 0x72E450u;
            goto label_72e450;
        }
    }
    ctx->pc = 0x72E440u;
    // 0x72e440: 0x34c30200  ori         $v1, $a2, 0x200
    ctx->pc = 0x72e440u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)512);
    // 0x72e444: 0x38a2001c  xori        $v0, $a1, 0x1C
    ctx->pc = 0x72e444u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) ^ (uint64_t)(uint16_t)28);
    // 0x72e448: 0x62300a  movz        $a2, $v1, $v0
    ctx->pc = 0x72e448u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 3));
    // 0x72e44c: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x72e44cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_72e450:
    // 0x72e450: 0x14e20004  bne         $a3, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x72E450u;
    {
        const bool branch_taken_0x72e450 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        ctx->pc = 0x72E454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72E450u;
        // 0x72e454: 0x2408000a  addiu       $t0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72e450) {
            ctx->pc = 0x72E464u;
            goto label_72e464;
        }
    }
    ctx->pc = 0x72E458u;
    // 0x72e458: 0x34c30400  ori         $v1, $a2, 0x400
    ctx->pc = 0x72e458u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)1024);
    // 0x72e45c: 0x38a20015  xori        $v0, $a1, 0x15
    ctx->pc = 0x72e45cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) ^ (uint64_t)(uint16_t)21);
    // 0x72e460: 0x62300a  movz        $a2, $v1, $v0
    ctx->pc = 0x72e460u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 3));
label_72e464:
    // 0x72e464: 0x14e80003  bne         $a3, $t0, . + 4 + (0x3 << 2)
    ctx->pc = 0x72E464u;
    {
        const bool branch_taken_0x72e464 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 8));
        ctx->pc = 0x72E468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72E464u;
        // 0x72e468: 0x34c30800  ori         $v1, $a2, 0x800 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)2048);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72e464) {
            ctx->pc = 0x72E474u;
            goto label_72e474;
        }
    }
    ctx->pc = 0x72E46Cu;
    // 0x72e46c: 0x38a20010  xori        $v0, $a1, 0x10
    ctx->pc = 0x72e46cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) ^ (uint64_t)(uint16_t)16);
    // 0x72e470: 0x62300a  movz        $a2, $v1, $v0
    ctx->pc = 0x72e470u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 3));
label_72e474:
    // 0x72e474: 0x14e40006  bne         $a3, $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x72E474u;
    {
        const bool branch_taken_0x72e474 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 4));
        ctx->pc = 0x72E478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72E474u;
        // 0x72e478: 0x38a2002e  xori        $v0, $a1, 0x2E (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) ^ (uint64_t)(uint16_t)46);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72e474) {
            ctx->pc = 0x72E490u;
            goto label_72e490;
        }
    }
    ctx->pc = 0x72E47Cu;
    // 0x72e47c: 0x34c31000  ori         $v1, $a2, 0x1000
    ctx->pc = 0x72e47cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)4096);
    // 0x72e480: 0x62300a  movz        $a2, $v1, $v0
    ctx->pc = 0x72e480u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 3));
    // 0x72e484: 0x38a40003  xori        $a0, $a1, 0x3
    ctx->pc = 0x72e484u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) ^ (uint64_t)(uint16_t)3);
    // 0x72e488: 0x34c22000  ori         $v0, $a2, 0x2000
    ctx->pc = 0x72e488u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)8192);
    // 0x72e48c: 0x44300a  movz        $a2, $v0, $a0
    ctx->pc = 0x72e48cu;
    if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 2));
label_72e490:
    // 0x72e490: 0x14e90003  bne         $a3, $t1, . + 4 + (0x3 << 2)
    ctx->pc = 0x72E490u;
    {
        const bool branch_taken_0x72e490 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 9));
        ctx->pc = 0x72E494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72E490u;
        // 0x72e494: 0x34c34000  ori         $v1, $a2, 0x4000 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)16384);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72e490) {
            ctx->pc = 0x72E4A0u;
            goto label_72e4a0;
        }
    }
    ctx->pc = 0x72E498u;
    // 0x72e498: 0x38a20016  xori        $v0, $a1, 0x16
    ctx->pc = 0x72e498u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) ^ (uint64_t)(uint16_t)22);
    // 0x72e49c: 0x62300a  movz        $a2, $v1, $v0
    ctx->pc = 0x72e49cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 3));
label_72e4a0:
    // 0x72e4a0: 0x14e80003  bne         $a3, $t0, . + 4 + (0x3 << 2)
    ctx->pc = 0x72E4A0u;
    {
        const bool branch_taken_0x72e4a0 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 8));
        ctx->pc = 0x72E4A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72E4A0u;
        // 0x72e4a4: 0x34c38000  ori         $v1, $a2, 0x8000 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)32768);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72e4a0) {
            ctx->pc = 0x72E4B0u;
            goto label_72e4b0;
        }
    }
    ctx->pc = 0x72E4A8u;
    // 0x72e4a8: 0x38a20017  xori        $v0, $a1, 0x17
    ctx->pc = 0x72e4a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) ^ (uint64_t)(uint16_t)23);
    // 0x72e4ac: 0x62300a  movz        $a2, $v1, $v0
    ctx->pc = 0x72e4acu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 3));
label_72e4b0:
    // 0x72e4b0: 0x14ea0007  bne         $a3, $t2, . + 4 + (0x7 << 2)
    ctx->pc = 0x72E4B0u;
    {
        const bool branch_taken_0x72e4b0 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 10));
        ctx->pc = 0x72E4B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72E4B0u;
        // 0x72e4b4: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72e4b0) {
            ctx->pc = 0x72E4D0u;
            goto label_72e4d0;
        }
    }
    ctx->pc = 0x72E4B8u;
    // 0x72e4b8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x72e4b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x72e4bc: 0x14a20004  bne         $a1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x72E4BCu;
    {
        const bool branch_taken_0x72e4bc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x72E4C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72E4BCu;
        // 0x72e4c0: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72e4bc) {
            ctx->pc = 0x72E4D0u;
            goto label_72e4d0;
        }
    }
    ctx->pc = 0x72E4C4u;
    // 0x72e4c4: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x72e4c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x72e4c8: 0xc23025  or          $a2, $a2, $v0
    ctx->pc = 0x72e4c8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 2));
    // 0x72e4cc: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x72e4ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_72e4d0:
    // 0x72e4d0: 0x14e20004  bne         $a3, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x72E4D0u;
    {
        const bool branch_taken_0x72e4d0 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        ctx->pc = 0x72E4D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72E4D0u;
        // 0x72e4d4: 0x24020012  addiu       $v0, $zero, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72e4d0) {
            ctx->pc = 0x72E4E4u;
            goto label_72e4e4;
        }
    }
    ctx->pc = 0x72E4D8u;
    // 0x72e4d8: 0x14a20002  bne         $a1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x72E4D8u;
    {
        const bool branch_taken_0x72e4d8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x72E4DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72E4D8u;
        // 0x72e4dc: 0x3c020002  lui         $v0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72e4d8) {
            ctx->pc = 0x72E4E4u;
            goto label_72e4e4;
        }
    }
    ctx->pc = 0x72E4E0u;
    // 0x72e4e0: 0xc23025  or          $a2, $a2, $v0
    ctx->pc = 0x72e4e0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 2));
label_72e4e4:
    // 0x72e4e4: 0x3e00008  jr          $ra
    ctx->pc = 0x72E4E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x72E4E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72E4E4u;
        // 0x72e4e8: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x72E4E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x72E4ECu;
    // 0x72e4ec: 0x0  nop
    ctx->pc = 0x72e4ecu;
    // NOP
}
