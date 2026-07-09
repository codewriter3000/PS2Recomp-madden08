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

// Function: FUN_0026f3d8
// Address: 0x26f3d8 - 0x26f4a8
void FUN_0026f3d8_0x26f3d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0026f3d8_0x26f3d8");
#endif

    switch (ctx->pc) {
        case 0x26f404u: goto label_26f404;
        case 0x26f440u: goto label_26f440;
        case 0x26f46cu: goto label_26f46c;
        case 0x26f47cu: goto label_26f47c;
        case 0x26f494u: goto label_26f494;
        default: break;
    }

    ctx->pc = 0x26f3d8u;

    // 0x26f3d8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x26f3d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x26f3dc: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x26f3dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x26f3e0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x26f3e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x26f3e4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x26f3e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x26f3e8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x26f3e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26f3ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x26f3ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x26f3f0: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x26f3f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26f3f4: 0x10820023  beq         $a0, $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x26F3F4u;
    {
        const bool branch_taken_0x26f3f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x26F3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26F3F4u;
        // 0x26f3f8: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26f3f4) {
            ctx->pc = 0x26F484u;
            goto label_26f484;
        }
    }
    ctx->pc = 0x26F3FCu;
    // 0x26f3fc: 0xc1a0f52  jal         func_683D48
    ctx->pc = 0x26F3FCu;
    SET_GPR_U32(ctx, 31, 0x26F404u);
    ctx->pc = 0x683D48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683D48u, 0x26F3FCu, 0x26F404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26F404u;
label_26f404:
    // 0x26f404: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x26f404u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26f408: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x26f408u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x26f40c: 0x52100  sll         $a0, $a1, 4
    ctx->pc = 0x26f40cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x26f410: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x26f410u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x26f414: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x26f414u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x26f418: 0x24421580  addiu       $v0, $v0, 0x1580
    ctx->pc = 0x26f418u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5504));
    // 0x26f41c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x26f41cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x26f420: 0x14a00009  bnez        $a1, . + 4 + (0x9 << 2)
    ctx->pc = 0x26F420u;
    {
        const bool branch_taken_0x26f420 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x26F424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26F420u;
        // 0x26f424: 0x8c640000  lw          $a0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26f420) {
            ctx->pc = 0x26F448u;
            goto label_26f448;
        }
    }
    ctx->pc = 0x26F428u;
    // 0x26f428: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x26F428u;
    {
        const bool branch_taken_0x26f428 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x26F42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26F428u;
        // 0x26f42c: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26f428) {
            ctx->pc = 0x26F44Cu;
            goto label_26f44c;
        }
    }
    ctx->pc = 0x26F430u;
    // 0x26f430: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x26f430u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x26f434: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x26f434u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26f438: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x26F438u;
    SET_GPR_U32(ctx, 31, 0x26F440u);
    ctx->pc = 0x26F43Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26F438u;
    // 0x26f43c: 0x24a5d5b8  addiu       $a1, $a1, -0x2A48 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956472));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x26F438u, 0x26F440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26F440u;
label_26f440:
    // 0x26f440: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x26F440u;
    {
        const bool branch_taken_0x26f440 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26F444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26F440u;
        // 0x26f444: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26f440) {
            ctx->pc = 0x26F498u;
            goto label_26f498;
        }
    }
    ctx->pc = 0x26F448u;
label_26f448:
    // 0x26f448: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x26f448u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_26f44c:
    // 0x26f44c: 0x14a20009  bne         $a1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x26F44Cu;
    {
        const bool branch_taken_0x26f44c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x26f44c) {
            ctx->pc = 0x26F474u;
            goto label_26f474;
        }
    }
    ctx->pc = 0x26F454u;
    // 0x26f454: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x26F454u;
    {
        const bool branch_taken_0x26f454 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x26F458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26F454u;
        // 0x26f458: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26f454) {
            ctx->pc = 0x26F464u;
            goto label_26f464;
        }
    }
    ctx->pc = 0x26F45Cu;
    // 0x26f45c: 0x16020005  bne         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x26F45Cu;
    {
        const bool branch_taken_0x26f45c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x26f45c) {
            ctx->pc = 0x26F474u;
            goto label_26f474;
        }
    }
    ctx->pc = 0x26F464u;
label_26f464:
    // 0x26f464: 0xc1a0eea  jal         func_683BA8
    ctx->pc = 0x26F464u;
    SET_GPR_U32(ctx, 31, 0x26F46Cu);
    ctx->pc = 0x26F468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26F464u;
    // 0x26f468: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683BA8u, 0x26F464u, 0x26F46Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26F46Cu;
label_26f46c:
    // 0x26f46c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x26F46Cu;
    {
        const bool branch_taken_0x26f46c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26F470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26F46Cu;
        // 0x26f470: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26f46c) {
            ctx->pc = 0x26F498u;
            goto label_26f498;
        }
    }
    ctx->pc = 0x26F474u;
label_26f474:
    // 0x26f474: 0xc1a12f0  jal         func_684BC0
    ctx->pc = 0x26F474u;
    SET_GPR_U32(ctx, 31, 0x26F47Cu);
    ctx->pc = 0x26F478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26F474u;
    // 0x26f478: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x684BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x684BC0u, 0x26F474u, 0x26F47Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26F47Cu;
label_26f47c:
    // 0x26f47c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x26F47Cu;
    {
        const bool branch_taken_0x26f47c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26F480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26F47Cu;
        // 0x26f480: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26f47c) {
            ctx->pc = 0x26F498u;
            goto label_26f498;
        }
    }
    ctx->pc = 0x26F484u;
label_26f484:
    // 0x26f484: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x26f484u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x26f488: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x26f488u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26f48c: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x26F48Cu;
    SET_GPR_U32(ctx, 31, 0x26F494u);
    ctx->pc = 0x26F490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26F48Cu;
    // 0x26f490: 0x24a5c700  addiu       $a1, $a1, -0x3900 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952704));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x26F48Cu, 0x26F494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26F494u;
label_26f494:
    // 0x26f494: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x26f494u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_26f498:
    // 0x26f498: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x26f498u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x26f49c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x26f49cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26f4a0: 0x3e00008  jr          $ra
    ctx->pc = 0x26F4A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26F4A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26F4A0u;
        // 0x26f4a4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26F4A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26F4A8u;
}
