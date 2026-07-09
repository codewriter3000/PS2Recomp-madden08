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

// Function: FUN_00357a08
// Address: 0x357a08 - 0x357a78
void FUN_00357a08_0x357a08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00357a08_0x357a08");
#endif

    switch (ctx->pc) {
        case 0x357a20u: goto label_357a20;
        case 0x357a28u: goto label_357a28;
        case 0x357a3cu: goto label_357a3c;
        case 0x357a50u: goto label_357a50;
        case 0x357a5cu: goto label_357a5c;
        case 0x357a64u: goto label_357a64;
        default: break;
    }

    ctx->pc = 0x357a08u;

    // 0x357a08: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x357a08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x357a0c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x357a0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x357a10: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x357a10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x357a14: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x357a14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x357a18: 0xc117a02  jal         func_45E808
    ctx->pc = 0x357A18u;
    SET_GPR_U32(ctx, 31, 0x357A20u);
    ctx->pc = 0x357A1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x357A18u;
    // 0x357a1c: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x357A18u, 0x357A20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357A20u;
label_357a20:
    // 0x357a20: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x357A20u;
    SET_GPR_U32(ctx, 31, 0x357A28u);
    ctx->pc = 0x357A24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x357A20u;
    // 0x357a24: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x357A20u, 0x357A28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357A28u;
label_357a28:
    // 0x357a28: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x357a28u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x357a2c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x357a2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x357a30: 0x2404001c  addiu       $a0, $zero, 0x1C
    ctx->pc = 0x357a30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x357a34: 0xc115ce6  jal         func_457398
    ctx->pc = 0x357A34u;
    SET_GPR_U32(ctx, 31, 0x357A3Cu);
    ctx->pc = 0x357A38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x357A34u;
    // 0x357a38: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x357A34u, 0x357A3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357A3Cu;
label_357a3c:
    // 0x357a3c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x357a3cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x357a40: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x357a40u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x357a44: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x357a44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x357a48: 0xc0d5050  jal         func_354140
    ctx->pc = 0x357A48u;
    SET_GPR_U32(ctx, 31, 0x357A50u);
    ctx->pc = 0x357A4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x357A48u;
    // 0x357a4c: 0x24a5fe10  addiu       $a1, $a1, -0x1F0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x354140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x354140u, 0x357A48u, 0x357A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357A50u;
label_357a50:
    // 0x357a50: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x357a50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x357a54: 0xc117a4c  jal         func_45E930
    ctx->pc = 0x357A54u;
    SET_GPR_U32(ctx, 31, 0x357A5Cu);
    ctx->pc = 0x357A58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x357A54u;
    // 0x357a58: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x357A54u, 0x357A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357A5Cu;
label_357a5c:
    // 0x357a5c: 0xc1197a2  jal         func_465E88
    ctx->pc = 0x357A5Cu;
    SET_GPR_U32(ctx, 31, 0x357A64u);
    ctx->pc = 0x357A60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x357A5Cu;
    // 0x357a60: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465E88u, 0x357A5Cu, 0x357A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357A64u;
label_357a64:
    // 0x357a64: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x357a64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x357a68: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x357a68u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x357a6c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x357a6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x357a70: 0x3e00008  jr          $ra
    ctx->pc = 0x357A70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x357A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357A70u;
        // 0x357a74: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x357A70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x357A78u;
}
