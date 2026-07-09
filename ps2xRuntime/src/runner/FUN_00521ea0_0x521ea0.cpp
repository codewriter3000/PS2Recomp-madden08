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

// Function: FUN_00521ea0
// Address: 0x521ea0 - 0x521ef8
void FUN_00521ea0_0x521ea0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00521ea0_0x521ea0");
#endif

    switch (ctx->pc) {
        case 0x521ea0u: goto label_521ea0;
        case 0x521ea4u: goto label_521ea4;
        case 0x521ea8u: goto label_521ea8;
        case 0x521eacu: goto label_521eac;
        case 0x521eb0u: goto label_521eb0;
        case 0x521eb4u: goto label_521eb4;
        case 0x521eb8u: goto label_521eb8;
        case 0x521ebcu: goto label_521ebc;
        case 0x521ec0u: goto label_521ec0;
        case 0x521ec4u: goto label_521ec4;
        case 0x521ec8u: goto label_521ec8;
        case 0x521eccu: goto label_521ecc;
        case 0x521ed0u: goto label_521ed0;
        case 0x521ed4u: goto label_521ed4;
        case 0x521ed8u: goto label_521ed8;
        case 0x521edcu: goto label_521edc;
        case 0x521ee0u: goto label_521ee0;
        case 0x521ee4u: goto label_521ee4;
        case 0x521ee8u: goto label_521ee8;
        case 0x521eecu: goto label_521eec;
        case 0x521ef0u: goto label_521ef0;
        case 0x521ef4u: goto label_521ef4;
        default: break;
    }

    ctx->pc = 0x521ea0u;

label_521ea0:
    // 0x521ea0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x521ea0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_521ea4:
    // 0x521ea4: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x521ea4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_521ea8:
    // 0x521ea8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x521ea8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_521eac:
    // 0x521eac: 0x2404001c  addiu       $a0, $zero, 0x1C
    ctx->pc = 0x521eacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
label_521eb0:
    // 0x521eb0: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x521eb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
label_521eb4:
    // 0x521eb4: 0x8ca300a4  lw          $v1, 0xA4($a1)
    ctx->pc = 0x521eb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 164)));
label_521eb8:
    // 0x521eb8: 0x2446bbc0  addiu       $a2, $v0, -0x4440
    ctx->pc = 0x521eb8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949824));
label_521ebc:
    // 0x521ebc: 0x642018  mult        $a0, $v1, $a0
    ctx->pc = 0x521ebcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_521ec0:
    // 0x521ec0: 0xc41021  addu        $v0, $a2, $a0
    ctx->pc = 0x521ec0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
label_521ec4:
    // 0x521ec4: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x521ec4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_521ec8:
    // 0x521ec8: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
label_521ecc:
    if (ctx->pc == 0x521ECCu) {
        ctx->pc = 0x521ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x521EC8u;
        // 0x521ecc: 0x861021  addu        $v0, $a0, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x521ED0u;
        goto label_521ed0;
    }
    ctx->pc = 0x521EC8u;
    {
        const bool branch_taken_0x521ec8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x521ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x521EC8u;
        // 0x521ecc: 0x861021  addu        $v0, $a0, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x521ec8) {
            ctx->pc = 0x521EE4u;
            goto label_521ee4;
        }
    }
    ctx->pc = 0x521ED0u;
label_521ed0:
    // 0x521ed0: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x521ed0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_521ed4:
    // 0x521ed4: 0x60f809  jalr        $v1
label_521ed8:
    if (ctx->pc == 0x521ED8u) {
        ctx->pc = 0x521ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x521ED4u;
        // 0x521ed8: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x521EDCu;
        goto label_521edc;
    }
    ctx->pc = 0x521ED4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x521EDCu);
        ctx->pc = 0x521ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x521ED4u;
        // 0x521ed8: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x521ED4u, 0x521EDCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x521EDCu;
label_521edc:
    // 0x521edc: 0x10000004  b           . + 4 + (0x4 << 2)
label_521ee0:
    if (ctx->pc == 0x521EE0u) {
        ctx->pc = 0x521EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x521EDCu;
        // 0x521ee0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x521EE4u;
        goto label_521ee4;
    }
    ctx->pc = 0x521EDCu;
    {
        const bool branch_taken_0x521edc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x521EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x521EDCu;
        // 0x521ee0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x521edc) {
            ctx->pc = 0x521EF0u;
            goto label_521ef0;
        }
    }
    ctx->pc = 0x521EE4u;
label_521ee4:
    // 0x521ee4: 0xc147f84  jal         func_51FE10
label_521ee8:
    if (ctx->pc == 0x521EE8u) {
        ctx->pc = 0x521EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x521EE4u;
        // 0x521ee8: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x521EECu;
        goto label_521eec;
    }
    ctx->pc = 0x521EE4u;
    SET_GPR_U32(ctx, 31, 0x521EECu);
    ctx->pc = 0x521EE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x521EE4u;
    // 0x521ee8: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51FE10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51FE10u, 0x521EE4u, 0x521EECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x521EECu;
label_521eec:
    // 0x521eec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x521eecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_521ef0:
    // 0x521ef0: 0x3e00008  jr          $ra
label_521ef4:
    if (ctx->pc == 0x521EF4u) {
        ctx->pc = 0x521EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x521EF0u;
        // 0x521ef4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x521EF8u;
        goto label_fallthrough_0x521ef0;
    }
    ctx->pc = 0x521EF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x521EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x521EF0u;
        // 0x521ef4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x521EF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x521ef0:
    ctx->pc = 0x521EF8u;
}
