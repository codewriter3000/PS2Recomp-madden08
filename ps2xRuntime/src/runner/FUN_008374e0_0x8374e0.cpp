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

// Function: FUN_008374e0
// Address: 0x8374e0 - 0x837514
void FUN_008374e0_0x8374e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_008374e0_0x8374e0");
#endif

    switch (ctx->pc) {
        case 0x837508u: goto label_837508;
        default: break;
    }

    ctx->pc = 0x8374e0u;

    // 0x8374e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x8374e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x8374e4: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x8374e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x8374e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x8374e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x8374ec: 0x4a00004  bltz        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x8374ECu;
    {
        const bool branch_taken_0x8374ec = (GPR_S32(ctx, 5) < 0);
        ctx->pc = 0x8374F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8374ECu;
        // 0x8374f0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8374ec) {
            ctx->pc = 0x837500u;
            goto label_837500;
        }
    }
    ctx->pc = 0x8374F4u;
    // 0x8374f4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x8374f4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8374f8: 0x45102a  slt         $v0, $v0, $a1
    ctx->pc = 0x8374f8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x8374fc: 0xa2180a  movz        $v1, $a1, $v0
    ctx->pc = 0x8374fcu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 5));
label_837500:
    // 0x837500: 0xc1e42e0  jal         func_790B80
    ctx->pc = 0x837500u;
    SET_GPR_U32(ctx, 31, 0x837508u);
    ctx->pc = 0x837504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x837500u;
    // 0x837504: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x790B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x790B80u, 0x837500u, 0x837508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x837508u;
label_837508:
    // 0x837508: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x837508u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x83750c: 0x3e00008  jr          $ra
    ctx->pc = 0x83750Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x837510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83750Cu;
        // 0x837510: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83750Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x837514u;
}
