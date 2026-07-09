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

// Function: sub_00410218
// Address: 0x410218 - 0x410258
void sub_00410218_0x410218(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00410218_0x410218");
#endif

    switch (ctx->pc) {
        case 0x41023cu: goto label_41023c;
        default: break;
    }

    ctx->pc = 0x410218u;

    // 0x410218: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x410218u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x41021c: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x41021cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x410220: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x410220u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x410224: 0x24a54458  addiu       $a1, $a1, 0x4458
    ctx->pc = 0x410224u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17496));
    // 0x410228: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x410228u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41022c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x41022cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x410230: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x410230u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x410234: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x410234u;
    SET_GPR_U32(ctx, 31, 0x41023Cu);
    ctx->pc = 0x410238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x410234u;
    // 0x410238: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x410234u, 0x41023Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41023Cu;
label_41023c:
    // 0x41023c: 0x8f830918  lw          $v1, 0x918($gp)
    ctx->pc = 0x41023cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2328)));
    // 0x410240: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x410240u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x410244: 0xac700048  sw          $s0, 0x48($v1)
    ctx->pc = 0x410244u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 72), GPR_U32(ctx, 16));
    // 0x410248: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x410248u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x41024c: 0x3e00008  jr          $ra
    ctx->pc = 0x41024Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x410250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41024Cu;
        // 0x410250: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41024Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x410254u;
    // 0x410254: 0x0  nop
    ctx->pc = 0x410254u;
    // NOP
}
