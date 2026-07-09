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

// Function: sub_00610A98
// Address: 0x610a98 - 0x610b30
void sub_00610A98_0x610a98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00610A98_0x610a98");
#endif

    switch (ctx->pc) {
        case 0x610ad0u: goto label_610ad0;
        case 0x610ae8u: goto label_610ae8;
        case 0x610af0u: goto label_610af0;
        case 0x610af8u: goto label_610af8;
        default: break;
    }

    ctx->pc = 0x610a98u;

    // 0x610a98: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x610a98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x610a9c: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x610a9cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x610aa0: 0x8c8475f0  lw          $a0, 0x75F0($a0)
    ctx->pc = 0x610aa0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9075F0u));
    // 0x610aa4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x610aa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x610aa8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x610aa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x610aac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x610aacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x610ab0: 0x90820024  lbu         $v0, 0x24($a0)
    ctx->pc = 0x610ab0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x610ab4: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x610AB4u;
    {
        const bool branch_taken_0x610ab4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x610AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x610AB4u;
        // 0x610ab8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x610ab4) {
            ctx->pc = 0x610AE0u;
            goto label_610ae0;
        }
    }
    ctx->pc = 0x610ABCu;
    // 0x610abc: 0x90820014  lbu         $v0, 0x14($a0)
    ctx->pc = 0x610abcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x610ac0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x610AC0u;
    {
        const bool branch_taken_0x610ac0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x610ac0) {
            ctx->pc = 0x610AE0u;
            goto label_610ae0;
        }
    }
    ctx->pc = 0x610AC8u;
    // 0x610ac8: 0xc18cdd8  jal         func_633760
    ctx->pc = 0x610AC8u;
    SET_GPR_U32(ctx, 31, 0x610AD0u);
    ctx->pc = 0x633760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633760u, 0x610AC8u, 0x610AD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x610AD0u;
label_610ad0:
    // 0x610ad0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x610AD0u;
    {
        const bool branch_taken_0x610ad0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x610AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x610AD0u;
        // 0x610ad4: 0x8f829e80  lw          $v0, -0x6180($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x610ad0) {
            ctx->pc = 0x610AE0u;
            goto label_610ae0;
        }
    }
    ctx->pc = 0x610AD8u;
    // 0x610ad8: 0x90430004  lbu         $v1, 0x4($v0)
    ctx->pc = 0x610ad8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x610adc: 0x2c710001  sltiu       $s1, $v1, 0x1
    ctx->pc = 0x610adcu;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_610ae0:
    // 0x610ae0: 0xc16dc16  jal         func_5B7058
    ctx->pc = 0x610AE0u;
    SET_GPR_U32(ctx, 31, 0x610AE8u);
    ctx->pc = 0x5B7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7058u, 0x610AE0u, 0x610AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x610AE8u;
label_610ae8:
    // 0x610ae8: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x610AE8u;
    SET_GPR_U32(ctx, 31, 0x610AF0u);
    ctx->pc = 0x610AECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x610AE8u;
    // 0x610aec: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x610AE8u, 0x610AF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x610AF0u;
label_610af0:
    // 0x610af0: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x610AF0u;
    SET_GPR_U32(ctx, 31, 0x610AF8u);
    ctx->pc = 0x610AF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x610AF0u;
    // 0x610af4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x610AF0u, 0x610AF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x610AF8u;
label_610af8:
    // 0x610af8: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x610af8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x610afc: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x610AFCu;
    {
        const bool branch_taken_0x610afc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x610B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x610AFCu;
        // 0x610b00: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x610afc) {
            ctx->pc = 0x610B0Cu;
            goto label_610b0c;
        }
    }
    ctx->pc = 0x610B04u;
    // 0x610b04: 0x52200005  beql        $s1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x610B04u;
    {
        const bool branch_taken_0x610b04 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x610b04) {
            ctx->pc = 0x610B08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x610B04u;
            // 0x610b08: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x610B1Cu;
            goto label_610b1c;
        }
    }
    ctx->pc = 0x610B0Cu;
label_610b0c:
    // 0x610b0c: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x610b0cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
    // 0x610b10: 0xa2020027  sb          $v0, 0x27($s0)
    ctx->pc = 0x610b10u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 39), (uint8_t)GPR_U32(ctx, 2));
    // 0x610b14: 0xa2020026  sb          $v0, 0x26($s0)
    ctx->pc = 0x610b14u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 38), (uint8_t)GPR_U32(ctx, 2));
    // 0x610b18: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x610b18u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_610b1c:
    // 0x610b1c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x610b1cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x610b20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x610b20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x610b24: 0x3e00008  jr          $ra
    ctx->pc = 0x610B24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x610B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x610B24u;
        // 0x610b28: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x610B24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x610B2Cu;
    // 0x610b2c: 0x0  nop
    ctx->pc = 0x610b2cu;
    // NOP
}
