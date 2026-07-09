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

// Function: sub_00744A78
// Address: 0x744a78 - 0x744b30
void sub_00744A78_0x744a78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00744A78_0x744a78");
#endif

    switch (ctx->pc) {
        case 0x744a90u: goto label_744a90;
        case 0x744b08u: goto label_744b08;
        default: break;
    }

    ctx->pc = 0x744a78u;

    // 0x744a78: 0x80602d  daddu       $t4, $a0, $zero
    ctx->pc = 0x744a78u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x744a7c: 0x24ab0008  addiu       $t3, $a1, 0x8
    ctx->pc = 0x744a7cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    // 0x744a80: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x744a80u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x744a84: 0x3c0d0091  lui         $t5, 0x91
    ctx->pc = 0x744a84u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)145 << 16));
    // 0x744a88: 0x25adf568  addiu       $t5, $t5, -0xA98
    ctx->pc = 0x744a88u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294964584));
    // 0x744a8c: 0x95820006  lhu         $v0, 0x6($t4)
    ctx->pc = 0x744a8cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 12), 6)));
label_744a90:
    // 0x744a90: 0x31260007  andi        $a2, $t1, 0x7
    ctx->pc = 0x744a90u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)7);
    // 0x744a94: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x744a94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x744a98: 0x8c6330e8  lw          $v1, 0x30E8($v1)
    ctx->pc = 0x744a98u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x9130E8u));
    // 0x744a9c: 0x920c2  srl         $a0, $t1, 3
    ctx->pc = 0x744a9cu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 9), 3));
    // 0x744aa0: 0xcd4021  addu        $t0, $a2, $t5
    ctx->pc = 0x744aa0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 13)));
    // 0x744aa4: 0x1221007  srav        $v0, $v0, $t1
    ctx->pc = 0x744aa4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), GPR_U32(ctx, 9) & 0x1F));
    // 0x744aa8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x744aa8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x744aac: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x744aacu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x744ab0: 0x1633021  addu        $a2, $t3, $v1
    ctx->pc = 0x744ab0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 3)));
    // 0x744ab4: 0x100382d  daddu       $a3, $t0, $zero
    ctx->pc = 0x744ab4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x744ab8: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x744ab8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x744abc: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x744abcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x744ac0: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x744AC0u;
    {
        const bool branch_taken_0x744ac0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x744AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x744AC0u;
        // 0x744ac4: 0x2d2a0010  sltiu       $t2, $t1, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 10, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x744ac0) {
            ctx->pc = 0x744AE0u;
            goto label_744ae0;
        }
    }
    ctx->pc = 0x744AC8u;
    // 0x744ac8: 0x91020000  lbu         $v0, 0x0($t0)
    ctx->pc = 0x744ac8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x744acc: 0x90c30000  lbu         $v1, 0x0($a2)
    ctx->pc = 0x744accu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x744ad0: 0x21027  nor         $v0, $zero, $v0
    ctx->pc = 0x744ad0u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
    // 0x744ad4: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x744ad4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x744ad8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x744AD8u;
    {
        const bool branch_taken_0x744ad8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x744ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x744AD8u;
        // 0x744adc: 0xa0c30000  sb          $v1, 0x0($a2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x744ad8) {
            ctx->pc = 0x744AF0u;
            goto label_744af0;
        }
    }
    ctx->pc = 0x744AE0u;
label_744ae0:
    // 0x744ae0: 0x90e30000  lbu         $v1, 0x0($a3)
    ctx->pc = 0x744ae0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x744ae4: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x744ae4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x744ae8: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x744ae8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x744aec: 0xa0820000  sb          $v0, 0x0($a0)
    ctx->pc = 0x744aecu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
label_744af0:
    // 0x744af0: 0x5540ffe7  bnel        $t2, $zero, . + 4 + (-0x19 << 2)
    ctx->pc = 0x744AF0u;
    {
        const bool branch_taken_0x744af0 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        if (branch_taken_0x744af0) {
            ctx->pc = 0x744AF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x744AF0u;
            // 0x744af4: 0x95820006  lhu         $v0, 0x6($t4) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 12), 6)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x744A90u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_744a90;
        }
    }
    ctx->pc = 0x744AF8u;
    // 0x744af8: 0x25840008  addiu       $a0, $t4, 0x8
    ctx->pc = 0x744af8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 12), 8));
    // 0x744afc: 0x24a50008  addiu       $a1, $a1, 0x8
    ctx->pc = 0x744afcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    // 0x744b00: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x744b00u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x744b04: 0x0  nop
    ctx->pc = 0x744b04u;
    // NOP
label_744b08:
    // 0x744b08: 0x861021  addu        $v0, $a0, $a2
    ctx->pc = 0x744b08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x744b0c: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x744b0cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x744b10: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x744b10u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x744b14: 0x2cc20010  sltiu       $v0, $a2, 0x10
    ctx->pc = 0x744b14u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x744b18: 0xa0a30000  sb          $v1, 0x0($a1)
    ctx->pc = 0x744b18u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x744b1c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x744B1Cu;
    {
        const bool branch_taken_0x744b1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x744B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x744B1Cu;
        // 0x744b20: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x744b1c) {
            ctx->pc = 0x744B08u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_744b08;
        }
    }
    ctx->pc = 0x744B24u;
    // 0x744b24: 0x3e00008  jr          $ra
    ctx->pc = 0x744B24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x744B24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x744B2Cu;
    // 0x744b2c: 0x0  nop
    ctx->pc = 0x744b2cu;
    // NOP
}
