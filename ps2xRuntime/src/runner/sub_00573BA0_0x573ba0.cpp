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

// Function: sub_00573BA0
// Address: 0x573ba0 - 0x573ca8
void sub_00573BA0_0x573ba0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00573BA0_0x573ba0");
#endif

    switch (ctx->pc) {
        case 0x573be0u: goto label_573be0;
        case 0x573c00u: goto label_573c00;
        case 0x573c08u: goto label_573c08;
        case 0x573c18u: goto label_573c18;
        case 0x573c40u: goto label_573c40;
        case 0x573c54u: goto label_573c54;
        default: break;
    }

    ctx->pc = 0x573ba0u;

    // 0x573ba0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x573ba0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x573ba4: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x573ba4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x573ba8: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x573ba8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x573bac: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x573bacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x573bb0: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x573bb0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x573bb4: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x573bb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x573bb8: 0x241e000c  addiu       $fp, $zero, 0xC
    ctx->pc = 0x573bb8u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x573bbc: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x573bbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x573bc0: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x573bc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x573bc4: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x573bc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x573bc8: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x573bc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x573bcc: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x573bccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x573bd0: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x573bd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x573bd4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x573bd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x573bd8: 0x240405ac  addiu       $a0, $zero, 0x5AC
    ctx->pc = 0x573bd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1452));
    // 0x573bdc: 0x0  nop
    ctx->pc = 0x573bdcu;
    // NOP
label_573be0:
    // 0x573be0: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x573be0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x573be4: 0x641018  mult        $v0, $v1, $a0
    ctx->pc = 0x573be4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x573be8: 0x307600ff  andi        $s6, $v1, 0xFF
    ctx->pc = 0x573be8u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x573bec: 0x24770001  addiu       $s7, $v1, 0x1
    ctx->pc = 0x573becu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x573bf0: 0x24420040  addiu       $v0, $v0, 0x40
    ctx->pc = 0x573bf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
    // 0x573bf4: 0x2a2a021  addu        $s4, $s5, $v0
    ctx->pc = 0x573bf4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x573bf8: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x573bf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x573bfc: 0x0  nop
    ctx->pc = 0x573bfcu;
    // NOP
label_573c00:
    // 0x573c00: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x573C00u;
    SET_GPR_U32(ctx, 31, 0x573C08u);
    ctx->pc = 0x573C04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x573C00u;
    // 0x573c04: 0x3245ffff  andi        $a1, $s2, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x573C00u, 0x573C08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x573C08u;
label_573c08:
    // 0x573c08: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x573c08u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x573c0c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x573c0cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x573c10: 0x26530001  addiu       $s3, $s2, 0x1
    ctx->pc = 0x573c10u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x573c14: 0x0  nop
    ctx->pc = 0x573c14u;
    // NOP
label_573c18:
    // 0x573c18: 0x24020084  addiu       $v0, $zero, 0x84
    ctx->pc = 0x573c18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
    // 0x573c1c: 0x21e1818  mult        $v1, $s0, $fp
    ctx->pc = 0x573c1cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 30); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x573c20: 0x2421018  mult        $v0, $s2, $v0
    ctx->pc = 0x573c20u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x573c24: 0x542021  addu        $a0, $v0, $s4
    ctx->pc = 0x573c24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x573c28: 0x2e02000b  sltiu       $v0, $s0, 0xB
    ctx->pc = 0x573c28u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x573c2c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x573C2Cu;
    {
        const bool branch_taken_0x573c2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x573C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x573C2Cu;
        // 0x573c30: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x573c2c) {
            ctx->pc = 0x573C54u;
            goto label_573c54;
        }
    }
    ctx->pc = 0x573C34u;
    // 0x573c34: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x573c34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x573c38: 0xc15ce1a  jal         func_573868
    ctx->pc = 0x573C38u;
    SET_GPR_U32(ctx, 31, 0x573C40u);
    ctx->pc = 0x573C3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x573C38u;
    // 0x573c3c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x573868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x573868u, 0x573C38u, 0x573C40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x573C40u;
label_573c40:
    // 0x573c40: 0x1040fff5  beqz        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x573C40u;
    {
        const bool branch_taken_0x573c40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x573C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x573C40u;
        // 0x573c44: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x573c40) {
            ctx->pc = 0x573C18u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_573c18;
        }
    }
    ctx->pc = 0x573C48u;
    // 0x573c48: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x573c48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x573c4c: 0xc15d20a  jal         func_574828
    ctx->pc = 0x573C4Cu;
    SET_GPR_U32(ctx, 31, 0x573C54u);
    ctx->pc = 0x573C50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x573C4Cu;
    // 0x573c50: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x574828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x574828u, 0x573C4Cu, 0x573C54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x573C54u;
label_573c54:
    // 0x573c54: 0x260902d  daddu       $s2, $s3, $zero
    ctx->pc = 0x573c54u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x573c58: 0x2e42000b  sltiu       $v0, $s2, 0xB
    ctx->pc = 0x573c58u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x573c5c: 0x1440ffe8  bnez        $v0, . + 4 + (-0x18 << 2)
    ctx->pc = 0x573C5Cu;
    {
        const bool branch_taken_0x573c5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x573C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x573C5Cu;
        // 0x573c60: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x573c5c) {
            ctx->pc = 0x573C00u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_573c00;
        }
    }
    ctx->pc = 0x573C64u;
    // 0x573c64: 0x2e0182d  daddu       $v1, $s7, $zero
    ctx->pc = 0x573c64u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x573c68: 0x2c620002  sltiu       $v0, $v1, 0x2
    ctx->pc = 0x573c68u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x573c6c: 0x1440ffdc  bnez        $v0, . + 4 + (-0x24 << 2)
    ctx->pc = 0x573C6Cu;
    {
        const bool branch_taken_0x573c6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x573C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x573C6Cu;
        // 0x573c70: 0x240405ac  addiu       $a0, $zero, 0x5AC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1452));
        ctx->in_delay_slot = false;
        if (branch_taken_0x573c6c) {
            ctx->pc = 0x573BE0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_573be0;
        }
    }
    ctx->pc = 0x573C74u;
    // 0x573c74: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x573c74u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x573c78: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x573c78u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x573c7c: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x573c7cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x573c80: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x573c80u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x573c84: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x573c84u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x573c88: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x573c88u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x573c8c: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x573c8cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x573c90: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x573c90u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x573c94: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x573c94u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x573c98: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x573c98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x573c9c: 0x3e00008  jr          $ra
    ctx->pc = 0x573C9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x573CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x573C9Cu;
        // 0x573ca0: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x573C9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x573CA4u;
    // 0x573ca4: 0x0  nop
    ctx->pc = 0x573ca4u;
    // NOP
}
