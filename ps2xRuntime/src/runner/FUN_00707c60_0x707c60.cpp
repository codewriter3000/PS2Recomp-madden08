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

// Function: FUN_00707c60
// Address: 0x707c60 - 0x707d40
void FUN_00707c60_0x707c60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00707c60_0x707c60");
#endif

    switch (ctx->pc) {
        case 0x707cc0u: goto label_707cc0;
        case 0x707ce4u: goto label_707ce4;
        case 0x707cf0u: goto label_707cf0;
        default: break;
    }

    ctx->pc = 0x707c60u;

    // 0x707c60: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x707c60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x707c64: 0x2402001c  addiu       $v0, $zero, 0x1C
    ctx->pc = 0x707c64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x707c68: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x707c68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x707c6c: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x707c6cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x707c70: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x707c70u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x707c74: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x707c74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x707c78: 0x2423018  mult        $a2, $s2, $v0
    ctx->pc = 0x707c78u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x707c7c: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x707c7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x707c80: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x707c80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x707c84: 0x2463e400  addiu       $v1, $v1, -0x1C00
    ctx->pc = 0x707c84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294960128));
    // 0x707c88: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x707c88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x707c8c: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x707c8cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x707c90: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x707c90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x707c94: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x707c94u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x707c98: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x707c98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x707c9c: 0xc32021  addu        $a0, $a2, $v1
    ctx->pc = 0x707c9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x707ca0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x707ca0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x707ca4: 0x90820008  lbu         $v0, 0x8($a0)
    ctx->pc = 0x707ca4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x707ca8: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x707CA8u;
    {
        const bool branch_taken_0x707ca8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x707CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x707CA8u;
        // 0x707cac: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x707ca8) {
            ctx->pc = 0x707D14u;
            goto label_707d14;
        }
    }
    ctx->pc = 0x707CB0u;
    // 0x707cb0: 0x24620018  addiu       $v0, $v1, 0x18
    ctx->pc = 0x707cb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 24));
    // 0x707cb4: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x707cb4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x707cb8: 0xc29821  addu        $s3, $a2, $v0
    ctx->pc = 0x707cb8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x707cbc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x707cbcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_707cc0:
    // 0x707cc0: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x707cc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x707cc4: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x707cc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x707cc8: 0x9043000c  lbu         $v1, 0xC($v0)
    ctx->pc = 0x707cc8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x707ccc: 0x1060000c  beqz        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x707CCCu;
    {
        const bool branch_taken_0x707ccc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x707CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x707CCCu;
        // 0x707cd0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x707ccc) {
            ctx->pc = 0x707D00u;
            goto label_707d00;
        }
    }
    ctx->pc = 0x707CD4u;
    // 0x707cd4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x707cd4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x707cd8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x707cd8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x707cdc: 0xc1c23aa  jal         func_708EA8
    ctx->pc = 0x707CDCu;
    SET_GPR_U32(ctx, 31, 0x707CE4u);
    ctx->pc = 0x707CE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x707CDCu;
    // 0x707ce0: 0x24070011  addiu       $a3, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708EA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708EA8u, 0x707CDCu, 0x707CE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x707CE4u;
label_707ce4:
    // 0x707ce4: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x707ce4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x707ce8: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x707CE8u;
    SET_GPR_U32(ctx, 31, 0x707CF0u);
    ctx->pc = 0x707CECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x707CE8u;
    // 0x707cec: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x707CE8u, 0x707CF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x707CF0u;
label_707cf0:
    // 0x707cf0: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x707CF0u;
    {
        const bool branch_taken_0x707cf0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x707cf0) {
            ctx->pc = 0x707CF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x707CF0u;
            // 0x707cf4: 0x92820008  lbu         $v0, 0x8($s4) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x707D04u;
            goto label_707d04;
        }
    }
    ctx->pc = 0x707CF8u;
    // 0x707cf8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x707CF8u;
    {
        const bool branch_taken_0x707cf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x707CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x707CF8u;
        // 0x707cfc: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x707cf8) {
            ctx->pc = 0x707D14u;
            goto label_707d14;
        }
    }
    ctx->pc = 0x707D00u;
label_707d00:
    // 0x707d00: 0x92820008  lbu         $v0, 0x8($s4)
    ctx->pc = 0x707d00u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 8)));
label_707d04:
    // 0x707d04: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x707d04u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x707d08: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x707d08u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x707d0c: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x707D0Cu;
    {
        const bool branch_taken_0x707d0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x707D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x707D0Cu;
        // 0x707d10: 0x2631004c  addiu       $s1, $s1, 0x4C (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 76));
        ctx->in_delay_slot = false;
        if (branch_taken_0x707d0c) {
            ctx->pc = 0x707CC0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_707cc0;
        }
    }
    ctx->pc = 0x707D14u;
label_707d14:
    // 0x707d14: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x707d14u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x707d18: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x707d18u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x707d1c: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x707d1cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x707d20: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x707d20u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x707d24: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x707d24u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x707d28: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x707d28u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x707d2c: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x707d2cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x707d30: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x707d30u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x707d34: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x707d34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x707d38: 0x3e00008  jr          $ra
    ctx->pc = 0x707D38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x707D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x707D38u;
        // 0x707d3c: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x707D38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x707D40u;
}
