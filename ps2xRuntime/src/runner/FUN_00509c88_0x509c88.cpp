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

// Function: FUN_00509c88
// Address: 0x509c88 - 0x509d00
void FUN_00509c88_0x509c88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00509c88_0x509c88");
#endif

    switch (ctx->pc) {
        case 0x509ca8u: goto label_509ca8;
        case 0x509cb0u: goto label_509cb0;
        case 0x509cb8u: goto label_509cb8;
        case 0x509cd4u: goto label_509cd4;
        default: break;
    }

    ctx->pc = 0x509c88u;

    // 0x509c88: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x509c88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x509c8c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x509c8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x509c90: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x509c90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x509c94: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x509c94u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x509c98: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x509c98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x509c9c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x509c9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x509ca0: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x509CA0u;
    SET_GPR_U32(ctx, 31, 0x509CA8u);
    ctx->pc = 0x509CA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x509CA0u;
    // 0x509ca4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x509CA0u, 0x509CA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x509CA8u;
label_509ca8:
    // 0x509ca8: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x509CA8u;
    SET_GPR_U32(ctx, 31, 0x509CB0u);
    ctx->pc = 0x509CACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x509CA8u;
    // 0x509cac: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x509CA8u, 0x509CB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x509CB0u;
label_509cb0:
    // 0x509cb0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x509CB0u;
    {
        const bool branch_taken_0x509cb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x509CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x509CB0u;
        // 0x509cb4: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x509cb0) {
            ctx->pc = 0x509CBCu;
            goto label_509cbc;
        }
    }
    ctx->pc = 0x509CB8u;
label_509cb8:
    // 0x509cb8: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x509cb8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_509cbc:
    // 0x509cbc: 0x2e02000b  sltiu       $v0, $s0, 0xB
    ctx->pc = 0x509cbcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x509cc0: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x509CC0u;
    {
        const bool branch_taken_0x509cc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x509CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x509CC0u;
        // 0x509cc4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x509cc0) {
            ctx->pc = 0x509CE8u;
            goto label_509ce8;
        }
    }
    ctx->pc = 0x509CC8u;
    // 0x509cc8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x509cc8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x509ccc: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x509CCCu;
    SET_GPR_U32(ctx, 31, 0x509CD4u);
    ctx->pc = 0x509CD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x509CCCu;
    // 0x509cd0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x509CCCu, 0x509CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x509CD4u;
label_509cd4:
    // 0x509cd4: 0x90430028  lbu         $v1, 0x28($v0)
    ctx->pc = 0x509cd4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x509cd8: 0x92220001  lbu         $v0, 0x1($s1)
    ctx->pc = 0x509cd8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x509cdc: 0x1462fff6  bne         $v1, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x509CDCu;
    {
        const bool branch_taken_0x509cdc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x509CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x509CDCu;
        // 0x509ce0: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x509cdc) {
            ctx->pc = 0x509CB8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_509cb8;
        }
    }
    ctx->pc = 0x509CE4u;
    // 0x509ce4: 0xa2300001  sb          $s0, 0x1($s1)
    ctx->pc = 0x509ce4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1), (uint8_t)GPR_U32(ctx, 16));
label_509ce8:
    // 0x509ce8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x509ce8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x509cec: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x509cecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x509cf0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x509cf0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x509cf4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x509cf4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x509cf8: 0x3e00008  jr          $ra
    ctx->pc = 0x509CF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x509CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x509CF8u;
        // 0x509cfc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x509CF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x509D00u;
}
