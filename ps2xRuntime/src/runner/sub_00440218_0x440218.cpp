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

// Function: sub_00440218
// Address: 0x440218 - 0x440268
void sub_00440218_0x440218(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00440218_0x440218");
#endif

    switch (ctx->pc) {
        case 0x440250u: goto label_440250;
        default: break;
    }

    ctx->pc = 0x440218u;

    // 0x440218: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x440218u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x44021c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x44021cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x440220: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x440220u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x440224: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x440224u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x440228: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x440228u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x44022c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x44022cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x440230: 0xa200002c  sb          $zero, 0x2C($s0)
    ctx->pc = 0x440230u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 44), (uint8_t)GPR_U32(ctx, 0));
    // 0x440234: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x440234u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    // 0x440238: 0xae030014  sw          $v1, 0x14($s0)
    ctx->pc = 0x440238u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 3));
    // 0x44023c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x44023cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x440240: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x440240u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x440244: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x440244u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x440248: 0xc1100ac  jal         func_4402B0
    ctx->pc = 0x440248u;
    SET_GPR_U32(ctx, 31, 0x440250u);
    ctx->pc = 0x44024Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x440248u;
    // 0x44024c: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4402B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4402B0u, 0x440248u, 0x440250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x440250u;
label_440250:
    // 0x440250: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x440250u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x440254: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x440254u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x440258: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x440258u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x44025c: 0x3e00008  jr          $ra
    ctx->pc = 0x44025Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x440260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44025Cu;
        // 0x440260: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44025Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x440264u;
    // 0x440264: 0x0  nop
    ctx->pc = 0x440264u;
    // NOP
}
