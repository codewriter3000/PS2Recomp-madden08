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

// Function: FUN_004ef8b8
// Address: 0x4ef8b8 - 0x4ef924
void FUN_004ef8b8_0x4ef8b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004ef8b8_0x4ef8b8");
#endif

    switch (ctx->pc) {
        case 0x4ef8d4u: goto label_4ef8d4;
        case 0x4ef8f0u: goto label_4ef8f0;
        case 0x4ef8f8u: goto label_4ef8f8;
        case 0x4ef908u: goto label_4ef908;
        default: break;
    }

    ctx->pc = 0x4ef8b8u;

    // 0x4ef8b8: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x4ef8b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x4ef8bc: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x4ef8bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x4ef8c0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4ef8c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ef8c4: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x4ef8c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x4ef8c8: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x4ef8c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x4ef8cc: 0xc1517c0  jal         func_545F00
    ctx->pc = 0x4EF8CCu;
    SET_GPR_U32(ctx, 31, 0x4EF8D4u);
    ctx->pc = 0x4EF8D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EF8CCu;
    // 0x4ef8d0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545F00u, 0x4EF8CCu, 0x4EF8D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EF8D4u;
label_4ef8d4:
    // 0x4ef8d4: 0x93a2005b  lbu         $v0, 0x5B($sp)
    ctx->pc = 0x4ef8d4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 91)));
    // 0x4ef8d8: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x4ef8d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x4ef8dc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4EF8DCu;
    {
        const bool branch_taken_0x4ef8dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EF8E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EF8DCu;
        // 0x4ef8e0: 0x26110150  addiu       $s1, $s0, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ef8dc) {
            ctx->pc = 0x4EF8F0u;
            goto label_4ef8f0;
        }
    }
    ctx->pc = 0x4EF8E4u;
    // 0x4ef8e4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4ef8e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ef8e8: 0xc13b882  jal         func_4EE208
    ctx->pc = 0x4EF8E8u;
    SET_GPR_U32(ctx, 31, 0x4EF8F0u);
    ctx->pc = 0x4EF8ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EF8E8u;
    // 0x4ef8ec: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4EE208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4EE208u, 0x4EF8E8u, 0x4EF8F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EF8F0u;
label_4ef8f0:
    // 0x4ef8f0: 0xc152090  jal         func_548240
    ctx->pc = 0x4EF8F0u;
    SET_GPR_U32(ctx, 31, 0x4EF8F8u);
    ctx->pc = 0x4EF8F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EF8F0u;
    // 0x4ef8f4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x548240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x548240u, 0x4EF8F0u, 0x4EF8F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EF8F8u;
label_4ef8f8:
    // 0x4ef8f8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4EF8F8u;
    {
        const bool branch_taken_0x4ef8f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4EF8FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EF8F8u;
        // 0x4ef8fc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ef8f8) {
            ctx->pc = 0x4EF910u;
            goto label_4ef910;
        }
    }
    ctx->pc = 0x4EF900u;
    // 0x4ef900: 0xc151e22  jal         func_547888
    ctx->pc = 0x4EF900u;
    SET_GPR_U32(ctx, 31, 0x4EF908u);
    ctx->pc = 0x4EF904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EF900u;
    // 0x4ef904: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x547888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x547888u, 0x4EF900u, 0x4EF908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EF908u;
label_4ef908:
    // 0x4ef908: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4EF908u;
    {
        const bool branch_taken_0x4ef908 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EF90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EF908u;
        // 0x4ef90c: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ef908) {
            ctx->pc = 0x4EF914u;
            goto label_4ef914;
        }
    }
    ctx->pc = 0x4EF910u;
label_4ef910:
    // 0x4ef910: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x4ef910u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_4ef914:
    // 0x4ef914: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x4ef914u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4ef918: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x4ef918u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4ef91c: 0x3e00008  jr          $ra
    ctx->pc = 0x4EF91Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4EF920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EF91Cu;
        // 0x4ef920: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4EF91Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4EF924u;
}
