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

// Function: FUN_00559740
// Address: 0x559740 - 0x5597e8
void FUN_00559740_0x559740(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00559740_0x559740");
#endif

    switch (ctx->pc) {
        case 0x559758u: goto label_559758;
        case 0x559768u: goto label_559768;
        case 0x559774u: goto label_559774;
        default: break;
    }

    ctx->pc = 0x559740u;

    // 0x559740: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x559740u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x559744: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x559744u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x559748: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x559748u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x55974c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x55974cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x559750: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x559750u;
    SET_GPR_U32(ctx, 31, 0x559758u);
    ctx->pc = 0x559754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x559750u;
    // 0x559754: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x559750u, 0x559758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x559758u;
label_559758:
    // 0x559758: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x559758u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x55975c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x55975cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x559760: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x559760u;
    SET_GPR_U32(ctx, 31, 0x559768u);
    ctx->pc = 0x559764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x559760u;
    // 0x559764: 0x28c03  sra         $s1, $v0, 16 (Delay Slot)
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 2), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x559760u, 0x559768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x559768u;
label_559768:
    // 0x559768: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x559768u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x55976c: 0xc156e22  jal         func_55B888
    ctx->pc = 0x55976Cu;
    SET_GPR_U32(ctx, 31, 0x559774u);
    ctx->pc = 0x559770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55976Cu;
    // 0x559770: 0x28403  sra         $s0, $v0, 16 (Delay Slot)
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55B888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55B888u, 0x55976Cu, 0x559774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x559774u;
label_559774:
    // 0x559774: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x559774u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x559778: 0x10430015  beq         $v0, $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x559778u;
    {
        const bool branch_taken_0x559778 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x55977Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x559778u;
        // 0x55977c: 0x2301823  subu        $v1, $s1, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x559778) {
            ctx->pc = 0x5597D0u;
            goto label_5597d0;
        }
    }
    ctx->pc = 0x559780u;
    // 0x559780: 0x4600005  bltz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x559780u;
    {
        const bool branch_taken_0x559780 = (GPR_S32(ctx, 3) < 0);
        ctx->pc = 0x559784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x559780u;
        // 0x559784: 0x28620008  slti        $v0, $v1, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)8) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x559780) {
            ctx->pc = 0x559798u;
            goto label_559798;
        }
    }
    ctx->pc = 0x559788u;
    // 0x559788: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x559788u;
    {
        const bool branch_taken_0x559788 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x55978Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x559788u;
        // 0x55978c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x559788) {
            ctx->pc = 0x5597D4u;
            goto label_5597d4;
        }
    }
    ctx->pc = 0x559790u;
    // 0x559790: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x559790u;
    {
        const bool branch_taken_0x559790 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x559790) {
            ctx->pc = 0x5597A8u;
            goto label_5597a8;
        }
    }
    ctx->pc = 0x559798u;
label_559798:
    // 0x559798: 0x2111023  subu        $v0, $s0, $s1
    ctx->pc = 0x559798u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x55979c: 0x28420008  slti        $v0, $v0, 0x8
    ctx->pc = 0x55979cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x5597a0: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x5597A0u;
    {
        const bool branch_taken_0x5597a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5597A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5597A0u;
        // 0x5597a4: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5597a0) {
            ctx->pc = 0x5597D4u;
            goto label_5597d4;
        }
    }
    ctx->pc = 0x5597A8u;
label_5597a8:
    // 0x5597a8: 0x4600005  bltz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x5597A8u;
    {
        const bool branch_taken_0x5597a8 = (GPR_S32(ctx, 3) < 0);
        ctx->pc = 0x5597ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5597A8u;
        // 0x5597ac: 0x2862000f  slti        $v0, $v1, 0xF (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)15) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5597a8) {
            ctx->pc = 0x5597C0u;
            goto label_5597c0;
        }
    }
    ctx->pc = 0x5597B0u;
    // 0x5597b0: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5597B0u;
    {
        const bool branch_taken_0x5597b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5597B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5597B0u;
        // 0x5597b4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5597b0) {
            ctx->pc = 0x5597D4u;
            goto label_5597d4;
        }
    }
    ctx->pc = 0x5597B8u;
    // 0x5597b8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x5597B8u;
    {
        const bool branch_taken_0x5597b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5597BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5597B8u;
        // 0x5597bc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5597b8) {
            ctx->pc = 0x5597D4u;
            goto label_5597d4;
        }
    }
    ctx->pc = 0x5597C0u;
label_5597c0:
    // 0x5597c0: 0x2111023  subu        $v0, $s0, $s1
    ctx->pc = 0x5597c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x5597c4: 0x2842000f  slti        $v0, $v0, 0xF
    ctx->pc = 0x5597c4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)15) ? 1 : 0);
    // 0x5597c8: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x5597C8u;
    {
        const bool branch_taken_0x5597c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5597CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5597C8u;
        // 0x5597cc: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5597c8) {
            ctx->pc = 0x5597D4u;
            goto label_5597d4;
        }
    }
    ctx->pc = 0x5597D0u;
label_5597d0:
    // 0x5597d0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5597d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5597d4:
    // 0x5597d4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5597d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5597d8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x5597d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5597dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5597dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5597e0: 0x3e00008  jr          $ra
    ctx->pc = 0x5597E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5597E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5597E0u;
        // 0x5597e4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5597E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5597E8u;
}
