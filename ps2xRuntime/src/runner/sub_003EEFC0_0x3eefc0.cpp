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

// Function: sub_003EEFC0
// Address: 0x3eefc0 - 0x3ef008
void sub_003EEFC0_0x3eefc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003EEFC0_0x3eefc0");
#endif

    switch (ctx->pc) {
        case 0x3eefd0u: goto label_3eefd0;
        default: break;
    }

    ctx->pc = 0x3eefc0u;

    // 0x3eefc0: 0x80a20000  lb          $v0, 0x0($a1)
    ctx->pc = 0x3eefc0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x3eefc4: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x3EEFC4u;
    {
        const bool branch_taken_0x3eefc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EEFC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEFC4u;
        // 0x3eefc8: 0x90a60000  lbu         $a2, 0x0($a1) (Delay Slot)
        SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eefc4) {
            ctx->pc = 0x3EEFFCu;
            goto label_3eeffc;
        }
    }
    ctx->pc = 0x3EEFCCu;
    // 0x3eefcc: 0x24070083  addiu       $a3, $zero, 0x83
    ctx->pc = 0x3eefccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 131));
label_3eefd0:
    // 0x3eefd0: 0x61600  sll         $v0, $a2, 24
    ctx->pc = 0x3eefd0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 24));
    // 0x3eefd4: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x3eefd4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x3eefd8: 0x28420021  slti        $v0, $v0, 0x21
    ctx->pc = 0x3eefd8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)33) ? 1 : 0);
    // 0x3eefdc: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3EEFDCu;
    {
        const bool branch_taken_0x3eefdc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3EEFE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEFDCu;
        // 0x3eefe0: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eefdc) {
            ctx->pc = 0x3EEFF0u;
            goto label_3eeff0;
        }
    }
    ctx->pc = 0x3EEFE4u;
    // 0x3eefe4: 0x871818  mult        $v1, $a0, $a3
    ctx->pc = 0x3eefe4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x3eefe8: 0x30c2005f  andi        $v0, $a2, 0x5F
    ctx->pc = 0x3eefe8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)95);
    // 0x3eefec: 0x622021  addu        $a0, $v1, $v0
    ctx->pc = 0x3eefecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_3eeff0:
    // 0x3eeff0: 0x80a20000  lb          $v0, 0x0($a1)
    ctx->pc = 0x3eeff0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x3eeff4: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x3EEFF4u;
    {
        const bool branch_taken_0x3eeff4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3EEFF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEFF4u;
        // 0x3eeff8: 0x90a60000  lbu         $a2, 0x0($a1) (Delay Slot)
        SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eeff4) {
            ctx->pc = 0x3EEFD0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3eefd0;
        }
    }
    ctx->pc = 0x3EEFFCu;
label_3eeffc:
    // 0x3eeffc: 0x3e00008  jr          $ra
    ctx->pc = 0x3EEFFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3EF000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEFFCu;
        // 0x3ef000: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3EEFFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3EF004u;
    // 0x3ef004: 0x0  nop
    ctx->pc = 0x3ef004u;
    // NOP
}
