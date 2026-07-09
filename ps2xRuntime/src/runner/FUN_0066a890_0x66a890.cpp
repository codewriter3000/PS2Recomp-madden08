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

// Function: FUN_0066a890
// Address: 0x66a890 - 0x66a940
void FUN_0066a890_0x66a890(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0066a890_0x66a890");
#endif

    switch (ctx->pc) {
        case 0x66a8c0u: goto label_66a8c0;
        case 0x66a8e0u: goto label_66a8e0;
        case 0x66a900u: goto label_66a900;
        case 0x66a928u: goto label_66a928;
        default: break;
    }

    ctx->pc = 0x66a890u;

    // 0x66a890: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x66a890u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x66a894: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x66a894u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x66a898: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x66a898u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x66a89c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x66a89cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66a8a0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x66a8a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x66a8a4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x66a8a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x66a8a8: 0x14820016  bne         $a0, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x66A8A8u;
    {
        const bool branch_taken_0x66a8a8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x66A8ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66A8A8u;
        // 0x66a8ac: 0x30b000ff  andi        $s0, $a1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x66a8a8) {
            ctx->pc = 0x66A904u;
            goto label_66a904;
        }
    }
    ctx->pc = 0x66A8B0u;
    // 0x66a8b0: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x66a8b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x66a8b4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x66a8b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66a8b8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x66A8B8u;
    SET_GPR_U32(ctx, 31, 0x66A8C0u);
    ctx->pc = 0x66A8BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66A8B8u;
    // 0x66a8bc: 0x24a542b8  addiu       $a1, $a1, 0x42B8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17080));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x66A8B8u, 0x66A8C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66A8C0u;
label_66a8c0:
    // 0x66a8c0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x66a8c0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66a8c4: 0x5460001a  bnel        $v1, $zero, . + 4 + (0x1A << 2)
    ctx->pc = 0x66A8C4u;
    {
        const bool branch_taken_0x66a8c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x66a8c4) {
            ctx->pc = 0x66A8C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x66A8C4u;
            // 0x66a8c8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x66A930u;
            goto label_66a930;
        }
    }
    ctx->pc = 0x66A8CCu;
    // 0x66a8cc: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x66a8ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x66a8d0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x66a8d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66a8d4: 0x24a542d0  addiu       $a1, $a1, 0x42D0
    ctx->pc = 0x66a8d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17104));
    // 0x66a8d8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x66A8D8u;
    SET_GPR_U32(ctx, 31, 0x66A8E0u);
    ctx->pc = 0x66A8DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66A8D8u;
    // 0x66a8dc: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x66A8D8u, 0x66A8E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66A8E0u;
label_66a8e0:
    // 0x66a8e0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x66a8e0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66a8e4: 0x54600012  bnel        $v1, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x66A8E4u;
    {
        const bool branch_taken_0x66a8e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x66a8e4) {
            ctx->pc = 0x66A8E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x66A8E4u;
            // 0x66a8e8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x66A930u;
            goto label_66a930;
        }
    }
    ctx->pc = 0x66A8ECu;
    // 0x66a8ec: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x66a8ecu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x66a8f0: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x66A8F0u;
    {
        const bool branch_taken_0x66a8f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x66a8f0) {
            ctx->pc = 0x66A904u;
            goto label_66a904;
        }
    }
    ctx->pc = 0x66A8F8u;
    // 0x66a8f8: 0xc19a002  jal         func_668008
    ctx->pc = 0x66A8F8u;
    SET_GPR_U32(ctx, 31, 0x66A900u);
    ctx->pc = 0x66A8FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66A8F8u;
    // 0x66a8fc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x668008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x668008u, 0x66A8F8u, 0x66A900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66A900u;
label_66a900:
    // 0x66a900: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x66a900u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_66a904:
    // 0x66a904: 0x5460000a  bnel        $v1, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x66A904u;
    {
        const bool branch_taken_0x66a904 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x66a904) {
            ctx->pc = 0x66A908u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x66A904u;
            // 0x66a908: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x66A930u;
            goto label_66a930;
        }
    }
    ctx->pc = 0x66A90Cu;
    // 0x66a90c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x66a90cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x66a910: 0x16020007  bne         $s0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x66A910u;
    {
        const bool branch_taken_0x66a910 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x66A914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66A910u;
        // 0x66a914: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66a910) {
            ctx->pc = 0x66A930u;
            goto label_66a930;
        }
    }
    ctx->pc = 0x66A918u;
    // 0x66a918: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x66a918u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x66a91c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x66a91cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66a920: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x66A920u;
    SET_GPR_U32(ctx, 31, 0x66A928u);
    ctx->pc = 0x66A924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66A920u;
    // 0x66a924: 0x24a542f8  addiu       $a1, $a1, 0x42F8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x66A920u, 0x66A928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66A928u;
label_66a928:
    // 0x66a928: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x66a928u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66a92c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x66a92cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_66a930:
    // 0x66a930: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x66a930u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66a934: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x66a934u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x66a938: 0x3e00008  jr          $ra
    ctx->pc = 0x66A938u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66A93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66A938u;
        // 0x66a93c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66A938u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x66A940u;
}
