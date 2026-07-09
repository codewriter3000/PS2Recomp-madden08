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

// Function: sub_003EFC28
// Address: 0x3efc28 - 0x3efcc0
void sub_003EFC28_0x3efc28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003EFC28_0x3efc28");
#endif

    ctx->pc = 0x3efc28u;

    // 0x3efc28: 0x8c820020  lw          $v0, 0x20($a0)
    ctx->pc = 0x3efc28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x3efc2c: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x3efc2cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3efc30: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x3efc30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x3efc34: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3EFC34u;
    {
        const bool branch_taken_0x3efc34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3EFC38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EFC34u;
        // 0x3efc38: 0xc0402d  daddu       $t0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3efc34) {
            ctx->pc = 0x3EFC44u;
            goto label_3efc44;
        }
    }
    ctx->pc = 0x3EFC3Cu;
    // 0x3efc3c: 0x3e00008  jr          $ra
    ctx->pc = 0x3EFC3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3EFC40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EFC3Cu;
        // 0x3efc40: 0x2402fffa  addiu       $v0, $zero, -0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967290));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3EFC3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3EFC44u;
label_3efc44:
    // 0x3efc44: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x3efc44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x3efc48: 0x8c860038  lw          $a2, 0x38($a0)
    ctx->pc = 0x3efc48u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 56)));
    // 0x3efc4c: 0x3442ffa6  ori         $v0, $v0, 0xFFA6
    ctx->pc = 0x3efc4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65446);
    // 0x3efc50: 0x14c20003  bne         $a2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3EFC50u;
    {
        const bool branch_taken_0x3efc50 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x3EFC54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EFC50u;
        // 0x3efc54: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3efc50) {
            ctx->pc = 0x3EFC60u;
            goto label_3efc60;
        }
    }
    ctx->pc = 0x3EFC58u;
    // 0x3efc58: 0x3e00008  jr          $ra
    ctx->pc = 0x3EFC58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3EFC5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EFC58u;
        // 0x3efc5c: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3EFC58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3EFC60u;
label_3efc60:
    // 0x3efc60: 0x8c85003c  lw          $a1, 0x3C($a0)
    ctx->pc = 0x3efc60u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x3efc64: 0xc23018  mult        $a2, $a2, $v0
    ctx->pc = 0x3efc64u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x3efc68: 0x8c830028  lw          $v1, 0x28($a0)
    ctx->pc = 0x3efc68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x3efc6c: 0xa22818  mult        $a1, $a1, $v0
    ctx->pc = 0x3efc6cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x3efc70: 0x8c840040  lw          $a0, 0x40($a0)
    ctx->pc = 0x3efc70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x3efc74: 0x24020030  addiu       $v0, $zero, 0x30
    ctx->pc = 0x3efc74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x3efc78: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x3efc78u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x3efc7c: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x3efc7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x3efc80: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x3efc80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x3efc84: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x3efc84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x3efc88: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3efc88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x3efc8c: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x3efc8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x3efc90: 0x8c820028  lw          $v0, 0x28($a0)
    ctx->pc = 0x3efc90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x3efc94: 0xe2102b  sltu        $v0, $a3, $v0
    ctx->pc = 0x3efc94u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x3efc98: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3EFC98u;
    {
        const bool branch_taken_0x3efc98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EFC9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EFC98u;
        // 0x3efc9c: 0x71880  sll         $v1, $a3, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3efc98) {
            ctx->pc = 0x3EFCB4u;
            goto label_3efcb4;
        }
    }
    ctx->pc = 0x3EFCA0u;
    // 0x3efca0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3efca0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3efca4: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x3efca4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x3efca8: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x3efca8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x3efcac: 0x3e00008  jr          $ra
    ctx->pc = 0x3EFCACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3EFCB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EFCACu;
        // 0x3efcb0: 0xad040000  sw          $a0, 0x0($t0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3EFCACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3EFCB4u;
label_3efcb4:
    // 0x3efcb4: 0x3e00008  jr          $ra
    ctx->pc = 0x3EFCB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3EFCB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EFCB4u;
        // 0x3efcb8: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3EFCB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3EFCBCu;
    // 0x3efcbc: 0x0  nop
    ctx->pc = 0x3efcbcu;
    // NOP
}
