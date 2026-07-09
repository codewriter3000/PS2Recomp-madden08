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

// Function: sub_003B1188
// Address: 0x3b1188 - 0x3b11e0
void sub_003B1188_0x3b1188(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003B1188_0x3b1188");
#endif

    switch (ctx->pc) {
        case 0x3b119cu: goto label_3b119c;
        case 0x3b11b0u: goto label_3b11b0;
        case 0x3b11bcu: goto label_3b11bc;
        case 0x3b11ccu: goto label_3b11cc;
        default: break;
    }

    ctx->pc = 0x3b1188u;

    // 0x3b1188: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3b1188u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3b118c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3b118cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3b1190: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b1190u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3b1194: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x3B1194u;
    SET_GPR_U32(ctx, 31, 0x3B119Cu);
    ctx->pc = 0x3B1198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B1194u;
    // 0x3b1198: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3B1194u, 0x3B119Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B119Cu;
label_3b119c:
    // 0x3b119c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3b119cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b11a0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3b11a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b11a4: 0x24040038  addiu       $a0, $zero, 0x38
    ctx->pc = 0x3b11a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x3b11a8: 0xc115ce6  jal         func_457398
    ctx->pc = 0x3B11A8u;
    SET_GPR_U32(ctx, 31, 0x3B11B0u);
    ctx->pc = 0x3B11ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B11A8u;
    // 0x3b11ac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3B11A8u, 0x3B11B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B11B0u;
label_3b11b0:
    // 0x3b11b0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3b11b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b11b4: 0xc0eca50  jal         func_3B2940
    ctx->pc = 0x3B11B4u;
    SET_GPR_U32(ctx, 31, 0x3B11BCu);
    ctx->pc = 0x3B11B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B11B4u;
    // 0x3b11b8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B2940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B2940u, 0x3B11B4u, 0x3B11BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B11BCu;
label_3b11bc:
    // 0x3b11bc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3b11bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b11c0: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x3b11c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x3b11c4: 0xc0e3d10  jal         func_38F440
    ctx->pc = 0x3B11C4u;
    SET_GPR_U32(ctx, 31, 0x3B11CCu);
    ctx->pc = 0x3B11C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B11C4u;
    // 0x3b11c8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F440u, 0x3B11C4u, 0x3B11CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B11CCu;
label_3b11cc:
    // 0x3b11cc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3b11ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3b11d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b11d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b11d4: 0x3e00008  jr          $ra
    ctx->pc = 0x3B11D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B11D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B11D4u;
        // 0x3b11d8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B11D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B11DCu;
    // 0x3b11dc: 0x0  nop
    ctx->pc = 0x3b11dcu;
    // NOP
}
