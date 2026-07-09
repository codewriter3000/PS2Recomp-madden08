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

// Function: FUN_007a75f8
// Address: 0x7a75f8 - 0x7a7678
void FUN_007a75f8_0x7a75f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007a75f8_0x7a75f8");
#endif

    switch (ctx->pc) {
        case 0x7a7648u: goto label_7a7648;
        default: break;
    }

    ctx->pc = 0x7a75f8u;

    // 0x7a75f8: 0x9782589c  lhu         $v0, 0x589C($gp)
    ctx->pc = 0x7a75f8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 22684)));
    // 0x7a75fc: 0x30a9ffff  andi        $t1, $a1, 0xFFFF
    ctx->pc = 0x7a75fcu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x7a7600: 0x8f8558b0  lw          $a1, 0x58B0($gp)
    ctx->pc = 0x7a7600u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22704)));
    // 0x7a7604: 0x30c6ffff  andi        $a2, $a2, 0xFFFF
    ctx->pc = 0x7a7604u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x7a7608: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x7a7608u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x7a760c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7a760cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a7610: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x7a7610u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x7a7614: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x7a7614u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x7a7618: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x7a7618u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x7a761c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x7a761cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x7a7620: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x7a7620u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x7a7624: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x7a7624u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7a7628: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x7A7628u;
    {
        const bool branch_taken_0x7a7628 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A762Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A7628u;
        // 0x7a762c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a7628) {
            ctx->pc = 0x7A7670u;
            goto label_7a7670;
        }
    }
    ctx->pc = 0x7A7630u;
    // 0x7a7630: 0x94820004  lhu         $v0, 0x4($a0)
    ctx->pc = 0x7a7630u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x7a7634: 0x54490004  bnel        $v0, $t1, . + 4 + (0x4 << 2)
    ctx->pc = 0x7A7634u;
    {
        const bool branch_taken_0x7a7634 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 9));
        if (branch_taken_0x7a7634) {
            ctx->pc = 0x7A7638u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A7634u;
            // 0x7a7638: 0x8c820000  lw          $v0, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A7648u;
            goto label_7a7648;
        }
    }
    ctx->pc = 0x7A763Cu;
    // 0x7a763c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x7A763Cu;
    {
        const bool branch_taken_0x7a763c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A7640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A763Cu;
        // 0x7a7640: 0xa4860004  sh          $a2, 0x4($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 4), (uint16_t)GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a763c) {
            ctx->pc = 0x7A766Cu;
            goto label_7a766c;
        }
    }
    ctx->pc = 0x7A7644u;
    // 0x7a7644: 0x0  nop
    ctx->pc = 0x7a7644u;
    // NOP
label_7a7648:
    // 0x7a7648: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x7a7648u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x7a764c: 0xe2102b  sltu        $v0, $a3, $v0
    ctx->pc = 0x7a764cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7a7650: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7A7650u;
    {
        const bool branch_taken_0x7a7650 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A7654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A7650u;
        // 0x7a7654: 0x71100  sll         $v0, $a3, 4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a7650) {
            ctx->pc = 0x7A7670u;
            goto label_7a7670;
        }
    }
    ctx->pc = 0x7A7658u;
    // 0x7a7658: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x7a7658u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x7a765c: 0x94430004  lhu         $v1, 0x4($v0)
    ctx->pc = 0x7a765cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x7a7660: 0x5469fff9  bnel        $v1, $t1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x7A7660u;
    {
        const bool branch_taken_0x7a7660 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 9));
        if (branch_taken_0x7a7660) {
            ctx->pc = 0x7A7664u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A7660u;
            // 0x7a7664: 0x8c820000  lw          $v0, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A7648u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a7648;
        }
    }
    ctx->pc = 0x7A7668u;
    // 0x7a7668: 0xa4460004  sh          $a2, 0x4($v0)
    ctx->pc = 0x7a7668u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 6));
label_7a766c:
    // 0x7a766c: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x7a766cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7a7670:
    // 0x7a7670: 0x3e00008  jr          $ra
    ctx->pc = 0x7A7670u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A7674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A7670u;
        // 0x7a7674: 0x100102d  daddu       $v0, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A7670u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A7678u;
}
