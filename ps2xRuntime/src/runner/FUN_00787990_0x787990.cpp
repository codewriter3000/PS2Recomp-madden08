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

// Function: FUN_00787990
// Address: 0x787990 - 0x7879e0
void FUN_00787990_0x787990(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00787990_0x787990");
#endif

    switch (ctx->pc) {
        case 0x7879b4u: goto label_7879b4;
        case 0x7879ccu: goto label_7879cc;
        default: break;
    }

    ctx->pc = 0x787990u;

    // 0x787990: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x787990u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x787994: 0x3c030098  lui         $v1, 0x98
    ctx->pc = 0x787994u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)152 << 16));
    // 0x787998: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x787998u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x78799c: 0x8c622060  lw          $v0, 0x2060($v1)
    ctx->pc = 0x78799cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x982060u));
    // 0x7879a0: 0x24702060  addiu       $s0, $v1, 0x2060
    ctx->pc = 0x7879a0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 8288));
    // 0x7879a4: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x7879A4u;
    {
        const bool branch_taken_0x7879a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7879A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7879A4u;
        // 0x7879a8: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7879a4) {
            ctx->pc = 0x7879CCu;
            goto label_7879cc;
        }
    }
    ctx->pc = 0x7879ACu;
    // 0x7879ac: 0xc1e1b64  jal         func_786D90
    ctx->pc = 0x7879ACu;
    SET_GPR_U32(ctx, 31, 0x7879B4u);
    ctx->pc = 0x786D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x786D90u, 0x7879ACu, 0x7879B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7879B4u;
label_7879b4:
    // 0x7879b4: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x7879b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x7879b8: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x7879b8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x7879bc: 0x24a5f4a0  addiu       $a1, $a1, -0xB60
    ctx->pc = 0x7879bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964384));
    // 0x7879c0: 0x24c63348  addiu       $a2, $a2, 0x3348
    ctx->pc = 0x7879c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 13128));
    // 0x7879c4: 0xc1e19e6  jal         func_786798
    ctx->pc = 0x7879C4u;
    SET_GPR_U32(ctx, 31, 0x7879CCu);
    ctx->pc = 0x7879C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7879C4u;
    // 0x7879c8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x786798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x786798u, 0x7879C4u, 0x7879CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7879CCu;
label_7879cc:
    // 0x7879cc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7879ccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7879d0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7879d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7879d4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x7879d4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7879d8: 0x3e00008  jr          $ra
    ctx->pc = 0x7879D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7879DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7879D8u;
        // 0x7879dc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7879D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7879E0u;
}
