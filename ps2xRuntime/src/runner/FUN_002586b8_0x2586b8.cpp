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

// Function: FUN_002586b8
// Address: 0x2586b8 - 0x258788
void FUN_002586b8_0x2586b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002586b8_0x2586b8");
#endif

    switch (ctx->pc) {
        case 0x258714u: goto label_258714;
        case 0x258730u: goto label_258730;
        case 0x25874cu: goto label_25874c;
        case 0x258768u: goto label_258768;
        default: break;
    }

    ctx->pc = 0x2586b8u;

    // 0x2586b8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2586b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2586bc: 0x8f83e75c  lw          $v1, -0x18A4($gp)
    ctx->pc = 0x2586bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960988)));
    // 0x2586c0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2586c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x2586c4: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2586c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x2586c8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2586c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2586cc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2586ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2586d0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2586d0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2586d4: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x2586d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x2586d8: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x2586d8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2586dc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2586dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2586e0: 0x10600016  beqz        $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x2586E0u;
    {
        const bool branch_taken_0x2586e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2586E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2586E0u;
        // 0x2586e4: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2586e0) {
            ctx->pc = 0x25873Cu;
            goto label_25873c;
        }
    }
    ctx->pc = 0x2586E8u;
    // 0x2586e8: 0x2a020003  slti        $v0, $s0, 0x3
    ctx->pc = 0x2586e8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x2586ec: 0x50400014  beql        $v0, $zero, . + 4 + (0x14 << 2)
    ctx->pc = 0x2586ECu;
    {
        const bool branch_taken_0x2586ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2586ec) {
            ctx->pc = 0x2586F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2586ECu;
            // 0x2586f0: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x258740u;
            goto label_258740;
        }
    }
    ctx->pc = 0x2586F4u;
    // 0x2586f4: 0x906202bf  lbu         $v0, 0x2BF($v1)
    ctx->pc = 0x2586f4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 703)));
    // 0x2586f8: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x2586F8u;
    {
        const bool branch_taken_0x2586f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2586FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2586F8u;
        // 0x2586fc: 0x8f82e75c  lw          $v0, -0x18A4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960988)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2586f8) {
            ctx->pc = 0x258734u;
            goto label_258734;
        }
    }
    ctx->pc = 0x258700u;
    // 0x258700: 0x24020033  addiu       $v0, $zero, 0x33
    ctx->pc = 0x258700u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    // 0x258704: 0x2021018  mult        $v0, $s0, $v0
    ctx->pc = 0x258704u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x258708: 0x24510210  addiu       $s1, $v0, 0x210
    ctx->pc = 0x258708u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 528));
    // 0x25870c: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x25870Cu;
    SET_GPR_U32(ctx, 31, 0x258714u);
    ctx->pc = 0x258710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25870Cu;
    // 0x258710: 0x712021  addu        $a0, $v1, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x25870Cu, 0x258714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258714u;
label_258714:
    // 0x258714: 0x53102b  sltu        $v0, $v0, $s3
    ctx->pc = 0x258714u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x258718: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x258718u;
    {
        const bool branch_taken_0x258718 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x25871Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258718u;
        // 0x25871c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x258718) {
            ctx->pc = 0x258730u;
            goto label_258730;
        }
    }
    ctx->pc = 0x258720u;
    // 0x258720: 0x8f85e75c  lw          $a1, -0x18A4($gp)
    ctx->pc = 0x258720u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960988)));
    // 0x258724: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x258724u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258728: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x258728u;
    SET_GPR_U32(ctx, 31, 0x258730u);
    ctx->pc = 0x25872Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258728u;
    // 0x25872c: 0xb12821  addu        $a1, $a1, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x258728u, 0x258730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258730u;
label_258730:
    // 0x258730: 0x8f82e75c  lw          $v0, -0x18A4($gp)
    ctx->pc = 0x258730u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960988)));
label_258734:
    // 0x258734: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x258734u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x258738: 0x905102bc  lbu         $s1, 0x2BC($v0)
    ctx->pc = 0x258738u;
    SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 700)));
label_25873c:
    // 0x25873c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x25873cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_258740:
    // 0x258740: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x258740u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258744: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x258744u;
    SET_GPR_U32(ctx, 31, 0x25874Cu);
    ctx->pc = 0x258748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258744u;
    // 0x258748: 0x24a5bd10  addiu       $a1, $a1, -0x42F0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x258744u, 0x25874Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25874Cu;
label_25874c:
    // 0x25874c: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x25874Cu;
    {
        const bool branch_taken_0x25874c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x258750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25874Cu;
        // 0x258750: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25874c) {
            ctx->pc = 0x25876Cu;
            goto label_25876c;
        }
    }
    ctx->pc = 0x258754u;
    // 0x258754: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x258754u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x258758: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x258758u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25875c: 0x24a555a8  addiu       $a1, $a1, 0x55A8
    ctx->pc = 0x25875cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21928));
    // 0x258760: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x258760u;
    SET_GPR_U32(ctx, 31, 0x258768u);
    ctx->pc = 0x258764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258760u;
    // 0x258764: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x258760u, 0x258768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258768u;
label_258768:
    // 0x258768: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x258768u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_25876c:
    // 0x25876c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x25876cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x258770: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x258770u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x258774: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x258774u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x258778: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x258778u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25877c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25877cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x258780: 0x3e00008  jr          $ra
    ctx->pc = 0x258780u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x258784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258780u;
        // 0x258784: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x258780u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x258788u;
}
