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

// Function: FUN_003e6548
// Address: 0x3e6548 - 0x3e65e0
void FUN_003e6548_0x3e6548(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003e6548_0x3e6548");
#endif

    switch (ctx->pc) {
        case 0x3e658cu: goto label_3e658c;
        case 0x3e65a4u: goto label_3e65a4;
        case 0x3e65c4u: goto label_3e65c4;
        default: break;
    }

    ctx->pc = 0x3e6548u;

    // 0x3e6548: 0x27bdfee0  addiu       $sp, $sp, -0x120
    ctx->pc = 0x3e6548u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967008));
    // 0x3e654c: 0x7fb00110  sq          $s0, 0x110($sp)
    ctx->pc = 0x3e654cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 16));
    // 0x3e6550: 0x7fb200f0  sq          $s2, 0xF0($sp)
    ctx->pc = 0x3e6550u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 18));
    // 0x3e6554: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x3e6554u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e6558: 0x7fb300e0  sq          $s3, 0xE0($sp)
    ctx->pc = 0x3e6558u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 19));
    // 0x3e655c: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x3e655cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e6560: 0x7fb10100  sq          $s1, 0x100($sp)
    ctx->pc = 0x3e6560u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 17));
    // 0x3e6564: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x3e6564u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e6568: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x3e6568u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e656c: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3e656cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x3e6570: 0xffbf00d0  sd          $ra, 0xD0($sp)
    ctx->pc = 0x3e6570u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 31));
    // 0x3e6574: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x3e6574u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e6578: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3e6578u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e657c: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x3e657cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x3e6580: 0x24c61188  addiu       $a2, $a2, 0x1188
    ctx->pc = 0x3e6580u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4488));
    // 0x3e6584: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x3E6584u;
    SET_GPR_U32(ctx, 31, 0x3E658Cu);
    ctx->pc = 0x3E6588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E6584u;
    // 0x3e6588: 0x240500c8  addiu       $a1, $zero, 0xC8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x3E6584u, 0x3E658Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E658Cu;
label_3e658c:
    // 0x3e658c: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3e658cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x3e6590: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3e6590u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e6594: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x3e6594u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e6598: 0x24c61198  addiu       $a2, $a2, 0x1198
    ctx->pc = 0x3e6598u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4504));
    // 0x3e659c: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x3E659Cu;
    SET_GPR_U32(ctx, 31, 0x3E65A4u);
    ctx->pc = 0x3E65A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E659Cu;
    // 0x3e65a0: 0x240500c8  addiu       $a1, $zero, 0xC8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x3E659Cu, 0x3E65A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E65A4u;
label_3e65a4:
    // 0x3e65a4: 0x3c05636c  lui         $a1, 0x636C
    ctx->pc = 0x3e65a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25452 << 16));
    // 0x3e65a8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3e65a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e65ac: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x3e65acu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e65b0: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x3e65b0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e65b4: 0x34a5646d  ori         $a1, $a1, 0x646D
    ctx->pc = 0x3e65b4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)25709);
    // 0x3e65b8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x3e65b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e65bc: 0xc0f9530  jal         func_3E54C0
    ctx->pc = 0x3E65BCu;
    SET_GPR_U32(ctx, 31, 0x3E65C4u);
    ctx->pc = 0x3E65C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E65BCu;
    // 0x3e65c0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E54C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E54C0u, 0x3E65BCu, 0x3E65C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E65C4u;
label_3e65c4:
    // 0x3e65c4: 0x7bb00110  lq          $s0, 0x110($sp)
    ctx->pc = 0x3e65c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x3e65c8: 0x7bb10100  lq          $s1, 0x100($sp)
    ctx->pc = 0x3e65c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x3e65cc: 0x7bb200f0  lq          $s2, 0xF0($sp)
    ctx->pc = 0x3e65ccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x3e65d0: 0x7bb300e0  lq          $s3, 0xE0($sp)
    ctx->pc = 0x3e65d0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x3e65d4: 0xdfbf00d0  ld          $ra, 0xD0($sp)
    ctx->pc = 0x3e65d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x3e65d8: 0x3e00008  jr          $ra
    ctx->pc = 0x3E65D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E65DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E65D8u;
        // 0x3e65dc: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E65D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E65E0u;
}
