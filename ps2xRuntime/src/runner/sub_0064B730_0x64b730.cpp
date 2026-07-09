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

// Function: sub_0064B730
// Address: 0x64b730 - 0x64b820
void sub_0064B730_0x64b730(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0064B730_0x64b730");
#endif

    switch (ctx->pc) {
        case 0x64b770u: goto label_64b770;
        default: break;
    }

    ctx->pc = 0x64b730u;

    // 0x64b730: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x64b730u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x64b734: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x64b734u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x64b738: 0xa0c20000  sb          $v0, 0x0($a2)
    ctx->pc = 0x64b738u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x64b73c: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x64b73cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x64b740: 0xa0e20000  sb          $v0, 0x0($a3)
    ctx->pc = 0x64b740u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x64b744: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x64b744u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64b748: 0xa1020000  sb          $v0, 0x0($t0)
    ctx->pc = 0x64b748u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x64b74c: 0x240e00ff  addiu       $t6, $zero, 0xFF
    ctx->pc = 0x64b74cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x64b750: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x64b750u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x64b754: 0x240d00ff  addiu       $t5, $zero, 0xFF
    ctx->pc = 0x64b754u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x64b758: 0xa1220000  sb          $v0, 0x0($t1)
    ctx->pc = 0x64b758u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x64b75c: 0xa1420000  sb          $v0, 0x0($t2)
    ctx->pc = 0x64b75cu;
    WRITE8(ADD32(GPR_U32(ctx, 10), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x64b760: 0xa1620000  sb          $v0, 0x0($t3)
    ctx->pc = 0x64b760u;
    WRITE8(ADD32(GPR_U32(ctx, 11), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x64b764: 0x8f8fa058  lw          $t7, -0x5FA8($gp)
    ctx->pc = 0x64b764u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942808)));
    // 0x64b768: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x64B768u;
    {
        const bool branch_taken_0x64b768 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x64B76Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64B768u;
        // 0x64b76c: 0x8f83a054  lw          $v1, -0x5FAC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942804)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64b768) {
            ctx->pc = 0x64B77Cu;
            goto label_64b77c;
        }
    }
    ctx->pc = 0x64B770u;
label_64b770:
    // 0x64b770: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x64b770u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x64b774: 0x906d0001  lbu         $t5, 0x1($v1)
    ctx->pc = 0x64b774u;
    SET_GPR_U32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x64b778: 0x24630009  addiu       $v1, $v1, 0x9
    ctx->pc = 0x64b778u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 9));
label_64b77c:
    // 0x64b77c: 0x15c40003  bne         $t6, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x64B77Cu;
    {
        const bool branch_taken_0x64b77c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 4));
        ctx->pc = 0x64B780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64B77Cu;
        // 0x64b780: 0x18f102b  sltu        $v0, $t4, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x64b77c) {
            ctx->pc = 0x64B78Cu;
            goto label_64b78c;
        }
    }
    ctx->pc = 0x64B784u;
    // 0x64b784: 0x11a50003  beq         $t5, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x64B784u;
    {
        const bool branch_taken_0x64b784 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 5));
        if (branch_taken_0x64b784) {
            ctx->pc = 0x64B794u;
            goto label_64b794;
        }
    }
    ctx->pc = 0x64B78Cu;
label_64b78c:
    // 0x64b78c: 0x5440fff8  bnel        $v0, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x64B78Cu;
    {
        const bool branch_taken_0x64b78c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x64b78c) {
            ctx->pc = 0x64B790u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x64B78Cu;
            // 0x64b790: 0x906e0000  lbu         $t6, 0x0($v1) (Delay Slot)
            SET_GPR_U32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x64B770u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_64b770;
        }
    }
    ctx->pc = 0x64B794u;
label_64b794:
    // 0x64b794: 0x15c4001f  bne         $t6, $a0, . + 4 + (0x1F << 2)
    ctx->pc = 0x64B794u;
    {
        const bool branch_taken_0x64b794 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 4));
        ctx->pc = 0x64B798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64B794u;
        // 0x64b798: 0x258cffff  addiu       $t4, $t4, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64b794) {
            ctx->pc = 0x64B814u;
            goto label_64b814;
        }
    }
    ctx->pc = 0x64B79Cu;
    // 0x64b79c: 0x15a5001d  bne         $t5, $a1, . + 4 + (0x1D << 2)
    ctx->pc = 0x64B79Cu;
    {
        const bool branch_taken_0x64b79c = (GPR_U64(ctx, 13) != GPR_U64(ctx, 5));
        ctx->pc = 0x64B7A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64B79Cu;
        // 0x64b7a0: 0x8f82a058  lw          $v0, -0x5FA8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942808)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64b79c) {
            ctx->pc = 0x64B814u;
            goto label_64b814;
        }
    }
    ctx->pc = 0x64B7A4u;
    // 0x64b7a4: 0x182102b  sltu        $v0, $t4, $v0
    ctx->pc = 0x64b7a4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x64b7a8: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x64B7A8u;
    {
        const bool branch_taken_0x64b7a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x64B7ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64B7A8u;
        // 0x64b7ac: 0x8f82a054  lw          $v0, -0x5FAC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942804)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64b7a8) {
            ctx->pc = 0x64B814u;
            goto label_64b814;
        }
    }
    ctx->pc = 0x64B7B0u;
    // 0x64b7b0: 0xc20c0  sll         $a0, $t4, 3
    ctx->pc = 0x64b7b0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 12), 3));
    // 0x64b7b4: 0x8c2021  addu        $a0, $a0, $t4
    ctx->pc = 0x64b7b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 12)));
    // 0x64b7b8: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x64b7b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x64b7bc: 0x90430003  lbu         $v1, 0x3($v0)
    ctx->pc = 0x64b7bcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x64b7c0: 0xa0c30000  sb          $v1, 0x0($a2)
    ctx->pc = 0x64b7c0u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x64b7c4: 0x8f82a054  lw          $v0, -0x5FAC($gp)
    ctx->pc = 0x64b7c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942804)));
    // 0x64b7c8: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x64b7c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x64b7cc: 0x90430005  lbu         $v1, 0x5($v0)
    ctx->pc = 0x64b7ccu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x64b7d0: 0xa0e30000  sb          $v1, 0x0($a3)
    ctx->pc = 0x64b7d0u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x64b7d4: 0x8f82a054  lw          $v0, -0x5FAC($gp)
    ctx->pc = 0x64b7d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942804)));
    // 0x64b7d8: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x64b7d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x64b7dc: 0x90430007  lbu         $v1, 0x7($v0)
    ctx->pc = 0x64b7dcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 7)));
    // 0x64b7e0: 0xa1030000  sb          $v1, 0x0($t0)
    ctx->pc = 0x64b7e0u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x64b7e4: 0x8f82a054  lw          $v0, -0x5FAC($gp)
    ctx->pc = 0x64b7e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942804)));
    // 0x64b7e8: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x64b7e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x64b7ec: 0x90430004  lbu         $v1, 0x4($v0)
    ctx->pc = 0x64b7ecu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x64b7f0: 0xa1230000  sb          $v1, 0x0($t1)
    ctx->pc = 0x64b7f0u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x64b7f4: 0x8f82a054  lw          $v0, -0x5FAC($gp)
    ctx->pc = 0x64b7f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942804)));
    // 0x64b7f8: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x64b7f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x64b7fc: 0x90430006  lbu         $v1, 0x6($v0)
    ctx->pc = 0x64b7fcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x64b800: 0xa1430000  sb          $v1, 0x0($t2)
    ctx->pc = 0x64b800u;
    WRITE8(ADD32(GPR_U32(ctx, 10), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x64b804: 0x8f82a054  lw          $v0, -0x5FAC($gp)
    ctx->pc = 0x64b804u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942804)));
    // 0x64b808: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x64b808u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x64b80c: 0x90830008  lbu         $v1, 0x8($a0)
    ctx->pc = 0x64b80cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x64b810: 0xa1630000  sb          $v1, 0x0($t3)
    ctx->pc = 0x64b810u;
    WRITE8(ADD32(GPR_U32(ctx, 11), 0), (uint8_t)GPR_U32(ctx, 3));
label_64b814:
    // 0x64b814: 0x3e00008  jr          $ra
    ctx->pc = 0x64B814u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x64B814u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x64B81Cu;
    // 0x64b81c: 0x0  nop
    ctx->pc = 0x64b81cu;
    // NOP
}
