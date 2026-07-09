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

// Function: sub_00596A48
// Address: 0x596a48 - 0x596b68
void sub_00596A48_0x596a48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00596A48_0x596a48");
#endif

    switch (ctx->pc) {
        case 0x596a80u: goto label_596a80;
        case 0x596aa4u: goto label_596aa4;
        case 0x596ab0u: goto label_596ab0;
        case 0x596ae0u: goto label_596ae0;
        case 0x596af8u: goto label_596af8;
        default: break;
    }

    ctx->pc = 0x596a48u;

    // 0x596a48: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x596a48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x596a4c: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x596a4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x596a50: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x596a50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x596a54: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x596a54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x596a58: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x596a58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x596a5c: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x596a5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x596a60: 0x8f979734  lw          $s7, -0x68CC($gp)
    ctx->pc = 0x596a60u;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940468)));
    // 0x596a64: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x596a64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x596a68: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x596a68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x596a6c: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x596a6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x596a70: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x596a70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x596a74: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x596a74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x596a78: 0xc165a68  jal         func_5969A0
    ctx->pc = 0x596A78u;
    SET_GPR_U32(ctx, 31, 0x596A80u);
    ctx->pc = 0x596A7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x596A78u;
    // 0x596a7c: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5969A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5969A0u, 0x596A78u, 0x596A80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x596A80u;
label_596a80:
    // 0x596a80: 0x26e30008  addiu       $v1, $s7, 0x8
    ctx->pc = 0x596a80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 23), 8));
    // 0x596a84: 0x26e40054  addiu       $a0, $s7, 0x54
    ctx->pc = 0x596a84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), 84));
    // 0x596a88: 0xafa40008  sw          $a0, 0x8($sp)
    ctx->pc = 0x596a88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
    // 0x596a8c: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x596a8cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x596a90: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x596a90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x596a94: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x596a94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x596a98: 0x8fd40000  lw          $s4, 0x0($fp)
    ctx->pc = 0x596a98u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x596a9c: 0xc1f201a  jal         func_7C8068
    ctx->pc = 0x596A9Cu;
    SET_GPR_U32(ctx, 31, 0x596AA4u);
    ctx->pc = 0x596AA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x596A9Cu;
    // 0x596aa0: 0x142100  sll         $a0, $s4, 4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 20), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8068u, 0x596A9Cu, 0x596AA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x596AA4u;
label_596aa4:
    // 0x596aa4: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x596aa4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x596aa8: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x596aa8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x596aac: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x596aacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_596ab0:
    // 0x596ab0: 0x151080  sll         $v0, $s5, 2
    ctx->pc = 0x596ab0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
    // 0x596ab4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x596ab4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x596ab8: 0x26b60001  addiu       $s6, $s5, 0x1
    ctx->pc = 0x596ab8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x596abc: 0x821821  addu        $v1, $a0, $v0
    ctx->pc = 0x596abcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x596ac0: 0x8fa40008  lw          $a0, 0x8($sp)
    ctx->pc = 0x596ac0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x596ac4: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x596ac4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x596ac8: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x596ac8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x596acc: 0x12800012  beqz        $s4, . + 4 + (0x12 << 2)
    ctx->pc = 0x596ACCu;
    {
        const bool branch_taken_0x596acc = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x596AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x596ACCu;
        // 0x596ad0: 0xac530000  sw          $s3, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x596acc) {
            ctx->pc = 0x596B18u;
            goto label_596b18;
        }
    }
    ctx->pc = 0x596AD4u;
    // 0x596ad4: 0x60882d  daddu       $s1, $v1, $zero
    ctx->pc = 0x596ad4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x596ad8: 0x27d00004  addiu       $s0, $fp, 0x4
    ctx->pc = 0x596ad8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 30), 4));
    // 0x596adc: 0x0  nop
    ctx->pc = 0x596adcu;
    // NOP
label_596ae0:
    // 0x596ae0: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x596ae0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x596ae4: 0x54550009  bnel        $v0, $s5, . + 4 + (0x9 << 2)
    ctx->pc = 0x596AE4u;
    {
        const bool branch_taken_0x596ae4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 21));
        if (branch_taken_0x596ae4) {
            ctx->pc = 0x596AE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x596AE4u;
            // 0x596ae8: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x596B0Cu;
            goto label_596b0c;
        }
    }
    ctx->pc = 0x596AECu;
    // 0x596aec: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x596aecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x596af0: 0xc165a54  jal         func_596950
    ctx->pc = 0x596AF0u;
    SET_GPR_U32(ctx, 31, 0x596AF8u);
    ctx->pc = 0x596AF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x596AF0u;
    // 0x596af4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x596950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x596950u, 0x596AF0u, 0x596AF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x596AF8u;
label_596af8:
    // 0x596af8: 0x26730010  addiu       $s3, $s3, 0x10
    ctx->pc = 0x596af8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
    // 0x596afc: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x596afcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x596b00: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x596b00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x596b04: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x596b04u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x596b08: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x596b08u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_596b0c:
    // 0x596b0c: 0x254102b  sltu        $v0, $s2, $s4
    ctx->pc = 0x596b0cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
    // 0x596b10: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x596B10u;
    {
        const bool branch_taken_0x596b10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x596B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x596B10u;
        // 0x596b14: 0x2610001c  addiu       $s0, $s0, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x596b10) {
            ctx->pc = 0x596AE0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_596ae0;
        }
    }
    ctx->pc = 0x596B18u;
label_596b18:
    // 0x596b18: 0x2c0a82d  daddu       $s5, $s6, $zero
    ctx->pc = 0x596b18u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x596b1c: 0x2ea20013  sltiu       $v0, $s5, 0x13
    ctx->pc = 0x596b1cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)(int64_t)(int32_t)19) ? 1 : 0);
    // 0x596b20: 0x1440ffe3  bnez        $v0, . + 4 + (-0x1D << 2)
    ctx->pc = 0x596B20u;
    {
        const bool branch_taken_0x596b20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x596B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x596B20u;
        // 0x596b24: 0x8fa40004  lw          $a0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x596b20) {
            ctx->pc = 0x596AB0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_596ab0;
        }
    }
    ctx->pc = 0x596B28u;
    // 0x596b28: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x596b28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x596b2c: 0xaef40000  sw          $s4, 0x0($s7)
    ctx->pc = 0x596b2cu;
    WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 20));
    // 0x596b30: 0xaee20004  sw          $v0, 0x4($s7)
    ctx->pc = 0x596b30u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 4), GPR_U32(ctx, 2));
    // 0x596b34: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x596b34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x596b38: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x596b38u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x596b3c: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x596b3cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x596b40: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x596b40u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x596b44: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x596b44u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x596b48: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x596b48u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x596b4c: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x596b4cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x596b50: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x596b50u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x596b54: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x596b54u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x596b58: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x596b58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x596b5c: 0x3e00008  jr          $ra
    ctx->pc = 0x596B5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x596B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x596B5Cu;
        // 0x596b60: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x596B5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x596B64u;
    // 0x596b64: 0x0  nop
    ctx->pc = 0x596b64u;
    // NOP
}
