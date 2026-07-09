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

// Function: FUN_003e63a0
// Address: 0x3e63a0 - 0x3e6438
void FUN_003e63a0_0x3e63a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003e63a0_0x3e63a0");
#endif

    switch (ctx->pc) {
        case 0x3e63ecu: goto label_3e63ec;
        case 0x3e6418u: goto label_3e6418;
        default: break;
    }

    ctx->pc = 0x3e63a0u;

    // 0x3e63a0: 0x27bdfed0  addiu       $sp, $sp, -0x130
    ctx->pc = 0x3e63a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966992));
    // 0x3e63a4: 0x7fb10110  sq          $s1, 0x110($sp)
    ctx->pc = 0x3e63a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 17));
    // 0x3e63a8: 0x7fb300f0  sq          $s3, 0xF0($sp)
    ctx->pc = 0x3e63a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 19));
    // 0x3e63ac: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x3e63acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e63b0: 0x7fb400e0  sq          $s4, 0xE0($sp)
    ctx->pc = 0x3e63b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 20));
    // 0x3e63b4: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x3e63b4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e63b8: 0x7fb20100  sq          $s2, 0x100($sp)
    ctx->pc = 0x3e63b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 18));
    // 0x3e63bc: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x3e63bcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e63c0: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x3e63c0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e63c4: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3e63c4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x3e63c8: 0x7fb00120  sq          $s0, 0x120($sp)
    ctx->pc = 0x3e63c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 16));
    // 0x3e63cc: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x3e63ccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e63d0: 0xffbf00d0  sd          $ra, 0xD0($sp)
    ctx->pc = 0x3e63d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 31));
    // 0x3e63d4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3e63d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e63d8: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x3e63d8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x3e63dc: 0x240500c8  addiu       $a1, $zero, 0xC8
    ctx->pc = 0x3e63dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
    // 0x3e63e0: 0x24c61188  addiu       $a2, $a2, 0x1188
    ctx->pc = 0x3e63e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4488));
    // 0x3e63e4: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x3E63E4u;
    SET_GPR_U32(ctx, 31, 0x3E63ECu);
    ctx->pc = 0x3E63E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E63E4u;
    // 0x3e63e8: 0x3c10636c  lui         $s0, 0x636C (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)25452 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x3E63E4u, 0x3E63ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E63ECu;
label_3e63ec:
    // 0x3e63ec: 0x36106472  ori         $s0, $s0, 0x6472
    ctx->pc = 0x3e63ecu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)25714);
    // 0x3e63f0: 0x3c05636c  lui         $a1, 0x636C
    ctx->pc = 0x3e63f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25452 << 16));
    // 0x3e63f4: 0x3a310001  xori        $s1, $s1, 0x1
    ctx->pc = 0x3e63f4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)1);
    // 0x3e63f8: 0x34a56172  ori         $a1, $a1, 0x6172
    ctx->pc = 0x3e63f8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)24946);
    // 0x3e63fc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3e63fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e6400: 0x211280b  movn        $a1, $s0, $s1
    ctx->pc = 0x3e6400u;
    if (GPR_U64(ctx, 17) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 16));
    // 0x3e6404: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x3e6404u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e6408: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x3e6408u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e640c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x3e640cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e6410: 0xc0f9530  jal         func_3E54C0
    ctx->pc = 0x3E6410u;
    SET_GPR_U32(ctx, 31, 0x3E6418u);
    ctx->pc = 0x3E6414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E6410u;
    // 0x3e6414: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E54C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E54C0u, 0x3E6410u, 0x3E6418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E6418u;
label_3e6418:
    // 0x3e6418: 0x7bb00120  lq          $s0, 0x120($sp)
    ctx->pc = 0x3e6418u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x3e641c: 0x7bb10110  lq          $s1, 0x110($sp)
    ctx->pc = 0x3e641cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x3e6420: 0x7bb20100  lq          $s2, 0x100($sp)
    ctx->pc = 0x3e6420u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x3e6424: 0x7bb300f0  lq          $s3, 0xF0($sp)
    ctx->pc = 0x3e6424u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x3e6428: 0x7bb400e0  lq          $s4, 0xE0($sp)
    ctx->pc = 0x3e6428u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x3e642c: 0xdfbf00d0  ld          $ra, 0xD0($sp)
    ctx->pc = 0x3e642cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x3e6430: 0x3e00008  jr          $ra
    ctx->pc = 0x3E6430u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E6434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E6430u;
        // 0x3e6434: 0x27bd0130  addiu       $sp, $sp, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E6430u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E6438u;
}
