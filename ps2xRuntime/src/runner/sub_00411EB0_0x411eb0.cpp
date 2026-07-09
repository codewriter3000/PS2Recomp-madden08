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

// Function: sub_00411EB0
// Address: 0x411eb0 - 0x411f28
void sub_00411EB0_0x411eb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00411EB0_0x411eb0");
#endif

    switch (ctx->pc) {
        case 0x411f00u: goto label_411f00;
        default: break;
    }

    ctx->pc = 0x411eb0u;

    // 0x411eb0: 0x14800008  bnez        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x411EB0u;
    {
        const bool branch_taken_0x411eb0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x411EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x411EB0u;
        // 0x411eb4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x411eb0) {
            ctx->pc = 0x411ED4u;
            goto label_411ed4;
        }
    }
    ctx->pc = 0x411EB8u;
    // 0x411eb8: 0x8f830930  lw          $v1, 0x930($gp)
    ctx->pc = 0x411eb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2352)));
    // 0x411ebc: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x411ebcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x411ec0: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x411ec0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x411ec4: 0xa0600079  sb          $zero, 0x79($v1)
    ctx->pc = 0x411ec4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 121), (uint8_t)GPR_U32(ctx, 0));
    // 0x411ec8: 0x8f820930  lw          $v0, 0x930($gp)
    ctx->pc = 0x411ec8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2352)));
    // 0x411ecc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x411ECCu;
    {
        const bool branch_taken_0x411ecc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x411ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x411ECCu;
        // 0x411ed0: 0xa0400078  sb          $zero, 0x78($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 120), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x411ecc) {
            ctx->pc = 0x411EE8u;
            goto label_411ee8;
        }
    }
    ctx->pc = 0x411ED4u;
label_411ed4:
    // 0x411ed4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x411ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x411ed8: 0x14820002  bne         $a0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x411ED8u;
    {
        const bool branch_taken_0x411ed8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x411EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x411ED8u;
        // 0x411edc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x411ed8) {
            ctx->pc = 0x411EE4u;
            goto label_411ee4;
        }
    }
    ctx->pc = 0x411EE0u;
    // 0x411ee0: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x411ee0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_411ee4:
    // 0x411ee4: 0x24050019  addiu       $a1, $zero, 0x19
    ctx->pc = 0x411ee4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
label_411ee8:
    // 0x411ee8: 0x85102b  sltu        $v0, $a0, $a1
    ctx->pc = 0x411ee8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x411eec: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x411EECu;
    {
        const bool branch_taken_0x411eec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x411EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x411EECu;
        // 0x411ef0: 0x8f830930  lw          $v1, 0x930($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2352)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x411eec) {
            ctx->pc = 0x411F1Cu;
            goto label_411f1c;
        }
    }
    ctx->pc = 0x411EF4u;
    // 0x411ef4: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x411ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x411ef8: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x411ef8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x411efc: 0x0  nop
    ctx->pc = 0x411efcu;
    // NOP
label_411f00:
    // 0x411f00: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x411f00u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x411f04: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x411f04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x411f08: 0x85102b  sltu        $v0, $a0, $a1
    ctx->pc = 0x411f08u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x411f0c: 0x0  nop
    ctx->pc = 0x411f0cu;
    // NOP
    // 0x411f10: 0x0  nop
    ctx->pc = 0x411f10u;
    // NOP
    // 0x411f14: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x411F14u;
    {
        const bool branch_taken_0x411f14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x411F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x411F14u;
        // 0x411f18: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x411f14) {
            ctx->pc = 0x411F00u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_411f00;
        }
    }
    ctx->pc = 0x411F1Cu;
label_411f1c:
    // 0x411f1c: 0x3e00008  jr          $ra
    ctx->pc = 0x411F1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x411F1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x411F24u;
    // 0x411f24: 0x0  nop
    ctx->pc = 0x411f24u;
    // NOP
}
