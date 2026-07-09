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

// Function: FUN_007f63c0
// Address: 0x7f63c0 - 0x7f6430
void FUN_007f63c0_0x7f63c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007f63c0_0x7f63c0");
#endif

    switch (ctx->pc) {
        case 0x7f63e4u: goto label_7f63e4;
        default: break;
    }

    ctx->pc = 0x7f63c0u;

    // 0x7f63c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7f63c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7f63c4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7f63c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7f63c8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7f63c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7f63cc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x7f63ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f63d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7f63d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7f63d4: 0x26110010  addiu       $s1, $s0, 0x10
    ctx->pc = 0x7f63d4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x7f63d8: 0x9206000e  lbu         $a2, 0xE($s0)
    ctx->pc = 0x7f63d8u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 14)));
    // 0x7f63dc: 0xc1fd6fa  jal         func_7F5BE8
    ctx->pc = 0x7F63DCu;
    SET_GPR_U32(ctx, 31, 0x7F63E4u);
    ctx->pc = 0x7F63E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F63DCu;
    // 0x7f63e0: 0x96250002  lhu         $a1, 0x2($s1) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5BE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5BE8u, 0x7F63DCu, 0x7F63E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F63E4u;
label_7f63e4:
    // 0x7f63e4: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x7F63E4u;
    {
        const bool branch_taken_0x7f63e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F63E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F63E4u;
        // 0x7f63e8: 0xae220008  sw          $v0, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f63e4) {
            ctx->pc = 0x7F640Cu;
            goto label_7f640c;
        }
    }
    ctx->pc = 0x7F63ECu;
    // 0x7f63ec: 0x9204000e  lbu         $a0, 0xE($s0)
    ctx->pc = 0x7f63ecu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 14)));
    // 0x7f63f0: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x7f63f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x7f63f4: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x7f63f4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7f63f8: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x7f63f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x7f63fc: 0x42023  negu        $a0, $a0
    ctx->pc = 0x7f63fcu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 4)));
    // 0x7f6400: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7f6400u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7f6404: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7F6404u;
    {
        const bool branch_taken_0x7f6404 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F6408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F6404u;
        // 0x7f6408: 0x441024  and         $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f6404) {
            ctx->pc = 0x7F6410u;
            goto label_7f6410;
        }
    }
    ctx->pc = 0x7F640Cu;
label_7f640c:
    // 0x7f640c: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x7f640cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_7f6410:
    // 0x7f6410: 0xa6020010  sh          $v0, 0x10($s0)
    ctx->pc = 0x7f6410u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 16), (uint16_t)GPR_U32(ctx, 2));
    // 0x7f6414: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x7f6414u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x7f6418: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7f6418u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7f641c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7f641cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7f6420: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x7f6420u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7f6424: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7f6424u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7f6428: 0x3e00008  jr          $ra
    ctx->pc = 0x7F6428u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F642Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F6428u;
        // 0x7f642c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F6428u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F6430u;
}
