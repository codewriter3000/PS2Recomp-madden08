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

// Function: sub_00685108
// Address: 0x685108 - 0x685180
void sub_00685108_0x685108(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00685108_0x685108");
#endif

    ctx->pc = 0x685108u;

    // 0x685108: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x685108u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x68510c: 0x10a2000f  beq         $a1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x68510Cu;
    {
        const bool branch_taken_0x68510c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x685110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68510Cu;
        // 0x685110: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68510c) {
            ctx->pc = 0x68514Cu;
            goto label_68514c;
        }
    }
    ctx->pc = 0x685114u;
    // 0x685114: 0x28a20002  slti        $v0, $a1, 0x2
    ctx->pc = 0x685114u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x685118: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x685118u;
    {
        const bool branch_taken_0x685118 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x685118) {
            ctx->pc = 0x68511Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x685118u;
            // 0x68511c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x685130u;
            goto label_685130;
        }
    }
    ctx->pc = 0x685120u;
    // 0x685120: 0x10a00007  beqz        $a1, . + 4 + (0x7 << 2)
    ctx->pc = 0x685120u;
    {
        const bool branch_taken_0x685120 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x685124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x685120u;
        // 0x685124: 0x3c02008e  lui         $v0, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x685120) {
            ctx->pc = 0x685140u;
            goto label_685140;
        }
    }
    ctx->pc = 0x685128u;
    // 0x685128: 0x3e00008  jr          $ra
    ctx->pc = 0x685128u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x68512Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x685128u;
        // 0x68512c: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x685128u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x685130u;
label_685130:
    // 0x685130: 0x10a2000a  beq         $a1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x685130u;
    {
        const bool branch_taken_0x685130 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x685134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x685130u;
        // 0x685134: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x685130) {
            ctx->pc = 0x68515Cu;
            goto label_68515c;
        }
    }
    ctx->pc = 0x685138u;
    // 0x685138: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x685138u;
    {
        const bool branch_taken_0x685138 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x685138) {
            ctx->pc = 0x685174u;
            goto label_685174;
        }
    }
    ctx->pc = 0x685140u;
label_685140:
    // 0x685140: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x685140u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x685144: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x685144u;
    {
        const bool branch_taken_0x685144 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x685148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x685144u;
        // 0x685148: 0x2442b100  addiu       $v0, $v0, -0x4F00 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947072));
        ctx->in_delay_slot = false;
        if (branch_taken_0x685144) {
            ctx->pc = 0x685168u;
            goto label_685168;
        }
    }
    ctx->pc = 0x68514Cu;
label_68514c:
    // 0x68514c: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x68514cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x685150: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x685150u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x685154: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x685154u;
    {
        const bool branch_taken_0x685154 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x685158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x685154u;
        // 0x685158: 0x2442b2b0  addiu       $v0, $v0, -0x4D50 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947504));
        ctx->in_delay_slot = false;
        if (branch_taken_0x685154) {
            ctx->pc = 0x685168u;
            goto label_685168;
        }
    }
    ctx->pc = 0x68515Cu;
label_68515c:
    // 0x68515c: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x68515cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x685160: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x685160u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x685164: 0x2442b460  addiu       $v0, $v0, -0x4BA0
    ctx->pc = 0x685164u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947936));
label_685168:
    // 0x685168: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x685168u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x68516c: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x68516cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x685170: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x685170u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_685174:
    // 0x685174: 0x3e00008  jr          $ra
    ctx->pc = 0x685174u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x685174u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68517Cu;
    // 0x68517c: 0x0  nop
    ctx->pc = 0x68517cu;
    // NOP
}
