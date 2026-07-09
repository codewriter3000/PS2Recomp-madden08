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

// Function: sub_007ADDB0
// Address: 0x7addb0 - 0x7ade60
void sub_007ADDB0_0x7addb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007ADDB0_0x7addb0");
#endif

    switch (ctx->pc) {
        case 0x7addc8u: goto label_7addc8;
        case 0x7ade10u: goto label_7ade10;
        case 0x7ade30u: goto label_7ade30;
        default: break;
    }

    ctx->pc = 0x7addb0u;

    // 0x7addb0: 0x84600  sll         $t0, $t0, 24
    ctx->pc = 0x7addb0u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 24));
    // 0x7addb4: 0xe0582d  daddu       $t3, $a3, $zero
    ctx->pc = 0x7addb4u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7addb8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7addb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7addbc: 0x84603  sra         $t0, $t0, 24
    ctx->pc = 0x7addbcu;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 24));
    // 0x7addc0: 0x25290027  addiu       $t1, $t1, 0x27
    ctx->pc = 0x7addc0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 39));
    // 0x7addc4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7addc4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7addc8:
    // 0x7addc8: 0x3082000f  andi        $v0, $a0, 0xF
    ctx->pc = 0x7addc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)15);
    // 0x7addcc: 0x344a0030  ori         $t2, $v0, 0x30
    ctx->pc = 0x7addccu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)48);
    // 0x7addd0: 0x2943003a  slti        $v1, $t2, 0x3A
    ctx->pc = 0x7addd0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 10) < (int64_t)(int32_t)58) ? 1 : 0);
    // 0x7addd4: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x7ADDD4u;
    {
        const bool branch_taken_0x7addd4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7ADDD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ADDD4u;
        // 0x7addd8: 0x3a71021  addu        $v0, $sp, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7addd4) {
            ctx->pc = 0x7ADDECu;
            goto label_7addec;
        }
    }
    ctx->pc = 0x7ADDDCu;
    // 0x7adddc: 0x1491021  addu        $v0, $t2, $t1
    ctx->pc = 0x7adddcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 9)));
    // 0x7adde0: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x7adde0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x7adde4: 0x25603  sra         $t2, $v0, 24
    ctx->pc = 0x7adde4u;
    SET_GPR_S32(ctx, 10, SRA32(GPR_S32(ctx, 2), 24));
    // 0x7adde8: 0x3a71021  addu        $v0, $sp, $a3
    ctx->pc = 0x7adde8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 7)));
label_7addec:
    // 0x7addec: 0x42102  srl         $a0, $a0, 4
    ctx->pc = 0x7addecu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 4));
    // 0x7addf0: 0xa04a0000  sb          $t2, 0x0($v0)
    ctx->pc = 0x7addf0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 10));
    // 0x7addf4: 0x1480fff4  bnez        $a0, . + 4 + (-0xC << 2)
    ctx->pc = 0x7ADDF4u;
    {
        const bool branch_taken_0x7addf4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x7ADDF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ADDF4u;
        // 0x7addf8: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7addf4) {
            ctx->pc = 0x7ADDC8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7addc8;
        }
    }
    ctx->pc = 0x7ADDFCu;
    // 0x7addfc: 0x1160000a  beqz        $t3, . + 4 + (0xA << 2)
    ctx->pc = 0x7ADDFCu;
    {
        const bool branch_taken_0x7addfc = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        ctx->pc = 0x7ADE00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ADDFCu;
        // 0x7ade00: 0x24e3ffff  addiu       $v1, $a3, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7addfc) {
            ctx->pc = 0x7ADE28u;
            goto label_7ade28;
        }
    }
    ctx->pc = 0x7ADE04u;
    // 0x7ade04: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x7ADE04u;
    {
        const bool branch_taken_0x7ade04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7ADE08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ADE04u;
        // 0x7ade08: 0x1673823  subu        $a3, $t3, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 11), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ade04) {
            ctx->pc = 0x7ADE18u;
            goto label_7ade18;
        }
    }
    ctx->pc = 0x7ADE0Cu;
    // 0x7ade0c: 0x0  nop
    ctx->pc = 0x7ade0cu;
    // NOP
label_7ade10:
    // 0x7ade10: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x7ade10u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x7ade14: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x7ade14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_7ade18:
    // 0x7ade18: 0x18e00003  blez        $a3, . + 4 + (0x3 << 2)
    ctx->pc = 0x7ADE18u;
    {
        const bool branch_taken_0x7ade18 = (GPR_S32(ctx, 7) <= 0);
        ctx->pc = 0x7ADE1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ADE18u;
        // 0x7ade1c: 0xa6102b  sltu        $v0, $a1, $a2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ade18) {
            ctx->pc = 0x7ADE28u;
            goto label_7ade28;
        }
    }
    ctx->pc = 0x7ADE20u;
    // 0x7ade20: 0x5440fffb  bnel        $v0, $zero, . + 4 + (-0x5 << 2)
    ctx->pc = 0x7ADE20u;
    {
        const bool branch_taken_0x7ade20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7ade20) {
            ctx->pc = 0x7ADE24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7ADE20u;
            // 0x7ade24: 0xa0a80000  sb          $t0, 0x0($a1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7ADE10u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7ade10;
        }
    }
    ctx->pc = 0x7ADE28u;
label_7ade28:
    // 0x7ade28: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x7ADE28u;
    {
        const bool branch_taken_0x7ade28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7ADE2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ADE28u;
        // 0x7ade2c: 0x60382d  daddu       $a3, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ade28) {
            ctx->pc = 0x7ADE40u;
            goto label_7ade40;
        }
    }
    ctx->pc = 0x7ADE30u;
label_7ade30:
    // 0x7ade30: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x7ade30u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7ade34: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x7ade34u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x7ade38: 0xa0a30000  sb          $v1, 0x0($a1)
    ctx->pc = 0x7ade38u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x7ade3c: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x7ade3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_7ade40:
    // 0x7ade40: 0x4e00003  bltz        $a3, . + 4 + (0x3 << 2)
    ctx->pc = 0x7ADE40u;
    {
        const bool branch_taken_0x7ade40 = (GPR_S32(ctx, 7) < 0);
        ctx->pc = 0x7ADE44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ADE40u;
        // 0x7ade44: 0xa6102b  sltu        $v0, $a1, $a2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ade40) {
            ctx->pc = 0x7ADE50u;
            goto label_7ade50;
        }
    }
    ctx->pc = 0x7ADE48u;
    // 0x7ade48: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x7ADE48u;
    {
        const bool branch_taken_0x7ade48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7ADE4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ADE48u;
        // 0x7ade4c: 0x3a71021  addu        $v0, $sp, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ade48) {
            ctx->pc = 0x7ADE30u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7ade30;
        }
    }
    ctx->pc = 0x7ADE50u;
label_7ade50:
    // 0x7ade50: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x7ade50u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ade54: 0x3e00008  jr          $ra
    ctx->pc = 0x7ADE54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7ADE58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ADE54u;
        // 0x7ade58: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7ADE54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7ADE5Cu;
    // 0x7ade5c: 0x0  nop
    ctx->pc = 0x7ade5cu;
    // NOP
}
