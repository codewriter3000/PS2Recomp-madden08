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

// Function: sub_0057B1C0
// Address: 0x57b1c0 - 0x57b228
void sub_0057B1C0_0x57b1c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0057B1C0_0x57b1c0");
#endif

    switch (ctx->pc) {
        case 0x57b1f4u: goto label_57b1f4;
        default: break;
    }

    ctx->pc = 0x57b1c0u;

    // 0x57b1c0: 0x24020015  addiu       $v0, $zero, 0x15
    ctx->pc = 0x57b1c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x57b1c4: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x57b1c4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x57b1c8: 0x82001b  divu        $zero, $a0, $v0
    ctx->pc = 0x57b1c8u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x57b1cc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x57b1ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x57b1d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x57b1d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x57b1d4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x57b1d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57b1d8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x57b1d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57b1dc: 0x2405007f  addiu       $a1, $zero, 0x7F
    ctx->pc = 0x57b1dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x57b1e0: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x57B1E0u;
    {
        const bool branch_taken_0x57b1e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x57b1e0) {
            ctx->pc = 0x57B1E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x57B1E0u;
            // 0x57b1e4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x57B1E8u;
            goto label_57b1e8;
        }
    }
    ctx->pc = 0x57B1E8u;
label_57b1e8:
    // 0x57b1e8: 0x2010  mfhi        $a0
    ctx->pc = 0x57b1e8u;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x57b1ec: 0xc18f0a2  jal         func_63C288
    ctx->pc = 0x57B1ECu;
    SET_GPR_U32(ctx, 31, 0x57B1F4u);
    ctx->pc = 0x63C288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63C288u, 0x57B1ECu, 0x57B1F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57B1F4u;
label_57b1f4:
    // 0x57b1f4: 0x218c2  srl         $v1, $v0, 3
    ctx->pc = 0x57b1f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 3));
    // 0x57b1f8: 0x30450007  andi        $a1, $v0, 0x7
    ctx->pc = 0x57b1f8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x57b1fc: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x57b1fcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x57b200: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x57b200u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x57b204: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x57b204u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x57b208: 0xa42004  sllv        $a0, $a0, $a1
    ctx->pc = 0x57b208u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), GPR_U32(ctx, 5) & 0x1F));
    // 0x57b20c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x57b20cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x57b210: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x57b210u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x57b214: 0xa2030000  sb          $v1, 0x0($s0)
    ctx->pc = 0x57b214u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x57b218: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x57b218u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x57b21c: 0x3e00008  jr          $ra
    ctx->pc = 0x57B21Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57B220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57B21Cu;
        // 0x57b220: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57B21Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57B224u;
    // 0x57b224: 0x0  nop
    ctx->pc = 0x57b224u;
    // NOP
}
