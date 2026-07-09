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

// Function: FUN_0032eb10
// Address: 0x32eb10 - 0x32ec10
void FUN_0032eb10_0x32eb10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0032eb10_0x32eb10");
#endif

    switch (ctx->pc) {
        case 0x32eb30u: goto label_32eb30;
        case 0x32eb68u: goto label_32eb68;
        case 0x32eb6cu: goto label_32eb6c;
        case 0x32ebd8u: goto label_32ebd8;
        default: break;
    }

    ctx->pc = 0x32eb10u;

    // 0x32eb10: 0x3c07811c  lui         $a3, 0x811C
    ctx->pc = 0x32eb10u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)33052 << 16));
    // 0x32eb14: 0x90a20000  lbu         $v0, 0x0($a1)
    ctx->pc = 0x32eb14u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x32eb18: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x32eb18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32eb1c: 0x34e79dc5  ori         $a3, $a3, 0x9DC5
    ctx->pc = 0x32eb1cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)40389);
    // 0x32eb20: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x32EB20u;
    {
        const bool branch_taken_0x32eb20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x32EB24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32EB20u;
        // 0x32eb24: 0x24030003  addiu       $v1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32eb20) {
            ctx->pc = 0x32EB4Cu;
            goto label_32eb4c;
        }
    }
    ctx->pc = 0x32EB28u;
    // 0x32eb28: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x32eb28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x32eb2c: 0x0  nop
    ctx->pc = 0x32eb2cu;
    // NOP
label_32eb30:
    // 0x32eb30: 0x90a20000  lbu         $v0, 0x0($a1)
    ctx->pc = 0x32eb30u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x32eb34: 0x0  nop
    ctx->pc = 0x32eb34u;
    // NOP
    // 0x32eb38: 0x0  nop
    ctx->pc = 0x32eb38u;
    // NOP
    // 0x32eb3c: 0x0  nop
    ctx->pc = 0x32eb3cu;
    // NOP
    // 0x32eb40: 0x0  nop
    ctx->pc = 0x32eb40u;
    // NOP
    // 0x32eb44: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x32EB44u;
    {
        const bool branch_taken_0x32eb44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x32eb44) {
            ctx->pc = 0x32EB48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32EB44u;
            // 0x32eb48: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32EB30u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_32eb30;
        }
    }
    ctx->pc = 0x32EB4Cu;
label_32eb4c:
    // 0x32eb4c: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x32eb4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x32eb50: 0x240b002e  addiu       $t3, $zero, 0x2E
    ctx->pc = 0x32eb50u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    // 0x32eb54: 0x240a005c  addiu       $t2, $zero, 0x5C
    ctx->pc = 0x32eb54u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 92));
    // 0x32eb58: 0x2409002f  addiu       $t1, $zero, 0x2F
    ctx->pc = 0x32eb58u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    // 0x32eb5c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x32EB5Cu;
    {
        const bool branch_taken_0x32eb5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32EB60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32EB5Cu;
        // 0x32eb60: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32eb5c) {
            ctx->pc = 0x32EB6Cu;
            goto label_32eb6c;
        }
    }
    ctx->pc = 0x32EB64u;
    // 0x32eb64: 0x0  nop
    ctx->pc = 0x32eb64u;
    // NOP
label_32eb68:
    // 0x32eb68: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x32eb68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
label_32eb6c:
    // 0x32eb6c: 0xa4102b  sltu        $v0, $a1, $a0
    ctx->pc = 0x32eb6cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x32eb70: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x32EB70u;
    {
        const bool branch_taken_0x32eb70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x32eb70) {
            ctx->pc = 0x32EBA8u;
            goto label_32eba8;
        }
    }
    ctx->pc = 0x32EB78u;
    // 0x32eb78: 0x90a20000  lbu         $v0, 0x0($a1)
    ctx->pc = 0x32eb78u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x32eb7c: 0x144b0003  bne         $v0, $t3, . + 4 + (0x3 << 2)
    ctx->pc = 0x32EB7Cu;
    {
        const bool branch_taken_0x32eb7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 11));
        if (branch_taken_0x32eb7c) {
            ctx->pc = 0x32EB8Cu;
            goto label_32eb8c;
        }
    }
    ctx->pc = 0x32EB84u;
    // 0x32eb84: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x32EB84u;
    {
        const bool branch_taken_0x32eb84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32EB88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32EB84u;
        // 0x32eb88: 0x24a50002  addiu       $a1, $a1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32eb84) {
            ctx->pc = 0x32EBA8u;
            goto label_32eba8;
        }
    }
    ctx->pc = 0x32EB8Cu;
label_32eb8c:
    // 0x32eb8c: 0x104a0003  beq         $v0, $t2, . + 4 + (0x3 << 2)
    ctx->pc = 0x32EB8Cu;
    {
        const bool branch_taken_0x32eb8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 10));
        if (branch_taken_0x32eb8c) {
            ctx->pc = 0x32EB9Cu;
            goto label_32eb9c;
        }
    }
    ctx->pc = 0x32EB94u;
    // 0x32eb94: 0x5449fff5  bnel        $v0, $t1, . + 4 + (-0xB << 2)
    ctx->pc = 0x32EB94u;
    {
        const bool branch_taken_0x32eb94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 9));
        if (branch_taken_0x32eb94) {
            ctx->pc = 0x32EB98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32EB94u;
            // 0x32eb98: 0x24a5ffff  addiu       $a1, $a1, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32EB6Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_32eb6c;
        }
    }
    ctx->pc = 0x32EB9Cu;
label_32eb9c:
    // 0x32eb9c: 0x5468fff2  bnel        $v1, $t0, . + 4 + (-0xE << 2)
    ctx->pc = 0x32EB9Cu;
    {
        const bool branch_taken_0x32eb9c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 8));
        if (branch_taken_0x32eb9c) {
            ctx->pc = 0x32EBA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32EB9Cu;
            // 0x32eba0: 0x2463ffff  addiu       $v1, $v1, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32EB68u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_32eb68;
        }
    }
    ctx->pc = 0x32EBA4u;
    // 0x32eba4: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x32eba4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_32eba8:
    // 0x32eba8: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x32EBA8u;
    {
        const bool branch_taken_0x32eba8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x32EBACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32EBA8u;
        // 0x32ebac: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32eba8) {
            ctx->pc = 0x32EBB8u;
            goto label_32ebb8;
        }
    }
    ctx->pc = 0x32EBB0u;
    // 0x32ebb0: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x32ebb0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x32ebb4: 0xa0c20000  sb          $v0, 0x0($a2)
    ctx->pc = 0x32ebb4u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 2));
label_32ebb8:
    // 0x32ebb8: 0xa4102b  sltu        $v0, $a1, $a0
    ctx->pc = 0x32ebb8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x32ebbc: 0x82280b  movn        $a1, $a0, $v0
    ctx->pc = 0x32ebbcu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 4));
    // 0x32ebc0: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x32ebc0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x32ebc4: 0x10600010  beqz        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x32EBC4u;
    {
        const bool branch_taken_0x32ebc4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x32EBC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32EBC4u;
        // 0x32ebc8: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32ebc4) {
            ctx->pc = 0x32EC08u;
            goto label_32ec08;
        }
    }
    ctx->pc = 0x32EBCCu;
    // 0x32ebcc: 0x3c040100  lui         $a0, 0x100
    ctx->pc = 0x32ebccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)256 << 16));
    // 0x32ebd0: 0x2406005c  addiu       $a2, $zero, 0x5C
    ctx->pc = 0x32ebd0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 92));
    // 0x32ebd4: 0x34840193  ori         $a0, $a0, 0x193
    ctx->pc = 0x32ebd4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)403);
label_32ebd8:
    // 0x32ebd8: 0x2462ffbf  addiu       $v0, $v1, -0x41
    ctx->pc = 0x32ebd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967231));
    // 0x32ebdc: 0x2c42001a  sltiu       $v0, $v0, 0x1A
    ctx->pc = 0x32ebdcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0);
    // 0x32ebe0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x32EBE0u;
    {
        const bool branch_taken_0x32ebe0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x32EBE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32EBE0u;
        // 0x32ebe4: 0x3862002f  xori        $v0, $v1, 0x2F (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)47);
        ctx->in_delay_slot = false;
        if (branch_taken_0x32ebe0) {
            ctx->pc = 0x32EBF0u;
            goto label_32ebf0;
        }
    }
    ctx->pc = 0x32EBE8u;
    // 0x32ebe8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x32EBE8u;
    {
        const bool branch_taken_0x32ebe8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32EBECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32EBE8u;
        // 0x32ebec: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32ebe8) {
            ctx->pc = 0x32EBF4u;
            goto label_32ebf4;
        }
    }
    ctx->pc = 0x32EBF0u;
label_32ebf0:
    // 0x32ebf0: 0xc2180a  movz        $v1, $a2, $v0
    ctx->pc = 0x32ebf0u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 6));
label_32ebf4:
    // 0x32ebf4: 0xe41018  mult        $v0, $a3, $a0
    ctx->pc = 0x32ebf4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x32ebf8: 0x433826  xor         $a3, $v0, $v1
    ctx->pc = 0x32ebf8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x32ebfc: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x32ebfcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x32ec00: 0x1460fff5  bnez        $v1, . + 4 + (-0xB << 2)
    ctx->pc = 0x32EC00u;
    {
        const bool branch_taken_0x32ec00 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x32EC04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32EC00u;
        // 0x32ec04: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32ec00) {
            ctx->pc = 0x32EBD8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_32ebd8;
        }
    }
    ctx->pc = 0x32EC08u;
label_32ec08:
    // 0x32ec08: 0x3e00008  jr          $ra
    ctx->pc = 0x32EC08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32EC0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32EC08u;
        // 0x32ec0c: 0xe0102d  daddu       $v0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32EC08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32EC10u;
}
