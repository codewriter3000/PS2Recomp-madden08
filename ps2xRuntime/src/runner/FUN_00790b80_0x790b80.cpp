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

// Function: FUN_00790b80
// Address: 0x790b80 - 0x790c30
void FUN_00790b80_0x790b80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00790b80_0x790b80");
#endif

    switch (ctx->pc) {
        case 0x790be0u: goto label_790be0;
        case 0x790c00u: goto label_790c00;
        default: break;
    }

    ctx->pc = 0x790b80u;

    // 0x790b80: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x790b80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x790b84: 0x24020090  addiu       $v0, $zero, 0x90
    ctx->pc = 0x790b84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    // 0x790b88: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x790b88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x790b8c: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x790b8cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x790b90: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x790b90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x790b94: 0x3c030095  lui         $v1, 0x95
    ctx->pc = 0x790b94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)149 << 16));
    // 0x790b98: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x790b98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x790b9c: 0x246301f8  addiu       $v1, $v1, 0x1F8
    ctx->pc = 0x790b9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 504));
    // 0x790ba0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x790ba0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x790ba4: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x790ba4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x790ba8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x790ba8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x790bac: 0x8c6601d4  lw          $a2, 0x1D4($v1)
    ctx->pc = 0x790bacu;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x9503CCu));
    // 0x790bb0: 0xc49021  addu        $s2, $a2, $a0
    ctx->pc = 0x790bb0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x790bb4: 0x96420024  lhu         $v0, 0x24($s2)
    ctx->pc = 0x790bb4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 36)));
    // 0x790bb8: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x790bb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x790bbc: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x790BBCu;
    {
        const bool branch_taken_0x790bbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x790BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x790BBCu;
        // 0x790bc0: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x790bbc) {
            ctx->pc = 0x790C10u;
            goto label_790c10;
        }
    }
    ctx->pc = 0x790BC4u;
    // 0x790bc4: 0x92420023  lbu         $v0, 0x23($s2)
    ctx->pc = 0x790bc4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 35)));
    // 0x790bc8: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x790BC8u;
    {
        const bool branch_taken_0x790bc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x790BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x790BC8u;
        // 0x790bcc: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x790bc8) {
            ctx->pc = 0x790C10u;
            goto label_790c10;
        }
    }
    ctx->pc = 0x790BD0u;
    // 0x790bd0: 0x60982d  daddu       $s3, $v1, $zero
    ctx->pc = 0x790bd0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x790bd4: 0x26500004  addiu       $s0, $s2, 0x4
    ctx->pc = 0x790bd4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x790bd8: 0x9262002b  lbu         $v0, 0x2B($s3)
    ctx->pc = 0x790bd8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 43)));
    // 0x790bdc: 0x0  nop
    ctx->pc = 0x790bdcu;
    // NOP
label_790be0:
    // 0x790be0: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x790be0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x790be4: 0x9264002c  lbu         $a0, 0x2C($s3)
    ctx->pc = 0x790be4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 44)));
    // 0x790be8: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x790be8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x790bec: 0x86030000  lh          $v1, 0x0($s0)
    ctx->pc = 0x790becu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x790bf0: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x790bf0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x790bf4: 0x26100002  addiu       $s0, $s0, 0x2
    ctx->pc = 0x790bf4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    // 0x790bf8: 0xc1e62f4  jal         func_798BD0
    ctx->pc = 0x790BF8u;
    SET_GPR_U32(ctx, 31, 0x790C00u);
    ctx->pc = 0x790BFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x790BF8u;
    // 0x790bfc: 0x642023  subu        $a0, $v1, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x798BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x798BD0u, 0x790BF8u, 0x790C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x790C00u;
label_790c00:
    // 0x790c00: 0x92420023  lbu         $v0, 0x23($s2)
    ctx->pc = 0x790c00u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 35)));
    // 0x790c04: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x790c04u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x790c08: 0x5440fff5  bnel        $v0, $zero, . + 4 + (-0xB << 2)
    ctx->pc = 0x790C08u;
    {
        const bool branch_taken_0x790c08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x790c08) {
            ctx->pc = 0x790C0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x790C08u;
            // 0x790c0c: 0x9262002b  lbu         $v0, 0x2B($s3) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 43)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x790BE0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_790be0;
        }
    }
    ctx->pc = 0x790C10u;
label_790c10:
    // 0x790c10: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x790c10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x790c14: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x790c14u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x790c18: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x790c18u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x790c1c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x790c1cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x790c20: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x790c20u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x790c24: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x790c24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x790c28: 0x3e00008  jr          $ra
    ctx->pc = 0x790C28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x790C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x790C28u;
        // 0x790c2c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x790C28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x790C30u;
}
