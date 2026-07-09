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

// Function: sub_007DC7E8
// Address: 0x7dc7e8 - 0x7dc8d8
void sub_007DC7E8_0x7dc7e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007DC7E8_0x7dc7e8");
#endif

    switch (ctx->pc) {
        case 0x7dc840u: goto label_7dc840;
        case 0x7dc848u: goto label_7dc848;
        case 0x7dc85cu: goto label_7dc85c;
        case 0x7dc864u: goto label_7dc864;
        case 0x7dc870u: goto label_7dc870;
        case 0x7dc888u: goto label_7dc888;
        case 0x7dc8a4u: goto label_7dc8a4;
        default: break;
    }

    ctx->pc = 0x7dc7e8u;

    // 0x7dc7e8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x7dc7e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x7dc7ec: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7dc7ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x7dc7f0: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x7dc7f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x7dc7f4: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x7dc7f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x7dc7f8: 0x24519880  addiu       $s1, $v0, -0x6780
    ctx->pc = 0x7dc7f8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940800));
    // 0x7dc7fc: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x7dc7fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x7dc800: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x7dc800u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dc804: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x7dc804u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x7dc808: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x7dc808u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dc80c: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x7dc80cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x7dc810: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x7dc810u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dc814: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x7dc814u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x7dc818: 0x92220039  lbu         $v0, 0x39($s1)
    ctx->pc = 0x7dc818u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x9598B9u));
    // 0x7dc81c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7DC81Cu;
    {
        const bool branch_taken_0x7dc81c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DC820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DC81Cu;
        // 0x7dc820: 0xe0282d  daddu       $a1, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dc81c) {
            ctx->pc = 0x7DC830u;
            goto label_7dc830;
        }
    }
    ctx->pc = 0x7DC824u;
    // 0x7dc824: 0x9222003a  lbu         $v0, 0x3A($s1)
    ctx->pc = 0x7dc824u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 58)));
    // 0x7dc828: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7DC828u;
    {
        const bool branch_taken_0x7dc828 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7dc828) {
            ctx->pc = 0x7DC838u;
            goto label_7dc838;
        }
    }
    ctx->pc = 0x7DC830u;
label_7dc830:
    // 0x7dc830: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x7DC830u;
    {
        const bool branch_taken_0x7dc830 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DC834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DC830u;
        // 0x7dc834: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dc830) {
            ctx->pc = 0x7DC8ACu;
            goto label_7dc8ac;
        }
    }
    ctx->pc = 0x7DC838u;
label_7dc838:
    // 0x7dc838: 0xc1f76ae  jal         func_7DDAB8
    ctx->pc = 0x7DC838u;
    SET_GPR_U32(ctx, 31, 0x7DC840u);
    ctx->pc = 0x7DC83Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DC838u;
    // 0x7dc83c: 0x8e24001c  lw          $a0, 0x1C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DDAB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DDAB8u, 0x7DC838u, 0x7DC840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DC840u;
label_7dc840:
    // 0x7dc840: 0xc1ece52  jal         func_7B3948
    ctx->pc = 0x7DC840u;
    SET_GPR_U32(ctx, 31, 0x7DC848u);
    ctx->pc = 0x7DC844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DC840u;
    // 0x7dc844: 0x8e240018  lw          $a0, 0x18($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3948u, 0x7DC840u, 0x7DC848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DC848u;
label_7dc848:
    // 0x7dc848: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7dc848u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dc84c: 0x8e240018  lw          $a0, 0x18($s1)
    ctx->pc = 0x7dc84cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x7dc850: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7dc850u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dc854: 0xc1ece7c  jal         func_7B39F0
    ctx->pc = 0x7DC854u;
    SET_GPR_U32(ctx, 31, 0x7DC85Cu);
    ctx->pc = 0x7DC858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DC854u;
    // 0x7dc858: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B39F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B39F0u, 0x7DC854u, 0x7DC85Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DC85Cu;
label_7dc85c:
    // 0x7dc85c: 0xc1e2c32  jal         func_78B0C8
    ctx->pc = 0x7DC85Cu;
    SET_GPR_U32(ctx, 31, 0x7DC864u);
    ctx->pc = 0x7DC860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DC85Cu;
    // 0x7dc860: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78B0C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B0C8u, 0x7DC85Cu, 0x7DC864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DC864u;
label_7dc864:
    // 0x7dc864: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x7dc864u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dc868: 0xc1e340e  jal         func_78D038
    ctx->pc = 0x7DC868u;
    SET_GPR_U32(ctx, 31, 0x7DC870u);
    ctx->pc = 0x7DC86Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DC868u;
    // 0x7dc86c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78D038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78D038u, 0x7DC868u, 0x7DC870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DC870u;
label_7dc870:
    // 0x7dc870: 0x548821  addu        $s1, $v0, $s4
    ctx->pc = 0x7dc870u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x7dc874: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7dc874u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7dc878: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7dc878u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dc87c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7dc87cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dc880: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x7DC880u;
    SET_GPR_U32(ctx, 31, 0x7DC888u);
    ctx->pc = 0x7DC884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DC880u;
    // 0x7dc884: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x7DC880u, 0x7DC888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DC888u;
label_7dc888:
    // 0x7dc888: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x7dc888u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dc88c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x7dc88cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dc890: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x7dc890u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dc894: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x7dc894u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dc898: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x7dc898u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x7dc89c: 0xc1e3270  jal         func_78C9C0
    ctx->pc = 0x7DC89Cu;
    SET_GPR_U32(ctx, 31, 0x7DC8A4u);
    ctx->pc = 0x7DC8A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DC89Cu;
    // 0x7dc8a0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78C9C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78C9C0u, 0x7DC89Cu, 0x7DC8A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DC8A4u;
label_7dc8a4:
    // 0x7dc8a4: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x7dc8a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x7dc8a8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7dc8a8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7dc8ac:
    // 0x7dc8ac: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x7dc8acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7dc8b0: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x7dc8b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7dc8b4: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x7dc8b4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7dc8b8: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x7dc8b8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7dc8bc: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x7dc8bcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7dc8c0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x7dc8c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7dc8c4: 0x3e00008  jr          $ra
    ctx->pc = 0x7DC8C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DC8C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DC8C4u;
        // 0x7dc8c8: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DC8C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DC8CCu;
    // 0x7dc8cc: 0x0  nop
    ctx->pc = 0x7dc8ccu;
    // NOP
    // 0x7dc8d0: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x7dc8d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x7dc8d4: 0x0  nop
    ctx->pc = 0x7dc8d4u;
    // NOP
}
