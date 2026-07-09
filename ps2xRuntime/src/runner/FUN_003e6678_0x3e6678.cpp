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

// Function: FUN_003e6678
// Address: 0x3e6678 - 0x3e6710
void FUN_003e6678_0x3e6678(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003e6678_0x3e6678");
#endif

    switch (ctx->pc) {
        case 0x3e66bcu: goto label_3e66bc;
        case 0x3e66d4u: goto label_3e66d4;
        case 0x3e66f4u: goto label_3e66f4;
        default: break;
    }

    ctx->pc = 0x3e6678u;

    // 0x3e6678: 0x27bdfee0  addiu       $sp, $sp, -0x120
    ctx->pc = 0x3e6678u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967008));
    // 0x3e667c: 0x7fb00110  sq          $s0, 0x110($sp)
    ctx->pc = 0x3e667cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 16));
    // 0x3e6680: 0x7fb200f0  sq          $s2, 0xF0($sp)
    ctx->pc = 0x3e6680u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 18));
    // 0x3e6684: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x3e6684u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e6688: 0x7fb300e0  sq          $s3, 0xE0($sp)
    ctx->pc = 0x3e6688u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 19));
    // 0x3e668c: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x3e668cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e6690: 0x7fb10100  sq          $s1, 0x100($sp)
    ctx->pc = 0x3e6690u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 17));
    // 0x3e6694: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x3e6694u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e6698: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x3e6698u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e669c: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3e669cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x3e66a0: 0xffbf00d0  sd          $ra, 0xD0($sp)
    ctx->pc = 0x3e66a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 31));
    // 0x3e66a4: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x3e66a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e66a8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3e66a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e66ac: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x3e66acu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x3e66b0: 0x24c61188  addiu       $a2, $a2, 0x1188
    ctx->pc = 0x3e66b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4488));
    // 0x3e66b4: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x3E66B4u;
    SET_GPR_U32(ctx, 31, 0x3E66BCu);
    ctx->pc = 0x3E66B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E66B4u;
    // 0x3e66b8: 0x240500c8  addiu       $a1, $zero, 0xC8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x3E66B4u, 0x3E66BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E66BCu;
label_3e66bc:
    // 0x3e66bc: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3e66bcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x3e66c0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3e66c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e66c4: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x3e66c4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e66c8: 0x24c61198  addiu       $a2, $a2, 0x1198
    ctx->pc = 0x3e66c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4504));
    // 0x3e66cc: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x3E66CCu;
    SET_GPR_U32(ctx, 31, 0x3E66D4u);
    ctx->pc = 0x3E66D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E66CCu;
    // 0x3e66d0: 0x240500c8  addiu       $a1, $zero, 0xC8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x3E66CCu, 0x3E66D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E66D4u;
label_3e66d4:
    // 0x3e66d4: 0x3c05636c  lui         $a1, 0x636C
    ctx->pc = 0x3e66d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25452 << 16));
    // 0x3e66d8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3e66d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e66dc: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x3e66dcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e66e0: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x3e66e0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e66e4: 0x34a57467  ori         $a1, $a1, 0x7467
    ctx->pc = 0x3e66e4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29799);
    // 0x3e66e8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x3e66e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e66ec: 0xc0f9530  jal         func_3E54C0
    ctx->pc = 0x3E66ECu;
    SET_GPR_U32(ctx, 31, 0x3E66F4u);
    ctx->pc = 0x3E66F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E66ECu;
    // 0x3e66f0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E54C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E54C0u, 0x3E66ECu, 0x3E66F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E66F4u;
label_3e66f4:
    // 0x3e66f4: 0x7bb00110  lq          $s0, 0x110($sp)
    ctx->pc = 0x3e66f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x3e66f8: 0x7bb10100  lq          $s1, 0x100($sp)
    ctx->pc = 0x3e66f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x3e66fc: 0x7bb200f0  lq          $s2, 0xF0($sp)
    ctx->pc = 0x3e66fcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x3e6700: 0x7bb300e0  lq          $s3, 0xE0($sp)
    ctx->pc = 0x3e6700u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x3e6704: 0xdfbf00d0  ld          $ra, 0xD0($sp)
    ctx->pc = 0x3e6704u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x3e6708: 0x3e00008  jr          $ra
    ctx->pc = 0x3E6708u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E670Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E6708u;
        // 0x3e670c: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E6708u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E6710u;
}
