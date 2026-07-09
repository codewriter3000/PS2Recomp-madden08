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

// Function: FUN_00439e78
// Address: 0x439e78 - 0x439ee0
void FUN_00439e78_0x439e78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00439e78_0x439e78");
#endif

    switch (ctx->pc) {
        case 0x439e8cu: goto label_439e8c;
        case 0x439eacu: goto label_439eac;
        case 0x439ebcu: goto label_439ebc;
        case 0x439eccu: goto label_439ecc;
        case 0x439ed4u: goto label_439ed4;
        default: break;
    }

    ctx->pc = 0x439e78u;

    // 0x439e78: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x439e78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x439e7c: 0x14800005  bnez        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x439E7Cu;
    {
        const bool branch_taken_0x439e7c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x439E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x439E7Cu;
        // 0x439e80: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x439e7c) {
            ctx->pc = 0x439E94u;
            goto label_439e94;
        }
    }
    ctx->pc = 0x439E84u;
    // 0x439e84: 0xc10e830  jal         func_43A0C0
    ctx->pc = 0x439E84u;
    SET_GPR_U32(ctx, 31, 0x439E8Cu);
    ctx->pc = 0x439E88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x439E84u;
    // 0x439e88: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43A0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43A0C0u, 0x439E84u, 0x439E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x439E8Cu;
label_439e8c:
    // 0x439e8c: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x439E8Cu;
    {
        const bool branch_taken_0x439e8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x439e8c) {
            ctx->pc = 0x439ECCu;
            goto label_439ecc;
        }
    }
    ctx->pc = 0x439E94u;
label_439e94:
    // 0x439e94: 0x480000d  bltz        $a0, . + 4 + (0xD << 2)
    ctx->pc = 0x439E94u;
    {
        const bool branch_taken_0x439e94 = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x439E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x439E94u;
        // 0x439e98: 0x28820003  slti        $v0, $a0, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x439e94) {
            ctx->pc = 0x439ECCu;
            goto label_439ecc;
        }
    }
    ctx->pc = 0x439E9Cu;
    // 0x439e9c: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x439E9Cu;
    {
        const bool branch_taken_0x439e9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x439e9c) {
            ctx->pc = 0x439ECCu;
            goto label_439ecc;
        }
    }
    ctx->pc = 0x439EA4u;
    // 0x439ea4: 0xc104380  jal         func_410E00
    ctx->pc = 0x439EA4u;
    SET_GPR_U32(ctx, 31, 0x439EACu);
    ctx->pc = 0x410E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x410E00u, 0x439EA4u, 0x439EACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x439EACu;
label_439eac:
    // 0x439eac: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x439EACu;
    {
        const bool branch_taken_0x439eac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x439eac) {
            ctx->pc = 0x439EC4u;
            goto label_439ec4;
        }
    }
    ctx->pc = 0x439EB4u;
    // 0x439eb4: 0xc10e830  jal         func_43A0C0
    ctx->pc = 0x439EB4u;
    SET_GPR_U32(ctx, 31, 0x439EBCu);
    ctx->pc = 0x439EB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x439EB4u;
    // 0x439eb8: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43A0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43A0C0u, 0x439EB4u, 0x439EBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x439EBCu;
label_439ebc:
    // 0x439ebc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x439EBCu;
    {
        const bool branch_taken_0x439ebc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x439ebc) {
            ctx->pc = 0x439ECCu;
            goto label_439ecc;
        }
    }
    ctx->pc = 0x439EC4u;
label_439ec4:
    // 0x439ec4: 0xc10e830  jal         func_43A0C0
    ctx->pc = 0x439EC4u;
    SET_GPR_U32(ctx, 31, 0x439ECCu);
    ctx->pc = 0x439EC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x439EC4u;
    // 0x439ec8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43A0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43A0C0u, 0x439EC4u, 0x439ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x439ECCu;
label_439ecc:
    // 0x439ecc: 0xc10e7b8  jal         func_439EE0
    ctx->pc = 0x439ECCu;
    SET_GPR_U32(ctx, 31, 0x439ED4u);
    ctx->pc = 0x439EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x439EE0u, 0x439ECCu, 0x439ED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x439ED4u;
label_439ed4:
    // 0x439ed4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x439ed4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x439ed8: 0x3e00008  jr          $ra
    ctx->pc = 0x439ED8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x439EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x439ED8u;
        // 0x439edc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x439ED8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x439EE0u;
}
