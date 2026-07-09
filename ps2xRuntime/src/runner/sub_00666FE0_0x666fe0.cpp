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

// Function: sub_00666FE0
// Address: 0x666fe0 - 0x667088
void sub_00666FE0_0x666fe0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00666FE0_0x666fe0");
#endif

    switch (ctx->pc) {
        case 0x667008u: goto label_667008;
        case 0x66705cu: goto label_66705c;
        default: break;
    }

    ctx->pc = 0x666fe0u;

    // 0x666fe0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x666fe0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x666fe4: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x666fe4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x666fe8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x666fe8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x666fec: 0x30c6ffff  andi        $a2, $a2, 0xFFFF
    ctx->pc = 0x666fecu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x666ff0: 0x10c00020  beqz        $a2, . + 4 + (0x20 << 2)
    ctx->pc = 0x666FF0u;
    {
        const bool branch_taken_0x666ff0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x666FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x666FF0u;
        // 0x666ff4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x666ff0) {
            ctx->pc = 0x667074u;
            goto label_667074;
        }
    }
    ctx->pc = 0x666FF8u;
    // 0x666ff8: 0x10c0001f  beqz        $a2, . + 4 + (0x1F << 2)
    ctx->pc = 0x666FF8u;
    {
        const bool branch_taken_0x666ff8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x666FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x666FF8u;
        // 0x666ffc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x666ff8) {
            ctx->pc = 0x667078u;
            goto label_667078;
        }
    }
    ctx->pc = 0x667000u;
    // 0x667000: 0x71900  sll         $v1, $a3, 4
    ctx->pc = 0x667000u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
    // 0x667004: 0x0  nop
    ctx->pc = 0x667004u;
    // NOP
label_667008:
    // 0x667008: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x667008u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66700c: 0x681821  addu        $v1, $v1, $t0
    ctx->pc = 0x66700cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x667010: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x667010u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x667014: 0x14440013  bne         $v0, $a0, . + 4 + (0x13 << 2)
    ctx->pc = 0x667014u;
    {
        const bool branch_taken_0x667014 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x667018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x667014u;
        // 0x667018: 0x24e20001  addiu       $v0, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x667014) {
            ctx->pc = 0x667064u;
            goto label_667064;
        }
    }
    ctx->pc = 0x66701Cu;
    // 0x66701c: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x66701cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x667020: 0x24077fff  addiu       $a3, $zero, 0x7FFF
    ctx->pc = 0x667020u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x667024: 0x50470008  beql        $v0, $a3, . + 4 + (0x8 << 2)
    ctx->pc = 0x667024u;
    {
        const bool branch_taken_0x667024 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 7));
        if (branch_taken_0x667024) {
            ctx->pc = 0x667028u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x667024u;
            // 0x667028: 0x1053021  addu        $a2, $t0, $a1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 5)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x667048u;
            goto label_667048;
        }
    }
    ctx->pc = 0x66702Cu;
    // 0x66702c: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x66702cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x667030: 0x50470005  beql        $v0, $a3, . + 4 + (0x5 << 2)
    ctx->pc = 0x667030u;
    {
        const bool branch_taken_0x667030 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 7));
        if (branch_taken_0x667030) {
            ctx->pc = 0x667034u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x667030u;
            // 0x667034: 0x1053021  addu        $a2, $t0, $a1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 5)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x667048u;
            goto label_667048;
        }
    }
    ctx->pc = 0x667038u;
    // 0x667038: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x667038u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x66703c: 0x1447000e  bne         $v0, $a3, . + 4 + (0xE << 2)
    ctx->pc = 0x66703Cu;
    {
        const bool branch_taken_0x66703c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 7));
        ctx->pc = 0x667040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66703Cu;
        // 0x667040: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66703c) {
            ctx->pc = 0x667078u;
            goto label_667078;
        }
    }
    ctx->pc = 0x667044u;
    // 0x667044: 0x1053021  addu        $a2, $t0, $a1
    ctx->pc = 0x667044u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 5)));
label_667048:
    // 0x667048: 0x24c7000c  addiu       $a3, $a2, 0xC
    ctx->pc = 0x667048u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 12));
    // 0x66704c: 0x24c50004  addiu       $a1, $a2, 0x4
    ctx->pc = 0x66704cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x667050: 0x24c60008  addiu       $a2, $a2, 0x8
    ctx->pc = 0x667050u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
    // 0x667054: 0xc199c22  jal         func_667088
    ctx->pc = 0x667054u;
    SET_GPR_U32(ctx, 31, 0x66705Cu);
    ctx->pc = 0x667058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x667054u;
    // 0x667058: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x667088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x667088u, 0x667054u, 0x66705Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66705Cu;
label_66705c:
    // 0x66705c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x66705Cu;
    {
        const bool branch_taken_0x66705c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x667060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66705Cu;
        // 0x667060: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66705c) {
            ctx->pc = 0x667078u;
            goto label_667078;
        }
    }
    ctx->pc = 0x667064u;
label_667064:
    // 0x667064: 0x3047ffff  andi        $a3, $v0, 0xFFFF
    ctx->pc = 0x667064u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x667068: 0xe6182b  sltu        $v1, $a3, $a2
    ctx->pc = 0x667068u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x66706c: 0x1460ffe6  bnez        $v1, . + 4 + (-0x1A << 2)
    ctx->pc = 0x66706Cu;
    {
        const bool branch_taken_0x66706c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x667070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66706Cu;
        // 0x667070: 0x71900  sll         $v1, $a3, 4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66706c) {
            ctx->pc = 0x667008u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_667008;
        }
    }
    ctx->pc = 0x667074u;
label_667074:
    // 0x667074: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x667074u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_667078:
    // 0x667078: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x667078u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x66707c: 0x3e00008  jr          $ra
    ctx->pc = 0x66707Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x667080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66707Cu;
        // 0x667080: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66707Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x667084u;
    // 0x667084: 0x0  nop
    ctx->pc = 0x667084u;
    // NOP
}
