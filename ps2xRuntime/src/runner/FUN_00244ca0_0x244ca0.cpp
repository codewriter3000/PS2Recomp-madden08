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

// Function: FUN_00244ca0
// Address: 0x244ca0 - 0x244d88
void FUN_00244ca0_0x244ca0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00244ca0_0x244ca0");
#endif

    switch (ctx->pc) {
        case 0x244ce0u: goto label_244ce0;
        case 0x244cf0u: goto label_244cf0;
        case 0x244cfcu: goto label_244cfc;
        case 0x244d08u: goto label_244d08;
        case 0x244d20u: goto label_244d20;
        default: break;
    }

    ctx->pc = 0x244ca0u;

    // 0x244ca0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x244ca0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x244ca4: 0x9782e286  lhu         $v0, -0x1D7A($gp)
    ctx->pc = 0x244ca4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294959750)));
    // 0x244ca8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x244ca8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x244cac: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x244cacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x244cb0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x244cb0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x244cb4: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x244cb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x244cb8: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x244cb8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x244cbc: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x244cbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x244cc0: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x244cc0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x244cc4: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x244cc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x244cc8: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x244cc8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x244ccc: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x244cccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x244cd0: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x244CD0u;
    {
        const bool branch_taken_0x244cd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x244CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244CD0u;
        // 0x244cd4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x244cd0) {
            ctx->pc = 0x244D28u;
            goto label_244d28;
        }
    }
    ctx->pc = 0x244CD8u;
    // 0x244cd8: 0xc0913e4  jal         func_244F90
    ctx->pc = 0x244CD8u;
    SET_GPR_U32(ctx, 31, 0x244CE0u);
    ctx->pc = 0x244CDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x244CD8u;
    // 0x244cdc: 0x3c100094  lui         $s0, 0x94 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x244F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x244F90u, 0x244CD8u, 0x244CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244CE0u;
label_244ce0:
    // 0x244ce0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x244ce0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x244ce4: 0x26100929  addiu       $s0, $s0, 0x929
    ctx->pc = 0x244ce4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2345));
    // 0x244ce8: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x244CE8u;
    SET_GPR_U32(ctx, 31, 0x244CF0u);
    ctx->pc = 0x244CECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x244CE8u;
    // 0x244cec: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x244CE8u, 0x244CF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244CF0u;
label_244cf0:
    // 0x244cf0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x244cf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x244cf4: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x244CF4u;
    SET_GPR_U32(ctx, 31, 0x244CFCu);
    ctx->pc = 0x244CF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x244CF4u;
    // 0x244cf8: 0x26050008  addiu       $a1, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x244CF4u, 0x244CFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244CFCu;
label_244cfc:
    // 0x244cfc: 0x26050010  addiu       $a1, $s0, 0x10
    ctx->pc = 0x244cfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x244d00: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x244D00u;
    SET_GPR_U32(ctx, 31, 0x244D08u);
    ctx->pc = 0x244D04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x244D00u;
    // 0x244d04: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x244D00u, 0x244D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244D08u;
label_244d08:
    // 0x244d08: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x244d08u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x244d0c: 0x8e07ffd7  lw          $a3, -0x29($s0)
    ctx->pc = 0x244d0cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294967255)));
    // 0x244d10: 0x24a5eaf8  addiu       $a1, $a1, -0x1508
    ctx->pc = 0x244d10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961912));
    // 0x244d14: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x244d14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x244d18: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x244D18u;
    SET_GPR_U32(ctx, 31, 0x244D20u);
    ctx->pc = 0x244D1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x244D18u;
    // 0x244d1c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x244D18u, 0x244D20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244D20u;
label_244d20:
    // 0x244d20: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x244D20u;
    {
        const bool branch_taken_0x244d20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x244D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244D20u;
        // 0x244d24: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x244d20) {
            ctx->pc = 0x244D6Cu;
            goto label_244d6c;
        }
    }
    ctx->pc = 0x244D28u;
label_244d28:
    // 0x244d28: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x244d28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x244d2c: 0x2446b910  addiu       $a2, $v0, -0x46F0
    ctx->pc = 0x244d2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949136));
    // 0x244d30: 0x80c30000  lb          $v1, 0x0($a2)
    ctx->pc = 0x244d30u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x90B910u));
    // 0x244d34: 0x80c40001  lb          $a0, 0x1($a2)
    ctx->pc = 0x244d34u;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x90B911u));
    // 0x244d38: 0xa2230000  sb          $v1, 0x0($s1)
    ctx->pc = 0x244d38u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x244d3c: 0xa2240001  sb          $a0, 0x1($s1)
    ctx->pc = 0x244d3cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x244d40: 0x2446b910  addiu       $a2, $v0, -0x46F0
    ctx->pc = 0x244d40u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949136));
    // 0x244d44: 0x80c30000  lb          $v1, 0x0($a2)
    ctx->pc = 0x244d44u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x90B910u));
    // 0x244d48: 0x80c40001  lb          $a0, 0x1($a2)
    ctx->pc = 0x244d48u;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x90B911u));
    // 0x244d4c: 0xa2430000  sb          $v1, 0x0($s2)
    ctx->pc = 0x244d4cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x244d50: 0xa2440001  sb          $a0, 0x1($s2)
    ctx->pc = 0x244d50u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x244d54: 0x2446b910  addiu       $a2, $v0, -0x46F0
    ctx->pc = 0x244d54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949136));
    // 0x244d58: 0x80c30000  lb          $v1, 0x0($a2)
    ctx->pc = 0x244d58u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x90B910u));
    // 0x244d5c: 0x80c40001  lb          $a0, 0x1($a2)
    ctx->pc = 0x244d5cu;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x90B911u));
    // 0x244d60: 0xa2630000  sb          $v1, 0x0($s3)
    ctx->pc = 0x244d60u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x244d64: 0xa2640001  sb          $a0, 0x1($s3)
    ctx->pc = 0x244d64u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x244d68: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x244d68u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_244d6c:
    // 0x244d6c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x244d6cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x244d70: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x244d70u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x244d74: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x244d74u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x244d78: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x244d78u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x244d7c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x244d7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x244d80: 0x3e00008  jr          $ra
    ctx->pc = 0x244D80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x244D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244D80u;
        // 0x244d84: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x244D80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x244D88u;
}
