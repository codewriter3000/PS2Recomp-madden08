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

// Function: FUN_007ec198
// Address: 0x7ec198 - 0x7ec208
void FUN_007ec198_0x7ec198(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007ec198_0x7ec198");
#endif

    switch (ctx->pc) {
        case 0x7ec1bcu: goto label_7ec1bc;
        case 0x7ec1e4u: goto label_7ec1e4;
        case 0x7ec1fcu: goto label_7ec1fc;
        default: break;
    }

    ctx->pc = 0x7ec198u;

    // 0x7ec198: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7ec198u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7ec19c: 0x30a20004  andi        $v0, $a1, 0x4
    ctx->pc = 0x7ec19cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)4);
    // 0x7ec1a0: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x7EC1A0u;
    {
        const bool branch_taken_0x7ec1a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EC1A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EC1A0u;
        // 0x7ec1a4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ec1a0) {
            ctx->pc = 0x7EC1C4u;
            goto label_7ec1c4;
        }
    }
    ctx->pc = 0x7EC1A8u;
    // 0x7ec1a8: 0x62c00  sll         $a1, $a2, 16
    ctx->pc = 0x7ec1a8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 16));
    // 0x7ec1ac: 0x73400  sll         $a2, $a3, 16
    ctx->pc = 0x7ec1acu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 16));
    // 0x7ec1b0: 0x52c03  sra         $a1, $a1, 16
    ctx->pc = 0x7ec1b0u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 16));
    // 0x7ec1b4: 0xc1fb93c  jal         func_7EE4F0
    ctx->pc = 0x7EC1B4u;
    SET_GPR_U32(ctx, 31, 0x7EC1BCu);
    ctx->pc = 0x7EC1B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EC1B4u;
    // 0x7ec1b8: 0x63403  sra         $a2, $a2, 16 (Delay Slot)
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EE4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EE4F0u, 0x7EC1B4u, 0x7EC1BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EC1BCu;
label_7ec1bc:
    // 0x7ec1bc: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x7EC1BCu;
    {
        const bool branch_taken_0x7ec1bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EC1C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EC1BCu;
        // 0x7ec1c0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ec1bc) {
            ctx->pc = 0x7EC200u;
            goto label_7ec200;
        }
    }
    ctx->pc = 0x7EC1C4u;
label_7ec1c4:
    // 0x7ec1c4: 0x30a20008  andi        $v0, $a1, 0x8
    ctx->pc = 0x7ec1c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)8);
    // 0x7ec1c8: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x7EC1C8u;
    {
        const bool branch_taken_0x7ec1c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EC1CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EC1C8u;
        // 0x7ec1cc: 0x30a20002  andi        $v0, $a1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ec1c8) {
            ctx->pc = 0x7EC1ECu;
            goto label_7ec1ec;
        }
    }
    ctx->pc = 0x7EC1D0u;
    // 0x7ec1d0: 0x62c00  sll         $a1, $a2, 16
    ctx->pc = 0x7ec1d0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 16));
    // 0x7ec1d4: 0x73400  sll         $a2, $a3, 16
    ctx->pc = 0x7ec1d4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 16));
    // 0x7ec1d8: 0x52c03  sra         $a1, $a1, 16
    ctx->pc = 0x7ec1d8u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 16));
    // 0x7ec1dc: 0xc1fcbf4  jal         func_7F2FD0
    ctx->pc = 0x7EC1DCu;
    SET_GPR_U32(ctx, 31, 0x7EC1E4u);
    ctx->pc = 0x7EC1E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EC1DCu;
    // 0x7ec1e0: 0x63403  sra         $a2, $a2, 16 (Delay Slot)
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F2FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F2FD0u, 0x7EC1DCu, 0x7EC1E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EC1E4u;
label_7ec1e4:
    // 0x7ec1e4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x7EC1E4u;
    {
        const bool branch_taken_0x7ec1e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EC1E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EC1E4u;
        // 0x7ec1e8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ec1e4) {
            ctx->pc = 0x7EC200u;
            goto label_7ec200;
        }
    }
    ctx->pc = 0x7EC1ECu;
label_7ec1ec:
    // 0x7ec1ec: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7EC1ECu;
    {
        const bool branch_taken_0x7ec1ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EC1F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EC1ECu;
        // 0x7ec1f0: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ec1ec) {
            ctx->pc = 0x7EC1FCu;
            goto label_7ec1fc;
        }
    }
    ctx->pc = 0x7EC1F4u;
    // 0x7ec1f4: 0xc1fa7a2  jal         func_7E9E88
    ctx->pc = 0x7EC1F4u;
    SET_GPR_U32(ctx, 31, 0x7EC1FCu);
    ctx->pc = 0x7EC1F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EC1F4u;
    // 0x7ec1f8: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E9E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E9E88u, 0x7EC1F4u, 0x7EC1FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EC1FCu;
label_7ec1fc:
    // 0x7ec1fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7ec1fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7ec200:
    // 0x7ec200: 0x3e00008  jr          $ra
    ctx->pc = 0x7EC200u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7EC204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EC200u;
        // 0x7ec204: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7EC200u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7EC208u;
}
