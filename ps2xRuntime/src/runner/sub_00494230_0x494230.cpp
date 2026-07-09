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

// Function: sub_00494230
// Address: 0x494230 - 0x494290
void sub_00494230_0x494230(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00494230_0x494230");
#endif

    switch (ctx->pc) {
        case 0x494260u: goto label_494260;
        case 0x494278u: goto label_494278;
        default: break;
    }

    ctx->pc = 0x494230u;

    // 0x494230: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x494230u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x494234: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x494234u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x494238: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x494238u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x49423c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x49423cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x494240: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x494240u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x494244: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x494244u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x494248: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x494248u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49424c: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x49424cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x494250: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x494250u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x494254: 0x24a5dd00  addiu       $a1, $a1, -0x2300
    ctx->pc = 0x494254u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958336));
    // 0x494258: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x494258u;
    SET_GPR_U32(ctx, 31, 0x494260u);
    ctx->pc = 0x49425Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x494258u;
    // 0x49425c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x494258u, 0x494260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x494260u;
label_494260:
    // 0x494260: 0x8e070000  lw          $a3, 0x0($s0)
    ctx->pc = 0x494260u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x494264: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x494264u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x494268: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x494268u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49426c: 0x24a5dd38  addiu       $a1, $a1, -0x22C8
    ctx->pc = 0x49426cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958392));
    // 0x494270: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x494270u;
    SET_GPR_U32(ctx, 31, 0x494278u);
    ctx->pc = 0x494274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x494270u;
    // 0x494274: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x494270u, 0x494278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x494278u;
label_494278:
    // 0x494278: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x494278u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x49427c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x49427cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x494280: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x494280u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x494284: 0x3e00008  jr          $ra
    ctx->pc = 0x494284u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x494288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x494284u;
        // 0x494288: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x494284u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x49428Cu;
    // 0x49428c: 0x0  nop
    ctx->pc = 0x49428cu;
    // NOP
}
