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

// Function: sub_004920D8
// Address: 0x4920d8 - 0x492138
void sub_004920D8_0x4920d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004920D8_0x4920d8");
#endif

    switch (ctx->pc) {
        case 0x4920fcu: goto label_4920fc;
        case 0x49210cu: goto label_49210c;
        case 0x492124u: goto label_492124;
        default: break;
    }

    ctx->pc = 0x4920d8u;

    // 0x4920d8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4920d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4920dc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4920dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4920e0: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x4920e0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x4920e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4920e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4920e8: 0x8e024e00  lw          $v0, 0x4E00($s0)
    ctx->pc = 0x4920e8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x914E00u));
    // 0x4920ec: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4920ECu;
    {
        const bool branch_taken_0x4920ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4920F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4920ECu;
        // 0x4920f0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4920ec) {
            ctx->pc = 0x492104u;
            goto label_492104;
        }
    }
    ctx->pc = 0x4920F4u;
    // 0x4920f4: 0xc147480  jal         func_51D200
    ctx->pc = 0x4920F4u;
    SET_GPR_U32(ctx, 31, 0x4920FCu);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4920F4u, 0x4920FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4920FCu;
label_4920fc:
    // 0x4920fc: 0xae024e00  sw          $v0, 0x4E00($s0)
    ctx->pc = 0x4920fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 19968), GPR_U32(ctx, 2));
    // 0x492100: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x492100u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_492104:
    // 0x492104: 0xc1ba5f8  jal         func_6E97E0
    ctx->pc = 0x492104u;
    SET_GPR_U32(ctx, 31, 0x49210Cu);
    ctx->pc = 0x492108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x492104u;
    // 0x492108: 0xa38289fa  sb          $v0, -0x7606($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937082), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E97E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97E0u, 0x492104u, 0x49210Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49210Cu;
label_49210c:
    // 0x49210c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x49210cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x492110: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x492110u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x492114: 0x24060009  addiu       $a2, $zero, 0x9
    ctx->pc = 0x492114u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x492118: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x492118u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49211c: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x49211Cu;
    SET_GPR_U32(ctx, 31, 0x492124u);
    ctx->pc = 0x492120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49211Cu;
    // 0x492120: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x49211Cu, 0x492124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x492124u;
label_492124:
    // 0x492124: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x492124u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x492128: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x492128u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x49212c: 0x3e00008  jr          $ra
    ctx->pc = 0x49212Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x492130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49212Cu;
        // 0x492130: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x49212Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x492134u;
    // 0x492134: 0x0  nop
    ctx->pc = 0x492134u;
    // NOP
}
