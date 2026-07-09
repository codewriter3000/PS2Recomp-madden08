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

// Function: FUN_0019e880
// Address: 0x19e880 - 0x19e978
void FUN_0019e880_0x19e880(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0019e880_0x19e880");
#endif

    switch (ctx->pc) {
        case 0x19e894u: goto label_19e894;
        case 0x19e8a8u: goto label_19e8a8;
        case 0x19e8f0u: goto label_19e8f0;
        case 0x19e904u: goto label_19e904;
        case 0x19e94cu: goto label_19e94c;
        case 0x19e964u: goto label_19e964;
        default: break;
    }

    ctx->pc = 0x19e880u;

    // 0x19e880: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x19e880u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x19e884: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x19e884u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x19e888: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x19e888u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x19e88c: 0xc06687e  jal         func_19A1F8
    ctx->pc = 0x19E88Cu;
    SET_GPR_U32(ctx, 31, 0x19E894u);
    ctx->pc = 0x19A1F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19A1F8u, 0x19E88Cu, 0x19E894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E894u;
label_19e894:
    // 0x19e894: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x19e894u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e898: 0x16000033  bnez        $s0, . + 4 + (0x33 << 2)
    ctx->pc = 0x19E898u;
    {
        const bool branch_taken_0x19e898 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x19E89Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E898u;
        // 0x19e89c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e898) {
            ctx->pc = 0x19E968u;
            goto label_19e968;
        }
    }
    ctx->pc = 0x19E8A0u;
    // 0x19e8a0: 0xc0668e6  jal         func_19A398
    ctx->pc = 0x19E8A0u;
    SET_GPR_U32(ctx, 31, 0x19E8A8u);
    ctx->pc = 0x19A398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19A398u, 0x19E8A0u, 0x19E8A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E8A8u;
label_19e8a8:
    // 0x19e8a8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x19e8a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e8ac: 0x1600002e  bnez        $s0, . + 4 + (0x2E << 2)
    ctx->pc = 0x19E8ACu;
    {
        const bool branch_taken_0x19e8ac = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x19E8B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E8ACu;
        // 0x19e8b0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e8ac) {
            ctx->pc = 0x19E968u;
            goto label_19e968;
        }
    }
    ctx->pc = 0x19E8B4u;
    // 0x19e8b4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x19e8b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x19e8b8: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x19e8b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x19e8bc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x19e8bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x19e8c0: 0x24a58d28  addiu       $a1, $a1, -0x72D8
    ctx->pc = 0x19e8c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937896));
    // 0x19e8c4: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x19e8c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x19e8c8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19e8c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e8cc: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x19e8ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x19e8d0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x19e8d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e8d4: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x19e8d4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x19e8d8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x19e8d8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e8dc: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x19e8dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x19e8e0: 0x240803e0  addiu       $t0, $zero, 0x3E0
    ctx->pc = 0x19e8e0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 992));
    // 0x19e8e4: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x19e8e4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e8e8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x19E8E8u;
    SET_GPR_U32(ctx, 31, 0x19E8F0u);
    ctx->pc = 0x19E8ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19E8E8u;
    // 0x19e8ec: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x19E8E8u, 0x19E8F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E8F0u;
label_19e8f0:
    // 0x19e8f0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x19e8f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e8f4: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x19E8F4u;
    {
        const bool branch_taken_0x19e8f4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x19e8f4) {
            ctx->pc = 0x19E908u;
            goto label_19e908;
        }
    }
    ctx->pc = 0x19E8FCu;
    // 0x19e8fc: 0xc066c2c  jal         func_19B0B0
    ctx->pc = 0x19E8FCu;
    SET_GPR_U32(ctx, 31, 0x19E904u);
    ctx->pc = 0x19E900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19E8FCu;
    // 0x19e900: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19B0B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19B0B0u, 0x19E8FCu, 0x19E904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E904u;
label_19e904:
    // 0x19e904: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x19e904u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_19e908:
    // 0x19e908: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x19E908u;
    {
        const bool branch_taken_0x19e908 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x19E90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E908u;
        // 0x19e90c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e908) {
            ctx->pc = 0x19E92Cu;
            goto label_19e92c;
        }
    }
    ctx->pc = 0x19E910u;
    // 0x19e910: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x19e910u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x19e914: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x19E914u;
    {
        const bool branch_taken_0x19e914 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x19E918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E914u;
        // 0x19e918: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e914) {
            ctx->pc = 0x19E92Cu;
            goto label_19e92c;
        }
    }
    ctx->pc = 0x19E91Cu;
    // 0x19e91c: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x19E91Cu;
    {
        const bool branch_taken_0x19e91c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x19E920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E91Cu;
        // 0x19e920: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e91c) {
            ctx->pc = 0x19E92Cu;
            goto label_19e92c;
        }
    }
    ctx->pc = 0x19E924u;
    // 0x19e924: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x19E924u;
    {
        const bool branch_taken_0x19e924 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x19E928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E924u;
        // 0x19e928: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e924) {
            ctx->pc = 0x19E934u;
            goto label_19e934;
        }
    }
    ctx->pc = 0x19E92Cu;
label_19e92c:
    // 0x19e92c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x19e92cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19e930: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x19e930u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_19e934:
    // 0x19e934: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x19E934u;
    {
        const bool branch_taken_0x19e934 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x19E938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E934u;
        // 0x19e938: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e934) {
            ctx->pc = 0x19E954u;
            goto label_19e954;
        }
    }
    ctx->pc = 0x19E93Cu;
    // 0x19e93c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x19E93Cu;
    {
        const bool branch_taken_0x19e93c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19E940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E93Cu;
        // 0x19e940: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e93c) {
            ctx->pc = 0x19E964u;
            goto label_19e964;
        }
    }
    ctx->pc = 0x19E944u;
    // 0x19e944: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x19E944u;
    SET_GPR_U32(ctx, 31, 0x19E94Cu);
    ctx->pc = 0x19E948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19E944u;
    // 0x19e948: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x19E944u, 0x19E94Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E94Cu;
label_19e94c:
    // 0x19e94c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x19E94Cu;
    {
        const bool branch_taken_0x19e94c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19E950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E94Cu;
        // 0x19e950: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e94c) {
            ctx->pc = 0x19E964u;
            goto label_19e964;
        }
    }
    ctx->pc = 0x19E954u;
label_19e954:
    // 0x19e954: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x19E954u;
    {
        const bool branch_taken_0x19e954 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19E958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E954u;
        // 0x19e958: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e954) {
            ctx->pc = 0x19E968u;
            goto label_19e968;
        }
    }
    ctx->pc = 0x19E95Cu;
    // 0x19e95c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x19E95Cu;
    SET_GPR_U32(ctx, 31, 0x19E964u);
    ctx->pc = 0x19E960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19E95Cu;
    // 0x19e960: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x19E95Cu, 0x19E964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E964u;
label_19e964:
    // 0x19e964: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x19e964u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_19e968:
    // 0x19e968: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x19e968u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19e96c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x19e96cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19e970: 0x3e00008  jr          $ra
    ctx->pc = 0x19E970u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19E974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E970u;
        // 0x19e974: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19E970u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19E978u;
}
