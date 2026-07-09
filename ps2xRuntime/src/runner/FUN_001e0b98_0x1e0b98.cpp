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

// Function: FUN_001e0b98
// Address: 0x1e0b98 - 0x1e0d08
void FUN_001e0b98_0x1e0b98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001e0b98_0x1e0b98");
#endif

    switch (ctx->pc) {
        case 0x1e0c00u: goto label_1e0c00;
        case 0x1e0c1cu: goto label_1e0c1c;
        default: break;
    }

    ctx->pc = 0x1e0b98u;

    // 0x1e0b98: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1e0b98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1e0b9c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1e0b9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0ba0: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x1e0ba0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x1e0ba4: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x1e0ba4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x1e0ba8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1e0ba8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0bac: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1e0bacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1e0bb0: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x1e0bb0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0bb4: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x1e0bb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x1e0bb8: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x1e0bb8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0bbc: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x1e0bbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x1e0bc0: 0x120a02d  daddu       $s4, $t1, $zero
    ctx->pc = 0x1e0bc0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0bc4: 0x2e220005  sltiu       $v0, $s1, 0x5
    ctx->pc = 0x1e0bc4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x1e0bc8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E0BC8u;
    {
        const bool branch_taken_0x1e0bc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E0BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0BC8u;
        // 0x1e0bcc: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0bc8) {
            ctx->pc = 0x1E0BE0u;
            goto label_1e0be0;
        }
    }
    ctx->pc = 0x1E0BD0u;
    // 0x1e0bd0: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x1e0bd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1e0bd4: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x1e0bd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1e0bd8: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x1E0BD8u;
    {
        const bool branch_taken_0x1e0bd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E0BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0BD8u;
        // 0x1e0bdc: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0bd8) {
            ctx->pc = 0x1E0CA4u;
            goto label_1e0ca4;
        }
    }
    ctx->pc = 0x1E0BE0u;
label_1e0be0:
    // 0x1e0be0: 0x2e22000a  sltiu       $v0, $s1, 0xA
    ctx->pc = 0x1e0be0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x1e0be4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1E0BE4u;
    {
        const bool branch_taken_0x1e0be4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E0BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0BE4u;
        // 0x1e0be8: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0be4) {
            ctx->pc = 0x1E0BF8u;
            goto label_1e0bf8;
        }
    }
    ctx->pc = 0x1E0BECu;
    // 0x1e0bec: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x1e0becu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1e0bf0: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x1E0BF0u;
    {
        const bool branch_taken_0x1e0bf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E0BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0BF0u;
        // 0x1e0bf4: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0bf0) {
            ctx->pc = 0x1E0CA4u;
            goto label_1e0ca4;
        }
    }
    ctx->pc = 0x1E0BF8u;
label_1e0bf8:
    // 0x1e0bf8: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x1E0BF8u;
    SET_GPR_U32(ctx, 31, 0x1E0C00u);
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x1E0BF8u, 0x1E0C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0C00u;
label_1e0c00:
    // 0x1e0c00: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1e0c00u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1e0c04: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e0c04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0c08: 0x24a57838  addiu       $a1, $a1, 0x7838
    ctx->pc = 0x1e0c08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30776));
    // 0x1e0c0c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1e0c0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1e0c10: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e0c10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0c14: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E0C14u;
    SET_GPR_U32(ctx, 31, 0x1E0C1Cu);
    ctx->pc = 0x1E0C18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E0C14u;
    // 0x1e0c18: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E0C14u, 0x1E0C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0C1Cu;
label_1e0c1c:
    // 0x1e0c1c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x1e0c1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e0c20: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1e0c20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0c24: 0x14a00009  bnez        $a1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1E0C24u;
    {
        const bool branch_taken_0x1e0c24 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E0C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0C24u;
        // 0x1e0c28: 0x2463ffff  addiu       $v1, $v1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0c24) {
            ctx->pc = 0x1E0C4Cu;
            goto label_1e0c4c;
        }
    }
    ctx->pc = 0x1E0C2Cu;
    // 0x1e0c2c: 0x240201ff  addiu       $v0, $zero, 0x1FF
    ctx->pc = 0x1e0c2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x1e0c30: 0x12220007  beq         $s1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1E0C30u;
    {
        const bool branch_taken_0x1e0c30 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x1E0C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0C30u;
        // 0x1e0c34: 0x24040064  addiu       $a0, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0c30) {
            ctx->pc = 0x1E0C50u;
            goto label_1e0c50;
        }
    }
    ctx->pc = 0x1E0C38u;
    // 0x1e0c38: 0x230001b  divu        $zero, $s1, $s0
    ctx->pc = 0x1e0c38u;
    { uint32_t divisor = GPR_U32(ctx, 16); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 17) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 17) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,17); } }
    // 0x1e0c3c: 0x52000001  beql        $s0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1E0C3Cu;
    {
        const bool branch_taken_0x1e0c3c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e0c3c) {
            ctx->pc = 0x1E0C40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E0C3Cu;
            // 0x1e0c40: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E0C44u;
            goto label_1e0c44;
        }
    }
    ctx->pc = 0x1E0C44u;
label_1e0c44:
    // 0x1e0c44: 0x1012  mflo        $v0
    ctx->pc = 0x1e0c44u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1e0c48: 0x1812  mflo        $v1
    ctx->pc = 0x1e0c48u;
    SET_GPR_U64(ctx, 3, ctx->lo);
label_1e0c4c:
    // 0x1e0c4c: 0x24040064  addiu       $a0, $zero, 0x64
    ctx->pc = 0x1e0c4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_1e0c50:
    // 0x1e0c50: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1e0c50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1e0c54: 0x641818  mult        $v1, $v1, $a0
    ctx->pc = 0x1e0c54u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x1e0c58: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x1e0c58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e0c5c: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1E0C5Cu;
    {
        const bool branch_taken_0x1e0c5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e0c5c) {
            ctx->pc = 0x1E0C60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E0C5Cu;
            // 0x1e0c60: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E0C64u;
            goto label_1e0c64;
        }
    }
    ctx->pc = 0x1E0C64u;
label_1e0c64:
    // 0x1e0c64: 0x62001b  divu        $zero, $v1, $v0
    ctx->pc = 0x1e0c64u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x1e0c68: 0x1012  mflo        $v0
    ctx->pc = 0x1e0c68u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1e0c6c: 0x2c440010  sltiu       $a0, $v0, 0x10
    ctx->pc = 0x1e0c6cu;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x1e0c70: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1E0C70u;
    {
        const bool branch_taken_0x1e0c70 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E0C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0C70u;
        // 0x1e0c74: 0x24030005  addiu       $v1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0c70) {
            ctx->pc = 0x1E0C84u;
            goto label_1e0c84;
        }
    }
    ctx->pc = 0x1E0C78u;
    // 0x1e0c78: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x1e0c78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1e0c7c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1E0C7Cu;
    {
        const bool branch_taken_0x1e0c7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E0C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0C7Cu;
        // 0x1e0c80: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0c7c) {
            ctx->pc = 0x1E0CA4u;
            goto label_1e0ca4;
        }
    }
    ctx->pc = 0x1E0C84u;
label_1e0c84:
    // 0x1e0c84: 0x2c42003b  sltiu       $v0, $v0, 0x3B
    ctx->pc = 0x1e0c84u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)59) ? 1 : 0);
    // 0x1e0c88: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E0C88u;
    {
        const bool branch_taken_0x1e0c88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E0C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0C88u;
        // 0x1e0c8c: 0x24030003  addiu       $v1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0c88) {
            ctx->pc = 0x1E0C98u;
            goto label_1e0c98;
        }
    }
    ctx->pc = 0x1E0C90u;
    // 0x1e0c90: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1E0C90u;
    {
        const bool branch_taken_0x1e0c90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E0C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0C90u;
        // 0x1e0c94: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0c90) {
            ctx->pc = 0x1E0CA0u;
            goto label_1e0ca0;
        }
    }
    ctx->pc = 0x1E0C98u;
label_1e0c98:
    // 0x1e0c98: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1e0c98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e0c9c: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x1e0c9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_1e0ca0:
    // 0x1e0ca0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1e0ca0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1e0ca4:
    // 0x1e0ca4: 0x14a00009  bnez        $a1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1E0CA4u;
    {
        const bool branch_taken_0x1e0ca4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e0ca4) {
            ctx->pc = 0x1E0CCCu;
            goto label_1e0ccc;
        }
    }
    ctx->pc = 0x1E0CACu;
    // 0x1e0cac: 0x56400001  bnel        $s2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1E0CACu;
    {
        const bool branch_taken_0x1e0cac = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e0cac) {
            ctx->pc = 0x1E0CB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E0CACu;
            // 0x1e0cb0: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E0CB4u;
            goto label_1e0cb4;
        }
    }
    ctx->pc = 0x1E0CB4u;
label_1e0cb4:
    // 0x1e0cb4: 0x56600001  bnel        $s3, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1E0CB4u;
    {
        const bool branch_taken_0x1e0cb4 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e0cb4) {
            ctx->pc = 0x1E0CB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E0CB4u;
            // 0x1e0cb8: 0xae630000  sw          $v1, 0x0($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E0CBCu;
            goto label_1e0cbc;
        }
    }
    ctx->pc = 0x1E0CBCu;
label_1e0cbc:
    // 0x1e0cbc: 0x56800009  bnel        $s4, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x1E0CBCu;
    {
        const bool branch_taken_0x1e0cbc = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e0cbc) {
            ctx->pc = 0x1E0CC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E0CBCu;
            // 0x1e0cc0: 0xae840000  sw          $a0, 0x0($s4) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E0CE4u;
            goto label_1e0ce4;
        }
    }
    ctx->pc = 0x1E0CC4u;
    // 0x1e0cc4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1E0CC4u;
    {
        const bool branch_taken_0x1e0cc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E0CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0CC4u;
        // 0x1e0cc8: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0cc4) {
            ctx->pc = 0x1E0CE8u;
            goto label_1e0ce8;
        }
    }
    ctx->pc = 0x1E0CCCu;
label_1e0ccc:
    // 0x1e0ccc: 0x56400001  bnel        $s2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1E0CCCu;
    {
        const bool branch_taken_0x1e0ccc = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e0ccc) {
            ctx->pc = 0x1E0CD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E0CCCu;
            // 0x1e0cd0: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E0CD4u;
            goto label_1e0cd4;
        }
    }
    ctx->pc = 0x1E0CD4u;
label_1e0cd4:
    // 0x1e0cd4: 0x56600001  bnel        $s3, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1E0CD4u;
    {
        const bool branch_taken_0x1e0cd4 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e0cd4) {
            ctx->pc = 0x1E0CD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E0CD4u;
            // 0x1e0cd8: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E0CDCu;
            goto label_1e0cdc;
        }
    }
    ctx->pc = 0x1E0CDCu;
label_1e0cdc:
    // 0x1e0cdc: 0x56800001  bnel        $s4, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1E0CDCu;
    {
        const bool branch_taken_0x1e0cdc = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e0cdc) {
            ctx->pc = 0x1E0CE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E0CDCu;
            // 0x1e0ce0: 0xae800000  sw          $zero, 0x0($s4) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E0CE4u;
            goto label_1e0ce4;
        }
    }
    ctx->pc = 0x1E0CE4u;
label_1e0ce4:
    // 0x1e0ce4: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x1e0ce4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_1e0ce8:
    // 0x1e0ce8: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x1e0ce8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0cec: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x1e0cecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1e0cf0: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x1e0cf0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1e0cf4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1e0cf4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1e0cf8: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x1e0cf8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e0cfc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1e0cfcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e0d00: 0x3e00008  jr          $ra
    ctx->pc = 0x1E0D00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E0D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0D00u;
        // 0x1e0d04: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E0D00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E0D08u;
}
