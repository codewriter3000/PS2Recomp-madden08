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

// Function: FUN_0059c940
// Address: 0x59c940 - 0x59c980
void FUN_0059c940_0x59c940(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0059c940_0x59c940");
#endif

    switch (ctx->pc) {
        case 0x59c940u: goto label_59c940;
        case 0x59c944u: goto label_59c944;
        case 0x59c948u: goto label_59c948;
        case 0x59c94cu: goto label_59c94c;
        case 0x59c950u: goto label_59c950;
        case 0x59c954u: goto label_59c954;
        case 0x59c958u: goto label_59c958;
        case 0x59c95cu: goto label_59c95c;
        case 0x59c960u: goto label_59c960;
        case 0x59c964u: goto label_59c964;
        case 0x59c968u: goto label_59c968;
        case 0x59c96cu: goto label_59c96c;
        case 0x59c970u: goto label_59c970;
        case 0x59c974u: goto label_59c974;
        case 0x59c978u: goto label_59c978;
        case 0x59c97cu: goto label_59c97c;
        default: break;
    }

    ctx->pc = 0x59c940u;

label_59c940:
    // 0x59c940: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x59c940u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_59c944:
    // 0x59c944: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x59c944u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_59c948:
    // 0x59c948: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x59c948u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_59c94c:
    // 0x59c94c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x59c94cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_59c950:
    // 0x59c950: 0x246653a0  addiu       $a2, $v1, 0x53A0
    ctx->pc = 0x59c950u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 21408));
label_59c954:
    // 0x59c954: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x59c954u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_59c958:
    // 0x59c958: 0xc41021  addu        $v0, $a2, $a0
    ctx->pc = 0x59c958u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
label_59c95c:
    // 0x59c95c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x59c95cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_59c960:
    // 0x59c960: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
label_59c964:
    if (ctx->pc == 0x59C964u) {
        ctx->pc = 0x59C964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59C960u;
        // 0x59c964: 0x861821  addu        $v1, $a0, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x59C968u;
        goto label_59c968;
    }
    ctx->pc = 0x59C960u;
    {
        const bool branch_taken_0x59c960 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x59C964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59C960u;
        // 0x59c964: 0x861821  addu        $v1, $a0, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59c960) {
            ctx->pc = 0x59C974u;
            goto label_59c974;
        }
    }
    ctx->pc = 0x59C968u;
label_59c968:
    // 0x59c968: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x59c968u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_59c96c:
    // 0x59c96c: 0x40f809  jalr        $v0
label_59c970:
    if (ctx->pc == 0x59C970u) {
        ctx->pc = 0x59C970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59C96Cu;
        // 0x59c970: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x59C974u;
        goto label_59c974;
    }
    ctx->pc = 0x59C96Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x59C974u);
        ctx->pc = 0x59C970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59C96Cu;
        // 0x59c970: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59C96Cu, 0x59C974u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x59C974u;
label_59c974:
    // 0x59c974: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x59c974u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_59c978:
    // 0x59c978: 0x3e00008  jr          $ra
label_59c97c:
    if (ctx->pc == 0x59C97Cu) {
        ctx->pc = 0x59C97Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59C978u;
        // 0x59c97c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x59C980u;
        goto label_fallthrough_0x59c978;
    }
    ctx->pc = 0x59C978u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x59C97Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59C978u;
        // 0x59c97c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59C978u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x59c978:
    ctx->pc = 0x59C980u;
}
