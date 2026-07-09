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

// Function: FUN_0043f928
// Address: 0x43f928 - 0x43f978
void FUN_0043f928_0x43f928(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0043f928_0x43f928");
#endif

    switch (ctx->pc) {
        case 0x43f940u: goto label_43f940;
        case 0x43f95cu: goto label_43f95c;
        case 0x43f968u: goto label_43f968;
        default: break;
    }

    ctx->pc = 0x43f928u;

    // 0x43f928: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x43f928u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x43f92c: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x43f92cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x43f930: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x43f930u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x43f934: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x43f934u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x43f938: 0xc10ff04  jal         func_43FC10
    ctx->pc = 0x43F938u;
    SET_GPR_U32(ctx, 31, 0x43F940u);
    ctx->pc = 0x43F93Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43F938u;
    // 0x43f93c: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43FC10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43FC10u, 0x43F938u, 0x43F940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43F940u;
label_43f940:
    // 0x43f940: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x43f940u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x43f944: 0xaf820e54  sw          $v0, 0xE54($gp)
    ctx->pc = 0x43f944u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 3668), GPR_U32(ctx, 2));
    // 0x43f948: 0x8c62a0d0  lw          $v0, -0x5F30($v1)
    ctx->pc = 0x43f948u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x88A0D0u));
    // 0x43f94c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x43F94Cu;
    {
        const bool branch_taken_0x43f94c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x43F950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43F94Cu;
        // 0x43f950: 0x8f840e54  lw          $a0, 0xE54($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3668)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43f94c) {
            ctx->pc = 0x43F960u;
            goto label_43f960;
        }
    }
    ctx->pc = 0x43F954u;
    // 0x43f954: 0xc10fdbc  jal         func_43F6F0
    ctx->pc = 0x43F954u;
    SET_GPR_U32(ctx, 31, 0x43F95Cu);
    ctx->pc = 0x43F6F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43F6F0u, 0x43F954u, 0x43F95Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43F95Cu;
label_43f95c:
    // 0x43f95c: 0x8f840e54  lw          $a0, 0xE54($gp)
    ctx->pc = 0x43f95cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3668)));
label_43f960:
    // 0x43f960: 0xc10fd8c  jal         func_43F630
    ctx->pc = 0x43F960u;
    SET_GPR_U32(ctx, 31, 0x43F968u);
    ctx->pc = 0x43F964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43F960u;
    // 0x43f964: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43F630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43F630u, 0x43F960u, 0x43F968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43F968u;
label_43f968:
    // 0x43f968: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x43f968u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x43f96c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x43f96cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x43f970: 0x3e00008  jr          $ra
    ctx->pc = 0x43F970u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x43F974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43F970u;
        // 0x43f974: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43F970u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43F978u;
}
