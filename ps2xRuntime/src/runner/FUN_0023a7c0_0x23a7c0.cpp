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

// Function: FUN_0023a7c0
// Address: 0x23a7c0 - 0x23a860
void FUN_0023a7c0_0x23a7c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0023a7c0_0x23a7c0");
#endif

    switch (ctx->pc) {
        case 0x23a7e0u: goto label_23a7e0;
        case 0x23a7f8u: goto label_23a7f8;
        case 0x23a80cu: goto label_23a80c;
        case 0x23a820u: goto label_23a820;
        case 0x23a83cu: goto label_23a83c;
        case 0x23a850u: goto label_23a850;
        default: break;
    }

    ctx->pc = 0x23a7c0u;

    // 0x23a7c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x23a7c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x23a7c4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x23a7c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x23a7c8: 0x309000ff  andi        $s0, $a0, 0xFF
    ctx->pc = 0x23a7c8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x23a7cc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23a7ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x23a7d0: 0x3a040024  xori        $a0, $s0, 0x24
    ctx->pc = 0x23a7d0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)36);
    // 0x23a7d4: 0xa390de41  sb          $s0, -0x21BF($gp)
    ctx->pc = 0x23a7d4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294958657), (uint8_t)GPR_U32(ctx, 16));
    // 0x23a7d8: 0xc10f792  jal         func_43DE48
    ctx->pc = 0x23A7D8u;
    SET_GPR_U32(ctx, 31, 0x23A7E0u);
    ctx->pc = 0x23A7DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A7D8u;
    // 0x23a7dc: 0x2c840001  sltiu       $a0, $a0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x43DE48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DE48u, 0x23A7D8u, 0x23A7E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A7E0u;
label_23a7e0:
    // 0x23a7e0: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x23A7E0u;
    {
        const bool branch_taken_0x23a7e0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x23A7E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A7E0u;
        // 0x23a7e4: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23a7e0) {
            ctx->pc = 0x23A7F8u;
            goto label_23a7f8;
        }
    }
    ctx->pc = 0x23A7E8u;
    // 0x23a7e8: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x23A7E8u;
    {
        const bool branch_taken_0x23a7e8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x23A7ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A7E8u;
        // 0x23a7ec: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23a7e8) {
            ctx->pc = 0x23A7F8u;
            goto label_23a7f8;
        }
    }
    ctx->pc = 0x23A7F0u;
    // 0x23a7f0: 0xc1c21e4  jal         func_708790
    ctx->pc = 0x23A7F0u;
    SET_GPR_U32(ctx, 31, 0x23A7F8u);
    ctx->pc = 0x23A7F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A7F0u;
    // 0x23a7f4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708790u, 0x23A7F0u, 0x23A7F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A7F8u;
label_23a7f8:
    // 0x23a7f8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x23a7f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x23a7fc: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x23A7FCu;
    {
        const bool branch_taken_0x23a7fc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x23A800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A7FCu;
        // 0x23a800: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23a7fc) {
            ctx->pc = 0x23A80Cu;
            goto label_23a80c;
        }
    }
    ctx->pc = 0x23A804u;
    // 0x23a804: 0xc1c21e4  jal         func_708790
    ctx->pc = 0x23A804u;
    SET_GPR_U32(ctx, 31, 0x23A80Cu);
    ctx->pc = 0x23A808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A804u;
    // 0x23a808: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708790u, 0x23A804u, 0x23A80Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A80Cu;
label_23a80c:
    // 0x23a80c: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x23a80cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x23a810: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x23A810u;
    {
        const bool branch_taken_0x23a810 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x23A814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A810u;
        // 0x23a814: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23a810) {
            ctx->pc = 0x23A820u;
            goto label_23a820;
        }
    }
    ctx->pc = 0x23A818u;
    // 0x23a818: 0xc1c21e4  jal         func_708790
    ctx->pc = 0x23A818u;
    SET_GPR_U32(ctx, 31, 0x23A820u);
    ctx->pc = 0x23A81Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A818u;
    // 0x23a81c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708790u, 0x23A818u, 0x23A820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A820u;
label_23a820:
    // 0x23a820: 0x2602fffb  addiu       $v0, $s0, -0x5
    ctx->pc = 0x23a820u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967291));
    // 0x23a824: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x23a824u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x23a828: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x23A828u;
    {
        const bool branch_taken_0x23a828 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x23A82Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A828u;
        // 0x23a82c: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23a828) {
            ctx->pc = 0x23A840u;
            goto label_23a840;
        }
    }
    ctx->pc = 0x23A830u;
    // 0x23a830: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x23a830u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x23a834: 0xc1c21e4  jal         func_708790
    ctx->pc = 0x23A834u;
    SET_GPR_U32(ctx, 31, 0x23A83Cu);
    ctx->pc = 0x23A838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A834u;
    // 0x23a838: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708790u, 0x23A834u, 0x23A83Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A83Cu;
label_23a83c:
    // 0x23a83c: 0x24020019  addiu       $v0, $zero, 0x19
    ctx->pc = 0x23a83cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
label_23a840:
    // 0x23a840: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x23A840u;
    {
        const bool branch_taken_0x23a840 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x23A844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A840u;
        // 0x23a844: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23a840) {
            ctx->pc = 0x23A850u;
            goto label_23a850;
        }
    }
    ctx->pc = 0x23A848u;
    // 0x23a848: 0xc1c21e4  jal         func_708790
    ctx->pc = 0x23A848u;
    SET_GPR_U32(ctx, 31, 0x23A850u);
    ctx->pc = 0x23A84Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A848u;
    // 0x23a84c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708790u, 0x23A848u, 0x23A850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A850u;
label_23a850:
    // 0x23a850: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x23a850u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23a854: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23a854u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23a858: 0x3e00008  jr          $ra
    ctx->pc = 0x23A858u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23A85Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A858u;
        // 0x23a85c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23A858u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23A860u;
}
