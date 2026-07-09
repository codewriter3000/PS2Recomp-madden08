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

// Function: FUN_0070d740
// Address: 0x70d740 - 0x70d848
void FUN_0070d740_0x70d740(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0070d740_0x70d740");
#endif

    switch (ctx->pc) {
        case 0x70d798u: goto label_70d798;
        case 0x70d7acu: goto label_70d7ac;
        case 0x70d7b8u: goto label_70d7b8;
        case 0x70d7ccu: goto label_70d7cc;
        case 0x70d7d4u: goto label_70d7d4;
        case 0x70d7e8u: goto label_70d7e8;
        case 0x70d7f0u: goto label_70d7f0;
        case 0x70d804u: goto label_70d804;
        case 0x70d80cu: goto label_70d80c;
        case 0x70d81cu: goto label_70d81c;
        case 0x70d830u: goto label_70d830;
        case 0x70d838u: goto label_70d838;
        default: break;
    }

    ctx->pc = 0x70d740u;

    // 0x70d740: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x70d740u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x70d744: 0x9382cb55  lbu         $v0, -0x34AB($gp)
    ctx->pc = 0x70d744u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294953813)));
    // 0x70d748: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x70d748u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x70d74c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x70d74cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x70d750: 0x10400039  beqz        $v0, . + 4 + (0x39 << 2)
    ctx->pc = 0x70D750u;
    {
        const bool branch_taken_0x70d750 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x70D754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70D750u;
        // 0x70d754: 0xaf84cb50  sw          $a0, -0x34B0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294953808), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70d750) {
            ctx->pc = 0x70D838u;
            goto label_70d838;
        }
    }
    ctx->pc = 0x70D758u;
    // 0x70d758: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x70d758u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x70d75c: 0x1082001f  beq         $a0, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x70D75Cu;
    {
        const bool branch_taken_0x70d75c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x70D760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70D75Cu;
        // 0x70d760: 0x28820002  slti        $v0, $a0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x70d75c) {
            ctx->pc = 0x70D7DCu;
            goto label_70d7dc;
        }
    }
    ctx->pc = 0x70D764u;
    // 0x70d764: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x70D764u;
    {
        const bool branch_taken_0x70d764 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x70d764) {
            ctx->pc = 0x70D768u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x70D764u;
            // 0x70d768: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x70D77Cu;
            goto label_70d77c;
        }
    }
    ctx->pc = 0x70D76Cu;
    // 0x70d76c: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x70D76Cu;
    {
        const bool branch_taken_0x70d76c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x70D770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70D76Cu;
        // 0x70d770: 0x8f82caf0  lw          $v0, -0x3510($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953712)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70d76c) {
            ctx->pc = 0x70D78Cu;
            goto label_70d78c;
        }
    }
    ctx->pc = 0x70D774u;
    // 0x70d774: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x70D774u;
    {
        const bool branch_taken_0x70d774 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x70D778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70D774u;
        // 0x70d778: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70d774) {
            ctx->pc = 0x70D83Cu;
            goto label_70d83c;
        }
    }
    ctx->pc = 0x70D77Cu;
label_70d77c:
    // 0x70d77c: 0x10820025  beq         $a0, $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x70D77Cu;
    {
        const bool branch_taken_0x70d77c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x70D780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70D77Cu;
        // 0x70d780: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70d77c) {
            ctx->pc = 0x70D814u;
            goto label_70d814;
        }
    }
    ctx->pc = 0x70D784u;
    // 0x70d784: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x70D784u;
    {
        const bool branch_taken_0x70d784 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x70D788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70D784u;
        // 0x70d788: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70d784) {
            ctx->pc = 0x70D840u;
            goto label_70d840;
        }
    }
    ctx->pc = 0x70D78Cu;
label_70d78c:
    // 0x70d78c: 0xaf80cb44  sw          $zero, -0x34BC($gp)
    ctx->pc = 0x70d78cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294953796), GPR_U32(ctx, 0));
    // 0x70d790: 0xc1c48d4  jal         func_712350
    ctx->pc = 0x70D790u;
    SET_GPR_U32(ctx, 31, 0x70D798u);
    ctx->pc = 0x70D794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70D790u;
    // 0x70d794: 0x24500028  addiu       $s0, $v0, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712350u, 0x70D790u, 0x70D798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70D798u;
label_70d798:
    // 0x70d798: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x70d798u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70d79c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x70d79cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70d7a0: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x70d7a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x70d7a4: 0xc1c45cc  jal         func_711730
    ctx->pc = 0x70D7A4u;
    SET_GPR_U32(ctx, 31, 0x70D7ACu);
    ctx->pc = 0x70D7A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70D7A4u;
    // 0x70d7a8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x711730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x711730u, 0x70D7A4u, 0x70D7ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70D7ACu;
label_70d7ac:
    // 0x70d7ac: 0x8f83caf4  lw          $v1, -0x350C($gp)
    ctx->pc = 0x70d7acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953716)));
    // 0x70d7b0: 0xc1c48d4  jal         func_712350
    ctx->pc = 0x70D7B0u;
    SET_GPR_U32(ctx, 31, 0x70D7B8u);
    ctx->pc = 0x70D7B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70D7B0u;
    // 0x70d7b4: 0x24700028  addiu       $s0, $v1, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712350u, 0x70D7B0u, 0x70D7B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70D7B8u;
label_70d7b8:
    // 0x70d7b8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x70d7b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70d7bc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x70d7bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70d7c0: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x70d7c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x70d7c4: 0xc1c45cc  jal         func_711730
    ctx->pc = 0x70D7C4u;
    SET_GPR_U32(ctx, 31, 0x70D7CCu);
    ctx->pc = 0x70D7C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70D7C4u;
    // 0x70d7c8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x711730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x711730u, 0x70D7C4u, 0x70D7CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70D7CCu;
label_70d7cc:
    // 0x70d7cc: 0xc1c325a  jal         func_70C968
    ctx->pc = 0x70D7CCu;
    SET_GPR_U32(ctx, 31, 0x70D7D4u);
    ctx->pc = 0x70C968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70C968u, 0x70D7CCu, 0x70D7D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70D7D4u;
label_70d7d4:
    // 0x70d7d4: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x70D7D4u;
    {
        const bool branch_taken_0x70d7d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x70D7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70D7D4u;
        // 0x70d7d8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70d7d4) {
            ctx->pc = 0x70D83Cu;
            goto label_70d83c;
        }
    }
    ctx->pc = 0x70D7DCu;
label_70d7dc:
    // 0x70d7dc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x70d7dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x70d7e0: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x70D7E0u;
    SET_GPR_U32(ctx, 31, 0x70D7E8u);
    ctx->pc = 0x70D7E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70D7E0u;
    // 0x70d7e4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x70D7E0u, 0x70D7E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70D7E8u;
label_70d7e8:
    // 0x70d7e8: 0xc1c48d4  jal         func_712350
    ctx->pc = 0x70D7E8u;
    SET_GPR_U32(ctx, 31, 0x70D7F0u);
    ctx->pc = 0x70D7ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70D7E8u;
    // 0x70d7ec: 0x24500026  addiu       $s0, $v0, 0x26 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 38));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712350u, 0x70D7E8u, 0x70D7F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70D7F0u;
label_70d7f0:
    // 0x70d7f0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x70d7f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70d7f4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x70d7f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70d7f8: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x70d7f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x70d7fc: 0xc1c45cc  jal         func_711730
    ctx->pc = 0x70D7FCu;
    SET_GPR_U32(ctx, 31, 0x70D804u);
    ctx->pc = 0x70D800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70D7FCu;
    // 0x70d800: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x711730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x711730u, 0x70D7FCu, 0x70D804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70D804u;
label_70d804:
    // 0x70d804: 0xc1c325a  jal         func_70C968
    ctx->pc = 0x70D804u;
    SET_GPR_U32(ctx, 31, 0x70D80Cu);
    ctx->pc = 0x70D808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70D804u;
    // 0x70d808: 0xaf80cb40  sw          $zero, -0x34C0($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294953792), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70C968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70C968u, 0x70D804u, 0x70D80Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70D80Cu;
label_70d80c:
    // 0x70d80c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x70D80Cu;
    {
        const bool branch_taken_0x70d80c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x70D810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70D80Cu;
        // 0x70d810: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70d80c) {
            ctx->pc = 0x70D83Cu;
            goto label_70d83c;
        }
    }
    ctx->pc = 0x70D814u;
label_70d814:
    // 0x70d814: 0xc1c48d4  jal         func_712350
    ctx->pc = 0x70D814u;
    SET_GPR_U32(ctx, 31, 0x70D81Cu);
    ctx->pc = 0x712350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712350u, 0x70D814u, 0x70D81Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70D81Cu;
label_70d81c:
    // 0x70d81c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x70d81cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70d820: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x70d820u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x70d824: 0x24060025  addiu       $a2, $zero, 0x25
    ctx->pc = 0x70d824u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x70d828: 0xc1c45cc  jal         func_711730
    ctx->pc = 0x70D828u;
    SET_GPR_U32(ctx, 31, 0x70D830u);
    ctx->pc = 0x70D82Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70D828u;
    // 0x70d82c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x711730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x711730u, 0x70D828u, 0x70D830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70D830u;
label_70d830:
    // 0x70d830: 0xc1c325a  jal         func_70C968
    ctx->pc = 0x70D830u;
    SET_GPR_U32(ctx, 31, 0x70D838u);
    ctx->pc = 0x70C968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70C968u, 0x70D830u, 0x70D838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70D838u;
label_70d838:
    // 0x70d838: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x70d838u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_70d83c:
    // 0x70d83c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x70d83cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_70d840:
    // 0x70d840: 0x3e00008  jr          $ra
    ctx->pc = 0x70D840u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x70D844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70D840u;
        // 0x70d844: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x70D840u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x70D848u;
}
