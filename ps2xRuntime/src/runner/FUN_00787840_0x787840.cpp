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

// Function: FUN_00787840
// Address: 0x787840 - 0x787890
void FUN_00787840_0x787840(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00787840_0x787840");
#endif

    switch (ctx->pc) {
        case 0x787864u: goto label_787864;
        case 0x78787cu: goto label_78787c;
        default: break;
    }

    ctx->pc = 0x787840u;

    // 0x787840: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x787840u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x787844: 0x3c030098  lui         $v1, 0x98
    ctx->pc = 0x787844u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)152 << 16));
    // 0x787848: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x787848u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x78784c: 0x8c622030  lw          $v0, 0x2030($v1)
    ctx->pc = 0x78784cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x982030u));
    // 0x787850: 0x24702030  addiu       $s0, $v1, 0x2030
    ctx->pc = 0x787850u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 8240));
    // 0x787854: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x787854u;
    {
        const bool branch_taken_0x787854 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x787858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x787854u;
        // 0x787858: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x787854) {
            ctx->pc = 0x78787Cu;
            goto label_78787c;
        }
    }
    ctx->pc = 0x78785Cu;
    // 0x78785c: 0xc1e1b64  jal         func_786D90
    ctx->pc = 0x78785Cu;
    SET_GPR_U32(ctx, 31, 0x787864u);
    ctx->pc = 0x786D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x786D90u, 0x78785Cu, 0x787864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x787864u;
label_787864:
    // 0x787864: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x787864u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x787868: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x787868u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x78786c: 0x24a5f458  addiu       $a1, $a1, -0xBA8
    ctx->pc = 0x78786cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964312));
    // 0x787870: 0x24c63348  addiu       $a2, $a2, 0x3348
    ctx->pc = 0x787870u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 13128));
    // 0x787874: 0xc1e19e6  jal         func_786798
    ctx->pc = 0x787874u;
    SET_GPR_U32(ctx, 31, 0x78787Cu);
    ctx->pc = 0x787878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x787874u;
    // 0x787878: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x786798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x786798u, 0x787874u, 0x78787Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78787Cu;
label_78787c:
    // 0x78787c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x78787cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x787880: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x787880u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x787884: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x787884u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x787888: 0x3e00008  jr          $ra
    ctx->pc = 0x787888u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x78788Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x787888u;
        // 0x78788c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x787888u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x787890u;
}
