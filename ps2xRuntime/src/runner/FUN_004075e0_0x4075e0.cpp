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

// Function: FUN_004075e0
// Address: 0x4075e0 - 0x407638
void FUN_004075e0_0x4075e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004075e0_0x4075e0");
#endif

    switch (ctx->pc) {
        case 0x4075f4u: goto label_4075f4;
        case 0x407610u: goto label_407610;
        default: break;
    }

    ctx->pc = 0x4075e0u;

    // 0x4075e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4075e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4075e4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4075e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4075e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4075e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4075ec: 0xc101d5c  jal         func_407570
    ctx->pc = 0x4075ECu;
    SET_GPR_U32(ctx, 31, 0x4075F4u);
    ctx->pc = 0x4075F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4075ECu;
    // 0x4075f0: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x407570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x407570u, 0x4075ECu, 0x4075F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4075F4u;
label_4075f4:
    // 0x4075f4: 0x80430000  lb          $v1, 0x0($v0)
    ctx->pc = 0x4075f4u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4075f8: 0x2404003a  addiu       $a0, $zero, 0x3A
    ctx->pc = 0x4075f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
    // 0x4075fc: 0x14640009  bne         $v1, $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4075FCu;
    {
        const bool branch_taken_0x4075fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x407600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4075FCu;
        // 0x407600: 0x24450001  addiu       $a1, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4075fc) {
            ctx->pc = 0x407624u;
            goto label_407624;
        }
    }
    ctx->pc = 0x407604u;
    // 0x407604: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x407604u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x407608: 0xc101d5c  jal         func_407570
    ctx->pc = 0x407608u;
    SET_GPR_U32(ctx, 31, 0x407610u);
    ctx->pc = 0x40760Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x407608u;
    // 0x40760c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x407570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x407570u, 0x407608u, 0x407610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x407610u;
label_407610:
    // 0x407610: 0x80430000  lb          $v1, 0x0($v0)
    ctx->pc = 0x407610u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x407614: 0x24440001  addiu       $a0, $v0, 0x1
    ctx->pc = 0x407614u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x407618: 0x3863002c  xori        $v1, $v1, 0x2C
    ctx->pc = 0x407618u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)44);
    // 0x40761c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x40761Cu;
    {
        const bool branch_taken_0x40761c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x407620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40761Cu;
        // 0x407620: 0x83100a  movz        $v0, $a0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40761c) {
            ctx->pc = 0x407628u;
            goto label_407628;
        }
    }
    ctx->pc = 0x407624u;
label_407624:
    // 0x407624: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x407624u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_407628:
    // 0x407628: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x407628u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x40762c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x40762cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x407630: 0x3e00008  jr          $ra
    ctx->pc = 0x407630u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x407634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x407630u;
        // 0x407634: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x407630u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x407638u;
}
