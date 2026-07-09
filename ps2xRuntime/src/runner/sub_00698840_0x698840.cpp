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

// Function: sub_00698840
// Address: 0x698840 - 0x6988b8
void sub_00698840_0x698840(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00698840_0x698840");
#endif

    switch (ctx->pc) {
        case 0x698854u: goto label_698854;
        case 0x698884u: goto label_698884;
        case 0x698894u: goto label_698894;
        case 0x6988a4u: goto label_6988a4;
        default: break;
    }

    ctx->pc = 0x698840u;

    // 0x698840: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x698840u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x698844: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x698844u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x698848: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x698848u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x69884c: 0xc1a622e  jal         func_6988B8
    ctx->pc = 0x69884Cu;
    SET_GPR_U32(ctx, 31, 0x698854u);
    ctx->pc = 0x698850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69884Cu;
    // 0x698850: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6988B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6988B8u, 0x69884Cu, 0x698854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x698854u;
label_698854:
    // 0x698854: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x698854u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x698858: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x698858u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x69885c: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x69885Cu;
    {
        const bool branch_taken_0x69885c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x69885c) {
            ctx->pc = 0x69888Cu;
            goto label_69888c;
        }
    }
    ctx->pc = 0x698864u;
    // 0x698864: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x698864u;
    {
        const bool branch_taken_0x698864 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x698868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x698864u;
        // 0x698868: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x698864) {
            ctx->pc = 0x69887Cu;
            goto label_69887c;
        }
    }
    ctx->pc = 0x69886Cu;
    // 0x69886c: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x69886Cu;
    {
        const bool branch_taken_0x69886c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x69886c) {
            ctx->pc = 0x69889Cu;
            goto label_69889c;
        }
    }
    ctx->pc = 0x698874u;
    // 0x698874: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x698874u;
    {
        const bool branch_taken_0x698874 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x698878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x698874u;
        // 0x698878: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x698874) {
            ctx->pc = 0x6988A8u;
            goto label_6988a8;
        }
    }
    ctx->pc = 0x69887Cu;
label_69887c:
    // 0x69887c: 0xc1a624e  jal         func_698938
    ctx->pc = 0x69887Cu;
    SET_GPR_U32(ctx, 31, 0x698884u);
    ctx->pc = 0x698880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69887Cu;
    // 0x698880: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x698938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x698938u, 0x69887Cu, 0x698884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x698884u;
label_698884:
    // 0x698884: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x698884u;
    {
        const bool branch_taken_0x698884 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x698888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x698884u;
        // 0x698888: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x698884) {
            ctx->pc = 0x6988A8u;
            goto label_6988a8;
        }
    }
    ctx->pc = 0x69888Cu;
label_69888c:
    // 0x69888c: 0xc1a6288  jal         func_698A20
    ctx->pc = 0x69888Cu;
    SET_GPR_U32(ctx, 31, 0x698894u);
    ctx->pc = 0x698890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69888Cu;
    // 0x698890: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x698A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x698A20u, 0x69888Cu, 0x698894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x698894u;
label_698894:
    // 0x698894: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x698894u;
    {
        const bool branch_taken_0x698894 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x698898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x698894u;
        // 0x698898: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x698894) {
            ctx->pc = 0x6988A8u;
            goto label_6988a8;
        }
    }
    ctx->pc = 0x69889Cu;
label_69889c:
    // 0x69889c: 0xc1a62fc  jal         func_698BF0
    ctx->pc = 0x69889Cu;
    SET_GPR_U32(ctx, 31, 0x6988A4u);
    ctx->pc = 0x6988A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69889Cu;
    // 0x6988a0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x698BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x698BF0u, 0x69889Cu, 0x6988A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6988A4u;
label_6988a4:
    // 0x6988a4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6988a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_6988a8:
    // 0x6988a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6988a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6988ac: 0x3e00008  jr          $ra
    ctx->pc = 0x6988ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6988B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6988ACu;
        // 0x6988b0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6988ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6988B4u;
    // 0x6988b4: 0x0  nop
    ctx->pc = 0x6988b4u;
    // NOP
}
