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

// Function: sub_007E0B38
// Address: 0x7e0b38 - 0x7e0c50
void sub_007E0B38_0x7e0b38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007E0B38_0x7e0b38");
#endif

    switch (ctx->pc) {
        case 0x7e0b8cu: goto label_7e0b8c;
        case 0x7e0bb0u: goto label_7e0bb0;
        case 0x7e0bb8u: goto label_7e0bb8;
        case 0x7e0bccu: goto label_7e0bcc;
        case 0x7e0be8u: goto label_7e0be8;
        case 0x7e0bf8u: goto label_7e0bf8;
        default: break;
    }

    ctx->pc = 0x7e0b38u;

    // 0x7e0b38: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x7e0b38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x7e0b3c: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x7e0b3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x7e0b40: 0x8f901ef4  lw          $s0, 0x1EF4($gp)
    ctx->pc = 0x7e0b40u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7924)));
    // 0x7e0b44: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x7e0b44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x7e0b48: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x7e0b48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x7e0b4c: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x7e0b4cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e0b50: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x7e0b50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x7e0b54: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x7e0b54u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e0b58: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x7e0b58u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e0b5c: 0x84800b  movn        $s0, $a0, $a0
    ctx->pc = 0x7e0b5cu;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 4));
    // 0x7e0b60: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x7e0b60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x7e0b64: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x7e0b64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e0b68: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x7e0b68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x7e0b6c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x7e0b6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e0b70: 0x7fb60080  sq          $s6, 0x80($sp)
    ctx->pc = 0x7e0b70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 22));
    // 0x7e0b74: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x7e0b74u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e0b78: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x7e0b78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x7e0b7c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x7e0b7cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e0b80: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x7e0b80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x7e0b84: 0xc1f8112  jal         func_7E0448
    ctx->pc = 0x7E0B84u;
    SET_GPR_U32(ctx, 31, 0x7E0B8Cu);
    ctx->pc = 0x7E0B88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E0B84u;
    // 0x7e0b88: 0xaf901ef4  sw          $s0, 0x1EF4($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 7924), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0448u, 0x7E0B84u, 0x7E0B8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E0B8Cu;
label_7e0b8c:
    // 0x7e0b8c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7e0b8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7e0b90: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x7E0B90u;
    {
        const bool branch_taken_0x7e0b90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x7e0b90) {
            ctx->pc = 0x7E0B94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E0B90u;
            // 0x7e0b94: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E0BA0u;
            goto label_7e0ba0;
        }
    }
    ctx->pc = 0x7E0B98u;
    // 0x7e0b98: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x7E0B98u;
    {
        const bool branch_taken_0x7e0b98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E0B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E0B98u;
        // 0x7e0b9c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e0b98) {
            ctx->pc = 0x7E0C1Cu;
            goto label_7e0c1c;
        }
    }
    ctx->pc = 0x7E0BA0u;
label_7e0ba0:
    // 0x7e0ba0: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x7E0BA0u;
    {
        const bool branch_taken_0x7e0ba0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E0BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E0BA0u;
        // 0x7e0ba4: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e0ba0) {
            ctx->pc = 0x7E0C10u;
            goto label_7e0c10;
        }
    }
    ctx->pc = 0x7E0BA8u;
    // 0x7e0ba8: 0x24170050  addiu       $s7, $zero, 0x50
    ctx->pc = 0x7e0ba8u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x7e0bac: 0x2416ffff  addiu       $s6, $zero, -0x1
    ctx->pc = 0x7e0bacu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_7e0bb0:
    // 0x7e0bb0: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x7E0BB0u;
    SET_GPR_U32(ctx, 31, 0x7E0BB8u);
    ctx->pc = 0x7E0BB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E0BB0u;
    // 0x7e0bb4: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x7E0BB0u, 0x7E0BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E0BB8u;
label_7e0bb8:
    // 0x7e0bb8: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x7e0bb8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x7e0bbc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7e0bbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e0bc0: 0x2e28023  subu        $s0, $s7, $v0
    ctx->pc = 0x7e0bc0u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 23), GPR_U32(ctx, 2)));
    // 0x7e0bc4: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x7E0BC4u;
    SET_GPR_U32(ctx, 31, 0x7E0BCCu);
    ctx->pc = 0x7E0BC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E0BC4u;
    // 0x7e0bc8: 0x24060050  addiu       $a2, $zero, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x7E0BC4u, 0x7E0BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E0BCCu;
label_7e0bcc:
    // 0x7e0bcc: 0x2d0182a  slt         $v1, $s6, $s0
    ctx->pc = 0x7e0bccu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 22) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x7e0bd0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7e0bd0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e0bd4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7e0bd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e0bd8: 0x203300b  movn        $a2, $s0, $v1
    ctx->pc = 0x7e0bd8u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 16));
    // 0x7e0bdc: 0xa3a00050  sb          $zero, 0x50($sp)
    ctx->pc = 0x7e0bdcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 80), (uint8_t)GPR_U32(ctx, 0));
    // 0x7e0be0: 0xc1eb90a  jal         func_7AE428
    ctx->pc = 0x7E0BE0u;
    SET_GPR_U32(ctx, 31, 0x7E0BE8u);
    ctx->pc = 0x7E0BE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E0BE0u;
    // 0x7e0be4: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x7E0BE0u, 0x7E0BE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E0BE8u;
label_7e0be8:
    // 0x7e0be8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7e0be8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e0bec: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x7e0becu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e0bf0: 0xc209222  jal         func_824888
    ctx->pc = 0x7E0BF0u;
    SET_GPR_U32(ctx, 31, 0x7E0BF8u);
    ctx->pc = 0x7E0BF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E0BF0u;
    // 0x7e0bf4: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x824888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x824888u, 0x7E0BF0u, 0x7E0BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E0BF8u;
label_7e0bf8:
    // 0x7e0bf8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x7e0bf8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e0bfc: 0x6410004  bgez        $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x7E0BFCu;
    {
        const bool branch_taken_0x7e0bfc = (GPR_S32(ctx, 18) >= 0);
        ctx->pc = 0x7E0C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E0BFCu;
        // 0x7e0c00: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e0bfc) {
            ctx->pc = 0x7E0C10u;
            goto label_7e0c10;
        }
    }
    ctx->pc = 0x7E0C04u;
    // 0x7e0c04: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x7e0c04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x7e0c08: 0x1440ffe9  bnez        $v0, . + 4 + (-0x17 << 2)
    ctx->pc = 0x7E0C08u;
    {
        const bool branch_taken_0x7e0c08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7e0c08) {
            ctx->pc = 0x7E0BB0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7e0bb0;
        }
    }
    ctx->pc = 0x7E0C10u;
label_7e0c10:
    // 0x7e0c10: 0x2a430000  slti        $v1, $s2, 0x0
    ctx->pc = 0x7e0c10u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)0) ? 1 : 0);
    // 0x7e0c14: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x7e0c14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x7e0c18: 0x3100b  movn        $v0, $zero, $v1
    ctx->pc = 0x7e0c18u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
label_7e0c1c:
    // 0x7e0c1c: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x7e0c1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x7e0c20: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x7e0c20u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x7e0c24: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x7e0c24u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x7e0c28: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x7e0c28u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x7e0c2c: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x7e0c2cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x7e0c30: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x7e0c30u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x7e0c34: 0x7bb60080  lq          $s6, 0x80($sp)
    ctx->pc = 0x7e0c34u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x7e0c38: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x7e0c38u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7e0c3c: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x7e0c3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7e0c40: 0x3e00008  jr          $ra
    ctx->pc = 0x7E0C40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E0C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E0C40u;
        // 0x7e0c44: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E0C40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E0C48u;
    // 0x7e0c48: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x7e0c48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x7e0c4c: 0x0  nop
    ctx->pc = 0x7e0c4cu;
    // NOP
}
