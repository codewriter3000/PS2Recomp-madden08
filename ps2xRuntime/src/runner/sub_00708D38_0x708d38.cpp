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

// Function: sub_00708D38
// Address: 0x708d38 - 0x708d98
void sub_00708D38_0x708d38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00708D38_0x708d38");
#endif

    switch (ctx->pc) {
        case 0x708d80u: goto label_708d80;
        default: break;
    }

    ctx->pc = 0x708d38u;

    // 0x708d38: 0x2406001c  addiu       $a2, $zero, 0x1C
    ctx->pc = 0x708d38u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x708d3c: 0x2402004c  addiu       $v0, $zero, 0x4C
    ctx->pc = 0x708d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    // 0x708d40: 0x862018  mult        $a0, $a0, $a2
    ctx->pc = 0x708d40u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x708d44: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x708d44u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x708d48: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x708d48u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x708d4c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x708d4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x708d50: 0xa22818  mult        $a1, $a1, $v0
    ctx->pc = 0x708d50u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x708d54: 0x2463e400  addiu       $v1, $v1, -0x1C00
    ctx->pc = 0x708d54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294960128));
    // 0x708d58: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x708d58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x708d5c: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x708d5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x708d60: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x708d60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x708d64: 0x9043000c  lbu         $v1, 0xC($v0)
    ctx->pc = 0x708d64u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x708d68: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x708D68u;
    {
        const bool branch_taken_0x708d68 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x708D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x708D68u;
        // 0x708d6c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x708d68) {
            ctx->pc = 0x708D84u;
            goto label_708d84;
        }
    }
    ctx->pc = 0x708D70u;
    // 0x708d70: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x708d70u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x708d74: 0x24440021  addiu       $a0, $v0, 0x21
    ctx->pc = 0x708d74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 33));
    // 0x708d78: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x708D78u;
    SET_GPR_U32(ctx, 31, 0x708D80u);
    ctx->pc = 0x708D7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x708D78u;
    // 0x708d7c: 0x24a5a1f0  addiu       $a1, $a1, -0x5E10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943216));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x708D78u, 0x708D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x708D80u;
label_708d80:
    // 0x708d80: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x708d80u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_708d84:
    // 0x708d84: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x708d84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x708d88: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x708d88u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x708d8c: 0x3e00008  jr          $ra
    ctx->pc = 0x708D8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x708D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x708D8Cu;
        // 0x708d90: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x708D8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x708D94u;
    // 0x708d94: 0x0  nop
    ctx->pc = 0x708d94u;
    // NOP
}
