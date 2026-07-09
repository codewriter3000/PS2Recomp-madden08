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

// Function: sub_003FC1F0
// Address: 0x3fc1f0 - 0x3fc238
void sub_003FC1F0_0x3fc1f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003FC1F0_0x3fc1f0");
#endif

    switch (ctx->pc) {
        case 0x3fc210u: goto label_3fc210;
        default: break;
    }

    ctx->pc = 0x3fc1f0u;

    // 0x3fc1f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3fc1f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3fc1f4: 0x3c027468  lui         $v0, 0x7468
    ctx->pc = 0x3fc1f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29800 << 16));
    // 0x3fc1f8: 0x34427072  ori         $v0, $v0, 0x7072
    ctx->pc = 0x3fc1f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28786);
    // 0x3fc1fc: 0x10a20006  beq         $a1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3FC1FCu;
    {
        const bool branch_taken_0x3fc1fc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x3FC200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FC1FCu;
        // 0x3fc200: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fc1fc) {
            ctx->pc = 0x3FC218u;
            goto label_3fc218;
        }
    }
    ctx->pc = 0x3FC204u;
    // 0x3fc204: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3fc204u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fc208: 0xc0feef0  jal         func_3FBBC0
    ctx->pc = 0x3FC208u;
    SET_GPR_U32(ctx, 31, 0x3FC210u);
    ctx->pc = 0x3FC20Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FC208u;
    // 0x3fc20c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FBBC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FBBC0u, 0x3FC208u, 0x3FC210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FC210u;
label_3fc210:
    // 0x3fc210: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3FC210u;
    {
        const bool branch_taken_0x3fc210 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FC214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FC210u;
        // 0x3fc214: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fc210) {
            ctx->pc = 0x3FC224u;
            goto label_3fc224;
        }
    }
    ctx->pc = 0x3FC218u;
label_3fc218:
    // 0x3fc218: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x3fc218u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x3fc21c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3fc21cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fc220: 0xac664eec  sw          $a2, 0x4EEC($v1)
    ctx->pc = 0x3fc220u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x894EECu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x894EECu, _value); } while (0);
label_3fc224:
    // 0x3fc224: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3fc224u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3fc228: 0x3e00008  jr          $ra
    ctx->pc = 0x3FC228u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3FC22Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FC228u;
        // 0x3fc22c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3FC228u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3FC230u;
    // 0x3fc230: 0x8c620038  lw          $v0, 0x38($v1)
    ctx->pc = 0x3fc230u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 56)));
    // 0x3fc234: 0x0  nop
    ctx->pc = 0x3fc234u;
    // NOP
}
