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

// Function: FUN_00328a28
// Address: 0x328a28 - 0x328a80
void FUN_00328a28_0x328a28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00328a28_0x328a28");
#endif

    switch (ctx->pc) {
        case 0x328a4cu: goto label_328a4c;
        case 0x328a58u: goto label_328a58;
        case 0x328a6cu: goto label_328a6c;
        default: break;
    }

    ctx->pc = 0x328a28u;

    // 0x328a28: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x328a28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x328a2c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x328a2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x328a30: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x328a30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x328a34: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x328a34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x328a38: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x328a38u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x328a3c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x328a3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x328a40: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x328a40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x328a44: 0xc0c4480  jal         func_311200
    ctx->pc = 0x328A44u;
    SET_GPR_U32(ctx, 31, 0x328A4Cu);
    ctx->pc = 0x328A48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x328A44u;
    // 0x328a48: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311200u, 0x328A44u, 0x328A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x328A4Cu;
label_328a4c:
    // 0x328a4c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x328a4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x328a50: 0xc0ca372  jal         func_328DC8
    ctx->pc = 0x328A50u;
    SET_GPR_U32(ctx, 31, 0x328A58u);
    ctx->pc = 0x328A54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x328A50u;
    // 0x328a54: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328DC8u, 0x328A50u, 0x328A58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x328A58u;
label_328a58:
    // 0x328a58: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x328a58u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x328a5c: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x328A5Cu;
    {
        const bool branch_taken_0x328a5c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x328A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328A5Cu;
        // 0x328a60: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x328a5c) {
            ctx->pc = 0x328A6Cu;
            goto label_328a6c;
        }
    }
    ctx->pc = 0x328A64u;
    // 0x328a64: 0xc0b615a  jal         func_2D8568
    ctx->pc = 0x328A64u;
    SET_GPR_U32(ctx, 31, 0x328A6Cu);
    ctx->pc = 0x328A68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x328A64u;
    // 0x328a68: 0x24050018  addiu       $a1, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8568u, 0x328A64u, 0x328A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x328A6Cu;
label_328a6c:
    // 0x328a6c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x328a6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x328a70: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x328a70u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x328a74: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x328a74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x328a78: 0x3e00008  jr          $ra
    ctx->pc = 0x328A78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x328A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328A78u;
        // 0x328a7c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x328A78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x328A80u;
}
