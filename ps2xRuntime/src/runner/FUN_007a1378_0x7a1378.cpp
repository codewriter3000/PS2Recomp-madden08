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

// Function: FUN_007a1378
// Address: 0x7a1378 - 0x7a13c8
void FUN_007a1378_0x7a1378(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007a1378_0x7a1378");
#endif

    switch (ctx->pc) {
        case 0x7a1398u: goto label_7a1398;
        case 0x7a13acu: goto label_7a13ac;
        default: break;
    }

    ctx->pc = 0x7a1378u;

    // 0x7a1378: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7a1378u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7a137c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7a137cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7a1380: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x7a1380u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a1384: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7a1384u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7a1388: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7a1388u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a138c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7a138cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7a1390: 0xc1e84c6  jal         func_7A1318
    ctx->pc = 0x7A1390u;
    SET_GPR_U32(ctx, 31, 0x7A1398u);
    ctx->pc = 0x7A1394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A1390u;
    // 0x7a1394: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A1318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A1318u, 0x7A1390u, 0x7A1398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A1398u;
label_7a1398:
    // 0x7a1398: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7A1398u;
    {
        const bool branch_taken_0x7a1398 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A139Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A1398u;
        // 0x7a139c: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a1398) {
            ctx->pc = 0x7A13B0u;
            goto label_7a13b0;
        }
    }
    ctx->pc = 0x7A13A0u;
    // 0x7a13a0: 0x96050000  lhu         $a1, 0x0($s0)
    ctx->pc = 0x7a13a0u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7a13a4: 0xc1e84b6  jal         func_7A12D8
    ctx->pc = 0x7A13A4u;
    SET_GPR_U32(ctx, 31, 0x7A13ACu);
    ctx->pc = 0x7A13A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A13A4u;
    // 0x7a13a8: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12D8u, 0x7A13A4u, 0x7A13ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A13ACu;
label_7a13ac:
    // 0x7a13ac: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7a13acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7a13b0:
    // 0x7a13b0: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x7a13b0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a13b4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7a13b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7a13b8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7a13b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7a13bc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7a13bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7a13c0: 0x3e00008  jr          $ra
    ctx->pc = 0x7A13C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A13C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A13C0u;
        // 0x7a13c4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A13C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A13C8u;
}
