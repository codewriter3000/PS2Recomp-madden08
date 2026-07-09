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

// Function: FUN_005cea18
// Address: 0x5cea18 - 0x5ceae4
void FUN_005cea18_0x5cea18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005cea18_0x5cea18");
#endif

    switch (ctx->pc) {
        case 0x5cea38u: goto label_5cea38;
        case 0x5cea50u: goto label_5cea50;
        case 0x5cea6cu: goto label_5cea6c;
        case 0x5cea8cu: goto label_5cea8c;
        case 0x5ceaa4u: goto label_5ceaa4;
        case 0x5ceab0u: goto label_5ceab0;
        case 0x5ceab8u: goto label_5ceab8;
        case 0x5ceac0u: goto label_5ceac0;
        case 0x5cead4u: goto label_5cead4;
        default: break;
    }

    ctx->pc = 0x5cea18u;

    // 0x5cea18: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5cea18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5cea1c: 0x93829980  lbu         $v0, -0x6680($gp)
    ctx->pc = 0x5cea1cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294941056)));
    // 0x5cea20: 0xe7b40010  swc1        $f20, 0x10($sp)
    ctx->pc = 0x5cea20u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x5cea24: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5cea24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5cea28: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x5CEA28u;
    {
        const bool branch_taken_0x5cea28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CEA2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CEA28u;
        // 0x5cea2c: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cea28) {
            ctx->pc = 0x5CEAB8u;
            goto label_5ceab8;
        }
    }
    ctx->pc = 0x5CEA30u;
    // 0x5cea30: 0xc1c0e72  jal         func_7039C8
    ctx->pc = 0x5CEA30u;
    SET_GPR_U32(ctx, 31, 0x5CEA38u);
    ctx->pc = 0x5CEA34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CEA30u;
    // 0x5cea34: 0xa3809980  sb          $zero, -0x6680($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294941056), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7039C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7039C8u, 0x5CEA30u, 0x5CEA38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CEA38u;
label_5cea38:
    // 0x5cea38: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5cea38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5cea3c: 0x8c42e088  lw          $v0, -0x1F78($v0)
    ctx->pc = 0x5cea3cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E088u));
    // 0x5cea40: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5CEA40u;
    {
        const bool branch_taken_0x5cea40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CEA44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CEA40u;
        // 0x5cea44: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cea40) {
            ctx->pc = 0x5CEA58u;
            goto label_5cea58;
        }
    }
    ctx->pc = 0x5CEA48u;
    // 0x5cea48: 0xc1040b4  jal         func_4102D0
    ctx->pc = 0x5CEA48u;
    SET_GPR_U32(ctx, 31, 0x5CEA50u);
    ctx->pc = 0x4102D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4102D0u, 0x5CEA48u, 0x5CEA50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CEA50u;
label_5cea50:
    // 0x5cea50: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5CEA50u;
    {
        const bool branch_taken_0x5cea50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CEA54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CEA50u;
        // 0x5cea54: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cea50) {
            ctx->pc = 0x5CEA5Cu;
            goto label_5cea5c;
        }
    }
    ctx->pc = 0x5CEA58u;
label_5cea58:
    // 0x5cea58: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5cea58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_5cea5c:
    // 0x5cea5c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5CEA5Cu;
    {
        const bool branch_taken_0x5cea5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CEA60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CEA5Cu;
        // 0x5cea60: 0x938209c4  lbu         $v0, 0x9C4($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 2500)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cea5c) {
            ctx->pc = 0x5CEA7Cu;
            goto label_5cea7c;
        }
    }
    ctx->pc = 0x5CEA64u;
    // 0x5cea64: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x5CEA64u;
    SET_GPR_U32(ctx, 31, 0x5CEA6Cu);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x5CEA64u, 0x5CEA6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CEA6Cu;
label_5cea6c:
    // 0x5cea6c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5cea6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cea70: 0x24050015  addiu       $a1, $zero, 0x15
    ctx->pc = 0x5cea70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x5cea74: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5CEA74u;
    {
        const bool branch_taken_0x5cea74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CEA78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CEA74u;
        // 0x5cea78: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cea74) {
            ctx->pc = 0x5CEA98u;
            goto label_5cea98;
        }
    }
    ctx->pc = 0x5CEA7Cu;
label_5cea7c:
    // 0x5cea7c: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x5CEA7Cu;
    {
        const bool branch_taken_0x5cea7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CEA80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CEA7Cu;
        // 0x5cea80: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cea7c) {
            ctx->pc = 0x5CEAD8u;
            goto label_5cead8;
        }
    }
    ctx->pc = 0x5CEA84u;
    // 0x5cea84: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x5CEA84u;
    SET_GPR_U32(ctx, 31, 0x5CEA8Cu);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x5CEA84u, 0x5CEA8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CEA8Cu;
label_5cea8c:
    // 0x5cea8c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5cea8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cea90: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x5cea90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x5cea94: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x5cea94u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_5cea98:
    // 0x5cea98: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x5cea98u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cea9c: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x5CEA9Cu;
    SET_GPR_U32(ctx, 31, 0x5CEAA4u);
    ctx->pc = 0x5CEAA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CEA9Cu;
    // 0x5ceaa0: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x5CEA9Cu, 0x5CEAA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CEAA4u;
label_5ceaa4:
    // 0x5ceaa4: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x5CEAA4u;
    {
        const bool branch_taken_0x5ceaa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CEAA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CEAA4u;
        // 0x5ceaa8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ceaa4) {
            ctx->pc = 0x5CEAD8u;
            goto label_5cead8;
        }
    }
    ctx->pc = 0x5CEAACu;
    // 0x5ceaac: 0x0  nop
    ctx->pc = 0x5ceaacu;
    // NOP
label_5ceab0:
    // 0x5ceab0: 0xc19f6c4  jal         func_67DB10
    ctx->pc = 0x5CEAB0u;
    SET_GPR_U32(ctx, 31, 0x5CEAB8u);
    ctx->pc = 0x5CEAB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CEAB0u;
    // 0x5ceab4: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DB10u, 0x5CEAB0u, 0x5CEAB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CEAB8u;
label_5ceab8:
    // 0x5ceab8: 0xc19f746  jal         func_67DD18
    ctx->pc = 0x5CEAB8u;
    SET_GPR_U32(ctx, 31, 0x5CEAC0u);
    ctx->pc = 0x5CEABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CEAB8u;
    // 0x5ceabc: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DD18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DD18u, 0x5CEAB8u, 0x5CEAC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CEAC0u;
label_5ceac0:
    // 0x5ceac0: 0x0  nop
    ctx->pc = 0x5ceac0u;
    // NOP
    // 0x5ceac4: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x5CEAC4u;
    {
        const bool branch_taken_0x5ceac4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5CEAC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CEAC4u;
        // 0x5ceac8: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ceac4) {
            ctx->pc = 0x5CEAB0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5ceab0;
        }
    }
    ctx->pc = 0x5CEACCu;
    // 0x5ceacc: 0xc157072  jal         func_55C1C8
    ctx->pc = 0x5CEACCu;
    SET_GPR_U32(ctx, 31, 0x5CEAD4u);
    ctx->pc = 0x5CEAD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CEACCu;
    // 0x5cead0: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C1C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C1C8u, 0x5CEACCu, 0x5CEAD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CEAD4u;
label_5cead4:
    // 0x5cead4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5cead4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_5cead8:
    // 0x5cead8: 0xc7b40010  lwc1        $f20, 0x10($sp)
    ctx->pc = 0x5cead8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5ceadc: 0x3e00008  jr          $ra
    ctx->pc = 0x5CEADCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5CEAE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CEADCu;
        // 0x5ceae0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5CEADCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5CEAE4u;
}
