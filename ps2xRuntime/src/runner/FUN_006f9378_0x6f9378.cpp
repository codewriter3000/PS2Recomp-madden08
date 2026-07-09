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

// Function: FUN_006f9378
// Address: 0x6f9378 - 0x6f9454
void FUN_006f9378_0x6f9378(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006f9378_0x6f9378");
#endif

    switch (ctx->pc) {
        case 0x6f938cu: goto label_6f938c;
        case 0x6f939cu: goto label_6f939c;
        case 0x6f93c4u: goto label_6f93c4;
        case 0x6f93d8u: goto label_6f93d8;
        case 0x6f93f0u: goto label_6f93f0;
        case 0x6f9404u: goto label_6f9404;
        case 0x6f9410u: goto label_6f9410;
        case 0x6f9420u: goto label_6f9420;
        case 0x6f9434u: goto label_6f9434;
        default: break;
    }

    ctx->pc = 0x6f9378u;

    // 0x6f9378: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6f9378u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6f937c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6f937cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6f9380: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6f9380u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6f9384: 0xc1bd91e  jal         func_6F6478
    ctx->pc = 0x6F9384u;
    SET_GPR_U32(ctx, 31, 0x6F938Cu);
    ctx->pc = 0x6F6478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6478u, 0x6F9384u, 0x6F938Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F938Cu;
label_6f938c:
    // 0x6f938c: 0x1040002d  beqz        $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x6F938Cu;
    {
        const bool branch_taken_0x6f938c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F9390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F938Cu;
        // 0x6f9390: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f938c) {
            ctx->pc = 0x6F9444u;
            goto label_6f9444;
        }
    }
    ctx->pc = 0x6F9394u;
    // 0x6f9394: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x6F9394u;
    SET_GPR_U32(ctx, 31, 0x6F939Cu);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x6F9394u, 0x6F939Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F939Cu;
label_6f939c:
    // 0x6f939c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6f939cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f93a0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x6f93a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6f93a4: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6F93A4u;
    {
        const bool branch_taken_0x6f93a4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6F93A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F93A4u;
        // 0x6f93a8: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f93a4) {
            ctx->pc = 0x6F93BCu;
            goto label_6f93bc;
        }
    }
    ctx->pc = 0x6F93ACu;
    // 0x6f93ac: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6F93ACu;
    {
        const bool branch_taken_0x6f93ac = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6F93B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F93ACu;
        // 0x6f93b0: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f93ac) {
            ctx->pc = 0x6F93BCu;
            goto label_6f93bc;
        }
    }
    ctx->pc = 0x6F93B4u;
    // 0x6f93b4: 0x16020023  bne         $s0, $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x6F93B4u;
    {
        const bool branch_taken_0x6f93b4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x6F93B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F93B4u;
        // 0x6f93b8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f93b4) {
            ctx->pc = 0x6F9444u;
            goto label_6f9444;
        }
    }
    ctx->pc = 0x6F93BCu;
label_6f93bc:
    // 0x6f93bc: 0xc1a0d80  jal         func_683600
    ctx->pc = 0x6F93BCu;
    SET_GPR_U32(ctx, 31, 0x6F93C4u);
    ctx->pc = 0x683600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683600u, 0x6F93BCu, 0x6F93C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F93C4u;
label_6f93c4:
    // 0x6f93c4: 0x2c420032  sltiu       $v0, $v0, 0x32
    ctx->pc = 0x6f93c4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)50) ? 1 : 0);
    // 0x6f93c8: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x6F93C8u;
    {
        const bool branch_taken_0x6f93c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F93CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F93C8u;
        // 0x6f93cc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f93c8) {
            ctx->pc = 0x6F9444u;
            goto label_6f9444;
        }
    }
    ctx->pc = 0x6F93D0u;
    // 0x6f93d0: 0xc1b1426  jal         func_6C5098
    ctx->pc = 0x6F93D0u;
    SET_GPR_U32(ctx, 31, 0x6F93D8u);
    ctx->pc = 0x6C5098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C5098u, 0x6F93D0u, 0x6F93D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F93D8u;
label_6f93d8:
    // 0x6f93d8: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x6F93D8u;
    {
        const bool branch_taken_0x6f93d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F93DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F93D8u;
        // 0x6f93dc: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f93d8) {
            ctx->pc = 0x6F9440u;
            goto label_6f9440;
        }
    }
    ctx->pc = 0x6F93E0u;
    // 0x6f93e0: 0x16020006  bne         $s0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6F93E0u;
    {
        const bool branch_taken_0x6f93e0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x6f93e0) {
            ctx->pc = 0x6F93FCu;
            goto label_6f93fc;
        }
    }
    ctx->pc = 0x6F93E8u;
    // 0x6f93e8: 0xc1a0df8  jal         func_6837E0
    ctx->pc = 0x6F93E8u;
    SET_GPR_U32(ctx, 31, 0x6F93F0u);
    ctx->pc = 0x6837E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6837E0u, 0x6F93E8u, 0x6F93F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F93F0u;
label_6f93f0:
    // 0x6f93f0: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x6f93f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6f93f4: 0x10430013  beq         $v0, $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x6F93F4u;
    {
        const bool branch_taken_0x6f93f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x6F93F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F93F4u;
        // 0x6f93f8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f93f4) {
            ctx->pc = 0x6F9444u;
            goto label_6f9444;
        }
    }
    ctx->pc = 0x6F93FCu;
label_6f93fc:
    // 0x6f93fc: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x6F93FCu;
    SET_GPR_U32(ctx, 31, 0x6F9404u);
    ctx->pc = 0x6F9400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F93FCu;
    // 0x6f9400: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x6F93FCu, 0x6F9404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F9404u;
label_6f9404:
    // 0x6f9404: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6f9404u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f9408: 0xc175782  jal         func_5D5E08
    ctx->pc = 0x6F9408u;
    SET_GPR_U32(ctx, 31, 0x6F9410u);
    ctx->pc = 0x6F940Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F9408u;
    // 0x6f940c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5E08u, 0x6F9408u, 0x6F9410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F9410u;
label_6f9410:
    // 0x6f9410: 0x1602000c  bne         $s0, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x6F9410u;
    {
        const bool branch_taken_0x6f9410 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x6F9414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9410u;
        // 0x6f9414: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f9410) {
            ctx->pc = 0x6F9444u;
            goto label_6f9444;
        }
    }
    ctx->pc = 0x6F9418u;
    // 0x6f9418: 0xc175730  jal         func_5D5CC0
    ctx->pc = 0x6F9418u;
    SET_GPR_U32(ctx, 31, 0x6F9420u);
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x6F9418u, 0x6F9420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F9420u;
label_6f9420:
    // 0x6f9420: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x6f9420u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6f9424: 0x54430007  bnel        $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x6F9424u;
    {
        const bool branch_taken_0x6f9424 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x6f9424) {
            ctx->pc = 0x6F9428u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6F9424u;
            // 0x6f9428: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6F9444u;
            goto label_6f9444;
        }
    }
    ctx->pc = 0x6F942Cu;
    // 0x6f942c: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x6F942Cu;
    SET_GPR_U32(ctx, 31, 0x6F9434u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x6F942Cu, 0x6F9434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F9434u;
label_6f9434:
    // 0x6f9434: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6f9434u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f9438: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x6F9438u;
    {
        const bool branch_taken_0x6f9438 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F943Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9438u;
        // 0x6f943c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f9438) {
            ctx->pc = 0x6F9444u;
            goto label_6f9444;
        }
    }
    ctx->pc = 0x6F9440u;
label_6f9440:
    // 0x6f9440: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x6f9440u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6f9444:
    // 0x6f9444: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6f9444u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6f9448: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6f9448u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6f944c: 0x3e00008  jr          $ra
    ctx->pc = 0x6F944Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F9450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F944Cu;
        // 0x6f9450: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F944Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F9454u;
}
