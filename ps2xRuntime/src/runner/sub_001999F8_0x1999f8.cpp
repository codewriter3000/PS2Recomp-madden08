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

// Function: sub_001999F8
// Address: 0x1999f8 - 0x199b10
void sub_001999F8_0x1999f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001999F8_0x1999f8");
#endif

    switch (ctx->pc) {
        case 0x199a28u: goto label_199a28;
        case 0x199a64u: goto label_199a64;
        case 0x199a78u: goto label_199a78;
        case 0x199a94u: goto label_199a94;
        case 0x199aacu: goto label_199aac;
        case 0x199ac0u: goto label_199ac0;
        case 0x199aecu: goto label_199aec;
        default: break;
    }

    ctx->pc = 0x1999f8u;

    // 0x1999f8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1999f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1999fc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1999fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199a00: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x199a00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x199a04: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x199a04u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x199a08: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x199a08u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199a0c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x199a0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x199a10: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x199a10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199a14: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x199a14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x199a18: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x199a18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x199a1c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x199a1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x199a20: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x199A20u;
    SET_GPR_U32(ctx, 31, 0x199A28u);
    ctx->pc = 0x199A24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199A20u;
    // 0x199a24: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x199A20u, 0x199A28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199A28u;
label_199a28:
    // 0x199a28: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x199a28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x199a2c: 0x24037fff  addiu       $v1, $zero, 0x7FFF
    ctx->pc = 0x199a2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x199a30: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x199a30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x199a34: 0x3c08ffff  lui         $t0, 0xFFFF
    ctx->pc = 0x199a34u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)65535 << 16));
    // 0x199a38: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x199a38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199a3c: 0xafa30014  sw          $v1, 0x14($sp)
    ctx->pc = 0x199a3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
    // 0x199a40: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x199a40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x199a44: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x199a44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199a48: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x199a48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x199a4c: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x199a4cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x199a50: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x199a50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x199a54: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x199a54u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199a58: 0x3508ffff  ori         $t0, $t0, 0xFFFF
    ctx->pc = 0x199a58u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)65535);
    // 0x199a5c: 0xc06662e  jal         func_1998B8
    ctx->pc = 0x199A5Cu;
    SET_GPR_U32(ctx, 31, 0x199A64u);
    ctx->pc = 0x199A60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199A5Cu;
    // 0x199a60: 0x24090003  addiu       $t1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1998B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1998B8u, 0x199A5Cu, 0x199A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199A64u;
label_199a64:
    // 0x199a64: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x199a64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x199a68: 0x1060001b  beqz        $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x199A68u;
    {
        const bool branch_taken_0x199a68 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x199A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199A68u;
        // 0x199a6c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x199a68) {
            ctx->pc = 0x199AD8u;
            goto label_199ad8;
        }
    }
    ctx->pc = 0x199A70u;
    // 0x199a70: 0x3c130011  lui         $s3, 0x11
    ctx->pc = 0x199a70u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)17 << 16));
    // 0x199a74: 0x3c120011  lui         $s2, 0x11
    ctx->pc = 0x199a74u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)17 << 16));
label_199a78:
    // 0x199a78: 0x16000013  bnez        $s0, . + 4 + (0x13 << 2)
    ctx->pc = 0x199A78u;
    {
        const bool branch_taken_0x199a78 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x199A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199A78u;
        // 0x199a7c: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x199a78) {
            ctx->pc = 0x199AC8u;
            goto label_199ac8;
        }
    }
    ctx->pc = 0x199A80u;
    // 0x199a80: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x199a80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199a84: 0x26656e60  addiu       $a1, $s3, 0x6E60
    ctx->pc = 0x199a84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 28256));
    // 0x199a88: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x199a88u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199a8c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x199A8Cu;
    SET_GPR_U32(ctx, 31, 0x199A94u);
    ctx->pc = 0x199A90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199A8Cu;
    // 0x199a90: 0x27a70014  addiu       $a3, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x199A8Cu, 0x199A94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199A94u;
label_199a94:
    // 0x199a94: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x199a94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199a98: 0x1600000b  bnez        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x199A98u;
    {
        const bool branch_taken_0x199a98 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x199A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199A98u;
        // 0x199a9c: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x199a98) {
            ctx->pc = 0x199AC8u;
            goto label_199ac8;
        }
    }
    ctx->pc = 0x199AA0u;
    // 0x199aa0: 0x8fa40014  lw          $a0, 0x14($sp)
    ctx->pc = 0x199aa0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x199aa4: 0xc066356  jal         func_198D58
    ctx->pc = 0x199AA4u;
    SET_GPR_U32(ctx, 31, 0x199AACu);
    ctx->pc = 0x199AA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199AA4u;
    // 0x199aa8: 0x27a50018  addiu       $a1, $sp, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x198D58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x198D58u, 0x199AA4u, 0x199AACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199AACu;
label_199aac:
    // 0x199aac: 0x8fa60018  lw          $a2, 0x18($sp)
    ctx->pc = 0x199aacu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x199ab0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x199ab0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199ab4: 0x8fa70014  lw          $a3, 0x14($sp)
    ctx->pc = 0x199ab4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x199ab8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x199AB8u;
    SET_GPR_U32(ctx, 31, 0x199AC0u);
    ctx->pc = 0x199ABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199AB8u;
    // 0x199abc: 0x26456e80  addiu       $a1, $s2, 0x6E80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 28288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x199AB8u, 0x199AC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199AC0u;
label_199ac0:
    // 0x199ac0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x199ac0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199ac4: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x199ac4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_199ac8:
    // 0x199ac8: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x199ac8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x199acc: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x199accu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x199ad0: 0x1440ffe9  bnez        $v0, . + 4 + (-0x17 << 2)
    ctx->pc = 0x199AD0u;
    {
        const bool branch_taken_0x199ad0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x199ad0) {
            ctx->pc = 0x199A78u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_199a78;
        }
    }
    ctx->pc = 0x199AD8u;
label_199ad8:
    // 0x199ad8: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x199ad8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x199adc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x199ADCu;
    {
        const bool branch_taken_0x199adc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x199AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199ADCu;
        // 0x199ae0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x199adc) {
            ctx->pc = 0x199AF0u;
            goto label_199af0;
        }
    }
    ctx->pc = 0x199AE4u;
    // 0x199ae4: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x199AE4u;
    SET_GPR_U32(ctx, 31, 0x199AECu);
    ctx->pc = 0x199AE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199AE4u;
    // 0x199ae8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x199AE4u, 0x199AECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199AECu;
label_199aec:
    // 0x199aec: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x199aecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_199af0:
    // 0x199af0: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x199af0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x199af4: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x199af4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x199af8: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x199af8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x199afc: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x199afcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x199b00: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x199b00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x199b04: 0x3e00008  jr          $ra
    ctx->pc = 0x199B04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x199B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199B04u;
        // 0x199b08: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x199B04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x199B0Cu;
    // 0x199b0c: 0x0  nop
    ctx->pc = 0x199b0cu;
    // NOP
}
