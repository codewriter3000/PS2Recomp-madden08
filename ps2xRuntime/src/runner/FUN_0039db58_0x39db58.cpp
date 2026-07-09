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

// Function: FUN_0039db58
// Address: 0x39db58 - 0x39dbb0
void FUN_0039db58_0x39db58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039db58_0x39db58");
#endif

    switch (ctx->pc) {
        case 0x39db78u: goto label_39db78;
        case 0x39db84u: goto label_39db84;
        case 0x39db8cu: goto label_39db8c;
        case 0x39dba0u: goto label_39dba0;
        default: break;
    }

    ctx->pc = 0x39db58u;

    // 0x39db58: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x39db58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x39db5c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39db5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x39db60: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x39db60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x39db64: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x39DB64u;
    {
        const bool branch_taken_0x39db64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39DB68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DB64u;
        // 0x39db68: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39db64) {
            ctx->pc = 0x39DB98u;
            goto label_39db98;
        }
    }
    ctx->pc = 0x39DB6Cu;
    // 0x39db6c: 0x8f903aa0  lw          $s0, 0x3AA0($gp)
    ctx->pc = 0x39db6cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15008)));
    // 0x39db70: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x39DB70u;
    SET_GPR_U32(ctx, 31, 0x39DB78u);
    ctx->pc = 0x39DB74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39DB70u;
    // 0x39db74: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x39DB70u, 0x39DB78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39DB78u;
label_39db78:
    // 0x39db78: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x39db78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x39db7c: 0xc0e1f46  jal         func_387D18
    ctx->pc = 0x39DB7Cu;
    SET_GPR_U32(ctx, 31, 0x39DB84u);
    ctx->pc = 0x39DB80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39DB7Cu;
    // 0x39db80: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x387D18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x387D18u, 0x39DB7Cu, 0x39DB84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39DB84u;
label_39db84:
    // 0x39db84: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x39DB84u;
    SET_GPR_U32(ctx, 31, 0x39DB8Cu);
    ctx->pc = 0x39DB88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39DB84u;
    // 0x39db88: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x39DB84u, 0x39DB8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39DB8Cu;
label_39db8c:
    // 0x39db8c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x39db8cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39db90: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x39DB90u;
    {
        const bool branch_taken_0x39db90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39DB94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DB90u;
        // 0x39db94: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39db90) {
            ctx->pc = 0x39DBA0u;
            goto label_39dba0;
        }
    }
    ctx->pc = 0x39DB98u;
label_39db98:
    // 0x39db98: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x39DB98u;
    SET_GPR_U32(ctx, 31, 0x39DBA0u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39DB98u, 0x39DBA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39DBA0u;
label_39dba0:
    // 0x39dba0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x39dba0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x39dba4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x39dba4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x39dba8: 0x3e00008  jr          $ra
    ctx->pc = 0x39DBA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39DBACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DBA8u;
        // 0x39dbac: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39DBA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39DBB0u;
}
