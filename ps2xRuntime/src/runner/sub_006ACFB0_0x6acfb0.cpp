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

// Function: sub_006ACFB0
// Address: 0x6acfb0 - 0x6ad010
void sub_006ACFB0_0x6acfb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006ACFB0_0x6acfb0");
#endif

    switch (ctx->pc) {
        case 0x6acfe0u: goto label_6acfe0;
        default: break;
    }

    ctx->pc = 0x6acfb0u;

    // 0x6acfb0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6acfb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6acfb4: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x6acfb4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6acfb8: 0x2c820006  sltiu       $v0, $a0, 0x6
    ctx->pc = 0x6acfb8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x6acfbc: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x6ACFBCu;
    {
        const bool branch_taken_0x6acfbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6ACFC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ACFBCu;
        // 0x6acfc0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6acfbc) {
            ctx->pc = 0x6ACFE8u;
            goto label_6acfe8;
        }
    }
    ctx->pc = 0x6ACFC4u;
    // 0x6acfc4: 0x24020024  addiu       $v0, $zero, 0x24
    ctx->pc = 0x6acfc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x6acfc8: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6acfc8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6acfcc: 0x821018  mult        $v0, $a0, $v0
    ctx->pc = 0x6acfccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x6acfd0: 0x24a53580  addiu       $a1, $a1, 0x3580
    ctx->pc = 0x6acfd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13696));
    // 0x6acfd4: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x6acfd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6acfd8: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x6ACFD8u;
    SET_GPR_U32(ctx, 31, 0x6ACFE0u);
    ctx->pc = 0x6ACFDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6ACFD8u;
    // 0x6acfdc: 0x452821  addu        $a1, $v0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x6ACFD8u, 0x6ACFE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ACFE0u;
label_6acfe0:
    // 0x6acfe0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x6ACFE0u;
    {
        const bool branch_taken_0x6acfe0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6ACFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ACFE0u;
        // 0x6acfe4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6acfe0) {
            ctx->pc = 0x6AD004u;
            goto label_6ad004;
        }
    }
    ctx->pc = 0x6ACFE8u;
label_6acfe8:
    // 0x6acfe8: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6acfe8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6acfec: 0x24478f60  addiu       $a3, $v0, -0x70A0
    ctx->pc = 0x6acfecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938464));
    // 0x6acff0: 0x80e40000  lb          $a0, 0x0($a3)
    ctx->pc = 0x6acff0u;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x908F60u));
    // 0x6acff4: 0x80e50001  lb          $a1, 0x1($a3)
    ctx->pc = 0x6acff4u;
    SET_GPR_S32(ctx, 5, (int8_t)FAST_READ8(0x908F61u));
    // 0x6acff8: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x6acff8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x6acffc: 0xa0650001  sb          $a1, 0x1($v1)
    ctx->pc = 0x6acffcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 5));
    // 0x6ad000: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6ad000u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6ad004:
    // 0x6ad004: 0x3e00008  jr          $ra
    ctx->pc = 0x6AD004u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6AD008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AD004u;
        // 0x6ad008: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6AD004u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6AD00Cu;
    // 0x6ad00c: 0x0  nop
    ctx->pc = 0x6ad00cu;
    // NOP
}
