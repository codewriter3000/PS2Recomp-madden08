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

// Function: FUN_0068e958
// Address: 0x68e958 - 0x68e9f8
void FUN_0068e958_0x68e958(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0068e958_0x68e958");
#endif

    switch (ctx->pc) {
        case 0x68e990u: goto label_68e990;
        case 0x68e998u: goto label_68e998;
        case 0x68e9acu: goto label_68e9ac;
        case 0x68e9bcu: goto label_68e9bc;
        case 0x68e9d8u: goto label_68e9d8;
        default: break;
    }

    ctx->pc = 0x68e958u;

    // 0x68e958: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x68e958u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x68e95c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x68e95cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x68e960: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x68e960u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x68e964: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x68e964u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68e968: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x68e968u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x68e96c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x68e96cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68e970: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x68e970u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x68e974: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x68e974u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68e978: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x68e978u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68e97c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x68e97cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x68e980: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x68e980u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x68e984: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x68e984u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x68e988: 0xc1b8a66  jal         func_6E2998
    ctx->pc = 0x68E988u;
    SET_GPR_U32(ctx, 31, 0x68E990u);
    ctx->pc = 0x68E98Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68E988u;
    // 0x68e98c: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E2998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E2998u, 0x68E988u, 0x68E990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68E990u;
label_68e990:
    // 0x68e990: 0xc12688e  jal         func_49A238
    ctx->pc = 0x68E990u;
    SET_GPR_U32(ctx, 31, 0x68E998u);
    ctx->pc = 0x68E994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68E990u;
    // 0x68e994: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A238u, 0x68E990u, 0x68E998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68E998u;
label_68e998:
    // 0x68e998: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x68e998u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68e99c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x68e99cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68e9a0: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x68e9a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68e9a4: 0xc1b8f8e  jal         func_6E3E38
    ctx->pc = 0x68E9A4u;
    SET_GPR_U32(ctx, 31, 0x68E9ACu);
    ctx->pc = 0x68E9A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68E9A4u;
    // 0x68e9a8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E3E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E3E38u, 0x68E9A4u, 0x68E9ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68E9ACu;
label_68e9ac:
    // 0x68e9ac: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x68e9acu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x68e9b0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x68e9b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68e9b4: 0xc1a394a  jal         func_68E528
    ctx->pc = 0x68E9B4u;
    SET_GPR_U32(ctx, 31, 0x68E9BCu);
    ctx->pc = 0x68E9B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68E9B4u;
    // 0x68e9b8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x68E528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68E528u, 0x68E9B4u, 0x68E9BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68E9BCu;
label_68e9bc:
    // 0x68e9bc: 0x8fa70004  lw          $a3, 0x4($sp)
    ctx->pc = 0x68e9bcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x68e9c0: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x68e9c0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x68e9c4: 0x8fa80000  lw          $t0, 0x0($sp)
    ctx->pc = 0x68e9c4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x68e9c8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x68e9c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68e9cc: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x68e9ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68e9d0: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x68E9D0u;
    SET_GPR_U32(ctx, 31, 0x68E9D8u);
    ctx->pc = 0x68E9D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68E9D0u;
    // 0x68e9d4: 0x24c686d0  addiu       $a2, $a2, -0x7930 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294936272));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x68E9D0u, 0x68E9D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68E9D8u;
label_68e9d8:
    // 0x68e9d8: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x68e9d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x68e9dc: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x68e9dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x68e9e0: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x68e9e0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x68e9e4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x68e9e4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x68e9e8: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x68e9e8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x68e9ec: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x68e9ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x68e9f0: 0x3e00008  jr          $ra
    ctx->pc = 0x68E9F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x68E9F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68E9F0u;
        // 0x68e9f4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68E9F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68E9F8u;
}
