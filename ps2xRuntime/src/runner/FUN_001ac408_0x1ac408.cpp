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

// Function: FUN_001ac408
// Address: 0x1ac408 - 0x1ac4c8
void FUN_001ac408_0x1ac408(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001ac408_0x1ac408");
#endif

    switch (ctx->pc) {
        case 0x1ac42cu: goto label_1ac42c;
        case 0x1ac458u: goto label_1ac458;
        case 0x1ac46cu: goto label_1ac46c;
        case 0x1ac490u: goto label_1ac490;
        case 0x1ac4b0u: goto label_1ac4b0;
        default: break;
    }

    ctx->pc = 0x1ac408u;

    // 0x1ac408: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1ac408u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1ac40c: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x1ac40cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x1ac410: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1ac410u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x1ac414: 0x24a57168  addiu       $a1, $a1, 0x7168
    ctx->pc = 0x1ac414u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29032));
    // 0x1ac418: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1ac418u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ac41c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1ac41cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1ac420: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ac420u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ac424: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1AC424u;
    SET_GPR_U32(ctx, 31, 0x1AC42Cu);
    ctx->pc = 0x1AC428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AC424u;
    // 0x1ac428: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1AC424u, 0x1AC42Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AC42Cu;
label_1ac42c:
    // 0x1ac42c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1ac42cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ac430: 0x54600021  bnel        $v1, $zero, . + 4 + (0x21 << 2)
    ctx->pc = 0x1AC430u;
    {
        const bool branch_taken_0x1ac430 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ac430) {
            ctx->pc = 0x1AC434u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AC430u;
            // 0x1ac434: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AC4B8u;
            goto label_1ac4b8;
        }
    }
    ctx->pc = 0x1AC438u;
    // 0x1ac438: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x1ac438u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1ac43c: 0x38420009  xori        $v0, $v0, 0x9
    ctx->pc = 0x1ac43cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)9);
    // 0x1ac440: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1AC440u;
    {
        const bool branch_taken_0x1ac440 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AC444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC440u;
        // 0x1ac444: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac440) {
            ctx->pc = 0x1AC45Cu;
            goto label_1ac45c;
        }
    }
    ctx->pc = 0x1AC448u;
    // 0x1ac448: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ac448u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ac44c: 0x24a5c970  addiu       $a1, $a1, -0x3690
    ctx->pc = 0x1ac44cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953328));
    // 0x1ac450: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1AC450u;
    SET_GPR_U32(ctx, 31, 0x1AC458u);
    ctx->pc = 0x1AC454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AC450u;
    // 0x1ac454: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1AC450u, 0x1AC458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AC458u;
label_1ac458:
    // 0x1ac458: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1ac458u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1ac45c:
    // 0x1ac45c: 0x54600016  bnel        $v1, $zero, . + 4 + (0x16 << 2)
    ctx->pc = 0x1AC45Cu;
    {
        const bool branch_taken_0x1ac45c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ac45c) {
            ctx->pc = 0x1AC460u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AC45Cu;
            // 0x1ac460: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AC4B8u;
            goto label_1ac4b8;
        }
    }
    ctx->pc = 0x1AC464u;
    // 0x1ac464: 0xc069ee6  jal         func_1A7B98
    ctx->pc = 0x1AC464u;
    SET_GPR_U32(ctx, 31, 0x1AC46Cu);
    ctx->pc = 0x1AC468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AC464u;
    // 0x1ac468: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A7B98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A7B98u, 0x1AC464u, 0x1AC46Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AC46Cu;
label_1ac46c:
    // 0x1ac46c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1ac46cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ac470: 0x54600011  bnel        $v1, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x1AC470u;
    {
        const bool branch_taken_0x1ac470 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ac470) {
            ctx->pc = 0x1AC474u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AC470u;
            // 0x1ac474: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AC4B8u;
            goto label_1ac4b8;
        }
    }
    ctx->pc = 0x1AC478u;
    // 0x1ac478: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1ac478u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1ac47c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ac47cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ac480: 0x24a5c990  addiu       $a1, $a1, -0x3670
    ctx->pc = 0x1ac480u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953360));
    // 0x1ac484: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1ac484u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ac488: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1AC488u;
    SET_GPR_U32(ctx, 31, 0x1AC490u);
    ctx->pc = 0x1AC48Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AC488u;
    // 0x1ac48c: 0x24070096  addiu       $a3, $zero, 0x96 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1AC488u, 0x1AC490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AC490u;
label_1ac490:
    // 0x1ac490: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1ac490u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ac494: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1AC494u;
    {
        const bool branch_taken_0x1ac494 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AC498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC494u;
        // 0x1ac498: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac494) {
            ctx->pc = 0x1AC4B8u;
            goto label_1ac4b8;
        }
    }
    ctx->pc = 0x1AC49Cu;
    // 0x1ac49c: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x1ac49cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ac4a0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1AC4A0u;
    {
        const bool branch_taken_0x1ac4a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AC4A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC4A0u;
        // 0x1ac4a4: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac4a0) {
            ctx->pc = 0x1AC4BCu;
            goto label_1ac4bc;
        }
    }
    ctx->pc = 0x1AC4A8u;
    // 0x1ac4a8: 0xc069f16  jal         func_1A7C58
    ctx->pc = 0x1AC4A8u;
    SET_GPR_U32(ctx, 31, 0x1AC4B0u);
    ctx->pc = 0x1A7C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A7C58u, 0x1AC4A8u, 0x1AC4B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AC4B0u;
label_1ac4b0:
    // 0x1ac4b0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1ac4b0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ac4b4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x1ac4b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1ac4b8:
    // 0x1ac4b8: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x1ac4b8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_1ac4bc:
    // 0x1ac4bc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1ac4bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ac4c0: 0x3e00008  jr          $ra
    ctx->pc = 0x1AC4C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AC4C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC4C0u;
        // 0x1ac4c4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AC4C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AC4C8u;
}
