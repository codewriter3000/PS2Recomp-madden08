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

// Function: FUN_0057a260
// Address: 0x57a260 - 0x57a2f0
void FUN_0057a260_0x57a260(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0057a260_0x57a260");
#endif

    switch (ctx->pc) {
        case 0x57a274u: goto label_57a274;
        case 0x57a27cu: goto label_57a27c;
        case 0x57a28cu: goto label_57a28c;
        case 0x57a29cu: goto label_57a29c;
        case 0x57a2acu: goto label_57a2ac;
        case 0x57a2b8u: goto label_57a2b8;
        case 0x57a2c4u: goto label_57a2c4;
        case 0x57a2ccu: goto label_57a2cc;
        default: break;
    }

    ctx->pc = 0x57a260u;

    // 0x57a260: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x57a260u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x57a264: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x57a264u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x57a268: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x57a268u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x57a26c: 0xc12439e  jal         func_490E78
    ctx->pc = 0x57A26Cu;
    SET_GPR_U32(ctx, 31, 0x57A274u);
    ctx->pc = 0x57A270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57A26Cu;
    // 0x57a270: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x490E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x490E78u, 0x57A26Cu, 0x57A274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57A274u;
label_57a274:
    // 0x57a274: 0xc15e840  jal         func_57A100
    ctx->pc = 0x57A274u;
    SET_GPR_U32(ctx, 31, 0x57A27Cu);
    ctx->pc = 0x57A278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57A274u;
    // 0x57a278: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57A100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57A100u, 0x57A274u, 0x57A27Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57A27Cu;
label_57a27c:
    // 0x57a27c: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x57A27Cu;
    {
        const bool branch_taken_0x57a27c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x57A280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57A27Cu;
        // 0x57a280: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57a27c) {
            ctx->pc = 0x57A2E0u;
            goto label_57a2e0;
        }
    }
    ctx->pc = 0x57A284u;
    // 0x57a284: 0xc15e844  jal         func_57A110
    ctx->pc = 0x57A284u;
    SET_GPR_U32(ctx, 31, 0x57A28Cu);
    ctx->pc = 0x57A110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57A110u, 0x57A284u, 0x57A28Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57A28Cu;
label_57a28c:
    // 0x57a28c: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x57A28Cu;
    {
        const bool branch_taken_0x57a28c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x57A290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57A28Cu;
        // 0x57a290: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57a28c) {
            ctx->pc = 0x57A2E0u;
            goto label_57a2e0;
        }
    }
    ctx->pc = 0x57A294u;
    // 0x57a294: 0xc15e878  jal         func_57A1E0
    ctx->pc = 0x57A294u;
    SET_GPR_U32(ctx, 31, 0x57A29Cu);
    ctx->pc = 0x57A1E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57A1E0u, 0x57A294u, 0x57A29Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57A29Cu;
label_57a29c:
    // 0x57a29c: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x57A29Cu;
    {
        const bool branch_taken_0x57a29c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x57a29c) {
            ctx->pc = 0x57A2A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x57A29Cu;
            // 0x57a2a0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x57A2B0u;
            goto label_57a2b0;
        }
    }
    ctx->pc = 0x57A2A4u;
    // 0x57a2a4: 0xc1f6302  jal         func_7D8C08
    ctx->pc = 0x57A2A4u;
    SET_GPR_U32(ctx, 31, 0x57A2ACu);
    ctx->pc = 0x57A2A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57A2A4u;
    // 0x57a2a8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8C08u, 0x57A2A4u, 0x57A2ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57A2ACu;
label_57a2ac:
    // 0x57a2ac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x57a2acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_57a2b0:
    // 0x57a2b0: 0xc1243cc  jal         func_490F30
    ctx->pc = 0x57A2B0u;
    SET_GPR_U32(ctx, 31, 0x57A2B8u);
    ctx->pc = 0x57A2B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57A2B0u;
    // 0x57a2b4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x490F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x490F30u, 0x57A2B0u, 0x57A2B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57A2B8u;
label_57a2b8:
    // 0x57a2b8: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x57a2b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x57a2bc: 0xc1244d2  jal         func_491348
    ctx->pc = 0x57A2BCu;
    SET_GPR_U32(ctx, 31, 0x57A2C4u);
    ctx->pc = 0x57A2C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57A2BCu;
    // 0x57a2c0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x491348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x491348u, 0x57A2BCu, 0x57A2C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57A2C4u;
label_57a2c4:
    // 0x57a2c4: 0xc12456a  jal         func_4915A8
    ctx->pc = 0x57A2C4u;
    SET_GPR_U32(ctx, 31, 0x57A2CCu);
    ctx->pc = 0x57A2C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57A2C4u;
    // 0x57a2c8: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4915A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4915A8u, 0x57A2C4u, 0x57A2CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57A2CCu;
label_57a2cc:
    // 0x57a2cc: 0x8f849340  lw          $a0, -0x6CC0($gp)
    ctx->pc = 0x57a2ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939456)));
    // 0x57a2d0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x57a2d0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57a2d4: 0xa0800001  sb          $zero, 0x1($a0)
    ctx->pc = 0x57a2d4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x57a2d8: 0x8f839340  lw          $v1, -0x6CC0($gp)
    ctx->pc = 0x57a2d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939456)));
    // 0x57a2dc: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x57a2dcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
label_57a2e0:
    // 0x57a2e0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x57a2e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x57a2e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x57a2e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x57a2e8: 0x3e00008  jr          $ra
    ctx->pc = 0x57A2E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57A2ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57A2E8u;
        // 0x57a2ec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57A2E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57A2F0u;
}
