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

// Function: sub_007CF9C8
// Address: 0x7cf9c8 - 0x7cfa80
void sub_007CF9C8_0x7cf9c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007CF9C8_0x7cf9c8");
#endif

    switch (ctx->pc) {
        case 0x7cf9f8u: goto label_7cf9f8;
        case 0x7cfa18u: goto label_7cfa18;
        case 0x7cfa38u: goto label_7cfa38;
        case 0x7cfa58u: goto label_7cfa58;
        default: break;
    }

    ctx->pc = 0x7cf9c8u;

    // 0x7cf9c8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7cf9c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7cf9cc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7cf9ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7cf9d0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7cf9d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7cf9d4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7cf9d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cf9d8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7cf9d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x7cf9dc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x7cf9dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cf9e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7cf9e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7cf9e4: 0x30d200ff  andi        $s2, $a2, 0xFF
    ctx->pc = 0x7cf9e4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x7cf9e8: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x7cf9e8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cf9ec: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x7cf9ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7cf9f0: 0xc1f3ea0  jal         func_7CFA80
    ctx->pc = 0x7CF9F0u;
    SET_GPR_U32(ctx, 31, 0x7CF9F8u);
    ctx->pc = 0x7CF9F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CF9F0u;
    // 0x7cf9f4: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CFA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CFA80u, 0x7CF9F0u, 0x7CF9F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CF9F8u;
label_7cf9f8:
    // 0x7cf9f8: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x7cf9f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7cf9fc: 0x26250004  addiu       $a1, $s1, 0x4
    ctx->pc = 0x7cf9fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x7cfa00: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x7cfa00u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cfa04: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x7cfa04u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x7cfa08: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x7cfa08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x7cfa0c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7cfa0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cfa10: 0xc1f3ea0  jal         func_7CFA80
    ctx->pc = 0x7CFA10u;
    SET_GPR_U32(ctx, 31, 0x7CFA18u);
    ctx->pc = 0x7CFA14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CFA10u;
    // 0x7cfa14: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CFA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CFA80u, 0x7CFA10u, 0x7CFA18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CFA18u;
label_7cfa18:
    // 0x7cfa18: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x7cfa18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7cfa1c: 0x26250008  addiu       $a1, $s1, 0x8
    ctx->pc = 0x7cfa1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x7cfa20: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x7cfa20u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cfa24: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x7cfa24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x7cfa28: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x7cfa28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x7cfa2c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7cfa2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cfa30: 0xc1f3ea0  jal         func_7CFA80
    ctx->pc = 0x7CFA30u;
    SET_GPR_U32(ctx, 31, 0x7CFA38u);
    ctx->pc = 0x7CFA34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CFA30u;
    // 0x7cfa34: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CFA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CFA80u, 0x7CFA30u, 0x7CFA38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CFA38u;
label_7cfa38:
    // 0x7cfa38: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x7cfa38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7cfa3c: 0x2625000c  addiu       $a1, $s1, 0xC
    ctx->pc = 0x7cfa3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x7cfa40: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x7cfa40u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cfa44: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x7cfa44u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x7cfa48: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x7cfa48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x7cfa4c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7cfa4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cfa50: 0xc1f3ea0  jal         func_7CFA80
    ctx->pc = 0x7CFA50u;
    SET_GPR_U32(ctx, 31, 0x7CFA58u);
    ctx->pc = 0x7CFA54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CFA50u;
    // 0x7cfa54: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CFA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CFA80u, 0x7CFA50u, 0x7CFA58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CFA58u;
label_7cfa58:
    // 0x7cfa58: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x7cfa58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7cfa5c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7cfa5cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7cfa60: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x7cfa60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x7cfa64: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x7cfa64u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7cfa68: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x7cfa68u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x7cfa6c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7cfa6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7cfa70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7cfa70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7cfa74: 0x3e00008  jr          $ra
    ctx->pc = 0x7CFA74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7CFA78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CFA74u;
        // 0x7cfa78: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CFA74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7CFA7Cu;
    // 0x7cfa7c: 0x0  nop
    ctx->pc = 0x7cfa7cu;
    // NOP
}
