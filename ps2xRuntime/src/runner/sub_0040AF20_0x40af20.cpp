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

// Function: sub_0040AF20
// Address: 0x40af20 - 0x40afe8
void sub_0040AF20_0x40af20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0040AF20_0x40af20");
#endif

    switch (ctx->pc) {
        case 0x40af38u: goto label_40af38;
        case 0x40af98u: goto label_40af98;
        default: break;
    }

    ctx->pc = 0x40af20u;

    // 0x40af20: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x40af20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x40af24: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x40af24u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x40af28: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x40af28u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40af2c: 0x244a3700  addiu       $t2, $v0, 0x3700
    ctx->pc = 0x40af2cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 2), 14080));
    // 0x40af30: 0xa0482d  daddu       $t1, $a1, $zero
    ctx->pc = 0x40af30u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40af34: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x40af34u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_40af38:
    // 0x40af38: 0xc81021  addu        $v0, $a2, $t0
    ctx->pc = 0x40af38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 8)));
    // 0x40af3c: 0x10a2021  addu        $a0, $t0, $t2
    ctx->pc = 0x40af3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 10)));
    // 0x40af40: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x40af40u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x40af44: 0x3a82821  addu        $a1, $sp, $t0
    ctx->pc = 0x40af44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 8)));
    // 0x40af48: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x40af48u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x40af4c: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x40af4cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x40af50: 0x29040005  slti        $a0, $t0, 0x5
    ctx->pc = 0x40af50u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x40af54: 0x621826  xor         $v1, $v1, $v0
    ctx->pc = 0x40af54u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x40af58: 0x1480fff7  bnez        $a0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x40AF58u;
    {
        const bool branch_taken_0x40af58 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x40AF5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40AF58u;
        // 0x40af5c: 0xa0a30000  sb          $v1, 0x0($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40af58) {
            ctx->pc = 0x40AF38u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_40af38;
        }
    }
    ctx->pc = 0x40AF60u;
    // 0x40af60: 0xe9102b  sltu        $v0, $a3, $t1
    ctx->pc = 0x40af60u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x40af64: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x40AF64u;
    {
        const bool branch_taken_0x40af64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x40AF68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40AF64u;
        // 0x40af68: 0x93a20001  lbu         $v0, 0x1($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40af64) {
            ctx->pc = 0x40AFD8u;
            goto label_40afd8;
        }
    }
    ctx->pc = 0x40AF6Cu;
    // 0x40af6c: 0x93a30002  lbu         $v1, 0x2($sp)
    ctx->pc = 0x40af6cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 2)));
    // 0x40af70: 0x93a40003  lbu         $a0, 0x3($sp)
    ctx->pc = 0x40af70u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 3)));
    // 0x40af74: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x40af74u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x40af78: 0x31e00  sll         $v1, $v1, 24
    ctx->pc = 0x40af78u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
    // 0x40af7c: 0x83a50000  lb          $a1, 0x0($sp)
    ctx->pc = 0x40af7cu;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x40af80: 0x42600  sll         $a0, $a0, 24
    ctx->pc = 0x40af80u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
    // 0x40af84: 0x23603  sra         $a2, $v0, 24
    ctx->pc = 0x40af84u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 2), 24));
    // 0x40af88: 0x31e03  sra         $v1, $v1, 24
    ctx->pc = 0x40af88u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 24));
    // 0x40af8c: 0x42603  sra         $a0, $a0, 24
    ctx->pc = 0x40af8cu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 24));
    // 0x40af90: 0x80e20000  lb          $v0, 0x0($a3)
    ctx->pc = 0x40af90u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x40af94: 0x0  nop
    ctx->pc = 0x40af94u;
    // NOP
label_40af98:
    // 0x40af98: 0x5445000c  bnel        $v0, $a1, . + 4 + (0xC << 2)
    ctx->pc = 0x40AF98u;
    {
        const bool branch_taken_0x40af98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x40af98) {
            ctx->pc = 0x40AF9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x40AF98u;
            // 0x40af9c: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x40AFCCu;
            goto label_40afcc;
        }
    }
    ctx->pc = 0x40AFA0u;
    // 0x40afa0: 0x80e20001  lb          $v0, 0x1($a3)
    ctx->pc = 0x40afa0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 1)));
    // 0x40afa4: 0x54460009  bnel        $v0, $a2, . + 4 + (0x9 << 2)
    ctx->pc = 0x40AFA4u;
    {
        const bool branch_taken_0x40afa4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        if (branch_taken_0x40afa4) {
            ctx->pc = 0x40AFA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x40AFA4u;
            // 0x40afa8: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x40AFCCu;
            goto label_40afcc;
        }
    }
    ctx->pc = 0x40AFACu;
    // 0x40afac: 0x80e20002  lb          $v0, 0x2($a3)
    ctx->pc = 0x40afacu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 2)));
    // 0x40afb0: 0x54430006  bnel        $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x40AFB0u;
    {
        const bool branch_taken_0x40afb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x40afb0) {
            ctx->pc = 0x40AFB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x40AFB0u;
            // 0x40afb4: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x40AFCCu;
            goto label_40afcc;
        }
    }
    ctx->pc = 0x40AFB8u;
    // 0x40afb8: 0x80e20003  lb          $v0, 0x3($a3)
    ctx->pc = 0x40afb8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 3)));
    // 0x40afbc: 0x54440003  bnel        $v0, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x40AFBCu;
    {
        const bool branch_taken_0x40afbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x40afbc) {
            ctx->pc = 0x40AFC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x40AFBCu;
            // 0x40afc0: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x40AFCCu;
            goto label_40afcc;
        }
    }
    ctx->pc = 0x40AFC4u;
    // 0x40afc4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x40AFC4u;
    {
        const bool branch_taken_0x40afc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40AFC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40AFC4u;
        // 0x40afc8: 0xe0102d  daddu       $v0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40afc4) {
            ctx->pc = 0x40AFDCu;
            goto label_40afdc;
        }
    }
    ctx->pc = 0x40AFCCu;
label_40afcc:
    // 0x40afcc: 0xe9102b  sltu        $v0, $a3, $t1
    ctx->pc = 0x40afccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x40afd0: 0x5440fff1  bnel        $v0, $zero, . + 4 + (-0xF << 2)
    ctx->pc = 0x40AFD0u;
    {
        const bool branch_taken_0x40afd0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x40afd0) {
            ctx->pc = 0x40AFD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x40AFD0u;
            // 0x40afd4: 0x80e20000  lb          $v0, 0x0($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x40AF98u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_40af98;
        }
    }
    ctx->pc = 0x40AFD8u;
label_40afd8:
    // 0x40afd8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x40afd8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_40afdc:
    // 0x40afdc: 0x3e00008  jr          $ra
    ctx->pc = 0x40AFDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x40AFE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40AFDCu;
        // 0x40afe0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x40AFDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x40AFE4u;
    // 0x40afe4: 0x0  nop
    ctx->pc = 0x40afe4u;
    // NOP
}
