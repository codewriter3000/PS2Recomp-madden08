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

// Function: sub_00670A40
// Address: 0x670a40 - 0x670b38
void sub_00670A40_0x670a40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00670A40_0x670a40");
#endif

    switch (ctx->pc) {
        case 0x670a64u: goto label_670a64;
        case 0x670a78u: goto label_670a78;
        case 0x670ab0u: goto label_670ab0;
        case 0x670ac0u: goto label_670ac0;
        case 0x670aecu: goto label_670aec;
        case 0x670b0cu: goto label_670b0c;
        case 0x670b1cu: goto label_670b1c;
        case 0x670b2cu: goto label_670b2c;
        default: break;
    }

    ctx->pc = 0x670a40u;

label_670a40:
    // 0x670a40: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x670a40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x670a44: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x670a44u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x670a48: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x670a48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x670a4c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x670a4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x670a50: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x670a50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x670a54: 0x24a56520  addiu       $a1, $a1, 0x6520
    ctx->pc = 0x670a54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25888));
    // 0x670a58: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x670a58u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x670a5c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x670A5Cu;
    SET_GPR_U32(ctx, 31, 0x670A64u);
    ctx->pc = 0x670A60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x670A5Cu;
    // 0x670a60: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x670A5Cu, 0x670A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x670A64u;
label_670a64:
    // 0x670a64: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x670a64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x670a68: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x670A68u;
    {
        const bool branch_taken_0x670a68 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x670A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x670A68u;
        // 0x670a6c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x670a68) {
            ctx->pc = 0x670A7Cu;
            goto label_670a7c;
        }
    }
    ctx->pc = 0x670A70u;
    // 0x670a70: 0xc19b66e  jal         func_66D9B8
    ctx->pc = 0x670A70u;
    SET_GPR_U32(ctx, 31, 0x670A78u);
    ctx->pc = 0x66D9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D9B8u, 0x670A70u, 0x670A78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x670A78u;
label_670a78:
    // 0x670a78: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x670a78u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_670a7c:
    // 0x670a7c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x670a7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x670a80: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x670a80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x670a84: 0x3e00008  jr          $ra
    ctx->pc = 0x670A84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x670A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x670A84u;
        // 0x670a88: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x670A84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x670A8Cu;
    // 0x670a8c: 0x0  nop
    ctx->pc = 0x670a8cu;
    // NOP
    // 0x670a90: 0x3e00008  jr          $ra
    ctx->pc = 0x670A90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x670A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x670A90u;
        // 0x670a94: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x670A90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x670A98u;
    // 0x670a98: 0x3e00008  jr          $ra
    ctx->pc = 0x670A98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x670A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x670A98u;
        // 0x670a9c: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x670A98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x670AA0u;
    // 0x670aa0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x670aa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x670aa4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x670aa4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x670aa8: 0xc19c290  jal         func_670A40
    ctx->pc = 0x670AA8u;
    SET_GPR_U32(ctx, 31, 0x670AB0u);
    ctx->pc = 0x670A40u;
    goto label_670a40;
    ctx->pc = 0x670AB0u;
label_670ab0:
    // 0x670ab0: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x670AB0u;
    {
        const bool branch_taken_0x670ab0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x670AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x670AB0u;
        // 0x670ab4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x670ab0) {
            ctx->pc = 0x670AC4u;
            goto label_670ac4;
        }
    }
    ctx->pc = 0x670AB8u;
    // 0x670ab8: 0xc19c2ce  jal         func_670B38
    ctx->pc = 0x670AB8u;
    SET_GPR_U32(ctx, 31, 0x670AC0u);
    ctx->pc = 0x670B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x670B38u, 0x670AB8u, 0x670AC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x670AC0u;
label_670ac0:
    // 0x670ac0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x670ac0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_670ac4:
    // 0x670ac4: 0x3e00008  jr          $ra
    ctx->pc = 0x670AC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x670AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x670AC4u;
        // 0x670ac8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x670AC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x670ACCu;
    // 0x670acc: 0x0  nop
    ctx->pc = 0x670accu;
    // NOP
    // 0x670ad0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x670ad0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x670ad4: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x670ad4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x670ad8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x670ad8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x670adc: 0x24a56550  addiu       $a1, $a1, 0x6550
    ctx->pc = 0x670adcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25936));
    // 0x670ae0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x670ae0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x670ae4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x670AE4u;
    SET_GPR_U32(ctx, 31, 0x670AECu);
    ctx->pc = 0x670AE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x670AE4u;
    // 0x670ae8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x670AE4u, 0x670AECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x670AECu;
label_670aec:
    // 0x670aec: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x670AECu;
    {
        const bool branch_taken_0x670aec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x670AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x670AECu;
        // 0x670af0: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x670aec) {
            ctx->pc = 0x670B30u;
            goto label_670b30;
        }
    }
    ctx->pc = 0x670AF4u;
    // 0x670af4: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x670af4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x670af8: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x670af8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x670afc: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x670AFCu;
    {
        const bool branch_taken_0x670afc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x670afc) {
            ctx->pc = 0x670B14u;
            goto label_670b14;
        }
    }
    ctx->pc = 0x670B04u;
    // 0x670b04: 0xc19b54c  jal         func_66D530
    ctx->pc = 0x670B04u;
    SET_GPR_U32(ctx, 31, 0x670B0Cu);
    ctx->pc = 0x66D530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D530u, 0x670B04u, 0x670B0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x670B0Cu;
label_670b0c:
    // 0x670b0c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x670B0Cu;
    {
        const bool branch_taken_0x670b0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x670B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x670B0Cu;
        // 0x670b10: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x670b0c) {
            ctx->pc = 0x670B30u;
            goto label_670b30;
        }
    }
    ctx->pc = 0x670B14u;
label_670b14:
    // 0x670b14: 0xc19c290  jal         func_670A40
    ctx->pc = 0x670B14u;
    SET_GPR_U32(ctx, 31, 0x670B1Cu);
    ctx->pc = 0x670A40u;
    goto label_670a40;
    ctx->pc = 0x670B1Cu;
label_670b1c:
    // 0x670b1c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x670B1Cu;
    {
        const bool branch_taken_0x670b1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x670B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x670B1Cu;
        // 0x670b20: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x670b1c) {
            ctx->pc = 0x670B30u;
            goto label_670b30;
        }
    }
    ctx->pc = 0x670B24u;
    // 0x670b24: 0xc19c24e  jal         func_670938
    ctx->pc = 0x670B24u;
    SET_GPR_U32(ctx, 31, 0x670B2Cu);
    ctx->pc = 0x670938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x670938u, 0x670B24u, 0x670B2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x670B2Cu;
label_670b2c:
    // 0x670b2c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x670b2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_670b30:
    // 0x670b30: 0x3e00008  jr          $ra
    ctx->pc = 0x670B30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x670B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x670B30u;
        // 0x670b34: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x670B30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x670B38u;
}
