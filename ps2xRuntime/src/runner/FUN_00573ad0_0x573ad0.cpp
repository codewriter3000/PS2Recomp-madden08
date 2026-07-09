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

// Function: FUN_00573ad0
// Address: 0x573ad0 - 0x573ba0
void FUN_00573ad0_0x573ad0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00573ad0_0x573ad0");
#endif

    switch (ctx->pc) {
        case 0x573b10u: goto label_573b10;
        case 0x573b28u: goto label_573b28;
        case 0x573b38u: goto label_573b38;
        case 0x573b44u: goto label_573b44;
        default: break;
    }

    ctx->pc = 0x573ad0u;

    // 0x573ad0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x573ad0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x573ad4: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x573ad4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x573ad8: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x573ad8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x573adc: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x573adcu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x573ae0: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x573ae0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
    // 0x573ae4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x573ae4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x573ae8: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x573ae8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x573aec: 0x241705ac  addiu       $s7, $zero, 0x5AC
    ctx->pc = 0x573aecu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1452));
    // 0x573af0: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x573af0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x573af4: 0x24150084  addiu       $s5, $zero, 0x84
    ctx->pc = 0x573af4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
    // 0x573af8: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x573af8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x573afc: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x573afcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x573b00: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x573b00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x573b04: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x573b04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x573b08: 0x971018  mult        $v0, $a0, $s7
    ctx->pc = 0x573b08u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 23); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x573b0c: 0x0  nop
    ctx->pc = 0x573b0cu;
    // NOP
label_573b10:
    // 0x573b10: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x573b10u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x573b14: 0x24940001  addiu       $s4, $a0, 0x1
    ctx->pc = 0x573b14u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x573b18: 0x24420040  addiu       $v0, $v0, 0x40
    ctx->pc = 0x573b18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
    // 0x573b1c: 0x2c29821  addu        $s3, $s6, $v0
    ctx->pc = 0x573b1cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
    // 0x573b20: 0x751018  mult        $v0, $v1, $s5
    ctx->pc = 0x573b20u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x573b24: 0x0  nop
    ctx->pc = 0x573b24u;
    // NOP
label_573b28:
    // 0x573b28: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x573b28u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x573b2c: 0x24720001  addiu       $s2, $v1, 0x1
    ctx->pc = 0x573b2cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x573b30: 0x538021  addu        $s0, $v0, $s3
    ctx->pc = 0x573b30u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x573b34: 0x0  nop
    ctx->pc = 0x573b34u;
    // NOP
label_573b38:
    // 0x573b38: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x573b38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x573b3c: 0xc15ce00  jal         func_573800
    ctx->pc = 0x573B3Cu;
    SET_GPR_U32(ctx, 31, 0x573B44u);
    ctx->pc = 0x573B40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x573B3Cu;
    // 0x573b40: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x573800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x573800u, 0x573B3Cu, 0x573B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x573B44u;
label_573b44:
    // 0x573b44: 0x2e22000b  sltiu       $v0, $s1, 0xB
    ctx->pc = 0x573b44u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x573b48: 0x0  nop
    ctx->pc = 0x573b48u;
    // NOP
    // 0x573b4c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x573B4Cu;
    {
        const bool branch_taken_0x573b4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x573B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x573B4Cu;
        // 0x573b50: 0x2610000c  addiu       $s0, $s0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x573b4c) {
            ctx->pc = 0x573B38u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_573b38;
        }
    }
    ctx->pc = 0x573B54u;
    // 0x573b54: 0x240182d  daddu       $v1, $s2, $zero
    ctx->pc = 0x573b54u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x573b58: 0x2c62000b  sltiu       $v0, $v1, 0xB
    ctx->pc = 0x573b58u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x573b5c: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x573B5Cu;
    {
        const bool branch_taken_0x573b5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x573B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x573B5Cu;
        // 0x573b60: 0x751018  mult        $v0, $v1, $s5 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x573b5c) {
            ctx->pc = 0x573B28u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_573b28;
        }
    }
    ctx->pc = 0x573B64u;
    // 0x573b64: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x573b64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x573b68: 0x2c820002  sltiu       $v0, $a0, 0x2
    ctx->pc = 0x573b68u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x573b6c: 0x5440ffe8  bnel        $v0, $zero, . + 4 + (-0x18 << 2)
    ctx->pc = 0x573B6Cu;
    {
        const bool branch_taken_0x573b6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x573b6c) {
            ctx->pc = 0x573B70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x573B6Cu;
            // 0x573b70: 0x971018  mult        $v0, $a0, $s7 (Delay Slot)
            { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 23); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x573B10u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_573b10;
        }
    }
    ctx->pc = 0x573B74u;
    // 0x573b74: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x573b74u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x573b78: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x573b78u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x573b7c: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x573b7cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x573b80: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x573b80u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x573b84: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x573b84u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x573b88: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x573b88u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x573b8c: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x573b8cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x573b90: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x573b90u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x573b94: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x573b94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x573b98: 0x3e00008  jr          $ra
    ctx->pc = 0x573B98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x573B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x573B98u;
        // 0x573b9c: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x573B98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x573BA0u;
}
