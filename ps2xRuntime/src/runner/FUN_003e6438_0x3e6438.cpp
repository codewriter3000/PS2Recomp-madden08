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

// Function: FUN_003e6438
// Address: 0x3e6438 - 0x3e64d0
void FUN_003e6438_0x3e6438(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003e6438_0x3e6438");
#endif

    switch (ctx->pc) {
        case 0x3e6484u: goto label_3e6484;
        case 0x3e64b0u: goto label_3e64b0;
        default: break;
    }

    ctx->pc = 0x3e6438u;

    // 0x3e6438: 0x27bdfed0  addiu       $sp, $sp, -0x130
    ctx->pc = 0x3e6438u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966992));
    // 0x3e643c: 0x7fb10110  sq          $s1, 0x110($sp)
    ctx->pc = 0x3e643cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 17));
    // 0x3e6440: 0x7fb300f0  sq          $s3, 0xF0($sp)
    ctx->pc = 0x3e6440u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 19));
    // 0x3e6444: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x3e6444u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e6448: 0x7fb400e0  sq          $s4, 0xE0($sp)
    ctx->pc = 0x3e6448u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 20));
    // 0x3e644c: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x3e644cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e6450: 0x7fb20100  sq          $s2, 0x100($sp)
    ctx->pc = 0x3e6450u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 18));
    // 0x3e6454: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x3e6454u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e6458: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x3e6458u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e645c: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3e645cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x3e6460: 0x7fb00120  sq          $s0, 0x120($sp)
    ctx->pc = 0x3e6460u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 16));
    // 0x3e6464: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x3e6464u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e6468: 0xffbf00d0  sd          $ra, 0xD0($sp)
    ctx->pc = 0x3e6468u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 31));
    // 0x3e646c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3e646cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e6470: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x3e6470u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x3e6474: 0x240500c8  addiu       $a1, $zero, 0xC8
    ctx->pc = 0x3e6474u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
    // 0x3e6478: 0x24c61188  addiu       $a2, $a2, 0x1188
    ctx->pc = 0x3e6478u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4488));
    // 0x3e647c: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x3E647Cu;
    SET_GPR_U32(ctx, 31, 0x3E6484u);
    ctx->pc = 0x3E6480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E647Cu;
    // 0x3e6480: 0x3c10636c  lui         $s0, 0x636C (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)25452 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x3E647Cu, 0x3E6484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E6484u;
label_3e6484:
    // 0x3e6484: 0x36106467  ori         $s0, $s0, 0x6467
    ctx->pc = 0x3e6484u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)25703);
    // 0x3e6488: 0x3c05636c  lui         $a1, 0x636C
    ctx->pc = 0x3e6488u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25452 << 16));
    // 0x3e648c: 0x3a310001  xori        $s1, $s1, 0x1
    ctx->pc = 0x3e648cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)1);
    // 0x3e6490: 0x34a56167  ori         $a1, $a1, 0x6167
    ctx->pc = 0x3e6490u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)24935);
    // 0x3e6494: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3e6494u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e6498: 0x211280b  movn        $a1, $s0, $s1
    ctx->pc = 0x3e6498u;
    if (GPR_U64(ctx, 17) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 16));
    // 0x3e649c: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x3e649cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e64a0: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x3e64a0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e64a4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x3e64a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e64a8: 0xc0f9530  jal         func_3E54C0
    ctx->pc = 0x3E64A8u;
    SET_GPR_U32(ctx, 31, 0x3E64B0u);
    ctx->pc = 0x3E64ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E64A8u;
    // 0x3e64ac: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E54C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E54C0u, 0x3E64A8u, 0x3E64B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E64B0u;
label_3e64b0:
    // 0x3e64b0: 0x7bb00120  lq          $s0, 0x120($sp)
    ctx->pc = 0x3e64b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x3e64b4: 0x7bb10110  lq          $s1, 0x110($sp)
    ctx->pc = 0x3e64b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x3e64b8: 0x7bb20100  lq          $s2, 0x100($sp)
    ctx->pc = 0x3e64b8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x3e64bc: 0x7bb300f0  lq          $s3, 0xF0($sp)
    ctx->pc = 0x3e64bcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x3e64c0: 0x7bb400e0  lq          $s4, 0xE0($sp)
    ctx->pc = 0x3e64c0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x3e64c4: 0xdfbf00d0  ld          $ra, 0xD0($sp)
    ctx->pc = 0x3e64c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x3e64c8: 0x3e00008  jr          $ra
    ctx->pc = 0x3E64C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E64CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E64C8u;
        // 0x3e64cc: 0x27bd0130  addiu       $sp, $sp, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E64C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E64D0u;
}
