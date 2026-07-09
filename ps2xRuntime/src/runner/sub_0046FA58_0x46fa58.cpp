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

// Function: sub_0046FA58
// Address: 0x46fa58 - 0x46fab8
void sub_0046FA58_0x46fa58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0046FA58_0x46fa58");
#endif

    switch (ctx->pc) {
        case 0x46fa70u: goto label_46fa70;
        case 0x46fa7cu: goto label_46fa7c;
        default: break;
    }

    ctx->pc = 0x46fa58u;

    // 0x46fa58: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x46fa58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x46fa5c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x46fa5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x46fa60: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x46fa60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x46fa64: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x46fa64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x46fa68: 0xc11c366  jal         func_470D98
    ctx->pc = 0x46FA68u;
    SET_GPR_U32(ctx, 31, 0x46FA70u);
    ctx->pc = 0x46FA6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46FA68u;
    // 0x46fa6c: 0x24110007  addiu       $s1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x470D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x470D98u, 0x46FA68u, 0x46FA70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46FA70u;
label_46fa70:
    // 0x46fa70: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x46fa70u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x46fa74: 0xc11be60  jal         func_46F980
    ctx->pc = 0x46FA74u;
    SET_GPR_U32(ctx, 31, 0x46FA7Cu);
    ctx->pc = 0x46FA78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46FA74u;
    // 0x46fa78: 0x28603  sra         $s0, $v0, 24 (Delay Slot)
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F980u, 0x46FA74u, 0x46FA7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46FA7Cu;
label_46fa7c:
    // 0x46fa7c: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x46fa7cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x46fa80: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x46FA80u;
    {
        const bool branch_taken_0x46fa80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x46FA84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46FA80u;
        // 0x46fa84: 0x24030034  addiu       $v1, $zero, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46fa80) {
            ctx->pc = 0x46FA9Cu;
            goto label_46fa9c;
        }
    }
    ctx->pc = 0x46FA88u;
    // 0x46fa88: 0x3c020085  lui         $v0, 0x85
    ctx->pc = 0x46fa88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)133 << 16));
    // 0x46fa8c: 0x2031818  mult        $v1, $s0, $v1
    ctx->pc = 0x46fa8cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x46fa90: 0x24423600  addiu       $v0, $v0, 0x3600
    ctx->pc = 0x46fa90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 13824));
    // 0x46fa94: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x46fa94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x46fa98: 0x8c510004  lw          $s1, 0x4($v0)
    ctx->pc = 0x46fa98u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_46fa9c:
    // 0x46fa9c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x46fa9cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46faa0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x46faa0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x46faa4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x46faa4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x46faa8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x46faa8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x46faac: 0x3e00008  jr          $ra
    ctx->pc = 0x46FAACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46FAB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46FAACu;
        // 0x46fab0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46FAACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46FAB4u;
    // 0x46fab4: 0x0  nop
    ctx->pc = 0x46fab4u;
    // NOP
}
