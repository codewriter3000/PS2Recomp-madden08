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

// Function: sub_006EA368
// Address: 0x6ea368 - 0x6ea3f0
void sub_006EA368_0x6ea368(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006EA368_0x6ea368");
#endif

    switch (ctx->pc) {
        case 0x6ea37cu: goto label_6ea37c;
        case 0x6ea384u: goto label_6ea384;
        case 0x6ea39cu: goto label_6ea39c;
        case 0x6ea3bcu: goto label_6ea3bc;
        case 0x6ea3dcu: goto label_6ea3dc;
        default: break;
    }

    ctx->pc = 0x6ea368u;

    // 0x6ea368: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6ea368u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6ea36c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6ea36cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6ea370: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6ea370u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6ea374: 0xc14b026  jal         func_52C098
    ctx->pc = 0x6EA374u;
    SET_GPR_U32(ctx, 31, 0x6EA37Cu);
    ctx->pc = 0x52C098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52C098u, 0x6EA374u, 0x6EA37Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EA37Cu;
label_6ea37c:
    // 0x6ea37c: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x6EA37Cu;
    SET_GPR_U32(ctx, 31, 0x6EA384u);
    ctx->pc = 0x6EA380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EA37Cu;
    // 0x6ea380: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x6EA37Cu, 0x6EA384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EA384u;
label_6ea384:
    // 0x6ea384: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6ea384u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ea388: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x6ea388u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x6ea38c: 0x56020014  bnel        $s0, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x6EA38Cu;
    {
        const bool branch_taken_0x6ea38c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x6ea38c) {
            ctx->pc = 0x6EA390u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6EA38Cu;
            // 0x6ea390: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6EA3E0u;
            goto label_6ea3e0;
        }
    }
    ctx->pc = 0x6EA394u;
    // 0x6ea394: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x6EA394u;
    SET_GPR_U32(ctx, 31, 0x6EA39Cu);
    ctx->pc = 0x6EA398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EA394u;
    // 0x6ea398: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x6EA394u, 0x6EA39Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EA39Cu;
label_6ea39c:
    // 0x6ea39c: 0x54500010  bnel        $v0, $s0, . + 4 + (0x10 << 2)
    ctx->pc = 0x6EA39Cu;
    {
        const bool branch_taken_0x6ea39c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x6ea39c) {
            ctx->pc = 0x6EA3A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6EA39Cu;
            // 0x6ea3a0: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6EA3E0u;
            goto label_6ea3e0;
        }
    }
    ctx->pc = 0x6EA3A4u;
    // 0x6ea3a4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6ea3a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6ea3a8: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x6ea3a8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E060u));
    // 0x6ea3ac: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6EA3ACu;
    {
        const bool branch_taken_0x6ea3ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EA3B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EA3ACu;
        // 0x6ea3b0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ea3ac) {
            ctx->pc = 0x6EA3C4u;
            goto label_6ea3c4;
        }
    }
    ctx->pc = 0x6EA3B4u;
    // 0x6ea3b4: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x6EA3B4u;
    SET_GPR_U32(ctx, 31, 0x6EA3BCu);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x6EA3B4u, 0x6EA3BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EA3BCu;
label_6ea3bc:
    // 0x6ea3bc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6EA3BCu;
    {
        const bool branch_taken_0x6ea3bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EA3C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EA3BCu;
        // 0x6ea3c0: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ea3bc) {
            ctx->pc = 0x6EA3C8u;
            goto label_6ea3c8;
        }
    }
    ctx->pc = 0x6EA3C4u;
label_6ea3c4:
    // 0x6ea3c4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x6ea3c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_6ea3c8:
    // 0x6ea3c8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6EA3C8u;
    {
        const bool branch_taken_0x6ea3c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6EA3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EA3C8u;
        // 0x6ea3cc: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ea3c8) {
            ctx->pc = 0x6EA3E0u;
            goto label_6ea3e0;
        }
    }
    ctx->pc = 0x6EA3D0u;
    // 0x6ea3d0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6ea3d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ea3d4: 0xc14aff0  jal         func_52BFC0
    ctx->pc = 0x6EA3D4u;
    SET_GPR_U32(ctx, 31, 0x6EA3DCu);
    ctx->pc = 0x6EA3D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EA3D4u;
    // 0x6ea3d8: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BFC0u, 0x6EA3D4u, 0x6EA3DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EA3DCu;
label_6ea3dc:
    // 0x6ea3dc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6ea3dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_6ea3e0:
    // 0x6ea3e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6ea3e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6ea3e4: 0x3e00008  jr          $ra
    ctx->pc = 0x6EA3E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6EA3E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EA3E4u;
        // 0x6ea3e8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6EA3E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6EA3ECu;
    // 0x6ea3ec: 0x0  nop
    ctx->pc = 0x6ea3ecu;
    // NOP
}
