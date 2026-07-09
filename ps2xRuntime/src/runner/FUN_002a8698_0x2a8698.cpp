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

// Function: FUN_002a8698
// Address: 0x2a8698 - 0x2a8710
void FUN_002a8698_0x2a8698(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002a8698_0x2a8698");
#endif

    switch (ctx->pc) {
        case 0x2a86dcu: goto label_2a86dc;
        case 0x2a86f4u: goto label_2a86f4;
        case 0x2a8700u: goto label_2a8700;
        default: break;
    }

    ctx->pc = 0x2a8698u;

    // 0x2a8698: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2a8698u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2a869c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x2a869cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2a86a0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2a86a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2a86a4: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x2a86a4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a86a8: 0x9382ffdd  lbu         $v0, -0x23($gp)
    ctx->pc = 0x2a86a8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294967261)));
    // 0x2a86ac: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x2a86acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a86b0: 0x82800a  movz        $s0, $a0, $v0
    ctx->pc = 0x2a86b0u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 4));
    // 0x2a86b4: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2A86B4u;
    {
        const bool branch_taken_0x2a86b4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A86B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A86B4u;
        // 0x2a86b8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a86b4) {
            ctx->pc = 0x2A86CCu;
            goto label_2a86cc;
        }
    }
    ctx->pc = 0x2A86BCu;
    // 0x2a86bc: 0x12070009  beq         $s0, $a3, . + 4 + (0x9 << 2)
    ctx->pc = 0x2A86BCu;
    {
        const bool branch_taken_0x2a86bc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 7));
        ctx->pc = 0x2A86C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A86BCu;
        // 0x2a86c0: 0x8f84ffd8  lw          $a0, -0x28($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294967256)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a86bc) {
            ctx->pc = 0x2A86E4u;
            goto label_2a86e4;
        }
    }
    ctx->pc = 0x2A86C4u;
    // 0x2a86c4: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x2A86C4u;
    {
        const bool branch_taken_0x2a86c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a86c4) {
            ctx->pc = 0x2A86F8u;
            goto label_2a86f8;
        }
    }
    ctx->pc = 0x2A86CCu;
label_2a86cc:
    // 0x2a86cc: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2a86ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x2a86d0: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x2a86d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a86d4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A86D4u;
    SET_GPR_U32(ctx, 31, 0x2A86DCu);
    ctx->pc = 0x2A86D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A86D4u;
    // 0x2a86d8: 0x24a5d750  addiu       $a1, $a1, -0x28B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956880));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A86D4u, 0x2A86DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A86DCu;
label_2a86dc:
    // 0x2a86dc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2A86DCu;
    {
        const bool branch_taken_0x2a86dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A86E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A86DCu;
        // 0x2a86e0: 0x8f84ffd8  lw          $a0, -0x28($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294967256)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a86dc) {
            ctx->pc = 0x2A86F8u;
            goto label_2a86f8;
        }
    }
    ctx->pc = 0x2A86E4u;
label_2a86e4:
    // 0x2a86e4: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a86e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a86e8: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x2a86e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a86ec: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A86ECu;
    SET_GPR_U32(ctx, 31, 0x2A86F4u);
    ctx->pc = 0x2A86F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A86ECu;
    // 0x2a86f0: 0x24a5ece0  addiu       $a1, $a1, -0x1320 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962400));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A86ECu, 0x2A86F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A86F4u;
label_2a86f4:
    // 0x2a86f4: 0x8f84ffd8  lw          $a0, -0x28($gp)
    ctx->pc = 0x2a86f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294967256)));
label_2a86f8:
    // 0x2a86f8: 0xc0aa1e4  jal         func_2A8790
    ctx->pc = 0x2A86F8u;
    SET_GPR_U32(ctx, 31, 0x2A8700u);
    ctx->pc = 0x2A86FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A86F8u;
    // 0x2a86fc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A8790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A8790u, 0x2A86F8u, 0x2A8700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A8700u;
label_2a8700:
    // 0x2a8700: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2a8700u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2a8704: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2a8704u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2a8708: 0x3e00008  jr          $ra
    ctx->pc = 0x2A8708u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A870Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A8708u;
        // 0x2a870c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A8708u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A8710u;
}
