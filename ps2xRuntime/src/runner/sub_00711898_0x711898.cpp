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

// Function: sub_00711898
// Address: 0x711898 - 0x711910
void sub_00711898_0x711898(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00711898_0x711898");
#endif

    switch (ctx->pc) {
        case 0x7118bcu: goto label_7118bc;
        case 0x7118e4u: goto label_7118e4;
        default: break;
    }

    ctx->pc = 0x711898u;

    // 0x711898: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x711898u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x71189c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x71189cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7118a0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7118a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7118a4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7118a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7118a8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7118a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x7118ac: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x7118acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7118b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7118b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7118b4: 0xc1f6f92  jal         func_7DBE48
    ctx->pc = 0x7118B4u;
    SET_GPR_U32(ctx, 31, 0x7118BCu);
    ctx->pc = 0x7118B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7118B4u;
    // 0x7118b8: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DBE48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DBE48u, 0x7118B4u, 0x7118BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7118BCu;
label_7118bc:
    // 0x7118bc: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x7118BCu;
    {
        const bool branch_taken_0x7118bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7118C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7118BCu;
        // 0x7118c0: 0x3c030094  lui         $v1, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7118bc) {
            ctx->pc = 0x7118F0u;
            goto label_7118f0;
        }
    }
    ctx->pc = 0x7118C4u;
    // 0x7118c4: 0x102080  sll         $a0, $s0, 2
    ctx->pc = 0x7118c4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x7118c8: 0x8c628770  lw          $v0, -0x7890($v1)
    ctx->pc = 0x7118c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294936432)));
    // 0x7118cc: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x7118ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x7118d0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x7118d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7118d4: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x7118D4u;
    {
        const bool branch_taken_0x7118d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7118D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7118D4u;
        // 0x7118d8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7118d4) {
            ctx->pc = 0x7118F0u;
            goto label_7118f0;
        }
    }
    ctx->pc = 0x7118DCu;
    // 0x7118dc: 0xc1f62a6  jal         func_7D8A98
    ctx->pc = 0x7118DCu;
    SET_GPR_U32(ctx, 31, 0x7118E4u);
    ctx->pc = 0x7118E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7118DCu;
    // 0x7118e0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8A98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8A98u, 0x7118DCu, 0x7118E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7118E4u;
label_7118e4:
    // 0x7118e4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x7118e4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7118e8: 0x14600002  bnez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x7118E8u;
    {
        const bool branch_taken_0x7118e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7118ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7118E8u;
        // 0x7118ec: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7118e8) {
            ctx->pc = 0x7118F4u;
            goto label_7118f4;
        }
    }
    ctx->pc = 0x7118F0u;
label_7118f0:
    // 0x7118f0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x7118f0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7118f4:
    // 0x7118f4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7118f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7118f8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7118f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7118fc: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x7118fcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x711900: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x711900u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x711904: 0x3e00008  jr          $ra
    ctx->pc = 0x711904u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x711908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x711904u;
        // 0x711908: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x711904u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x71190Cu;
    // 0x71190c: 0x0  nop
    ctx->pc = 0x71190cu;
    // NOP
}
