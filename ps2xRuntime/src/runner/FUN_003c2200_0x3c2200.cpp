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

// Function: FUN_003c2200
// Address: 0x3c2200 - 0x3c2248
void FUN_003c2200_0x3c2200(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c2200_0x3c2200");
#endif

    switch (ctx->pc) {
        case 0x3c221cu: goto label_3c221c;
        case 0x3c2230u: goto label_3c2230;
        case 0x3c2238u: goto label_3c2238;
        default: break;
    }

    ctx->pc = 0x3c2200u;

    // 0x3c2200: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3c2200u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3c2204: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3c2204u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c2208: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3c2208u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3c220c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c220cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3c2210: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3c2210u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c2214: 0xc115d5a  jal         func_457568
    ctx->pc = 0x3C2214u;
    SET_GPR_U32(ctx, 31, 0x3C221Cu);
    ctx->pc = 0x3C2218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C2214u;
    // 0x3c2218: 0x8e040018  lw          $a0, 0x18($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3C2214u, 0x3C221Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C221Cu;
label_3c221c:
    // 0x3c221c: 0x8e050034  lw          $a1, 0x34($s0)
    ctx->pc = 0x3c221cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x3c2220: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3c2220u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c2224: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x3c2224u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x3c2228: 0xc0f04a4  jal         func_3C1290
    ctx->pc = 0x3C2228u;
    SET_GPR_U32(ctx, 31, 0x3C2230u);
    ctx->pc = 0x3C222Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C2228u;
    // 0x3c222c: 0x2406044e  addiu       $a2, $zero, 0x44E (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1102));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C1290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C1290u, 0x3C2228u, 0x3C2230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C2230u;
label_3c2230:
    // 0x3c2230: 0xc115d3c  jal         func_4574F0
    ctx->pc = 0x3C2230u;
    SET_GPR_U32(ctx, 31, 0x3C2238u);
    ctx->pc = 0x3C2234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C2230u;
    // 0x3c2234: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3C2230u, 0x3C2238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C2238u;
label_3c2238:
    // 0x3c2238: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3c2238u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3c223c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c223cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3c2240: 0x3e00008  jr          $ra
    ctx->pc = 0x3C2240u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C2244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2240u;
        // 0x3c2244: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C2240u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C2248u;
}
