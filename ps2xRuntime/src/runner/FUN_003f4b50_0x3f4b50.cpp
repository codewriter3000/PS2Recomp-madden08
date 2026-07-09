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

// Function: FUN_003f4b50
// Address: 0x3f4b50 - 0x3f4c60
void FUN_003f4b50_0x3f4b50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003f4b50_0x3f4b50");
#endif

    switch (ctx->pc) {
        case 0x3f4bacu: goto label_3f4bac;
        case 0x3f4bb8u: goto label_3f4bb8;
        case 0x3f4bbcu: goto label_3f4bbc;
        case 0x3f4bf8u: goto label_3f4bf8;
        case 0x3f4c0cu: goto label_3f4c0c;
        case 0x3f4c24u: goto label_3f4c24;
        default: break;
    }

    ctx->pc = 0x3f4b50u;

    // 0x3f4b50: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x3f4b50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x3f4b54: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x3f4b54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x3f4b58: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x3f4b58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x3f4b5c: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x3f4b5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x3f4b60: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x3f4b60u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f4b64: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x3f4b64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x3f4b68: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3f4b68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f4b6c: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x3f4b6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x3f4b70: 0x2674018d  addiu       $s4, $s3, 0x18D
    ctx->pc = 0x3f4b70u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 19), 397));
    // 0x3f4b74: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x3f4b74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
    // 0x3f4b78: 0xa0b82d  daddu       $s7, $a1, $zero
    ctx->pc = 0x3f4b78u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f4b7c: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x3f4b7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x3f4b80: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x3f4b80u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f4b84: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x3f4b84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x3f4b88: 0x241e00e4  addiu       $fp, $zero, 0xE4
    ctx->pc = 0x3f4b88u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 228));
    // 0x3f4b8c: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x3f4b8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x3f4b90: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x3f4b90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x3f4b94: 0x9262018d  lbu         $v0, 0x18D($s3)
    ctx->pc = 0x3f4b94u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 397)));
    // 0x3f4b98: 0x8e630010  lw          $v1, 0x10($s3)
    ctx->pc = 0x3f4b98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x3f4b9c: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x3f4b9cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x3f4ba0: 0x9276018f  lbu         $s6, 0x18F($s3)
    ctx->pc = 0x3f4ba0u;
    SET_GPR_U32(ctx, 22, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 399)));
    // 0x3f4ba4: 0xc0fd90c  jal         func_3F6430
    ctx->pc = 0x3F4BA4u;
    SET_GPR_U32(ctx, 31, 0x3F4BACu);
    ctx->pc = 0x3F4BA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F4BA4u;
    // 0x3f4ba8: 0x628821  addu        $s1, $v1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F6430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F6430u, 0x3F4BA4u, 0x3F4BACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F4BACu;
label_3f4bac:
    // 0x3f4bac: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x3F4BACu;
    {
        const bool branch_taken_0x3f4bac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3f4bac) {
            ctx->pc = 0x3F4BD0u;
            goto label_3f4bd0;
        }
    }
    ctx->pc = 0x3F4BB4u;
    // 0x3f4bb4: 0x0  nop
    ctx->pc = 0x3f4bb4u;
    // NOP
label_3f4bb8:
    // 0x3f4bb8: 0x92220001  lbu         $v0, 0x1($s1)
    ctx->pc = 0x3f4bb8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
label_3f4bbc:
    // 0x3f4bbc: 0x26340001  addiu       $s4, $s1, 0x1
    ctx->pc = 0x3f4bbcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x3f4bc0: 0x8e630010  lw          $v1, 0x10($s3)
    ctx->pc = 0x3f4bc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x3f4bc4: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x3f4bc4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x3f4bc8: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x3f4bc8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x3f4bcc: 0x628821  addu        $s1, $v1, $v0
    ctx->pc = 0x3f4bccu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_3f4bd0:
    // 0x3f4bd0: 0x12b60017  beq         $s5, $s6, . + 4 + (0x17 << 2)
    ctx->pc = 0x3F4BD0u;
    {
        const bool branch_taken_0x3f4bd0 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 22));
        ctx->pc = 0x3F4BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F4BD0u;
        // 0x3f4bd4: 0x27b20010  addiu       $s2, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f4bd0) {
            ctx->pc = 0x3F4C30u;
            goto label_3f4c30;
        }
    }
    ctx->pc = 0x3F4BD8u;
    // 0x3f4bd8: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x3f4bd8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x3f4bdc: 0x8e70000c  lw          $s0, 0xC($s3)
    ctx->pc = 0x3f4bdcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x3f4be0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3f4be0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f4be4: 0x5e1018  mult        $v0, $v0, $fp
    ctx->pc = 0x3f4be4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 30); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x3f4be8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x3f4be8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f4bec: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x3f4becu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x3f4bf0: 0xc0fd940  jal         func_3F6500
    ctx->pc = 0x3F4BF0u;
    SET_GPR_U32(ctx, 31, 0x3F4BF8u);
    ctx->pc = 0x3F4BF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F4BF0u;
    // 0x3f4bf4: 0x26040010  addiu       $a0, $s0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F6500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F6500u, 0x3F4BF0u, 0x3F4BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F4BF8u;
label_3f4bf8:
    // 0x3f4bf8: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x3f4bf8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3f4bfc: 0x56e3ffef  bnel        $s7, $v1, . + 4 + (-0x11 << 2)
    ctx->pc = 0x3F4BFCu;
    {
        const bool branch_taken_0x3f4bfc = (GPR_U64(ctx, 23) != GPR_U64(ctx, 3));
        if (branch_taken_0x3f4bfc) {
            ctx->pc = 0x3F4C00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F4BFCu;
            // 0x3f4c00: 0x92220001  lbu         $v0, 0x1($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F4BBCu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3f4bbc;
        }
    }
    ctx->pc = 0x3F4C04u;
    // 0x3f4c04: 0xc0fd92e  jal         func_3F64B8
    ctx->pc = 0x3F4C04u;
    SET_GPR_U32(ctx, 31, 0x3F4C0Cu);
    ctx->pc = 0x3F4C08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F4C04u;
    // 0x3f4c08: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F64B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F64B8u, 0x3F4C04u, 0x3F4C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F4C0Cu;
label_3f4c0c:
    // 0x3f4c0c: 0x1040ffea  beqz        $v0, . + 4 + (-0x16 << 2)
    ctx->pc = 0x3F4C0Cu;
    {
        const bool branch_taken_0x3f4c0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F4C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F4C0Cu;
        // 0x3f4c10: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f4c0c) {
            ctx->pc = 0x3F4BB8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3f4bb8;
        }
    }
    ctx->pc = 0x3F4C14u;
    // 0x3f4c14: 0x92220001  lbu         $v0, 0x1($s1)
    ctx->pc = 0x3f4c14u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x3f4c18: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3f4c18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f4c1c: 0xc0fd210  jal         func_3F4840
    ctx->pc = 0x3F4C1Cu;
    SET_GPR_U32(ctx, 31, 0x3F4C24u);
    ctx->pc = 0x3F4C20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F4C1Cu;
    // 0x3f4c20: 0xa2820000  sb          $v0, 0x0($s4) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F4840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F4840u, 0x3F4C1Cu, 0x3F4C24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F4C24u;
label_3f4c24:
    // 0x3f4c24: 0x92620190  lbu         $v0, 0x190($s3)
    ctx->pc = 0x3f4c24u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 400)));
    // 0x3f4c28: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x3f4c28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x3f4c2c: 0xa2620190  sb          $v0, 0x190($s3)
    ctx->pc = 0x3f4c2cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 400), (uint8_t)GPR_U32(ctx, 2));
label_3f4c30:
    // 0x3f4c30: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x3f4c30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x3f4c34: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x3f4c34u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x3f4c38: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x3f4c38u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x3f4c3c: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x3f4c3cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x3f4c40: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x3f4c40u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x3f4c44: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x3f4c44u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x3f4c48: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x3f4c48u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3f4c4c: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x3f4c4cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3f4c50: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x3f4c50u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3f4c54: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x3f4c54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3f4c58: 0x3e00008  jr          $ra
    ctx->pc = 0x3F4C58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F4C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F4C58u;
        // 0x3f4c5c: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F4C58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F4C60u;
}
