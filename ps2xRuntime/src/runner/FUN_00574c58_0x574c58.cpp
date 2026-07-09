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

// Function: FUN_00574c58
// Address: 0x574c58 - 0x574d50
void FUN_00574c58_0x574c58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00574c58_0x574c58");
#endif

    switch (ctx->pc) {
        case 0x574c8cu: goto label_574c8c;
        case 0x574ca8u: goto label_574ca8;
        case 0x574cc0u: goto label_574cc0;
        case 0x574cc8u: goto label_574cc8;
        case 0x574ce8u: goto label_574ce8;
        case 0x574d14u: goto label_574d14;
        case 0x574d20u: goto label_574d20;
        default: break;
    }

    ctx->pc = 0x574c58u;

    // 0x574c58: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x574c58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x574c5c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x574c5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x574c60: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x574c60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x574c64: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x574c64u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x574c68: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x574c68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x574c6c: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x574c6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x574c70: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x574c70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x574c74: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x574c74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x574c78: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x574c78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x574c7c: 0x1040002d  beqz        $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x574C7Cu;
    {
        const bool branch_taken_0x574c7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x574C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x574C7Cu;
        // 0x574c80: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x574c7c) {
            ctx->pc = 0x574D34u;
            goto label_574d34;
        }
    }
    ctx->pc = 0x574C84u;
    // 0x574c84: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x574C84u;
    SET_GPR_U32(ctx, 31, 0x574C8Cu);
    ctx->pc = 0x574C88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x574C84u;
    // 0x574c88: 0x26500034  addiu       $s0, $s2, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x574C84u, 0x574C8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x574C8Cu;
label_574c8c:
    // 0x574c8c: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x574c8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x574c90: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x574c90u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x574c94: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x574c94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x574c98: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x574c98u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x574c9c: 0x90830b30  lbu         $v1, 0xB30($a0)
    ctx->pc = 0x574c9cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2864)));
    // 0x574ca0: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x574CA0u;
    SET_GPR_U32(ctx, 31, 0x574CA8u);
    ctx->pc = 0x574CA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x574CA0u;
    // 0x574ca4: 0xac430000  sw          $v1, 0x0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x574CA0u, 0x574CA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x574CA8u;
label_574ca8:
    // 0x574ca8: 0x2643003c  addiu       $v1, $s2, 0x3C
    ctx->pc = 0x574ca8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 60));
    // 0x574cac: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x574cacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x574cb0: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x574cb0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x574cb4: 0x200a02d  daddu       $s4, $s0, $zero
    ctx->pc = 0x574cb4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x574cb8: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x574CB8u;
    {
        const bool branch_taken_0x574cb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x574CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x574CB8u;
        // 0x574cbc: 0x60982d  daddu       $s3, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x574cb8) {
            ctx->pc = 0x574D00u;
            goto label_574d00;
        }
    }
    ctx->pc = 0x574CC0u;
label_574cc0:
    // 0x574cc0: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x574CC0u;
    SET_GPR_U32(ctx, 31, 0x574CC8u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x574CC0u, 0x574CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x574CC8u;
label_574cc8:
    // 0x574cc8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x574cc8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x574ccc: 0x92040b30  lbu         $a0, 0xB30($s0)
    ctx->pc = 0x574cccu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2864)));
    // 0x574cd0: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x574cd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x574cd4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x574cd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x574cd8: 0x14640008  bne         $v1, $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x574CD8u;
    {
        const bool branch_taken_0x574cd8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x574CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x574CD8u;
        // 0x574cdc: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x574cd8) {
            ctx->pc = 0x574CFCu;
            goto label_574cfc;
        }
    }
    ctx->pc = 0x574CE0u;
    // 0x574ce0: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x574CE0u;
    SET_GPR_U32(ctx, 31, 0x574CE8u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x574CE0u, 0x574CE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x574CE8u;
label_574ce8:
    // 0x574ce8: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x574ce8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x574cec: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x574cecu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x574cf0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x574cf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x574cf4: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x574cf4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x574cf8: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x574cf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_574cfc:
    // 0x574cfc: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x574cfcu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_574d00:
    // 0x574d00: 0x2e22000b  sltiu       $v0, $s1, 0xB
    ctx->pc = 0x574d00u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x574d04: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x574D04u;
    {
        const bool branch_taken_0x574d04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x574D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x574D04u;
        // 0x574d08: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x574d04) {
            ctx->pc = 0x574D34u;
            goto label_574d34;
        }
    }
    ctx->pc = 0x574D0Cu;
    // 0x574d0c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x574D0Cu;
    SET_GPR_U32(ctx, 31, 0x574D14u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x574D0Cu, 0x574D14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x574D14u;
label_574d14:
    // 0x574d14: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x574d14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x574d18: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x574D18u;
    SET_GPR_U32(ctx, 31, 0x574D20u);
    ctx->pc = 0x574D1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x574D18u;
    // 0x574d1c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x574D18u, 0x574D20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x574D20u;
label_574d20:
    // 0x574d20: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x574d20u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x574d24: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x574d24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x574d28: 0x1602ffe5  bne         $s0, $v0, . + 4 + (-0x1B << 2)
    ctx->pc = 0x574D28u;
    {
        const bool branch_taken_0x574d28 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x574d28) {
            ctx->pc = 0x574CC0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_574cc0;
        }
    }
    ctx->pc = 0x574D30u;
    // 0x574d30: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x574d30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_574d34:
    // 0x574d34: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x574d34u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x574d38: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x574d38u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x574d3c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x574d3cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x574d40: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x574d40u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x574d44: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x574d44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x574d48: 0x3e00008  jr          $ra
    ctx->pc = 0x574D48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x574D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x574D48u;
        // 0x574d4c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x574D48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x574D50u;
}
