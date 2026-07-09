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

// Function: sub_0027C1D8
// Address: 0x27c1d8 - 0x27c260
void sub_0027C1D8_0x27c1d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0027C1D8_0x27c1d8");
#endif

    switch (ctx->pc) {
        case 0x27c218u: goto label_27c218;
        case 0x27c230u: goto label_27c230;
        case 0x27c248u: goto label_27c248;
        default: break;
    }

    ctx->pc = 0x27c1d8u;

    // 0x27c1d8: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x27c1d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x27c1dc: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x27c1dcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x27c1e0: 0x8c64136c  lw          $a0, 0x136C($v1)
    ctx->pc = 0x27c1e0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x94136Cu));
    // 0x27c1e4: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x27c1e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x27c1e8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x27c1e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x27c1ec: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x27c1ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x27c1f0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x27c1f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x27c1f4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x27c1f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x27c1f8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x27c1f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x27c1fc: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x27c1fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27c200: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x27c200u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27c204: 0x24a5dd10  addiu       $a1, $a1, -0x22F0
    ctx->pc = 0x27c204u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958352));
    // 0x27c208: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x27c208u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x27c20c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x27c20cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27c210: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x27C210u;
    SET_GPR_U32(ctx, 31, 0x27C218u);
    ctx->pc = 0x27C214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27C210u;
    // 0x27c214: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x27C210u, 0x27C218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27C218u;
label_27c218:
    // 0x27c218: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x27C218u;
    {
        const bool branch_taken_0x27c218 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x27C21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C218u;
        // 0x27c21c: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c218) {
            ctx->pc = 0x27C238u;
            goto label_27c238;
        }
    }
    ctx->pc = 0x27C220u;
    // 0x27c220: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x27c220u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27c224: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x27c224u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27c228: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x27C228u;
    SET_GPR_U32(ctx, 31, 0x27C230u);
    ctx->pc = 0x27C22Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27C228u;
    // 0x27c22c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x27C228u, 0x27C230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27C230u;
label_27c230:
    // 0x27c230: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x27C230u;
    {
        const bool branch_taken_0x27c230 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27C234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C230u;
        // 0x27c234: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c230) {
            ctx->pc = 0x27C24Cu;
            goto label_27c24c;
        }
    }
    ctx->pc = 0x27C238u;
label_27c238:
    // 0x27c238: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x27c238u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27c23c: 0x24a5c910  addiu       $a1, $a1, -0x36F0
    ctx->pc = 0x27c23cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953232));
    // 0x27c240: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x27C240u;
    SET_GPR_U32(ctx, 31, 0x27C248u);
    ctx->pc = 0x27C244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27C240u;
    // 0x27c244: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x27C240u, 0x27C248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27C248u;
label_27c248:
    // 0x27c248: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x27c248u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_27c24c:
    // 0x27c24c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x27c24cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x27c250: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x27c250u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x27c254: 0x3e00008  jr          $ra
    ctx->pc = 0x27C254u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x27C258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C254u;
        // 0x27c258: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27C254u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x27C25Cu;
    // 0x27c25c: 0x0  nop
    ctx->pc = 0x27c25cu;
    // NOP
}
