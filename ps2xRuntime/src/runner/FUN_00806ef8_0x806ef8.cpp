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

// Function: FUN_00806ef8
// Address: 0x806ef8 - 0x806f80
void FUN_00806ef8_0x806ef8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00806ef8_0x806ef8");
#endif

    switch (ctx->pc) {
        case 0x806f10u: goto label_806f10;
        case 0x806f40u: goto label_806f40;
        default: break;
    }

    ctx->pc = 0x806ef8u;

    // 0x806ef8: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x806ef8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x806efc: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x806EFCu;
    {
        const bool branch_taken_0x806efc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x806F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x806EFCu;
        // 0x806f00: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x806efc) {
            ctx->pc = 0x806F78u;
            goto label_806f78;
        }
    }
    ctx->pc = 0x806F04u;
    // 0x806f04: 0x24880008  addiu       $t0, $a0, 0x8
    ctx->pc = 0x806f04u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x806f08: 0x100482d  daddu       $t1, $t0, $zero
    ctx->pc = 0x806f08u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x806f0c: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x806f0cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
label_806f10:
    // 0x806f10: 0x1231021  addu        $v0, $t1, $v1
    ctx->pc = 0x806f10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 3)));
    // 0x806f14: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x806f14u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x806f18: 0x8ce50028  lw          $a1, 0x28($a3)
    ctx->pc = 0x806f18u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 40)));
    // 0x806f1c: 0x30a20001  andi        $v0, $a1, 0x1
    ctx->pc = 0x806f1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x806f20: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x806F20u;
    {
        const bool branch_taken_0x806f20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x806F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x806F20u;
        // 0x806f24: 0x34a20001  ori         $v0, $a1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x806f20) {
            ctx->pc = 0x806F30u;
            goto label_806f30;
        }
    }
    ctx->pc = 0x806F28u;
    // 0x806f28: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x806F28u;
    {
        const bool branch_taken_0x806f28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x806F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x806F28u;
        // 0x806f2c: 0xace20028  sw          $v0, 0x28($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 40), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x806f28) {
            ctx->pc = 0x806F64u;
            goto label_806f64;
        }
    }
    ctx->pc = 0x806F30u;
label_806f30:
    // 0x806f30: 0x10c0000a  beqz        $a2, . + 4 + (0xA << 2)
    ctx->pc = 0x806F30u;
    {
        const bool branch_taken_0x806f30 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x806F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x806F30u;
        // 0x806f34: 0x682021  addu        $a0, $v1, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x806f30) {
            ctx->pc = 0x806F5Cu;
            goto label_806f5c;
        }
    }
    ctx->pc = 0x806F38u;
    // 0x806f38: 0x2405fffe  addiu       $a1, $zero, -0x2
    ctx->pc = 0x806f38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x806f3c: 0x0  nop
    ctx->pc = 0x806f3cu;
    // NOP
label_806f40:
    // 0x806f40: 0x2484fffc  addiu       $a0, $a0, -0x4
    ctx->pc = 0x806f40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
    // 0x806f44: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x806f44u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x806f48: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x806f48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x806f4c: 0x8c620028  lw          $v0, 0x28($v1)
    ctx->pc = 0x806f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
    // 0x806f50: 0x451024  and         $v0, $v0, $a1
    ctx->pc = 0x806f50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    // 0x806f54: 0x14c0fffa  bnez        $a2, . + 4 + (-0x6 << 2)
    ctx->pc = 0x806F54u;
    {
        const bool branch_taken_0x806f54 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x806F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x806F54u;
        // 0x806f58: 0xac620028  sw          $v0, 0x28($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 40), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x806f54) {
            ctx->pc = 0x806F40u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_806f40;
        }
    }
    ctx->pc = 0x806F5Cu;
label_806f5c:
    // 0x806f5c: 0x3e00008  jr          $ra
    ctx->pc = 0x806F5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x806F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x806F5Cu;
        // 0x806f60: 0x2402001e  addiu       $v0, $zero, 0x1E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x806F5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x806F64u;
label_806f64:
    // 0x806f64: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x806f64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x806f68: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x806f68u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x806f6c: 0xc2102b  sltu        $v0, $a2, $v0
    ctx->pc = 0x806f6cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x806f70: 0x1440ffe7  bnez        $v0, . + 4 + (-0x19 << 2)
    ctx->pc = 0x806F70u;
    {
        const bool branch_taken_0x806f70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x806F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x806F70u;
        // 0x806f74: 0x61880  sll         $v1, $a2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x806f70) {
            ctx->pc = 0x806F10u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_806f10;
        }
    }
    ctx->pc = 0x806F78u;
label_806f78:
    // 0x806f78: 0x3e00008  jr          $ra
    ctx->pc = 0x806F78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x806F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x806F78u;
        // 0x806f7c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x806F78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x806F80u;
}
