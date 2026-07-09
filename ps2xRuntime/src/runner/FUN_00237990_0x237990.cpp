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

// Function: FUN_00237990
// Address: 0x237990 - 0x2379e8
void FUN_00237990_0x237990(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00237990_0x237990");
#endif

    switch (ctx->pc) {
        case 0x2379b8u: goto label_2379b8;
        case 0x2379d0u: goto label_2379d0;
        default: break;
    }

    ctx->pc = 0x237990u;

    // 0x237990: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x237990u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x237994: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x237994u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x237998: 0x41100  sll         $v0, $a0, 4
    ctx->pc = 0x237998u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x23799c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x23799cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2379a0: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x2379a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2379a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2379a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2379a8: 0xa22021  addu        $a0, $a1, $v0
    ctx->pc = 0x2379a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x2379ac: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2379acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2379b0: 0xc11be72  jal         func_46F9C8
    ctx->pc = 0x2379B0u;
    SET_GPR_U32(ctx, 31, 0x2379B8u);
    ctx->pc = 0x2379B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2379B0u;
    // 0x2379b4: 0x3084ffff  andi        $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F9C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F9C8u, 0x2379B0u, 0x2379B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2379B8u;
label_2379b8:
    // 0x2379b8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2379b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2379bc: 0x240201ff  addiu       $v0, $zero, 0x1FF
    ctx->pc = 0x2379bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x2379c0: 0x10820005  beq         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2379C0u;
    {
        const bool branch_taken_0x2379c0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x2379C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2379C0u;
        // 0x2379c4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2379c0) {
            ctx->pc = 0x2379D8u;
            goto label_2379d8;
        }
    }
    ctx->pc = 0x2379C8u;
    // 0x2379c8: 0xc11bfbc  jal         func_46FEF0
    ctx->pc = 0x2379C8u;
    SET_GPR_U32(ctx, 31, 0x2379D0u);
    ctx->pc = 0x46FEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46FEF0u, 0x2379C8u, 0x2379D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2379D0u;
label_2379d0:
    // 0x2379d0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2379d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2379d4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2379d4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2379d8:
    // 0x2379d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2379d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2379dc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2379dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2379e0: 0x3e00008  jr          $ra
    ctx->pc = 0x2379E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2379E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2379E0u;
        // 0x2379e4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2379E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2379E8u;
}
