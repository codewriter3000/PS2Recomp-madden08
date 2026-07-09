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

// Function: FUN_00251bc0
// Address: 0x251bc0 - 0x251cd0
void FUN_00251bc0_0x251bc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00251bc0_0x251bc0");
#endif

    switch (ctx->pc) {
        case 0x251c08u: goto label_251c08;
        case 0x251c30u: goto label_251c30;
        case 0x251c60u: goto label_251c60;
        case 0x251c6cu: goto label_251c6c;
        default: break;
    }

    ctx->pc = 0x251bc0u;

    // 0x251bc0: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x251bc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
    // 0x251bc4: 0x7fb00100  sq          $s0, 0x100($sp)
    ctx->pc = 0x251bc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 16));
    // 0x251bc8: 0x7fb100f0  sq          $s1, 0xF0($sp)
    ctx->pc = 0x251bc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 17));
    // 0x251bcc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x251bccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251bd0: 0x7fb200e0  sq          $s2, 0xE0($sp)
    ctx->pc = 0x251bd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 18));
    // 0x251bd4: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x251bd4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251bd8: 0x7fb300d0  sq          $s3, 0xD0($sp)
    ctx->pc = 0x251bd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 19));
    // 0x251bdc: 0x200902d  daddu       $s2, $s0, $zero
    ctx->pc = 0x251bdcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251be0: 0x7fb400c0  sq          $s4, 0xC0($sp)
    ctx->pc = 0x251be0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 20));
    // 0x251be4: 0x7fb500b0  sq          $s5, 0xB0($sp)
    ctx->pc = 0x251be4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 21));
    // 0x251be8: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x251be8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x251bec: 0x82020000  lb          $v0, 0x0($s0)
    ctx->pc = 0x251becu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x251bf0: 0x1040002e  beqz        $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x251BF0u;
    {
        const bool branch_taken_0x251bf0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x251BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251BF0u;
        // 0x251bf4: 0x92030000  lbu         $v1, 0x0($s0) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x251bf0) {
            ctx->pc = 0x251CACu;
            goto label_251cac;
        }
    }
    ctx->pc = 0x251BF8u;
    // 0x251bf8: 0x24150020  addiu       $s5, $zero, 0x20
    ctx->pc = 0x251bf8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x251bfc: 0x2413000a  addiu       $s3, $zero, 0xA
    ctx->pc = 0x251bfcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x251c00: 0x2414000a  addiu       $s4, $zero, 0xA
    ctx->pc = 0x251c00u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x251c04: 0x0  nop
    ctx->pc = 0x251c04u;
    // NOP
label_251c08:
    // 0x251c08: 0x31600  sll         $v0, $v1, 24
    ctx->pc = 0x251c08u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
    // 0x251c0c: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x251c0cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x251c10: 0x1055000f  beq         $v0, $s5, . + 4 + (0xF << 2)
    ctx->pc = 0x251C10u;
    {
        const bool branch_taken_0x251c10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 21));
        ctx->pc = 0x251C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251C10u;
        // 0x251c14: 0x2123023  subu        $a2, $s0, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x251c10) {
            ctx->pc = 0x251C50u;
            goto label_251c50;
        }
    }
    ctx->pc = 0x251C18u;
    // 0x251c18: 0x1053000e  beq         $v0, $s3, . + 4 + (0xE << 2)
    ctx->pc = 0x251C18u;
    {
        const bool branch_taken_0x251c18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 19));
        ctx->pc = 0x251C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251C18u;
        // 0x251c1c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x251c18) {
            ctx->pc = 0x251C54u;
            goto label_251c54;
        }
    }
    ctx->pc = 0x251C20u;
    // 0x251c20: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x251C20u;
    {
        const bool branch_taken_0x251c20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x251C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251C20u;
        // 0x251c24: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x251c20) {
            ctx->pc = 0x251C50u;
            goto label_251c50;
        }
    }
    ctx->pc = 0x251C28u;
    // 0x251c28: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x251c28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x251c2c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x251c2cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_251c30:
    // 0x251c30: 0x82020000  lb          $v0, 0x0($s0)
    ctx->pc = 0x251c30u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x251c34: 0x50440006  beql        $v0, $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x251C34u;
    {
        const bool branch_taken_0x251c34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x251c34) {
            ctx->pc = 0x251C38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x251C34u;
            // 0x251c38: 0x2123023  subu        $a2, $s0, $s2 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x251C50u;
            goto label_251c50;
        }
    }
    ctx->pc = 0x251C3Cu;
    // 0x251c3c: 0x50430004  beql        $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x251C3Cu;
    {
        const bool branch_taken_0x251c3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x251c3c) {
            ctx->pc = 0x251C40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x251C3Cu;
            // 0x251c40: 0x2123023  subu        $a2, $s0, $s2 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x251C50u;
            goto label_251c50;
        }
    }
    ctx->pc = 0x251C44u;
    // 0x251c44: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x251C44u;
    {
        const bool branch_taken_0x251c44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x251c44) {
            ctx->pc = 0x251C48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x251C44u;
            // 0x251c48: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x251C30u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_251c30;
        }
    }
    ctx->pc = 0x251C4Cu;
    // 0x251c4c: 0x2123023  subu        $a2, $s0, $s2
    ctx->pc = 0x251c4cu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
label_251c50:
    // 0x251c50: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x251c50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_251c54:
    // 0x251c54: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x251c54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x251c58: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x251C58u;
    SET_GPR_U32(ctx, 31, 0x251C60u);
    ctx->pc = 0x251C5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251C58u;
    // 0x251c5c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x251C58u, 0x251C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251C60u;
label_251c60:
    // 0x251c60: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x251c60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x251c64: 0xc1b90c8  jal         func_6E4320
    ctx->pc = 0x251C64u;
    SET_GPR_U32(ctx, 31, 0x251C6Cu);
    ctx->pc = 0x251C68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251C64u;
    // 0x251c68: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E4320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E4320u, 0x251C64u, 0x251C6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251C6Cu;
label_251c6c:
    // 0x251c6c: 0x2c420213  sltiu       $v0, $v0, 0x213
    ctx->pc = 0x251c6cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)531) ? 1 : 0);
    // 0x251c70: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x251C70u;
    {
        const bool branch_taken_0x251c70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x251c70) {
            ctx->pc = 0x251C74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x251C70u;
            // 0x251c74: 0x82020000  lb          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x251C88u;
            goto label_251c88;
        }
    }
    ctx->pc = 0x251C78u;
    // 0x251c78: 0xa2340000  sb          $s4, 0x0($s1)
    ctx->pc = 0x251c78u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 20));
    // 0x251c7c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x251c7cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x251c80: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x251C80u;
    {
        const bool branch_taken_0x251c80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x251C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251C80u;
        // 0x251c84: 0x220902d  daddu       $s2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x251c80) {
            ctx->pc = 0x251C9Cu;
            goto label_251c9c;
        }
    }
    ctx->pc = 0x251C88u;
label_251c88:
    // 0x251c88: 0x14530004  bne         $v0, $s3, . + 4 + (0x4 << 2)
    ctx->pc = 0x251C88u;
    {
        const bool branch_taken_0x251c88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        ctx->pc = 0x251C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251C88u;
        // 0x251c8c: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x251c88) {
            ctx->pc = 0x251C9Cu;
            goto label_251c9c;
        }
    }
    ctx->pc = 0x251C90u;
    // 0x251c90: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x251c90u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x251c94: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x251c94u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251c98: 0x200902d  daddu       $s2, $s0, $zero
    ctx->pc = 0x251c98u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_251c9c:
    // 0x251c9c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x251c9cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x251ca0: 0x82020000  lb          $v0, 0x0($s0)
    ctx->pc = 0x251ca0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x251ca4: 0x1440ffd8  bnez        $v0, . + 4 + (-0x28 << 2)
    ctx->pc = 0x251CA4u;
    {
        const bool branch_taken_0x251ca4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x251CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251CA4u;
        // 0x251ca8: 0x92030000  lbu         $v1, 0x0($s0) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x251ca4) {
            ctx->pc = 0x251C08u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_251c08;
        }
    }
    ctx->pc = 0x251CACu;
label_251cac:
    // 0x251cac: 0x7bb00100  lq          $s0, 0x100($sp)
    ctx->pc = 0x251cacu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x251cb0: 0x7bb100f0  lq          $s1, 0xF0($sp)
    ctx->pc = 0x251cb0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x251cb4: 0x7bb200e0  lq          $s2, 0xE0($sp)
    ctx->pc = 0x251cb4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x251cb8: 0x7bb300d0  lq          $s3, 0xD0($sp)
    ctx->pc = 0x251cb8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x251cbc: 0x7bb400c0  lq          $s4, 0xC0($sp)
    ctx->pc = 0x251cbcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x251cc0: 0x7bb500b0  lq          $s5, 0xB0($sp)
    ctx->pc = 0x251cc0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x251cc4: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x251cc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x251cc8: 0x3e00008  jr          $ra
    ctx->pc = 0x251CC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x251CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251CC8u;
        // 0x251ccc: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x251CC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x251CD0u;
}
