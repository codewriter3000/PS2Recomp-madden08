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

// Function: FUN_00819970
// Address: 0x819970 - 0x819a30
void FUN_00819970_0x819970(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00819970_0x819970");
#endif

    switch (ctx->pc) {
        case 0x8199acu: goto label_8199ac;
        case 0x8199c0u: goto label_8199c0;
        case 0x8199e4u: goto label_8199e4;
        case 0x8199f8u: goto label_8199f8;
        case 0x819a08u: goto label_819a08;
        default: break;
    }

    ctx->pc = 0x819970u;

    // 0x819970: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x819970u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x819974: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x819974u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x819978: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x819978u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x81997c: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x81997cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x819980: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x819980u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x819984: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x819984u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x819988: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x819988u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81998c: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x81998cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x819990: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x819990u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x819994: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x819994u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x819998: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x819998u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81999c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x81999cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x8199a0: 0x100a82d  daddu       $s5, $t0, $zero
    ctx->pc = 0x8199a0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8199a4: 0xc1ece52  jal         func_7B3948
    ctx->pc = 0x8199A4u;
    SET_GPR_U32(ctx, 31, 0x8199ACu);
    ctx->pc = 0x8199A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8199A4u;
    // 0x8199a8: 0x8e440014  lw          $a0, 0x14($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3948u, 0x8199A4u, 0x8199ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8199ACu;
label_8199ac:
    // 0x8199ac: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x8199acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8199b0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x8199b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8199b4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x8199b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8199b8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x8199B8u;
    SET_GPR_U32(ctx, 31, 0x8199C0u);
    ctx->pc = 0x8199BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8199B8u;
    // 0x8199bc: 0x24060034  addiu       $a2, $zero, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x8199B8u, 0x8199C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8199C0u;
label_8199c0:
    // 0x8199c0: 0xae130000  sw          $s3, 0x0($s0)
    ctx->pc = 0x8199c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 19));
    // 0x8199c4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x8199c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8199c8: 0xae140008  sw          $s4, 0x8($s0)
    ctx->pc = 0x8199c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 20));
    // 0x8199cc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x8199ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8199d0: 0xae15000c  sw          $s5, 0xC($s0)
    ctx->pc = 0x8199d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 21));
    // 0x8199d4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x8199d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8199d8: 0xae110004  sw          $s1, 0x4($s0)
    ctx->pc = 0x8199d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 17));
    // 0x8199dc: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x8199DCu;
    SET_GPR_U32(ctx, 31, 0x8199E4u);
    ctx->pc = 0x8199E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8199DCu;
    // 0x8199e0: 0xae120030  sw          $s2, 0x30($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x8199DCu, 0x8199E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8199E4u;
label_8199e4:
    // 0x8199e4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x8199e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8199e8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x8199e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8199ec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x8199ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8199f0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x8199F0u;
    SET_GPR_U32(ctx, 31, 0x8199F8u);
    ctx->pc = 0x8199F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8199F0u;
    // 0x8199f4: 0xae02002c  sw          $v0, 0x2C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x8199F0u, 0x8199F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8199F8u;
label_8199f8:
    // 0x8199f8: 0x8e440014  lw          $a0, 0x14($s2)
    ctx->pc = 0x8199f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x8199fc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x8199fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x819a00: 0xc1ece7c  jal         func_7B39F0
    ctx->pc = 0x819A00u;
    SET_GPR_U32(ctx, 31, 0x819A08u);
    ctx->pc = 0x819A04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x819A00u;
    // 0x819a04: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B39F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B39F0u, 0x819A00u, 0x819A08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x819A08u;
label_819a08:
    // 0x819a08: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x819a08u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x819a0c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x819a0cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x819a10: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x819a10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x819a14: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x819a14u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x819a18: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x819a18u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x819a1c: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x819a1cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x819a20: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x819a20u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x819a24: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x819a24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x819a28: 0x3e00008  jr          $ra
    ctx->pc = 0x819A28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x819A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x819A28u;
        // 0x819a2c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x819A28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x819A30u;
}
