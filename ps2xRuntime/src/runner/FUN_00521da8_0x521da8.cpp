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

// Function: FUN_00521da8
// Address: 0x521da8 - 0x521df0
void FUN_00521da8_0x521da8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00521da8_0x521da8");
#endif

    switch (ctx->pc) {
        case 0x521da8u: goto label_521da8;
        case 0x521dacu: goto label_521dac;
        case 0x521db0u: goto label_521db0;
        case 0x521db4u: goto label_521db4;
        case 0x521db8u: goto label_521db8;
        case 0x521dbcu: goto label_521dbc;
        case 0x521dc0u: goto label_521dc0;
        case 0x521dc4u: goto label_521dc4;
        case 0x521dc8u: goto label_521dc8;
        case 0x521dccu: goto label_521dcc;
        case 0x521dd0u: goto label_521dd0;
        case 0x521dd4u: goto label_521dd4;
        case 0x521dd8u: goto label_521dd8;
        case 0x521ddcu: goto label_521ddc;
        case 0x521de0u: goto label_521de0;
        case 0x521de4u: goto label_521de4;
        case 0x521de8u: goto label_521de8;
        case 0x521decu: goto label_521dec;
        default: break;
    }

    ctx->pc = 0x521da8u;

label_521da8:
    // 0x521da8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x521da8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_521dac:
    // 0x521dac: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x521dacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_521db0:
    // 0x521db0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x521db0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_521db4:
    // 0x521db4: 0x2404001c  addiu       $a0, $zero, 0x1C
    ctx->pc = 0x521db4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
label_521db8:
    // 0x521db8: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x521db8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
label_521dbc:
    // 0x521dbc: 0x8ca300a4  lw          $v1, 0xA4($a1)
    ctx->pc = 0x521dbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 164)));
label_521dc0:
    // 0x521dc0: 0x2446bbc0  addiu       $a2, $v0, -0x4440
    ctx->pc = 0x521dc0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949824));
label_521dc4:
    // 0x521dc4: 0x642018  mult        $a0, $v1, $a0
    ctx->pc = 0x521dc4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_521dc8:
    // 0x521dc8: 0xc41021  addu        $v0, $a2, $a0
    ctx->pc = 0x521dc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
label_521dcc:
    // 0x521dcc: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x521dccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_521dd0:
    // 0x521dd0: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
label_521dd4:
    if (ctx->pc == 0x521DD4u) {
        ctx->pc = 0x521DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x521DD0u;
        // 0x521dd4: 0x861021  addu        $v0, $a0, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x521DD8u;
        goto label_521dd8;
    }
    ctx->pc = 0x521DD0u;
    {
        const bool branch_taken_0x521dd0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x521DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x521DD0u;
        // 0x521dd4: 0x861021  addu        $v0, $a0, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x521dd0) {
            ctx->pc = 0x521DE4u;
            goto label_521de4;
        }
    }
    ctx->pc = 0x521DD8u;
label_521dd8:
    // 0x521dd8: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x521dd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_521ddc:
    // 0x521ddc: 0x60f809  jalr        $v1
label_521de0:
    if (ctx->pc == 0x521DE0u) {
        ctx->pc = 0x521DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x521DDCu;
        // 0x521de0: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x521DE4u;
        goto label_521de4;
    }
    ctx->pc = 0x521DDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x521DE4u);
        ctx->pc = 0x521DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x521DDCu;
        // 0x521de0: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x521DDCu, 0x521DE4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x521DE4u;
label_521de4:
    // 0x521de4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x521de4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_521de8:
    // 0x521de8: 0x3e00008  jr          $ra
label_521dec:
    if (ctx->pc == 0x521DECu) {
        ctx->pc = 0x521DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x521DE8u;
        // 0x521dec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x521DF0u;
        goto label_fallthrough_0x521de8;
    }
    ctx->pc = 0x521DE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x521DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x521DE8u;
        // 0x521dec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x521DE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x521de8:
    ctx->pc = 0x521DF0u;
}
