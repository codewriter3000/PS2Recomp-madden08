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

// Function: FUN_0062b4d8
// Address: 0x62b4d8 - 0x62b530
void FUN_0062b4d8_0x62b4d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0062b4d8_0x62b4d8");
#endif

    switch (ctx->pc) {
        case 0x62b514u: goto label_62b514;
        default: break;
    }

    ctx->pc = 0x62b4d8u;

    // 0x62b4d8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x62b4d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x62b4dc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x62b4dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x62b4e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x62b4e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x62b4e4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x62b4e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62b4e8: 0x8e0208a0  lw          $v0, 0x8A0($s0)
    ctx->pc = 0x62b4e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2208)));
    // 0x62b4ec: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x62b4ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x62b4f0: 0x10a20008  beq         $a1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x62B4F0u;
    {
        const bool branch_taken_0x62b4f0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x62B4F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62B4F0u;
        // 0x62b4f4: 0x24060030  addiu       $a2, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62b4f0) {
            ctx->pc = 0x62B514u;
            goto label_62b514;
        }
    }
    ctx->pc = 0x62B4F8u;
    // 0x62b4f8: 0x451023  subu        $v0, $v0, $a1
    ctx->pc = 0x62b4f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x62b4fc: 0xa61818  mult        $v1, $a1, $a2
    ctx->pc = 0x62b4fcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x62b500: 0x460018  mult        $zero, $v0, $a2
    ctx->pc = 0x62b500u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x62b504: 0x702021  addu        $a0, $v1, $s0
    ctx->pc = 0x62b504u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x62b508: 0x3012  mflo        $a2
    ctx->pc = 0x62b508u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x62b50c: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x62B50Cu;
    SET_GPR_U32(ctx, 31, 0x62B514u);
    ctx->pc = 0x62B510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62B50Cu;
    // 0x62b510: 0x24850030  addiu       $a1, $a0, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x62B50Cu, 0x62B514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62B514u;
label_62b514:
    // 0x62b514: 0x8e0208a0  lw          $v0, 0x8A0($s0)
    ctx->pc = 0x62b514u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2208)));
    // 0x62b518: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x62b518u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x62b51c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x62b51cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x62b520: 0xae0208a0  sw          $v0, 0x8A0($s0)
    ctx->pc = 0x62b520u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2208), GPR_U32(ctx, 2));
    // 0x62b524: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x62b524u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x62b528: 0x3e00008  jr          $ra
    ctx->pc = 0x62B528u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x62B52Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62B528u;
        // 0x62b52c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x62B528u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x62B530u;
}
