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

// Function: FUN_006dc938
// Address: 0x6dc938 - 0x6dc9e8
void FUN_006dc938_0x6dc938(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006dc938_0x6dc938");
#endif

    switch (ctx->pc) {
        case 0x6dc984u: goto label_6dc984;
        case 0x6dc998u: goto label_6dc998;
        case 0x6dc9acu: goto label_6dc9ac;
        case 0x6dc9c0u: goto label_6dc9c0;
        default: break;
    }

    ctx->pc = 0x6dc938u;

    // 0x6dc938: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x6dc938u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x6dc93c: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x6dc93cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dc940: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x6dc940u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x6dc944: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6dc944u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x6dc948: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x6dc948u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x6dc94c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x6dc94cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dc950: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x6dc950u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x6dc954: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x6dc954u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dc958: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x6dc958u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x6dc95c: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x6dc95cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dc960: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x6dc960u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x6dc964: 0x120982d  daddu       $s3, $t1, $zero
    ctx->pc = 0x6dc964u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dc968: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x6dc968u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x6dc96c: 0x140a02d  daddu       $s4, $t2, $zero
    ctx->pc = 0x6dc96cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dc970: 0x160a82d  daddu       $s5, $t3, $zero
    ctx->pc = 0x6dc970u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dc974: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6dc974u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6dc978: 0x24a599c8  addiu       $a1, $a1, -0x6638
    ctx->pc = 0x6dc978u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941128));
    // 0x6dc97c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6DC97Cu;
    SET_GPR_U32(ctx, 31, 0x6DC984u);
    ctx->pc = 0x6DC980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DC97Cu;
    // 0x6dc980: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6DC97Cu, 0x6DC984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DC984u;
label_6dc984:
    // 0x6dc984: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6dc984u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6dc988: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6dc988u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dc98c: 0x24a5b5a8  addiu       $a1, $a1, -0x4A58
    ctx->pc = 0x6dc98cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948264));
    // 0x6dc990: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6DC990u;
    SET_GPR_U32(ctx, 31, 0x6DC998u);
    ctx->pc = 0x6DC994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DC990u;
    // 0x6dc994: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6DC990u, 0x6DC998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DC998u;
label_6dc998:
    // 0x6dc998: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6dc998u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6dc99c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6dc99cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dc9a0: 0x24a5b5c0  addiu       $a1, $a1, -0x4A40
    ctx->pc = 0x6dc9a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948288));
    // 0x6dc9a4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6DC9A4u;
    SET_GPR_U32(ctx, 31, 0x6DC9ACu);
    ctx->pc = 0x6DC9A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DC9A4u;
    // 0x6dc9a8: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6DC9A4u, 0x6DC9ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DC9ACu;
label_6dc9ac:
    // 0x6dc9ac: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6dc9acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6dc9b0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x6dc9b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dc9b4: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x6dc9b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dc9b8: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6DC9B8u;
    SET_GPR_U32(ctx, 31, 0x6DC9C0u);
    ctx->pc = 0x6DC9BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DC9B8u;
    // 0x6dc9bc: 0x24a5b5d0  addiu       $a1, $a1, -0x4A30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948304));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6DC9B8u, 0x6DC9C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DC9C0u;
label_6dc9c0:
    // 0x6dc9c0: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x6dc9c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6dc9c4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x6dc9c4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dc9c8: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x6dc9c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6dc9cc: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x6dc9ccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6dc9d0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x6dc9d0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6dc9d4: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x6dc9d4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6dc9d8: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x6dc9d8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6dc9dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6dc9dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6dc9e0: 0x3e00008  jr          $ra
    ctx->pc = 0x6DC9E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6DC9E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DC9E0u;
        // 0x6dc9e4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6DC9E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6DC9E8u;
}
