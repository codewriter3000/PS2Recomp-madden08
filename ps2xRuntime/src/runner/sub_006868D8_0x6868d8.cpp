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

// Function: sub_006868D8
// Address: 0x6868d8 - 0x686c40
void sub_006868D8_0x6868d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006868D8_0x6868d8");
#endif

    switch (ctx->pc) {
        case 0x6868f8u: goto label_6868f8;
        case 0x686900u: goto label_686900;
        case 0x686a30u: goto label_686a30;
        case 0x686a3cu: goto label_686a3c;
        case 0x686a4cu: goto label_686a4c;
        case 0x686a5cu: goto label_686a5c;
        case 0x686b34u: goto label_686b34;
        case 0x686b44u: goto label_686b44;
        case 0x686b54u: goto label_686b54;
        case 0x686b60u: goto label_686b60;
        case 0x686b6cu: goto label_686b6c;
        case 0x686b7cu: goto label_686b7c;
        case 0x686b88u: goto label_686b88;
        case 0x686b94u: goto label_686b94;
        case 0x686c18u: goto label_686c18;
        case 0x686c20u: goto label_686c20;
        default: break;
    }

    ctx->pc = 0x6868d8u;

    // 0x6868d8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6868d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6868dc: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6868dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6868e0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6868e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6868e4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x6868e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x6868e8: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x6868e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x6868ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6868ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6868f0: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x6868F0u;
    SET_GPR_U32(ctx, 31, 0x6868F8u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x6868F0u, 0x6868F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6868F8u;
label_6868f8:
    // 0x6868f8: 0xc1a0d4e  jal         func_683538
    ctx->pc = 0x6868F8u;
    SET_GPR_U32(ctx, 31, 0x686900u);
    ctx->pc = 0x6868FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6868F8u;
    // 0x6868fc: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683538u, 0x6868F8u, 0x686900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x686900u;
label_686900:
    // 0x686900: 0x24060011  addiu       $a2, $zero, 0x11
    ctx->pc = 0x686900u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x686904: 0x16260004  bne         $s1, $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x686904u;
    {
        const bool branch_taken_0x686904 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 6));
        ctx->pc = 0x686908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x686904u;
        // 0x686908: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x686904) {
            ctx->pc = 0x686918u;
            goto label_686918;
        }
    }
    ctx->pc = 0x68690Cu;
    // 0x68690c: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x68690cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x686910: 0x10820043  beq         $a0, $v0, . + 4 + (0x43 << 2)
    ctx->pc = 0x686910u;
    {
        const bool branch_taken_0x686910 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x686914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x686910u;
        // 0x686914: 0x24130010  addiu       $s3, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x686910) {
            ctx->pc = 0x686A20u;
            goto label_686a20;
        }
    }
    ctx->pc = 0x686918u;
label_686918:
    // 0x686918: 0x12200022  beqz        $s1, . + 4 + (0x22 << 2)
    ctx->pc = 0x686918u;
    {
        const bool branch_taken_0x686918 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x68691Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x686918u;
        // 0x68691c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x686918) {
            ctx->pc = 0x6869A4u;
            goto label_6869a4;
        }
    }
    ctx->pc = 0x686920u;
    // 0x686920: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x686920u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x686924: 0x1222001f  beq         $s1, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x686924u;
    {
        const bool branch_taken_0x686924 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x686928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x686924u;
        // 0x686928: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x686924) {
            ctx->pc = 0x6869A4u;
            goto label_6869a4;
        }
    }
    ctx->pc = 0x68692Cu;
    // 0x68692c: 0x1222001d  beq         $s1, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x68692Cu;
    {
        const bool branch_taken_0x68692c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x686930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68692Cu;
        // 0x686930: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68692c) {
            ctx->pc = 0x6869A4u;
            goto label_6869a4;
        }
    }
    ctx->pc = 0x686934u;
    // 0x686934: 0x1222001b  beq         $s1, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x686934u;
    {
        const bool branch_taken_0x686934 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x686938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x686934u;
        // 0x686938: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x686934) {
            ctx->pc = 0x6869A4u;
            goto label_6869a4;
        }
    }
    ctx->pc = 0x68693Cu;
    // 0x68693c: 0x12220019  beq         $s1, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x68693Cu;
    {
        const bool branch_taken_0x68693c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x686940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68693Cu;
        // 0x686940: 0x24030009  addiu       $v1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68693c) {
            ctx->pc = 0x6869A4u;
            goto label_6869a4;
        }
    }
    ctx->pc = 0x686944u;
    // 0x686944: 0x12230017  beq         $s1, $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x686944u;
    {
        const bool branch_taken_0x686944 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 3));
        ctx->pc = 0x686948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x686944u;
        // 0x686948: 0x24020013  addiu       $v0, $zero, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x686944) {
            ctx->pc = 0x6869A4u;
            goto label_6869a4;
        }
    }
    ctx->pc = 0x68694Cu;
    // 0x68694c: 0x12220015  beq         $s1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x68694Cu;
    {
        const bool branch_taken_0x68694c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x686950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68694Cu;
        // 0x686950: 0x24020012  addiu       $v0, $zero, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68694c) {
            ctx->pc = 0x6869A4u;
            goto label_6869a4;
        }
    }
    ctx->pc = 0x686954u;
    // 0x686954: 0x52220014  beql        $s1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x686954u;
    {
        const bool branch_taken_0x686954 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x686954) {
            ctx->pc = 0x686958u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x686954u;
            // 0x686958: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6869A8u;
            goto label_6869a8;
        }
    }
    ctx->pc = 0x68695Cu;
    // 0x68695c: 0x12230011  beq         $s1, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x68695Cu;
    {
        const bool branch_taken_0x68695c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 3));
        ctx->pc = 0x686960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68695Cu;
        // 0x686960: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68695c) {
            ctx->pc = 0x6869A4u;
            goto label_6869a4;
        }
    }
    ctx->pc = 0x686964u;
    // 0x686964: 0x1222000f  beq         $s1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x686964u;
    {
        const bool branch_taken_0x686964 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x686968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x686964u;
        // 0x686968: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x686964) {
            ctx->pc = 0x6869A4u;
            goto label_6869a4;
        }
    }
    ctx->pc = 0x68696Cu;
    // 0x68696c: 0x1222000d  beq         $s1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x68696Cu;
    {
        const bool branch_taken_0x68696c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x686970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68696Cu;
        // 0x686970: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68696c) {
            ctx->pc = 0x6869A4u;
            goto label_6869a4;
        }
    }
    ctx->pc = 0x686974u;
    // 0x686974: 0x1222000b  beq         $s1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x686974u;
    {
        const bool branch_taken_0x686974 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x686978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x686974u;
        // 0x686978: 0x2402000d  addiu       $v0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x686974) {
            ctx->pc = 0x6869A4u;
            goto label_6869a4;
        }
    }
    ctx->pc = 0x68697Cu;
    // 0x68697c: 0x12220009  beq         $s1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x68697Cu;
    {
        const bool branch_taken_0x68697c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x686980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68697Cu;
        // 0x686980: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68697c) {
            ctx->pc = 0x6869A4u;
            goto label_6869a4;
        }
    }
    ctx->pc = 0x686984u;
    // 0x686984: 0x52220008  beql        $s1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x686984u;
    {
        const bool branch_taken_0x686984 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x686984) {
            ctx->pc = 0x686988u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x686984u;
            // 0x686988: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6869A8u;
            goto label_6869a8;
        }
    }
    ctx->pc = 0x68698Cu;
    // 0x68698c: 0x12260005  beq         $s1, $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x68698Cu;
    {
        const bool branch_taken_0x68698c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 6));
        ctx->pc = 0x686990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68698Cu;
        // 0x686990: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68698c) {
            ctx->pc = 0x6869A4u;
            goto label_6869a4;
        }
    }
    ctx->pc = 0x686994u;
    // 0x686994: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x686994u;
    {
        const bool branch_taken_0x686994 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x686998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x686994u;
        // 0x686998: 0x24020018  addiu       $v0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x686994) {
            ctx->pc = 0x6869A4u;
            goto label_6869a4;
        }
    }
    ctx->pc = 0x68699Cu;
    // 0x68699c: 0x16220003  bne         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x68699Cu;
    {
        const bool branch_taken_0x68699c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x6869A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68699Cu;
        // 0x6869a0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68699c) {
            ctx->pc = 0x6869ACu;
            goto label_6869ac;
        }
    }
    ctx->pc = 0x6869A4u;
label_6869a4:
    // 0x6869a4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x6869a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6869a8:
    // 0x6869a8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6869a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6869ac:
    // 0x6869ac: 0x14a20004  bne         $a1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6869ACu;
    {
        const bool branch_taken_0x6869ac = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x6869B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6869ACu;
        // 0x6869b0: 0x2622ffff  addiu       $v0, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6869ac) {
            ctx->pc = 0x6869C0u;
            goto label_6869c0;
        }
    }
    ctx->pc = 0x6869B4u;
    // 0x6869b4: 0x1085001a  beq         $a0, $a1, . + 4 + (0x1A << 2)
    ctx->pc = 0x6869B4u;
    {
        const bool branch_taken_0x6869b4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        ctx->pc = 0x6869B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6869B4u;
        // 0x6869b8: 0x2633ffff  addiu       $s3, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6869b4) {
            ctx->pc = 0x686A20u;
            goto label_686a20;
        }
    }
    ctx->pc = 0x6869BCu;
    // 0x6869bc: 0x2622ffff  addiu       $v0, $s1, -0x1
    ctx->pc = 0x6869bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
label_6869c0:
    // 0x6869c0: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x6869c0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6869c4: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x6869c4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x6869c8: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x6869C8u;
    {
        const bool branch_taken_0x6869c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6869CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6869C8u;
        // 0x6869cc: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6869c8) {
            ctx->pc = 0x6869FCu;
            goto label_6869fc;
        }
    }
    ctx->pc = 0x6869D0u;
    // 0x6869d0: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x6869d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x6869d4: 0x12220009  beq         $s1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6869D4u;
    {
        const bool branch_taken_0x6869d4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x6869D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6869D4u;
        // 0x6869d8: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6869d4) {
            ctx->pc = 0x6869FCu;
            goto label_6869fc;
        }
    }
    ctx->pc = 0x6869DCu;
    // 0x6869dc: 0x12220007  beq         $s1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6869DCu;
    {
        const bool branch_taken_0x6869dc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x6869E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6869DCu;
        // 0x6869e0: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6869dc) {
            ctx->pc = 0x6869FCu;
            goto label_6869fc;
        }
    }
    ctx->pc = 0x6869E4u;
    // 0x6869e4: 0x12220005  beq         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6869E4u;
    {
        const bool branch_taken_0x6869e4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x6869E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6869E4u;
        // 0x6869e8: 0x24020016  addiu       $v0, $zero, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6869e4) {
            ctx->pc = 0x6869FCu;
            goto label_6869fc;
        }
    }
    ctx->pc = 0x6869ECu;
    // 0x6869ec: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6869ECu;
    {
        const bool branch_taken_0x6869ec = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x6869F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6869ECu;
        // 0x6869f0: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6869ec) {
            ctx->pc = 0x6869FCu;
            goto label_6869fc;
        }
    }
    ctx->pc = 0x6869F4u;
    // 0x6869f4: 0x16220003  bne         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6869F4u;
    {
        const bool branch_taken_0x6869f4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x6869F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6869F4u;
        // 0x6869f8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6869f4) {
            ctx->pc = 0x686A04u;
            goto label_686a04;
        }
    }
    ctx->pc = 0x6869FCu;
label_6869fc:
    // 0x6869fc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x6869fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x686a00: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x686a00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_686a04:
    // 0x686a04: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x686A04u;
    {
        const bool branch_taken_0x686a04 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x686A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x686A04u;
        // 0x686a08: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x686a04) {
            ctx->pc = 0x686A18u;
            goto label_686a18;
        }
    }
    ctx->pc = 0x686A0Cu;
    // 0x686a0c: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x686a0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x686a10: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x686A10u;
    {
        const bool branch_taken_0x686a10 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x686A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x686A10u;
        // 0x686a14: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x686a10) {
            ctx->pc = 0x686A20u;
            goto label_686a20;
        }
    }
    ctx->pc = 0x686A18u;
label_686a18:
    // 0x686a18: 0x1622005f  bne         $s1, $v0, . + 4 + (0x5F << 2)
    ctx->pc = 0x686A18u;
    {
        const bool branch_taken_0x686a18 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x686A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x686A18u;
        // 0x686a1c: 0x2e620002  sltiu       $v0, $s3, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x686a18) {
            ctx->pc = 0x686B98u;
            goto label_686b98;
        }
    }
    ctx->pc = 0x686A20u;
label_686a20:
    // 0x686a20: 0x3c040087  lui         $a0, 0x87
    ctx->pc = 0x686a20u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)135 << 16));
    // 0x686a24: 0x24120011  addiu       $s2, $zero, 0x11
    ctx->pc = 0x686a24u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x686a28: 0xc1a14f8  jal         func_6853E0
    ctx->pc = 0x686A28u;
    SET_GPR_U32(ctx, 31, 0x686A30u);
    ctx->pc = 0x686A2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x686A28u;
    // 0x686a2c: 0x2484b4b0  addiu       $a0, $a0, -0x4B50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948016));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6853E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6853E0u, 0x686A28u, 0x686A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x686A30u;
label_686a30:
    // 0x686a30: 0x3c040087  lui         $a0, 0x87
    ctx->pc = 0x686a30u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)135 << 16));
    // 0x686a34: 0xc1a14f8  jal         func_6853E0
    ctx->pc = 0x686A34u;
    SET_GPR_U32(ctx, 31, 0x686A3Cu);
    ctx->pc = 0x686A38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x686A34u;
    // 0x686a38: 0x2484b4c0  addiu       $a0, $a0, -0x4B40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948032));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6853E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6853E0u, 0x686A34u, 0x686A3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x686A3Cu;
label_686a3c:
    // 0x686a3c: 0x16320003  bne         $s1, $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x686A3Cu;
    {
        const bool branch_taken_0x686a3c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 18));
        ctx->pc = 0x686A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x686A3Cu;
        // 0x686a40: 0x24100008  addiu       $s0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x686a3c) {
            ctx->pc = 0x686A4Cu;
            goto label_686a4c;
        }
    }
    ctx->pc = 0x686A44u;
    // 0x686a44: 0xc103d3a  jal         func_40F4E8
    ctx->pc = 0x686A44u;
    SET_GPR_U32(ctx, 31, 0x686A4Cu);
    ctx->pc = 0x40F4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40F4E8u, 0x686A44u, 0x686A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x686A4Cu;
label_686a4c:
    // 0x686a4c: 0x12300003  beq         $s1, $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x686A4Cu;
    {
        const bool branch_taken_0x686a4c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 16));
        if (branch_taken_0x686a4c) {
            ctx->pc = 0x686A5Cu;
            goto label_686a5c;
        }
    }
    ctx->pc = 0x686A54u;
    // 0x686a54: 0xc19b6aa  jal         func_66DAA8
    ctx->pc = 0x686A54u;
    SET_GPR_U32(ctx, 31, 0x686A5Cu);
    ctx->pc = 0x66DAA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DAA8u, 0x686A54u, 0x686A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x686A5Cu;
label_686a5c:
    // 0x686a5c: 0x12200022  beqz        $s1, . + 4 + (0x22 << 2)
    ctx->pc = 0x686A5Cu;
    {
        const bool branch_taken_0x686a5c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x686A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x686A5Cu;
        // 0x686a60: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x686a5c) {
            ctx->pc = 0x686AE8u;
            goto label_686ae8;
        }
    }
    ctx->pc = 0x686A64u;
    // 0x686a64: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x686a64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x686a68: 0x1222001f  beq         $s1, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x686A68u;
    {
        const bool branch_taken_0x686a68 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x686A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x686A68u;
        // 0x686a6c: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x686a68) {
            ctx->pc = 0x686AE8u;
            goto label_686ae8;
        }
    }
    ctx->pc = 0x686A70u;
    // 0x686a70: 0x1222001d  beq         $s1, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x686A70u;
    {
        const bool branch_taken_0x686a70 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x686A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x686A70u;
        // 0x686a74: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x686a70) {
            ctx->pc = 0x686AE8u;
            goto label_686ae8;
        }
    }
    ctx->pc = 0x686A78u;
    // 0x686a78: 0x5222001c  beql        $s1, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x686A78u;
    {
        const bool branch_taken_0x686a78 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x686a78) {
            ctx->pc = 0x686A7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x686A78u;
            // 0x686a7c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x686AECu;
            goto label_686aec;
        }
    }
    ctx->pc = 0x686A80u;
    // 0x686a80: 0x12300019  beq         $s1, $s0, . + 4 + (0x19 << 2)
    ctx->pc = 0x686A80u;
    {
        const bool branch_taken_0x686a80 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 16));
        ctx->pc = 0x686A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x686A80u;
        // 0x686a84: 0x24030009  addiu       $v1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x686a80) {
            ctx->pc = 0x686AE8u;
            goto label_686ae8;
        }
    }
    ctx->pc = 0x686A88u;
    // 0x686a88: 0x12230017  beq         $s1, $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x686A88u;
    {
        const bool branch_taken_0x686a88 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 3));
        ctx->pc = 0x686A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x686A88u;
        // 0x686a8c: 0x24020013  addiu       $v0, $zero, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x686a88) {
            ctx->pc = 0x686AE8u;
            goto label_686ae8;
        }
    }
    ctx->pc = 0x686A90u;
    // 0x686a90: 0x12220015  beq         $s1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x686A90u;
    {
        const bool branch_taken_0x686a90 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x686A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x686A90u;
        // 0x686a94: 0x24020012  addiu       $v0, $zero, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x686a90) {
            ctx->pc = 0x686AE8u;
            goto label_686ae8;
        }
    }
    ctx->pc = 0x686A98u;
    // 0x686a98: 0x52220014  beql        $s1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x686A98u;
    {
        const bool branch_taken_0x686a98 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x686a98) {
            ctx->pc = 0x686A9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x686A98u;
            // 0x686a9c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x686AECu;
            goto label_686aec;
        }
    }
    ctx->pc = 0x686AA0u;
    // 0x686aa0: 0x12230011  beq         $s1, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x686AA0u;
    {
        const bool branch_taken_0x686aa0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 3));
        ctx->pc = 0x686AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x686AA0u;
        // 0x686aa4: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x686aa0) {
            ctx->pc = 0x686AE8u;
            goto label_686ae8;
        }
    }
    ctx->pc = 0x686AA8u;
    // 0x686aa8: 0x1222000f  beq         $s1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x686AA8u;
    {
        const bool branch_taken_0x686aa8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x686AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x686AA8u;
        // 0x686aac: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x686aa8) {
            ctx->pc = 0x686AE8u;
            goto label_686ae8;
        }
    }
    ctx->pc = 0x686AB0u;
    // 0x686ab0: 0x1222000d  beq         $s1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x686AB0u;
    {
        const bool branch_taken_0x686ab0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x686AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x686AB0u;
        // 0x686ab4: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x686ab0) {
            ctx->pc = 0x686AE8u;
            goto label_686ae8;
        }
    }
    ctx->pc = 0x686AB8u;
    // 0x686ab8: 0x1222000b  beq         $s1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x686AB8u;
    {
        const bool branch_taken_0x686ab8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x686ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x686AB8u;
        // 0x686abc: 0x2402000d  addiu       $v0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x686ab8) {
            ctx->pc = 0x686AE8u;
            goto label_686ae8;
        }
    }
    ctx->pc = 0x686AC0u;
    // 0x686ac0: 0x12220009  beq         $s1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x686AC0u;
    {
        const bool branch_taken_0x686ac0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x686AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x686AC0u;
        // 0x686ac4: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x686ac0) {
            ctx->pc = 0x686AE8u;
            goto label_686ae8;
        }
    }
    ctx->pc = 0x686AC8u;
    // 0x686ac8: 0x52220008  beql        $s1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x686AC8u;
    {
        const bool branch_taken_0x686ac8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x686ac8) {
            ctx->pc = 0x686ACCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x686AC8u;
            // 0x686acc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x686AECu;
            goto label_686aec;
        }
    }
    ctx->pc = 0x686AD0u;
    // 0x686ad0: 0x12320005  beq         $s1, $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x686AD0u;
    {
        const bool branch_taken_0x686ad0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 18));
        ctx->pc = 0x686AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x686AD0u;
        // 0x686ad4: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x686ad0) {
            ctx->pc = 0x686AE8u;
            goto label_686ae8;
        }
    }
    ctx->pc = 0x686AD8u;
    // 0x686ad8: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x686AD8u;
    {
        const bool branch_taken_0x686ad8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x686ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x686AD8u;
        // 0x686adc: 0x24020018  addiu       $v0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x686ad8) {
            ctx->pc = 0x686AE8u;
            goto label_686ae8;
        }
    }
    ctx->pc = 0x686AE0u;
    // 0x686ae0: 0x16220003  bne         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x686AE0u;
    {
        const bool branch_taken_0x686ae0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x686AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x686AE0u;
        // 0x686ae4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x686ae0) {
            ctx->pc = 0x686AF0u;
            goto label_686af0;
        }
    }
    ctx->pc = 0x686AE8u;
label_686ae8:
    // 0x686ae8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x686ae8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_686aec:
    // 0x686aec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x686aecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_686af0:
    // 0x686af0: 0x14820012  bne         $a0, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x686AF0u;
    {
        const bool branch_taken_0x686af0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x686AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x686AF0u;
        // 0x686af4: 0x24020011  addiu       $v0, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x686af0) {
            ctx->pc = 0x686B3Cu;
            goto label_686b3c;
        }
    }
    ctx->pc = 0x686AF8u;
    // 0x686af8: 0x12220010  beq         $s1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x686AF8u;
    {
        const bool branch_taken_0x686af8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x686AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x686AF8u;
        // 0x686afc: 0x9382ae49  lbu         $v0, -0x51B7($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294946377)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x686af8) {
            ctx->pc = 0x686B3Cu;
            goto label_686b3c;
        }
    }
    ctx->pc = 0x686B00u;
    // 0x686b00: 0x14400025  bnez        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x686B00u;
    {
        const bool branch_taken_0x686b00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x686B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x686B00u;
        // 0x686b04: 0x2e620002  sltiu       $v0, $s3, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x686b00) {
            ctx->pc = 0x686B98u;
            goto label_686b98;
        }
    }
    ctx->pc = 0x686B08u;
    // 0x686b08: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x686b08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x686b0c: 0x8c42a50c  lw          $v0, -0x5AF4($v0)
    ctx->pc = 0x686b0cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x686b10: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x686B10u;
    {
        const bool branch_taken_0x686b10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x686B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x686B10u;
        // 0x686b14: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x686b10) {
            ctx->pc = 0x686B24u;
            goto label_686b24;
        }
    }
    ctx->pc = 0x686B18u;
    // 0x686b18: 0x8c420018  lw          $v0, 0x18($v0)
    ctx->pc = 0x686b18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x686b1c: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x686b1cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x686b20: 0x2180a  movz        $v1, $zero, $v0
    ctx->pc = 0x686b20u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
label_686b24:
    // 0x686b24: 0x1460001c  bnez        $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x686B24u;
    {
        const bool branch_taken_0x686b24 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x686B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x686B24u;
        // 0x686b28: 0x2e620002  sltiu       $v0, $s3, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x686b24) {
            ctx->pc = 0x686B98u;
            goto label_686b98;
        }
    }
    ctx->pc = 0x686B2Cu;
    // 0x686b2c: 0xc1b758e  jal         func_6DD638
    ctx->pc = 0x686B2Cu;
    SET_GPR_U32(ctx, 31, 0x686B34u);
    ctx->pc = 0x6DD638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DD638u, 0x686B2Cu, 0x686B34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x686B34u;
label_686b34:
    // 0x686b34: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x686B34u;
    {
        const bool branch_taken_0x686b34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x686B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x686B34u;
        // 0x686b38: 0x2e620002  sltiu       $v0, $s3, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x686b34) {
            ctx->pc = 0x686B98u;
            goto label_686b98;
        }
    }
    ctx->pc = 0x686B3Cu;
label_686b3c:
    // 0x686b3c: 0xc1bd160  jal         func_6F4580
    ctx->pc = 0x686B3Cu;
    SET_GPR_U32(ctx, 31, 0x686B44u);
    ctx->pc = 0x686B40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x686B3Cu;
    // 0x686b40: 0x24040082  addiu       $a0, $zero, 0x82 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 130));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4580u, 0x686B3Cu, 0x686B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x686B44u;
label_686b44:
    // 0x686b44: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x686B44u;
    {
        const bool branch_taken_0x686b44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x686B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x686B44u;
        // 0x686b48: 0x2e620002  sltiu       $v0, $s3, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x686b44) {
            ctx->pc = 0x686B98u;
            goto label_686b98;
        }
    }
    ctx->pc = 0x686B4Cu;
    // 0x686b4c: 0xc1a155e  jal         func_685578
    ctx->pc = 0x686B4Cu;
    SET_GPR_U32(ctx, 31, 0x686B54u);
    ctx->pc = 0x686B50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x686B4Cu;
    // 0x686b50: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x685578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x685578u, 0x686B4Cu, 0x686B54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x686B54u;
label_686b54:
    // 0x686b54: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x686b54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x686b58: 0xc1a155e  jal         func_685578
    ctx->pc = 0x686B58u;
    SET_GPR_U32(ctx, 31, 0x686B60u);
    ctx->pc = 0x686B5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x686B58u;
    // 0x686b5c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x685578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x685578u, 0x686B58u, 0x686B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x686B60u;
label_686b60:
    // 0x686b60: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x686b60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x686b64: 0xc07bbd2  jal         func_1EEF48
    ctx->pc = 0x686B64u;
    SET_GPR_U32(ctx, 31, 0x686B6Cu);
    ctx->pc = 0x686B68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x686B64u;
    // 0x686b68: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EEF48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EEF48u, 0x686B64u, 0x686B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x686B6Cu;
label_686b6c:
    // 0x686b6c: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x686B6Cu;
    {
        const bool branch_taken_0x686b6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x686B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x686B6Cu;
        // 0x686b70: 0x2e620002  sltiu       $v0, $s3, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x686b6c) {
            ctx->pc = 0x686B98u;
            goto label_686b98;
        }
    }
    ctx->pc = 0x686B74u;
    // 0x686b74: 0xc1a155e  jal         func_685578
    ctx->pc = 0x686B74u;
    SET_GPR_U32(ctx, 31, 0x686B7Cu);
    ctx->pc = 0x686B78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x686B74u;
    // 0x686b78: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x685578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x685578u, 0x686B74u, 0x686B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x686B7Cu;
label_686b7c:
    // 0x686b7c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x686b7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x686b80: 0xc1a155e  jal         func_685578
    ctx->pc = 0x686B80u;
    SET_GPR_U32(ctx, 31, 0x686B88u);
    ctx->pc = 0x686B84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x686B80u;
    // 0x686b84: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x685578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x685578u, 0x686B80u, 0x686B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x686B88u;
label_686b88:
    // 0x686b88: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x686b88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x686b8c: 0xc07a6fa  jal         func_1E9BE8
    ctx->pc = 0x686B8Cu;
    SET_GPR_U32(ctx, 31, 0x686B94u);
    ctx->pc = 0x686B90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x686B8Cu;
    // 0x686b90: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E9BE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E9BE8u, 0x686B8Cu, 0x686B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x686B94u;
label_686b94:
    // 0x686b94: 0x2e620002  sltiu       $v0, $s3, 0x2
    ctx->pc = 0x686b94u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_686b98:
    // 0x686b98: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x686B98u;
    {
        const bool branch_taken_0x686b98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x686B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x686B98u;
        // 0x686b9c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x686b98) {
            ctx->pc = 0x686BCCu;
            goto label_686bcc;
        }
    }
    ctx->pc = 0x686BA0u;
    // 0x686ba0: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x686ba0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x686ba4: 0x12220009  beq         $s1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x686BA4u;
    {
        const bool branch_taken_0x686ba4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x686BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x686BA4u;
        // 0x686ba8: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x686ba4) {
            ctx->pc = 0x686BCCu;
            goto label_686bcc;
        }
    }
    ctx->pc = 0x686BACu;
    // 0x686bac: 0x12220007  beq         $s1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x686BACu;
    {
        const bool branch_taken_0x686bac = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x686BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x686BACu;
        // 0x686bb0: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x686bac) {
            ctx->pc = 0x686BCCu;
            goto label_686bcc;
        }
    }
    ctx->pc = 0x686BB4u;
    // 0x686bb4: 0x12220005  beq         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x686BB4u;
    {
        const bool branch_taken_0x686bb4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x686BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x686BB4u;
        // 0x686bb8: 0x24020016  addiu       $v0, $zero, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x686bb4) {
            ctx->pc = 0x686BCCu;
            goto label_686bcc;
        }
    }
    ctx->pc = 0x686BBCu;
    // 0x686bbc: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x686BBCu;
    {
        const bool branch_taken_0x686bbc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x686BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x686BBCu;
        // 0x686bc0: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x686bbc) {
            ctx->pc = 0x686BCCu;
            goto label_686bcc;
        }
    }
    ctx->pc = 0x686BC4u;
    // 0x686bc4: 0x16220003  bne         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x686BC4u;
    {
        const bool branch_taken_0x686bc4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x686BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x686BC4u;
        // 0x686bc8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x686bc4) {
            ctx->pc = 0x686BD4u;
            goto label_686bd4;
        }
    }
    ctx->pc = 0x686BCCu;
label_686bcc:
    // 0x686bcc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x686bccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x686bd0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x686bd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_686bd4:
    // 0x686bd4: 0x14620010  bne         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x686BD4u;
    {
        const bool branch_taken_0x686bd4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x686BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x686BD4u;
        // 0x686bd8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x686bd4) {
            ctx->pc = 0x686C18u;
            goto label_686c18;
        }
    }
    ctx->pc = 0x686BDCu;
    // 0x686bdc: 0x16220003  bne         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x686BDCu;
    {
        const bool branch_taken_0x686bdc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x686BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x686BDCu;
        // 0x686be0: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x686bdc) {
            ctx->pc = 0x686BECu;
            goto label_686bec;
        }
    }
    ctx->pc = 0x686BE4u;
    // 0x686be4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x686BE4u;
    {
        const bool branch_taken_0x686be4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x686BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x686BE4u;
        // 0x686be8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x686be4) {
            ctx->pc = 0x686C04u;
            goto label_686c04;
        }
    }
    ctx->pc = 0x686BECu;
label_686bec:
    // 0x686bec: 0x12220005  beq         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x686BECu;
    {
        const bool branch_taken_0x686bec = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x686BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x686BECu;
        // 0x686bf0: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x686bec) {
            ctx->pc = 0x686C04u;
            goto label_686c04;
        }
    }
    ctx->pc = 0x686BF4u;
    // 0x686bf4: 0x3a230019  xori        $v1, $s1, 0x19
    ctx->pc = 0x686bf4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)25);
    // 0x686bf8: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x686bf8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x686bfc: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x686bfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x686c00: 0x43200a  movz        $a0, $v0, $v1
    ctx->pc = 0x686c00u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 2));
label_686c04:
    // 0x686c04: 0x9382ae4b  lbu         $v0, -0x51B5($gp)
    ctx->pc = 0x686c04u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294946379)));
    // 0x686c08: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x686C08u;
    {
        const bool branch_taken_0x686c08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x686c08) {
            ctx->pc = 0x686C18u;
            goto label_686c18;
        }
    }
    ctx->pc = 0x686C10u;
    // 0x686c10: 0xc1c21d2  jal         func_708748
    ctx->pc = 0x686C10u;
    SET_GPR_U32(ctx, 31, 0x686C18u);
    ctx->pc = 0x686C14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x686C10u;
    // 0x686c14: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708748u, 0x686C10u, 0x686C18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x686C18u;
label_686c18:
    // 0x686c18: 0xc11c2ba  jal         func_470AE8
    ctx->pc = 0x686C18u;
    SET_GPR_U32(ctx, 31, 0x686C20u);
    ctx->pc = 0x470AE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x470AE8u, 0x686C18u, 0x686C20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x686C20u;
label_686c20:
    // 0x686c20: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x686c20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x686c24: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x686c24u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x686c28: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x686c28u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x686c2c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x686c2cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x686c30: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x686c30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x686c34: 0x3e00008  jr          $ra
    ctx->pc = 0x686C34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x686C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x686C34u;
        // 0x686c38: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x686C34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x686C3Cu;
    // 0x686c3c: 0x0  nop
    ctx->pc = 0x686c3cu;
    // NOP
}
