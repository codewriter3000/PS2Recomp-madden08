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

// Function: FUN_007da960
// Address: 0x7da960 - 0x7da9e0
void FUN_007da960_0x7da960(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007da960_0x7da960");
#endif

    switch (ctx->pc) {
        case 0x7da97cu: goto label_7da97c;
        case 0x7da990u: goto label_7da990;
        case 0x7da9a4u: goto label_7da9a4;
        case 0x7da9c4u: goto label_7da9c4;
        case 0x7da9ccu: goto label_7da9cc;
        default: break;
    }

    ctx->pc = 0x7da960u;

    // 0x7da960: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x7da960u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x7da964: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x7da964u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x7da968: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x7da968u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x7da96c: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x7da96cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x7da970: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7da970u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7da974: 0xc1edfd8  jal         func_7B7F60
    ctx->pc = 0x7DA974u;
    SET_GPR_U32(ctx, 31, 0x7DA97Cu);
    ctx->pc = 0x7DA978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DA974u;
    // 0x7da978: 0x8e240090  lw          $a0, 0x90($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 144)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B7F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B7F60u, 0x7DA974u, 0x7DA97Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DA97Cu;
label_7da97c:
    // 0x7da97c: 0x8e260004  lw          $a2, 0x4($s1)
    ctx->pc = 0x7da97cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x7da980: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x7da980u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x7da984: 0x24a5f5d8  addiu       $a1, $a1, -0xA28
    ctx->pc = 0x7da984u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964696));
    // 0x7da988: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x7DA988u;
    SET_GPR_U32(ctx, 31, 0x7DA990u);
    ctx->pc = 0x7DA98Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DA988u;
    // 0x7da98c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x7DA988u, 0x7DA990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DA990u;
label_7da990:
    // 0x7da990: 0x8f851e64  lw          $a1, 0x1E64($gp)
    ctx->pc = 0x7da990u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7780)));
    // 0x7da994: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7da994u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7da998: 0xa3a0007f  sb          $zero, 0x7F($sp)
    ctx->pc = 0x7da998u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 127), (uint8_t)GPR_U32(ctx, 0));
    // 0x7da99c: 0xc1edaea  jal         func_7B6BA8
    ctx->pc = 0x7DA99Cu;
    SET_GPR_U32(ctx, 31, 0x7DA9A4u);
    ctx->pc = 0x7DA9A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DA99Cu;
    // 0x7da9a0: 0x34a50020  ori         $a1, $a1, 0x20 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)32);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B6BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B6BA8u, 0x7DA99Cu, 0x7DA9A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DA9A4u;
label_7da9a4:
    // 0x7da9a4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7da9a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7da9a8: 0x6000008  bltz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x7DA9A8u;
    {
        const bool branch_taken_0x7da9a8 = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x7DA9ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DA9A8u;
        // 0x7da9ac: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7da9a8) {
            ctx->pc = 0x7DA9CCu;
            goto label_7da9cc;
        }
    }
    ctx->pc = 0x7DA9B0u;
    // 0x7da9b0: 0x96260014  lhu         $a2, 0x14($s1)
    ctx->pc = 0x7da9b0u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x7da9b4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7da9b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7da9b8: 0x8e250094  lw          $a1, 0x94($s1)
    ctx->pc = 0x7da9b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 148)));
    // 0x7da9bc: 0xc1edbd0  jal         func_7B6F40
    ctx->pc = 0x7DA9BCu;
    SET_GPR_U32(ctx, 31, 0x7DA9C4u);
    ctx->pc = 0x7DA9C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DA9BCu;
    // 0x7da9c0: 0x63080  sll         $a2, $a2, 2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B6F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B6F40u, 0x7DA9BCu, 0x7DA9C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DA9C4u;
label_7da9c4:
    // 0x7da9c4: 0xc1edb36  jal         func_7B6CD8
    ctx->pc = 0x7DA9C4u;
    SET_GPR_U32(ctx, 31, 0x7DA9CCu);
    ctx->pc = 0x7DA9C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DA9C4u;
    // 0x7da9c8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B6CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B6CD8u, 0x7DA9C4u, 0x7DA9CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DA9CCu;
label_7da9cc:
    // 0x7da9cc: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x7da9ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x7da9d0: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x7da9d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x7da9d4: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x7da9d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x7da9d8: 0x3e00008  jr          $ra
    ctx->pc = 0x7DA9D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DA9DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DA9D8u;
        // 0x7da9dc: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DA9D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DA9E0u;
}
