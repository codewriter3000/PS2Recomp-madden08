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

// Function: FUN_005597e8
// Address: 0x5597e8 - 0x5598f0
void FUN_005597e8_0x5597e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005597e8_0x5597e8");
#endif

    switch (ctx->pc) {
        case 0x5597f8u: goto label_5597f8;
        case 0x55988cu: goto label_55988c;
        case 0x5598d0u: goto label_5598d0;
        case 0x5598e0u: goto label_5598e0;
        default: break;
    }

    ctx->pc = 0x5597e8u;

    // 0x5597e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5597e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5597ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5597ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5597f0: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x5597F0u;
    SET_GPR_U32(ctx, 31, 0x5597F8u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x5597F0u, 0x5597F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5597F8u;
label_5597f8:
    // 0x5597f8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x5597f8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5597fc: 0x10600021  beqz        $v1, . + 4 + (0x21 << 2)
    ctx->pc = 0x5597FCu;
    {
        const bool branch_taken_0x5597fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x559800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5597FCu;
        // 0x559800: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5597fc) {
            ctx->pc = 0x559884u;
            goto label_559884;
        }
    }
    ctx->pc = 0x559804u;
    // 0x559804: 0x1062001f  beq         $v1, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x559804u;
    {
        const bool branch_taken_0x559804 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x559808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x559804u;
        // 0x559808: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x559804) {
            ctx->pc = 0x559884u;
            goto label_559884;
        }
    }
    ctx->pc = 0x55980Cu;
    // 0x55980c: 0x1062001d  beq         $v1, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x55980Cu;
    {
        const bool branch_taken_0x55980c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x559810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55980Cu;
        // 0x559810: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55980c) {
            ctx->pc = 0x559884u;
            goto label_559884;
        }
    }
    ctx->pc = 0x559814u;
    // 0x559814: 0x1062001b  beq         $v1, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x559814u;
    {
        const bool branch_taken_0x559814 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x559818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x559814u;
        // 0x559818: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x559814) {
            ctx->pc = 0x559884u;
            goto label_559884;
        }
    }
    ctx->pc = 0x55981Cu;
    // 0x55981c: 0x10620019  beq         $v1, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x55981Cu;
    {
        const bool branch_taken_0x55981c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x559820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55981Cu;
        // 0x559820: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55981c) {
            ctx->pc = 0x559884u;
            goto label_559884;
        }
    }
    ctx->pc = 0x559824u;
    // 0x559824: 0x10640017  beq         $v1, $a0, . + 4 + (0x17 << 2)
    ctx->pc = 0x559824u;
    {
        const bool branch_taken_0x559824 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x559828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x559824u;
        // 0x559828: 0x24020013  addiu       $v0, $zero, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x559824) {
            ctx->pc = 0x559884u;
            goto label_559884;
        }
    }
    ctx->pc = 0x55982Cu;
    // 0x55982c: 0x10620015  beq         $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x55982Cu;
    {
        const bool branch_taken_0x55982c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x559830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55982Cu;
        // 0x559830: 0x24020012  addiu       $v0, $zero, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55982c) {
            ctx->pc = 0x559884u;
            goto label_559884;
        }
    }
    ctx->pc = 0x559834u;
    // 0x559834: 0x10620013  beq         $v1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x559834u;
    {
        const bool branch_taken_0x559834 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x559834) {
            ctx->pc = 0x559884u;
            goto label_559884;
        }
    }
    ctx->pc = 0x55983Cu;
    // 0x55983c: 0x10640011  beq         $v1, $a0, . + 4 + (0x11 << 2)
    ctx->pc = 0x55983Cu;
    {
        const bool branch_taken_0x55983c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x559840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55983Cu;
        // 0x559840: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55983c) {
            ctx->pc = 0x559884u;
            goto label_559884;
        }
    }
    ctx->pc = 0x559844u;
    // 0x559844: 0x1062000f  beq         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x559844u;
    {
        const bool branch_taken_0x559844 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x559848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x559844u;
        // 0x559848: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x559844) {
            ctx->pc = 0x559884u;
            goto label_559884;
        }
    }
    ctx->pc = 0x55984Cu;
    // 0x55984c: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x55984Cu;
    {
        const bool branch_taken_0x55984c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x559850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55984Cu;
        // 0x559850: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55984c) {
            ctx->pc = 0x559884u;
            goto label_559884;
        }
    }
    ctx->pc = 0x559854u;
    // 0x559854: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x559854u;
    {
        const bool branch_taken_0x559854 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x559858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x559854u;
        // 0x559858: 0x2402000d  addiu       $v0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x559854) {
            ctx->pc = 0x559884u;
            goto label_559884;
        }
    }
    ctx->pc = 0x55985Cu;
    // 0x55985c: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x55985Cu;
    {
        const bool branch_taken_0x55985c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x559860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55985Cu;
        // 0x559860: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55985c) {
            ctx->pc = 0x559884u;
            goto label_559884;
        }
    }
    ctx->pc = 0x559864u;
    // 0x559864: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x559864u;
    {
        const bool branch_taken_0x559864 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x559868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x559864u;
        // 0x559868: 0x24020011  addiu       $v0, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x559864) {
            ctx->pc = 0x559884u;
            goto label_559884;
        }
    }
    ctx->pc = 0x55986Cu;
    // 0x55986c: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x55986Cu;
    {
        const bool branch_taken_0x55986c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x559870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55986Cu;
        // 0x559870: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55986c) {
            ctx->pc = 0x559884u;
            goto label_559884;
        }
    }
    ctx->pc = 0x559874u;
    // 0x559874: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x559874u;
    {
        const bool branch_taken_0x559874 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x559878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x559874u;
        // 0x559878: 0x24020018  addiu       $v0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x559874) {
            ctx->pc = 0x559884u;
            goto label_559884;
        }
    }
    ctx->pc = 0x55987Cu;
    // 0x55987c: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x55987Cu;
    {
        const bool branch_taken_0x55987c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x559880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55987Cu;
        // 0x559880: 0x2462ffff  addiu       $v0, $v1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55987c) {
            ctx->pc = 0x559894u;
            goto label_559894;
        }
    }
    ctx->pc = 0x559884u;
label_559884:
    // 0x559884: 0xc1565d0  jal         func_559740
    ctx->pc = 0x559884u;
    SET_GPR_U32(ctx, 31, 0x55988Cu);
    ctx->pc = 0x559740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x559740u, 0x559884u, 0x55988Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55988Cu;
label_55988c:
    // 0x55988c: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x55988Cu;
    {
        const bool branch_taken_0x55988c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x559890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55988Cu;
        // 0x559890: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55988c) {
            ctx->pc = 0x5598E8u;
            goto label_5598e8;
        }
    }
    ctx->pc = 0x559894u;
label_559894:
    // 0x559894: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x559894u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x559898: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x559898u;
    {
        const bool branch_taken_0x559898 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x55989Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x559898u;
        // 0x55989c: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x559898) {
            ctx->pc = 0x5598C8u;
            goto label_5598c8;
        }
    }
    ctx->pc = 0x5598A0u;
    // 0x5598a0: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5598A0u;
    {
        const bool branch_taken_0x5598a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5598A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5598A0u;
        // 0x5598a4: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5598a0) {
            ctx->pc = 0x5598C8u;
            goto label_5598c8;
        }
    }
    ctx->pc = 0x5598A8u;
    // 0x5598a8: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5598A8u;
    {
        const bool branch_taken_0x5598a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5598ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5598A8u;
        // 0x5598ac: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5598a8) {
            ctx->pc = 0x5598C8u;
            goto label_5598c8;
        }
    }
    ctx->pc = 0x5598B0u;
    // 0x5598b0: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5598B0u;
    {
        const bool branch_taken_0x5598b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5598B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5598B0u;
        // 0x5598b4: 0x24020016  addiu       $v0, $zero, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5598b0) {
            ctx->pc = 0x5598C8u;
            goto label_5598c8;
        }
    }
    ctx->pc = 0x5598B8u;
    // 0x5598b8: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5598B8u;
    {
        const bool branch_taken_0x5598b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5598BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5598B8u;
        // 0x5598bc: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5598b8) {
            ctx->pc = 0x5598C8u;
            goto label_5598c8;
        }
    }
    ctx->pc = 0x5598C0u;
    // 0x5598c0: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5598C0u;
    {
        const bool branch_taken_0x5598c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5598C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5598C0u;
        // 0x5598c4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5598c0) {
            ctx->pc = 0x5598D8u;
            goto label_5598d8;
        }
    }
    ctx->pc = 0x5598C8u;
label_5598c8:
    // 0x5598c8: 0xc1564c8  jal         func_559320
    ctx->pc = 0x5598C8u;
    SET_GPR_U32(ctx, 31, 0x5598D0u);
    ctx->pc = 0x559320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x559320u, 0x5598C8u, 0x5598D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5598D0u;
label_5598d0:
    // 0x5598d0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x5598D0u;
    {
        const bool branch_taken_0x5598d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5598D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5598D0u;
        // 0x5598d4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5598d0) {
            ctx->pc = 0x5598E8u;
            goto label_5598e8;
        }
    }
    ctx->pc = 0x5598D8u;
label_5598d8:
    // 0x5598d8: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x5598D8u;
    SET_GPR_U32(ctx, 31, 0x5598E0u);
    ctx->pc = 0x5598DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5598D8u;
    // 0x5598dc: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x5598D8u, 0x5598E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5598E0u;
label_5598e0:
    // 0x5598e0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x5598e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x5598e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5598e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_5598e8:
    // 0x5598e8: 0x3e00008  jr          $ra
    ctx->pc = 0x5598E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5598ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5598E8u;
        // 0x5598ec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5598E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5598F0u;
}
