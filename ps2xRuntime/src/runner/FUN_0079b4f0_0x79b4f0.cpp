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

// Function: FUN_0079b4f0
// Address: 0x79b4f0 - 0x79b548
void FUN_0079b4f0_0x79b4f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0079b4f0_0x79b4f0");
#endif

    switch (ctx->pc) {
        case 0x79b528u: goto label_79b528;
        default: break;
    }

    ctx->pc = 0x79b4f0u;

    // 0x79b4f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x79b4f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x79b4f4: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x79b4f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x79b4f8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x79b4f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x79b4fc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x79b4fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79b500: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x79b500u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x79b504: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x79B504u;
    {
        const bool branch_taken_0x79b504 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x79B508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79B504u;
        // 0x79b508: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79b504) {
            ctx->pc = 0x79B514u;
            goto label_79b514;
        }
    }
    ctx->pc = 0x79B50Cu;
    // 0x79b50c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x79B50Cu;
    {
        const bool branch_taken_0x79b50c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79B510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79B50Cu;
        // 0x79b510: 0x3c100001  lui         $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79b50c) {
            ctx->pc = 0x79B520u;
            goto label_79b520;
        }
    }
    ctx->pc = 0x79B514u;
label_79b514:
    // 0x79b514: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x79b514u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x79b518: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x79b518u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x79b51c: 0x2800a  movz        $s0, $zero, $v0
    ctx->pc = 0x79b51cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_79b520:
    // 0x79b520: 0xc1e521a  jal         func_794868
    ctx->pc = 0x79B520u;
    SET_GPR_U32(ctx, 31, 0x79B528u);
    ctx->pc = 0x794868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x794868u, 0x79B520u, 0x79B528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79B528u;
label_79b528:
    // 0x79b528: 0x30427fff  andi        $v0, $v0, 0x7FFF
    ctx->pc = 0x79b528u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32767);
    // 0x79b52c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x79b52cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x79b530: 0x2442c000  addiu       $v0, $v0, -0x4000
    ctx->pc = 0x79b530u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950912));
    // 0x79b534: 0x501018  mult        $v0, $v0, $s0
    ctx->pc = 0x79b534u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x79b538: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x79b538u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x79b53c: 0x21383  sra         $v0, $v0, 14
    ctx->pc = 0x79b53cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 14));
    // 0x79b540: 0x3e00008  jr          $ra
    ctx->pc = 0x79B540u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79B544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79B540u;
        // 0x79b544: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79B540u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79B548u;
}
