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

// Function: sub_0035F840
// Address: 0x35f840 - 0x35f990
void sub_0035F840_0x35f840(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0035F840_0x35f840");
#endif

    switch (ctx->pc) {
        case 0x35f854u: goto label_35f854;
        case 0x35f8a4u: goto label_35f8a4;
        case 0x35f8b8u: goto label_35f8b8;
        case 0x35f8e8u: goto label_35f8e8;
        case 0x35f918u: goto label_35f918;
        case 0x35f920u: goto label_35f920;
        case 0x35f934u: goto label_35f934;
        case 0x35f944u: goto label_35f944;
        case 0x35f950u: goto label_35f950;
        case 0x35f980u: goto label_35f980;
        default: break;
    }

    ctx->pc = 0x35f840u;

    // 0x35f840: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x35f840u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x35f844: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x35f844u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x35f848: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35f848u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x35f84c: 0xc0d7b80  jal         func_35EE00
    ctx->pc = 0x35F84Cu;
    SET_GPR_U32(ctx, 31, 0x35F854u);
    ctx->pc = 0x35F850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35F84Cu;
    // 0x35f850: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35EE00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35EE00u, 0x35F84Cu, 0x35F854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35F854u;
label_35f854:
    // 0x35f854: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x35f854u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x35f858: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x35f858u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35f85c: 0x2463a0e0  addiu       $v1, $v1, -0x5F20
    ctx->pc = 0x35f85cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942944));
    // 0x35f860: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35f860u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x35f864: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x35f864u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x35f868: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x35f868u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x35f86c: 0x3e00008  jr          $ra
    ctx->pc = 0x35F86Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35F870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F86Cu;
        // 0x35f870: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35F86Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35F874u;
    // 0x35f874: 0x0  nop
    ctx->pc = 0x35f874u;
    // NOP
    // 0x35f878: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x35f878u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x35f87c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x35f87cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x35f880: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x35f880u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x35f884: 0x2442a0e0  addiu       $v0, $v0, -0x5F20
    ctx->pc = 0x35f884u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942944));
    // 0x35f888: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x35f888u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x35f88c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x35f88cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35f890: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35f890u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x35f894: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x35f894u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35f898: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x35f898u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x35f89c: 0xc0d7b8e  jal         func_35EE38
    ctx->pc = 0x35F89Cu;
    SET_GPR_U32(ctx, 31, 0x35F8A4u);
    ctx->pc = 0x35F8A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35F89Cu;
    // 0x35f8a0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35EE38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35EE38u, 0x35F89Cu, 0x35F8A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35F8A4u;
label_35f8a4:
    // 0x35f8a4: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x35f8a4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x35f8a8: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x35F8A8u;
    {
        const bool branch_taken_0x35f8a8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x35F8ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F8A8u;
        // 0x35f8ac: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35f8a8) {
            ctx->pc = 0x35F8BCu;
            goto label_35f8bc;
        }
    }
    ctx->pc = 0x35F8B0u;
    // 0x35f8b0: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x35F8B0u;
    SET_GPR_U32(ctx, 31, 0x35F8B8u);
    ctx->pc = 0x35F8B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35F8B0u;
    // 0x35f8b4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x35F8B0u, 0x35F8B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35F8B8u;
label_35f8b8:
    // 0x35f8b8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x35f8b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_35f8bc:
    // 0x35f8bc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x35f8bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x35f8c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35f8c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x35f8c4: 0x3e00008  jr          $ra
    ctx->pc = 0x35F8C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35F8C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F8C4u;
        // 0x35f8c8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35F8C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35F8CCu;
    // 0x35f8cc: 0x0  nop
    ctx->pc = 0x35f8ccu;
    // NOP
    // 0x35f8d0: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x35f8d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35f8d4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x35f8d4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x35f8d8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x35f8d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x35f8dc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35f8dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x35f8e0: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x35F8E0u;
    SET_GPR_U32(ctx, 31, 0x35F8E8u);
    ctx->pc = 0x35F8E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35F8E0u;
    // 0x35f8e4: 0x24a5ff98  addiu       $a1, $a1, -0x68 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x35F8E0u, 0x35F8E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35F8E8u;
label_35f8e8:
    // 0x35f8e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35f8e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x35f8ec: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x35f8ecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x35f8f0: 0x3e00008  jr          $ra
    ctx->pc = 0x35F8F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35F8F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F8F0u;
        // 0x35f8f4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35F8F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35F8F8u;
    // 0x35f8f8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x35f8f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x35f8fc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x35f8fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x35f900: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x35f900u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x35f904: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x35f904u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35f908: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x35f908u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x35f90c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35f90cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x35f910: 0xc117a02  jal         func_45E808
    ctx->pc = 0x35F910u;
    SET_GPR_U32(ctx, 31, 0x35F918u);
    ctx->pc = 0x35F914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35F910u;
    // 0x35f914: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x35F910u, 0x35F918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35F918u;
label_35f918:
    // 0x35f918: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x35F918u;
    SET_GPR_U32(ctx, 31, 0x35F920u);
    ctx->pc = 0x35F91Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35F918u;
    // 0x35f91c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x35F918u, 0x35F920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35F920u;
label_35f920:
    // 0x35f920: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x35f920u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35f924: 0x24040060  addiu       $a0, $zero, 0x60
    ctx->pc = 0x35f924u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x35f928: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x35f928u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35f92c: 0xc115ce6  jal         func_457398
    ctx->pc = 0x35F92Cu;
    SET_GPR_U32(ctx, 31, 0x35F934u);
    ctx->pc = 0x35F930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35F92Cu;
    // 0x35f930: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x35F92Cu, 0x35F934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35F934u;
label_35f934:
    // 0x35f934: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x35f934u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35f938: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x35f938u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35f93c: 0xc0d7d14  jal         func_35F450
    ctx->pc = 0x35F93Cu;
    SET_GPR_U32(ctx, 31, 0x35F944u);
    ctx->pc = 0x35F940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35F93Cu;
    // 0x35f940: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35F450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35F450u, 0x35F93Cu, 0x35F944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35F944u;
label_35f944:
    // 0x35f944: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x35f944u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35f948: 0xc117a4c  jal         func_45E930
    ctx->pc = 0x35F948u;
    SET_GPR_U32(ctx, 31, 0x35F950u);
    ctx->pc = 0x35F94Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35F948u;
    // 0x35f94c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x35F948u, 0x35F950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35F950u;
label_35f950:
    // 0x35f950: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x35f950u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x35f954: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x35f954u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x35f958: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x35f958u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x35f95c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35f95cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x35f960: 0x3e00008  jr          $ra
    ctx->pc = 0x35F960u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35F964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F960u;
        // 0x35f964: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35F960u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35F968u;
    // 0x35f968: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x35f968u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35f96c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x35f96cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x35f970: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x35f970u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35f974: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35f974u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x35f978: 0xc0d7da4  jal         func_35F690
    ctx->pc = 0x35F978u;
    SET_GPR_U32(ctx, 31, 0x35F980u);
    ctx->pc = 0x35F97Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35F978u;
    // 0x35f97c: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35F690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35F690u, 0x35F978u, 0x35F980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35F980u;
label_35f980:
    // 0x35f980: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35f980u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x35f984: 0x3e00008  jr          $ra
    ctx->pc = 0x35F984u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35F988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F984u;
        // 0x35f988: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35F984u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35F98Cu;
    // 0x35f98c: 0x0  nop
    ctx->pc = 0x35f98cu;
    // NOP
}
