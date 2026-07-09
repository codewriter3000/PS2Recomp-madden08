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

// Function: sub_003E64D0
// Address: 0x3e64d0 - 0x3e6548
void sub_003E64D0_0x3e64d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003E64D0_0x3e64d0");
#endif

    switch (ctx->pc) {
        case 0x3e650cu: goto label_3e650c;
        case 0x3e652cu: goto label_3e652c;
        default: break;
    }

    ctx->pc = 0x3e64d0u;

    // 0x3e64d0: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x3e64d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
    // 0x3e64d4: 0x7fb00100  sq          $s0, 0x100($sp)
    ctx->pc = 0x3e64d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 16));
    // 0x3e64d8: 0x7fb100f0  sq          $s1, 0xF0($sp)
    ctx->pc = 0x3e64d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 17));
    // 0x3e64dc: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x3e64dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e64e0: 0x7fb200e0  sq          $s2, 0xE0($sp)
    ctx->pc = 0x3e64e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 18));
    // 0x3e64e4: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x3e64e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e64e8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3e64e8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e64ec: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x3e64ecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e64f0: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3e64f0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x3e64f4: 0xffbf00d0  sd          $ra, 0xD0($sp)
    ctx->pc = 0x3e64f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 31));
    // 0x3e64f8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3e64f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e64fc: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x3e64fcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x3e6500: 0x24c61188  addiu       $a2, $a2, 0x1188
    ctx->pc = 0x3e6500u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4488));
    // 0x3e6504: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x3E6504u;
    SET_GPR_U32(ctx, 31, 0x3E650Cu);
    ctx->pc = 0x3E6508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E6504u;
    // 0x3e6508: 0x240500c8  addiu       $a1, $zero, 0xC8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x3E6504u, 0x3E650Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E650Cu;
label_3e650c:
    // 0x3e650c: 0x3c05636c  lui         $a1, 0x636C
    ctx->pc = 0x3e650cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25452 << 16));
    // 0x3e6510: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3e6510u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e6514: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x3e6514u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e6518: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x3e6518u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e651c: 0x34a56c63  ori         $a1, $a1, 0x6C63
    ctx->pc = 0x3e651cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)27747);
    // 0x3e6520: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x3e6520u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e6524: 0xc0f9530  jal         func_3E54C0
    ctx->pc = 0x3E6524u;
    SET_GPR_U32(ctx, 31, 0x3E652Cu);
    ctx->pc = 0x3E6528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E6524u;
    // 0x3e6528: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E54C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E54C0u, 0x3E6524u, 0x3E652Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E652Cu;
label_3e652c:
    // 0x3e652c: 0x7bb00100  lq          $s0, 0x100($sp)
    ctx->pc = 0x3e652cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x3e6530: 0x7bb100f0  lq          $s1, 0xF0($sp)
    ctx->pc = 0x3e6530u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x3e6534: 0x7bb200e0  lq          $s2, 0xE0($sp)
    ctx->pc = 0x3e6534u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x3e6538: 0xdfbf00d0  ld          $ra, 0xD0($sp)
    ctx->pc = 0x3e6538u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x3e653c: 0x3e00008  jr          $ra
    ctx->pc = 0x3E653Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E6540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E653Cu;
        // 0x3e6540: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E653Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E6544u;
    // 0x3e6544: 0x0  nop
    ctx->pc = 0x3e6544u;
    // NOP
}
