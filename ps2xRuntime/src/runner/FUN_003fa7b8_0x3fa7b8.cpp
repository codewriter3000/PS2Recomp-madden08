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

// Function: FUN_003fa7b8
// Address: 0x3fa7b8 - 0x3fa820
void FUN_003fa7b8_0x3fa7b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003fa7b8_0x3fa7b8");
#endif

    switch (ctx->pc) {
        case 0x3fa7f4u: goto label_3fa7f4;
        case 0x3fa810u: goto label_3fa810;
        default: break;
    }

    ctx->pc = 0x3fa7b8u;

    // 0x3fa7b8: 0x27bdfee0  addiu       $sp, $sp, -0x120
    ctx->pc = 0x3fa7b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967008));
    // 0x3fa7bc: 0x24020140  addiu       $v0, $zero, 0x140
    ctx->pc = 0x3fa7bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
    // 0x3fa7c0: 0x7fb00110  sq          $s0, 0x110($sp)
    ctx->pc = 0x3fa7c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 16));
    // 0x3fa7c4: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x3fa7c4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fa7c8: 0xffbf0100  sd          $ra, 0x100($sp)
    ctx->pc = 0x3fa7c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 31));
    // 0x3fa7cc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3fa7ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fa7d0: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3fa7d0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x3fa7d4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3fa7d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fa7d8: 0x8e07002c  lw          $a3, 0x2C($s0)
    ctx->pc = 0x3fa7d8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x3fa7dc: 0x24c620b0  addiu       $a2, $a2, 0x20B0
    ctx->pc = 0x3fa7dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8368));
    // 0x3fa7e0: 0x24050100  addiu       $a1, $zero, 0x100
    ctx->pc = 0x3fa7e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x3fa7e4: 0xe23818  mult        $a3, $a3, $v0
    ctx->pc = 0x3fa7e4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
    // 0x3fa7e8: 0x24e701e4  addiu       $a3, $a3, 0x1E4
    ctx->pc = 0x3fa7e8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 484));
    // 0x3fa7ec: 0xc0f7ff6  jal         func_3DFFD8
    ctx->pc = 0x3FA7ECu;
    SET_GPR_U32(ctx, 31, 0x3FA7F4u);
    ctx->pc = 0x3FA7F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FA7ECu;
    // 0x3fa7f0: 0x2073821  addu        $a3, $s0, $a3 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 7)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DFFD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DFFD8u, 0x3FA7ECu, 0x3FA7F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FA7F4u;
label_3fa7f4:
    // 0x3fa7f4: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x3fa7f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x3fa7f8: 0x3c056170  lui         $a1, 0x6170
    ctx->pc = 0x3fa7f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24944 << 16));
    // 0x3fa7fc: 0x34a56e64  ori         $a1, $a1, 0x6E64
    ctx->pc = 0x3fa7fcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28260);
    // 0x3fa800: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3fa800u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fa804: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3fa804u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fa808: 0xc0fe524  jal         func_3F9490
    ctx->pc = 0x3FA808u;
    SET_GPR_U32(ctx, 31, 0x3FA810u);
    ctx->pc = 0x3FA80Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FA808u;
    // 0x3fa80c: 0x3a0402d  daddu       $t0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F9490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F9490u, 0x3FA808u, 0x3FA810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FA810u;
label_3fa810:
    // 0x3fa810: 0x7bb00110  lq          $s0, 0x110($sp)
    ctx->pc = 0x3fa810u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x3fa814: 0xdfbf0100  ld          $ra, 0x100($sp)
    ctx->pc = 0x3fa814u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x3fa818: 0x3e00008  jr          $ra
    ctx->pc = 0x3FA818u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3FA81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FA818u;
        // 0x3fa81c: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3FA818u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3FA820u;
}
