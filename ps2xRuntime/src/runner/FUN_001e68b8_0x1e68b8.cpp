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

// Function: FUN_001e68b8
// Address: 0x1e68b8 - 0x1e6920
void FUN_001e68b8_0x1e68b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001e68b8_0x1e68b8");
#endif

    switch (ctx->pc) {
        case 0x1e68d8u: goto label_1e68d8;
        default: break;
    }

    ctx->pc = 0x1e68b8u;

    // 0x1e68b8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1e68b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1e68bc: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1e68bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e68c0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1e68c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1e68c4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1e68c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e68c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1e68c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1e68cc: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1e68ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e68d0: 0xc18e7b2  jal         func_639EC8
    ctx->pc = 0x1E68D0u;
    SET_GPR_U32(ctx, 31, 0x1E68D8u);
    ctx->pc = 0x1E68D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E68D0u;
    // 0x1e68d4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x639EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x639EC8u, 0x1E68D0u, 0x1E68D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E68D8u;
label_1e68d8:
    // 0x1e68d8: 0x24040078  addiu       $a0, $zero, 0x78
    ctx->pc = 0x1e68d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x1e68dc: 0x24050064  addiu       $a1, $zero, 0x64
    ctx->pc = 0x1e68dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1e68e0: 0x2048018  mult        $s0, $s0, $a0
    ctx->pc = 0x1e68e0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x1e68e4: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x1e68e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x1e68e8: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1e68e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1e68ec: 0x24633e50  addiu       $v1, $v1, 0x3E50
    ctx->pc = 0x1e68ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15952));
    // 0x1e68f0: 0x50a00001  beql        $a1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1E68F0u;
    {
        const bool branch_taken_0x1e68f0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e68f0) {
            ctx->pc = 0x1E68F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E68F0u;
            // 0x1e68f4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E68F8u;
            goto label_1e68f8;
        }
    }
    ctx->pc = 0x1E68F8u;
label_1e68f8:
    // 0x1e68f8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e68f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e68fc: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x1e68fcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1e6900: 0x205001b  divu        $zero, $s0, $a1
    ctx->pc = 0x1e6900u;
    { uint32_t divisor = GPR_U32(ctx, 5); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 16) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 16) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,16); } }
    // 0x1e6904: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1e6904u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e6908: 0x8012  mflo        $s0
    ctx->pc = 0x1e6908u;
    SET_GPR_U64(ctx, 16, ctx->lo);
    // 0x1e690c: 0x202182b  sltu        $v1, $s0, $v0
    ctx->pc = 0x1e690cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1e6910: 0x203100a  movz        $v0, $s0, $v1
    ctx->pc = 0x1e6910u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 16));
    // 0x1e6914: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1e6914u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e6918: 0x3e00008  jr          $ra
    ctx->pc = 0x1E6918u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E691Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6918u;
        // 0x1e691c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E6918u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E6920u;
}
