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

// Function: FUN_002684a0
// Address: 0x2684a0 - 0x268568
void FUN_002684a0_0x2684a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002684a0_0x2684a0");
#endif

    switch (ctx->pc) {
        case 0x2684b8u: goto label_2684b8;
        case 0x2684f8u: goto label_2684f8;
        case 0x26850cu: goto label_26850c;
        case 0x268514u: goto label_268514;
        case 0x26852cu: goto label_26852c;
        case 0x268534u: goto label_268534;
        case 0x26853cu: goto label_26853c;
        case 0x268544u: goto label_268544;
        case 0x268554u: goto label_268554;
        default: break;
    }

    ctx->pc = 0x2684a0u;

    // 0x2684a0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2684a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2684a4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2684a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2684a8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2684a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2684ac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2684acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2684b0: 0xc1fe512  jal         func_7F9448
    ctx->pc = 0x2684B0u;
    SET_GPR_U32(ctx, 31, 0x2684B8u);
    ctx->pc = 0x2684B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2684B0u;
    // 0x2684b4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9448u, 0x2684B0u, 0x2684B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2684B8u;
label_2684b8:
    // 0x2684b8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2684b8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2684bc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2684bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2684c0: 0x12020024  beq         $s0, $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x2684C0u;
    {
        const bool branch_taken_0x2684c0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x2684C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2684C0u;
        // 0x2684c4: 0x2a020002  slti        $v0, $s0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2684c0) {
            ctx->pc = 0x268554u;
            goto label_268554;
        }
    }
    ctx->pc = 0x2684C8u;
    // 0x2684c8: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x2684C8u;
    {
        const bool branch_taken_0x2684c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2684c8) {
            ctx->pc = 0x2684CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2684C8u;
            // 0x2684cc: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2684E0u;
            goto label_2684e0;
        }
    }
    ctx->pc = 0x2684D0u;
    // 0x2684d0: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2684D0u;
    {
        const bool branch_taken_0x2684d0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2684d0) {
            ctx->pc = 0x2684F0u;
            goto label_2684f0;
        }
    }
    ctx->pc = 0x2684D8u;
    // 0x2684d8: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x2684D8u;
    {
        const bool branch_taken_0x2684d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2684DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2684D8u;
        // 0x2684dc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2684d8) {
            ctx->pc = 0x268558u;
            goto label_268558;
        }
    }
    ctx->pc = 0x2684E0u;
label_2684e0:
    // 0x2684e0: 0x1202001a  beq         $s0, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x2684E0u;
    {
        const bool branch_taken_0x2684e0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x2684E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2684E0u;
        // 0x2684e4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2684e0) {
            ctx->pc = 0x26854Cu;
            goto label_26854c;
        }
    }
    ctx->pc = 0x2684E8u;
    // 0x2684e8: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x2684E8u;
    {
        const bool branch_taken_0x2684e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2684ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2684E8u;
        // 0x2684ec: 0x7bb10010  lq          $s1, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2684e8) {
            ctx->pc = 0x26855Cu;
            goto label_26855c;
        }
    }
    ctx->pc = 0x2684F0u;
label_2684f0:
    // 0x2684f0: 0xc1b133c  jal         func_6C4CF0
    ctx->pc = 0x2684F0u;
    SET_GPR_U32(ctx, 31, 0x2684F8u);
    ctx->pc = 0x2684F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2684F0u;
    // 0x2684f4: 0x3c100016  lui         $s0, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)22 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C4CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C4CF0u, 0x2684F0u, 0x2684F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2684F8u;
label_2684f8:
    // 0x2684f8: 0x3c060200  lui         $a2, 0x200
    ctx->pc = 0x2684f8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)512 << 16));
    // 0x2684fc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2684fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268500: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x268500u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268504: 0xc18dc2c  jal         func_6370B0
    ctx->pc = 0x268504u;
    SET_GPR_U32(ctx, 31, 0x26850Cu);
    ctx->pc = 0x268508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x268504u;
    // 0x268508: 0x34c60010  ori         $a2, $a2, 0x10 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)16);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6370B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6370B0u, 0x268504u, 0x26850Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26850Cu;
label_26850c:
    // 0x26850c: 0xc1b133c  jal         func_6C4CF0
    ctx->pc = 0x26850Cu;
    SET_GPR_U32(ctx, 31, 0x268514u);
    ctx->pc = 0x268510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26850Cu;
    // 0x268510: 0x2610b460  addiu       $s0, $s0, -0x4BA0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294947936));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C4CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C4CF0u, 0x26850Cu, 0x268514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x268514u;
label_268514:
    // 0x268514: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x268514u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268518: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x268518u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26851c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x26851cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268520: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x268520u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268524: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x268524u;
    SET_GPR_U32(ctx, 31, 0x26852Cu);
    ctx->pc = 0x268528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x268524u;
    // 0x268528: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x268524u, 0x26852Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26852Cu;
label_26852c:
    // 0x26852c: 0xc1b133c  jal         func_6C4CF0
    ctx->pc = 0x26852Cu;
    SET_GPR_U32(ctx, 31, 0x268534u);
    ctx->pc = 0x6C4CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C4CF0u, 0x26852Cu, 0x268534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x268534u;
label_268534:
    // 0x268534: 0xc18ef70  jal         func_63BDC0
    ctx->pc = 0x268534u;
    SET_GPR_U32(ctx, 31, 0x26853Cu);
    ctx->pc = 0x268538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x268534u;
    // 0x268538: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63BDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63BDC0u, 0x268534u, 0x26853Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26853Cu;
label_26853c:
    // 0x26853c: 0xc099eda  jal         func_267B68
    ctx->pc = 0x26853Cu;
    SET_GPR_U32(ctx, 31, 0x268544u);
    ctx->pc = 0x267B68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x267B68u, 0x26853Cu, 0x268544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x268544u;
label_268544:
    // 0x268544: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x268544u;
    {
        const bool branch_taken_0x268544 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x268548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268544u;
        // 0x268548: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x268544) {
            ctx->pc = 0x268558u;
            goto label_268558;
        }
    }
    ctx->pc = 0x26854Cu;
label_26854c:
    // 0x26854c: 0xc09a0ca  jal         func_268328
    ctx->pc = 0x26854Cu;
    SET_GPR_U32(ctx, 31, 0x268554u);
    ctx->pc = 0x268328u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x268328u, 0x26854Cu, 0x268554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x268554u;
label_268554:
    // 0x268554: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x268554u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_268558:
    // 0x268558: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x268558u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_26855c:
    // 0x26855c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x26855cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x268560: 0x3e00008  jr          $ra
    ctx->pc = 0x268560u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x268564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268560u;
        // 0x268564: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x268560u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x268568u;
}
