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

// Function: sub_005A1BD8
// Address: 0x5a1bd8 - 0x5a1ce0
void sub_005A1BD8_0x5a1bd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005A1BD8_0x5a1bd8");
#endif

    switch (ctx->pc) {
        case 0x5a1c20u: goto label_5a1c20;
        case 0x5a1c64u: goto label_5a1c64;
        case 0x5a1c8cu: goto label_5a1c8c;
        default: break;
    }

    ctx->pc = 0x5a1bd8u;

    // 0x5a1bd8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x5a1bd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x5a1bdc: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x5a1bdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x5a1be0: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x5a1be0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x5a1be4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x5a1be4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a1be8: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x5a1be8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x5a1bec: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x5a1becu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a1bf0: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x5a1bf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x5a1bf4: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x5a1bf4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a1bf8: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x5a1bf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x5a1bfc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x5a1bfcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a1c00: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x5a1c00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x5a1c04: 0x30d300ff  andi        $s3, $a2, 0xFF
    ctx->pc = 0x5a1c04u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x5a1c08: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x5a1c08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x5a1c0c: 0x311400ff  andi        $s4, $t0, 0xFF
    ctx->pc = 0x5a1c0cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x5a1c10: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5a1c10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5a1c14: 0x241600ff  addiu       $s6, $zero, 0xFF
    ctx->pc = 0x5a1c14u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5a1c18: 0xc16887e  jal         func_5A21F8
    ctx->pc = 0x5A1C18u;
    SET_GPR_U32(ctx, 31, 0x5A1C20u);
    ctx->pc = 0x5A1C1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A1C18u;
    // 0x5a1c1c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A21F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A21F8u, 0x5A1C18u, 0x5A1C20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A1C20u;
label_5a1c20:
    // 0x5a1c20: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5A1C20u;
    {
        const bool branch_taken_0x5a1c20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A1C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A1C20u;
        // 0x5a1c24: 0x131080  sll         $v0, $s3, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a1c20) {
            ctx->pc = 0x5A1C34u;
            goto label_5a1c34;
        }
    }
    ctx->pc = 0x5A1C28u;
    // 0x5a1c28: 0x240882d  daddu       $s1, $s2, $zero
    ctx->pc = 0x5a1c28u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a1c2c: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x5a1c2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x5a1c30: 0x90560000  lbu         $s6, 0x0($v0)
    ctx->pc = 0x5a1c30u;
    SET_GPR_U32(ctx, 22, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_5a1c34:
    // 0x5a1c34: 0x1200001f  beqz        $s0, . + 4 + (0x1F << 2)
    ctx->pc = 0x5A1C34u;
    {
        const bool branch_taken_0x5a1c34 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A1C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A1C34u;
        // 0x5a1c38: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a1c34) {
            ctx->pc = 0x5A1CB4u;
            goto label_5a1cb4;
        }
    }
    ctx->pc = 0x5A1C3Cu;
    // 0x5a1c3c: 0x5220001d  beql        $s1, $zero, . + 4 + (0x1D << 2)
    ctx->pc = 0x5A1C3Cu;
    {
        const bool branch_taken_0x5a1c3c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x5a1c3c) {
            ctx->pc = 0x5A1C40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5A1C3Cu;
            // 0x5a1c40: 0xa2000000  sb          $zero, 0x0($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5A1CB4u;
            goto label_5a1cb4;
        }
    }
    ctx->pc = 0x5A1C44u;
    // 0x5a1c44: 0x16800004  bnez        $s4, . + 4 + (0x4 << 2)
    ctx->pc = 0x5A1C44u;
    {
        const bool branch_taken_0x5a1c44 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x5A1C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A1C44u;
        // 0x5a1c48: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a1c44) {
            ctx->pc = 0x5A1C58u;
            goto label_5a1c58;
        }
    }
    ctx->pc = 0x5A1C4Cu;
    // 0x5a1c4c: 0x131080  sll         $v0, $s3, 2
    ctx->pc = 0x5a1c4cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x5a1c50: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x5A1C50u;
    {
        const bool branch_taken_0x5a1c50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A1C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A1C50u;
        // 0x5a1c54: 0x2221021  addu        $v0, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a1c50) {
            ctx->pc = 0x5A1CA8u;
            goto label_5a1ca8;
        }
    }
    ctx->pc = 0x5A1C58u;
label_5a1c58:
    // 0x5a1c58: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5a1c58u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a1c5c: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x5A1C5Cu;
    SET_GPR_U32(ctx, 31, 0x5A1C64u);
    ctx->pc = 0x5A1C60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A1C5Cu;
    // 0x5a1c60: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x5A1C5Cu, 0x5A1C64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A1C64u;
label_5a1c64:
    // 0x5a1c64: 0x90460028  lbu         $a2, 0x28($v0)
    ctx->pc = 0x5a1c64u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x5a1c68: 0xa2000000  sb          $zero, 0x0($s0)
    ctx->pc = 0x5a1c68u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x5a1c6c: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x5a1c6cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x5a1c70: 0x14460005  bne         $v0, $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x5A1C70u;
    {
        const bool branch_taken_0x5a1c70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        ctx->pc = 0x5A1C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A1C70u;
        // 0x5a1c74: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a1c70) {
            ctx->pc = 0x5A1C88u;
            goto label_5a1c88;
        }
    }
    ctx->pc = 0x5A1C78u;
    // 0x5a1c78: 0x92220001  lbu         $v0, 0x1($s1)
    ctx->pc = 0x5a1c78u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x5a1c7c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x5A1C7Cu;
    {
        const bool branch_taken_0x5a1c7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A1C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A1C7Cu;
        // 0x5a1c80: 0xa2020000  sb          $v0, 0x0($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a1c7c) {
            ctx->pc = 0x5A1CB0u;
            goto label_5a1cb0;
        }
    }
    ctx->pc = 0x5A1C84u;
    // 0x5a1c84: 0x0  nop
    ctx->pc = 0x5a1c84u;
    // NOP
label_5a1c88:
    // 0x5a1c88: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x5a1c88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_5a1c8c:
    // 0x5a1c8c: 0x28a20005  slti        $v0, $a1, 0x5
    ctx->pc = 0x5a1c8cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x5a1c90: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5A1C90u;
    {
        const bool branch_taken_0x5a1c90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A1C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A1C90u;
        // 0x5a1c94: 0x52080  sll         $a0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a1c90) {
            ctx->pc = 0x5A1CB0u;
            goto label_5a1cb0;
        }
    }
    ctx->pc = 0x5A1C98u;
    // 0x5a1c98: 0x2241021  addu        $v0, $s1, $a0
    ctx->pc = 0x5a1c98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    // 0x5a1c9c: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x5a1c9cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5a1ca0: 0x1466fffa  bne         $v1, $a2, . + 4 + (-0x6 << 2)
    ctx->pc = 0x5A1CA0u;
    {
        const bool branch_taken_0x5a1ca0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 6));
        ctx->pc = 0x5A1CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A1CA0u;
        // 0x5a1ca4: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a1ca0) {
            ctx->pc = 0x5A1C8Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5a1c8c;
        }
    }
    ctx->pc = 0x5A1CA8u;
label_5a1ca8:
    // 0x5a1ca8: 0x90430001  lbu         $v1, 0x1($v0)
    ctx->pc = 0x5a1ca8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x5a1cac: 0xa2030000  sb          $v1, 0x0($s0)
    ctx->pc = 0x5a1cacu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
label_5a1cb0:
    // 0x5a1cb0: 0x2c0102d  daddu       $v0, $s6, $zero
    ctx->pc = 0x5a1cb0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_5a1cb4:
    // 0x5a1cb4: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x5a1cb4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5a1cb8: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x5a1cb8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5a1cbc: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x5a1cbcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5a1cc0: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x5a1cc0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5a1cc4: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x5a1cc4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5a1cc8: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x5a1cc8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5a1ccc: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x5a1cccu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5a1cd0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5a1cd0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5a1cd4: 0x3e00008  jr          $ra
    ctx->pc = 0x5A1CD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5A1CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A1CD4u;
        // 0x5a1cd8: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5A1CD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5A1CDCu;
    // 0x5a1cdc: 0x0  nop
    ctx->pc = 0x5a1cdcu;
    // NOP
}
