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

// Function: FUN_00442a18
// Address: 0x442a18 - 0x442b1c
void FUN_00442a18_0x442a18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00442a18_0x442a18");
#endif

    switch (ctx->pc) {
        case 0x442a44u: goto label_442a44;
        case 0x442a54u: goto label_442a54;
        case 0x442a78u: goto label_442a78;
        case 0x442a88u: goto label_442a88;
        case 0x442aacu: goto label_442aac;
        case 0x442abcu: goto label_442abc;
        case 0x442ae0u: goto label_442ae0;
        case 0x442af4u: goto label_442af4;
        default: break;
    }

    ctx->pc = 0x442a18u;

    // 0x442a18: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x442a18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x442a1c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x442a1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x442a20: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x442a20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x442a24: 0x3c100011  lui         $s0, 0x11
    ctx->pc = 0x442a24u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)17 << 16));
    // 0x442a28: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x442a28u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x442a2c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x442a2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x442a30: 0x2610e3a8  addiu       $s0, $s0, -0x1C58
    ctx->pc = 0x442a30u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294960040));
    // 0x442a34: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x442a34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x442a38: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x442a38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x442a3c: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x442A3Cu;
    SET_GPR_U32(ctx, 31, 0x442A44u);
    ctx->pc = 0x442A40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x442A3Cu;
    // 0x442a40: 0xe0902d  daddu       $s2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x442A3Cu, 0x442A44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x442A44u;
label_442a44:
    // 0x442a44: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x442a44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x442a48: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x442a48u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x442a4c: 0xc1eb944  jal         func_7AE510
    ctx->pc = 0x442A4Cu;
    SET_GPR_U32(ctx, 31, 0x442A54u);
    ctx->pc = 0x442A50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x442A4Cu;
    // 0x442a50: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE510u, 0x442A4Cu, 0x442A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x442A54u;
label_442a54:
    // 0x442a54: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x442A54u;
    {
        const bool branch_taken_0x442a54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x442A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x442A54u;
        // 0x442a58: 0x3c100011  lui         $s0, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x442a54) {
            ctx->pc = 0x442A6Cu;
            goto label_442a6c;
        }
    }
    ctx->pc = 0x442A5Cu;
    // 0x442a5c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x442a5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x442a60: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x442a60u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x442a64: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x442A64u;
    {
        const bool branch_taken_0x442a64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x442A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x442A64u;
        // 0x442a68: 0x2442a140  addiu       $v0, $v0, -0x5EC0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943040));
        ctx->in_delay_slot = false;
        if (branch_taken_0x442a64) {
            ctx->pc = 0x442ACCu;
            goto label_442acc;
        }
    }
    ctx->pc = 0x442A6Cu;
label_442a6c:
    // 0x442a6c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x442a6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x442a70: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x442A70u;
    SET_GPR_U32(ctx, 31, 0x442A78u);
    ctx->pc = 0x442A74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x442A70u;
    // 0x442a74: 0x2610e3c8  addiu       $s0, $s0, -0x1C38 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294960072));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x442A70u, 0x442A78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x442A78u;
label_442a78:
    // 0x442a78: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x442a78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x442a7c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x442a7cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x442a80: 0xc1eb944  jal         func_7AE510
    ctx->pc = 0x442A80u;
    SET_GPR_U32(ctx, 31, 0x442A88u);
    ctx->pc = 0x442A84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x442A80u;
    // 0x442a84: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE510u, 0x442A80u, 0x442A88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x442A88u;
label_442a88:
    // 0x442a88: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x442A88u;
    {
        const bool branch_taken_0x442a88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x442A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x442A88u;
        // 0x442a8c: 0x3c100011  lui         $s0, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x442a88) {
            ctx->pc = 0x442AA0u;
            goto label_442aa0;
        }
    }
    ctx->pc = 0x442A90u;
    // 0x442a90: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x442a90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x442a94: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x442a94u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x442a98: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x442A98u;
    {
        const bool branch_taken_0x442a98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x442A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x442A98u;
        // 0x442a9c: 0x2442a140  addiu       $v0, $v0, -0x5EC0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943040));
        ctx->in_delay_slot = false;
        if (branch_taken_0x442a98) {
            ctx->pc = 0x442ACCu;
            goto label_442acc;
        }
    }
    ctx->pc = 0x442AA0u;
label_442aa0:
    // 0x442aa0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x442aa0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x442aa4: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x442AA4u;
    SET_GPR_U32(ctx, 31, 0x442AACu);
    ctx->pc = 0x442AA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x442AA4u;
    // 0x442aa8: 0x2610e3d8  addiu       $s0, $s0, -0x1C28 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294960088));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x442AA4u, 0x442AACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x442AACu;
label_442aac:
    // 0x442aac: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x442aacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x442ab0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x442ab0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x442ab4: 0xc1eb944  jal         func_7AE510
    ctx->pc = 0x442AB4u;
    SET_GPR_U32(ctx, 31, 0x442ABCu);
    ctx->pc = 0x442AB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x442AB4u;
    // 0x442ab8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE510u, 0x442AB4u, 0x442ABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x442ABCu;
label_442abc:
    // 0x442abc: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x442ABCu;
    {
        const bool branch_taken_0x442abc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x442AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x442ABCu;
        // 0x442ac0: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x442abc) {
            ctx->pc = 0x442AD8u;
            goto label_442ad8;
        }
    }
    ctx->pc = 0x442AC4u;
    // 0x442ac4: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x442ac4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x442ac8: 0x2442a150  addiu       $v0, $v0, -0x5EB0
    ctx->pc = 0x442ac8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943056));
label_442acc:
    // 0x442acc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x442accu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x442ad0: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x442AD0u;
    {
        const bool branch_taken_0x442ad0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x442AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x442AD0u;
        // 0x442ad4: 0x8c620000  lw          $v0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x442ad0) {
            ctx->pc = 0x442B04u;
            goto label_442b04;
        }
    }
    ctx->pc = 0x442AD8u;
label_442ad8:
    // 0x442ad8: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x442AD8u;
    SET_GPR_U32(ctx, 31, 0x442AE0u);
    ctx->pc = 0x442ADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x442AD8u;
    // 0x442adc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x442AD8u, 0x442AE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x442AE0u;
label_442ae0:
    // 0x442ae0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x442ae0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x442ae4: 0x8ca51b80  lw          $a1, 0x1B80($a1)
    ctx->pc = 0x442ae4u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x911B80u));
    // 0x442ae8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x442ae8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x442aec: 0xc1eb944  jal         func_7AE510
    ctx->pc = 0x442AECu;
    SET_GPR_U32(ctx, 31, 0x442AF4u);
    ctx->pc = 0x442AF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x442AECu;
    // 0x442af0: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE510u, 0x442AECu, 0x442AF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x442AF4u;
label_442af4:
    // 0x442af4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x442AF4u;
    {
        const bool branch_taken_0x442af4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x442AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x442AF4u;
        // 0x442af8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x442af4) {
            ctx->pc = 0x442B04u;
            goto label_442b04;
        }
    }
    ctx->pc = 0x442AFCu;
    // 0x442afc: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x442afcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x442b00: 0x2442e150  addiu       $v0, $v0, -0x1EB0
    ctx->pc = 0x442b00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959440));
label_442b04:
    // 0x442b04: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x442b04u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x442b08: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x442b08u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x442b0c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x442b0cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x442b10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x442b10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x442b14: 0x3e00008  jr          $ra
    ctx->pc = 0x442B14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x442B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x442B14u;
        // 0x442b18: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x442B14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x442B1Cu;
}
