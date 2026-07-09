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

// Function: FUN_0059a990
// Address: 0x59a990 - 0x59abf0
void FUN_0059a990_0x59a990(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0059a990_0x59a990");
#endif

    switch (ctx->pc) {
        case 0x59a9b0u: goto label_59a9b0;
        case 0x59a9c0u: goto label_59a9c0;
        case 0x59a9e8u: goto label_59a9e8;
        case 0x59a9f8u: goto label_59a9f8;
        case 0x59aa3cu: goto label_59aa3c;
        case 0x59aa4cu: goto label_59aa4c;
        case 0x59aa5cu: goto label_59aa5c;
        case 0x59aa6cu: goto label_59aa6c;
        case 0x59aa7cu: goto label_59aa7c;
        case 0x59aaa4u: goto label_59aaa4;
        case 0x59aab4u: goto label_59aab4;
        case 0x59aac4u: goto label_59aac4;
        case 0x59aad4u: goto label_59aad4;
        case 0x59aae4u: goto label_59aae4;
        case 0x59abd4u: goto label_59abd4;
        default: break;
    }

    ctx->pc = 0x59a990u;

    // 0x59a990: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x59a990u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x59a994: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x59a994u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x59a998: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x59a998u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x59a99c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x59a99cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59a9a0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x59a9a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x59a9a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x59a9a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x59a9a8: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x59A9A8u;
    SET_GPR_U32(ctx, 31, 0x59A9B0u);
    ctx->pc = 0x59A9ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59A9A8u;
    // 0x59a9ac: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x59A9A8u, 0x59A9B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59A9B0u;
label_59a9b0:
    // 0x59a9b0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x59a9b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59a9b4: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x59a9b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x59a9b8: 0xc11d91a  jal         func_476468
    ctx->pc = 0x59A9B8u;
    SET_GPR_U32(ctx, 31, 0x59A9C0u);
    ctx->pc = 0x59A9BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59A9B8u;
    // 0x59a9bc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x476468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x476468u, 0x59A9B8u, 0x59A9C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59A9C0u;
label_59a9c0:
    // 0x59a9c0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x59A9C0u;
    {
        const bool branch_taken_0x59a9c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x59A9C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59A9C0u;
        // 0x59a9c4: 0x93829779  lbu         $v0, -0x6887($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294940537)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59a9c0) {
            ctx->pc = 0x59A9D0u;
            goto label_59a9d0;
        }
    }
    ctx->pc = 0x59A9C8u;
    // 0x59a9c8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x59A9C8u;
    {
        const bool branch_taken_0x59a9c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x59a9c8) {
            ctx->pc = 0x59A9F0u;
            goto label_59a9f0;
        }
    }
    ctx->pc = 0x59A9D0u;
label_59a9d0:
    // 0x59a9d0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x59a9d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x59a9d4: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x59a9d4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x59a9d8: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x59a9d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x59a9dc: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x59a9dcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x59a9e0: 0xc1f1272  jal         func_7C49C8
    ctx->pc = 0x59A9E0u;
    SET_GPR_U32(ctx, 31, 0x59A9E8u);
    ctx->pc = 0x59A9E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59A9E0u;
    // 0x59a9e4: 0x46006b86  mov.s       $f14, $f13 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[13]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C49C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C49C8u, 0x59A9E0u, 0x59A9E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59A9E8u;
label_59a9e8:
    // 0x59a9e8: 0x1000007b  b           . + 4 + (0x7B << 2)
    ctx->pc = 0x59A9E8u;
    {
        const bool branch_taken_0x59a9e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x59A9ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59A9E8u;
        // 0x59a9ec: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59a9e8) {
            ctx->pc = 0x59ABD8u;
            goto label_59abd8;
        }
    }
    ctx->pc = 0x59A9F0u;
label_59a9f0:
    // 0x59a9f0: 0xc11db48  jal         func_476D20
    ctx->pc = 0x59A9F0u;
    SET_GPR_U32(ctx, 31, 0x59A9F8u);
    ctx->pc = 0x476D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x476D20u, 0x59A9F0u, 0x59A9F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59A9F8u;
label_59a9f8:
    // 0x59a9f8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x59a9f8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59a9fc: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x59a9fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x59aa00: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x59aa00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x59aa04: 0x10400074  beqz        $v0, . + 4 + (0x74 << 2)
    ctx->pc = 0x59AA04u;
    {
        const bool branch_taken_0x59aa04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x59AA08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59AA04u;
        // 0x59aa08: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59aa04) {
            ctx->pc = 0x59ABD8u;
            goto label_59abd8;
        }
    }
    ctx->pc = 0x59AA0Cu;
    // 0x59aa0c: 0x10600071  beqz        $v1, . + 4 + (0x71 << 2)
    ctx->pc = 0x59AA0Cu;
    {
        const bool branch_taken_0x59aa0c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x59AA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59AA0Cu;
        // 0x59aa10: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59aa0c) {
            ctx->pc = 0x59ABD4u;
            goto label_59abd4;
        }
    }
    ctx->pc = 0x59AA14u;
    // 0x59aa14: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x59AA14u;
    {
        const bool branch_taken_0x59aa14 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x59AA18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59AA14u;
        // 0x59aa18: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59aa14) {
            ctx->pc = 0x59AA2Cu;
            goto label_59aa2c;
        }
    }
    ctx->pc = 0x59AA1Cu;
    // 0x59aa1c: 0x5062004e  beql        $v1, $v0, . + 4 + (0x4E << 2)
    ctx->pc = 0x59AA1Cu;
    {
        const bool branch_taken_0x59aa1c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x59aa1c) {
            ctx->pc = 0x59AA20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x59AA1Cu;
            // 0x59aa20: 0xc6200240  lwc1        $f0, 0x240($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 576)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x59AB58u;
            goto label_59ab58;
        }
    }
    ctx->pc = 0x59AA24u;
    // 0x59aa24: 0x10000068  b           . + 4 + (0x68 << 2)
    ctx->pc = 0x59AA24u;
    {
        const bool branch_taken_0x59aa24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x59AA28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59AA24u;
        // 0x59aa28: 0xc62e0248  lwc1        $f14, 0x248($s1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 584)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x59aa24) {
            ctx->pc = 0x59ABC8u;
            goto label_59abc8;
        }
    }
    ctx->pc = 0x59AA2Cu;
label_59aa2c:
    // 0x59aa2c: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x59aa2cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x59aa30: 0x8c8459dc  lw          $a0, 0x59DC($a0)
    ctx->pc = 0x59aa30u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9059DCu));
    // 0x59aa34: 0xc11bc3a  jal         func_46F0E8
    ctx->pc = 0x59AA34u;
    SET_GPR_U32(ctx, 31, 0x59AA3Cu);
    ctx->pc = 0x59AA38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59AA34u;
    // 0x59aa38: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F0E8u, 0x59AA34u, 0x59AA3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59AA3Cu;
label_59aa3c:
    // 0x59aa3c: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x59AA3Cu;
    {
        const bool branch_taken_0x59aa3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x59AA40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59AA3Cu;
        // 0x59aa40: 0x8f84826c  lw          $a0, -0x7D94($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935148)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59aa3c) {
            ctx->pc = 0x59AA9Cu;
            goto label_59aa9c;
        }
    }
    ctx->pc = 0x59AA44u;
    // 0x59aa44: 0xc1782c2  jal         func_5E0B08
    ctx->pc = 0x59AA44u;
    SET_GPR_U32(ctx, 31, 0x59AA4Cu);
    ctx->pc = 0x59AA48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59AA44u;
    // 0x59aa48: 0x8f90826c  lw          $s0, -0x7D94($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935148)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x59AA44u, 0x59AA4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59AA4Cu;
label_59aa4c:
    // 0x59aa4c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x59aa4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59aa50: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x59aa50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59aa54: 0xc11bc4e  jal         func_46F138
    ctx->pc = 0x59AA54u;
    SET_GPR_U32(ctx, 31, 0x59AA5Cu);
    ctx->pc = 0x59AA58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59AA54u;
    // 0x59aa58: 0x24060015  addiu       $a2, $zero, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F138u, 0x59AA54u, 0x59AA5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59AA5Cu;
label_59aa5c:
    // 0x59aa5c: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x59AA5Cu;
    {
        const bool branch_taken_0x59aa5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x59AA60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59AA5Cu;
        // 0x59aa60: 0x8f84826c  lw          $a0, -0x7D94($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935148)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59aa5c) {
            ctx->pc = 0x59AA9Cu;
            goto label_59aa9c;
        }
    }
    ctx->pc = 0x59AA64u;
    // 0x59aa64: 0xc1782c6  jal         func_5E0B18
    ctx->pc = 0x59AA64u;
    SET_GPR_U32(ctx, 31, 0x59AA6Cu);
    ctx->pc = 0x59AA68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59AA64u;
    // 0x59aa68: 0x8f90826c  lw          $s0, -0x7D94($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935148)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B18u, 0x59AA64u, 0x59AA6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59AA6Cu;
label_59aa6c:
    // 0x59aa6c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x59aa6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59aa70: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x59aa70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59aa74: 0xc11bc4e  jal         func_46F138
    ctx->pc = 0x59AA74u;
    SET_GPR_U32(ctx, 31, 0x59AA7Cu);
    ctx->pc = 0x59AA78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59AA74u;
    // 0x59aa78: 0x24060016  addiu       $a2, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F138u, 0x59AA74u, 0x59AA7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59AA7Cu;
label_59aa7c:
    // 0x59aa7c: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x59AA7Cu;
    {
        const bool branch_taken_0x59aa7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x59AA80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59AA7Cu;
        // 0x59aa80: 0x8f84826c  lw          $a0, -0x7D94($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935148)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59aa7c) {
            ctx->pc = 0x59AA9Cu;
            goto label_59aa9c;
        }
    }
    ctx->pc = 0x59AA84u;
    // 0x59aa84: 0xc6200240  lwc1        $f0, 0x240($s1)
    ctx->pc = 0x59aa84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 576)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x59aa88: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x59aa88u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x59aa8c: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x59aa8cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x59aa90: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x59aa90u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x59aa94: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x59AA94u;
    {
        const bool branch_taken_0x59aa94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x59AA98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59AA94u;
        // 0x59aa98: 0xc7818250  lwc1        $f1, -0x7DB0($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294935120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x59aa94) {
            ctx->pc = 0x59AB14u;
            goto label_59ab14;
        }
    }
    ctx->pc = 0x59AA9Cu;
label_59aa9c:
    // 0x59aa9c: 0xc11bc3a  jal         func_46F0E8
    ctx->pc = 0x59AA9Cu;
    SET_GPR_U32(ctx, 31, 0x59AAA4u);
    ctx->pc = 0x59AAA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59AA9Cu;
    // 0x59aaa0: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F0E8u, 0x59AA9Cu, 0x59AAA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59AAA4u;
label_59aaa4:
    // 0x59aaa4: 0x50400016  beql        $v0, $zero, . + 4 + (0x16 << 2)
    ctx->pc = 0x59AAA4u;
    {
        const bool branch_taken_0x59aaa4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x59aaa4) {
            ctx->pc = 0x59AAA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x59AAA4u;
            // 0x59aaa8: 0xc6200240  lwc1        $f0, 0x240($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 576)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x59AB00u;
            goto label_59ab00;
        }
    }
    ctx->pc = 0x59AAACu;
    // 0x59aaac: 0xc1782c6  jal         func_5E0B18
    ctx->pc = 0x59AAACu;
    SET_GPR_U32(ctx, 31, 0x59AAB4u);
    ctx->pc = 0x59AAB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59AAACu;
    // 0x59aab0: 0x8f90826c  lw          $s0, -0x7D94($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935148)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B18u, 0x59AAACu, 0x59AAB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59AAB4u;
label_59aab4:
    // 0x59aab4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x59aab4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59aab8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x59aab8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59aabc: 0xc11bc4e  jal         func_46F138
    ctx->pc = 0x59AABCu;
    SET_GPR_U32(ctx, 31, 0x59AAC4u);
    ctx->pc = 0x59AAC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59AABCu;
    // 0x59aac0: 0x24060016  addiu       $a2, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F138u, 0x59AABCu, 0x59AAC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59AAC4u;
label_59aac4:
    // 0x59aac4: 0x5040000e  beql        $v0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x59AAC4u;
    {
        const bool branch_taken_0x59aac4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x59aac4) {
            ctx->pc = 0x59AAC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x59AAC4u;
            // 0x59aac8: 0xc6200240  lwc1        $f0, 0x240($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 576)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x59AB00u;
            goto label_59ab00;
        }
    }
    ctx->pc = 0x59AACCu;
    // 0x59aacc: 0xc1782c2  jal         func_5E0B08
    ctx->pc = 0x59AACCu;
    SET_GPR_U32(ctx, 31, 0x59AAD4u);
    ctx->pc = 0x59AAD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59AACCu;
    // 0x59aad0: 0x8f90826c  lw          $s0, -0x7D94($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935148)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x59AACCu, 0x59AAD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59AAD4u;
label_59aad4:
    // 0x59aad4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x59aad4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59aad8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x59aad8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59aadc: 0xc11bc4e  jal         func_46F138
    ctx->pc = 0x59AADCu;
    SET_GPR_U32(ctx, 31, 0x59AAE4u);
    ctx->pc = 0x59AAE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59AADCu;
    // 0x59aae0: 0x24060015  addiu       $a2, $zero, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F138u, 0x59AADCu, 0x59AAE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59AAE4u;
label_59aae4:
    // 0x59aae4: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x59AAE4u;
    {
        const bool branch_taken_0x59aae4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x59AAE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59AAE4u;
        // 0x59aae8: 0xc6200240  lwc1        $f0, 0x240($s1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 576)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x59aae4) {
            ctx->pc = 0x59AB00u;
            goto label_59ab00;
        }
    }
    ctx->pc = 0x59AAECu;
    // 0x59aaec: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x59aaecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x59aaf0: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x59aaf0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x59aaf4: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x59aaf4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x59aaf8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x59AAF8u;
    {
        const bool branch_taken_0x59aaf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x59AAFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59AAF8u;
        // 0x59aafc: 0xc7818254  lwc1        $f1, -0x7DAC($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294935124)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x59aaf8) {
            ctx->pc = 0x59AB14u;
            goto label_59ab14;
        }
    }
    ctx->pc = 0x59AB00u;
label_59ab00:
    // 0x59ab00: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x59ab00u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x59ab04: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x59ab04u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x59ab08: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x59ab08u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x59ab0c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x59ab0cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x59ab10: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x59ab10u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_59ab14:
    // 0x59ab14: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x59ab14u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x59ab18: 0x46010029  min.s       $f0, $f0, $f1
    ctx->pc = 0x59ab18u;
    ctx->f[0] = std::min(ctx->f[0], ctx->f[1]);
    // 0x59ab1c: 0xe6200240  swc1        $f0, 0x240($s1)
    ctx->pc = 0x59ab1cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 576), bits); }
    // 0x59ab20: 0xc6220244  lwc1        $f2, 0x244($s1)
    ctx->pc = 0x59ab20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 580)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x59ab24: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x59ab24u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x59ab28: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x59ab28u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x59ab2c: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x59ab2cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x59ab30: 0xc6210248  lwc1        $f1, 0x248($s1)
    ctx->pc = 0x59ab30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 584)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x59ab34: 0x46031080  add.s       $f2, $f2, $f3
    ctx->pc = 0x59ab34u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[3]);
    // 0x59ab38: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x59ab38u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x59ab3c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x59ab3cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x59ab40: 0x46030840  add.s       $f1, $f1, $f3
    ctx->pc = 0x59ab40u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x59ab44: 0x460010a9  min.s       $f2, $f2, $f0
    ctx->pc = 0x59ab44u;
    ctx->f[2] = std::min(ctx->f[2], ctx->f[0]);
    // 0x59ab48: 0x46000869  min.s       $f1, $f1, $f0
    ctx->pc = 0x59ab48u;
    ctx->f[1] = std::min(ctx->f[1], ctx->f[0]);
    // 0x59ab4c: 0xe6220244  swc1        $f2, 0x244($s1)
    ctx->pc = 0x59ab4cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 580), bits); }
    // 0x59ab50: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x59AB50u;
    {
        const bool branch_taken_0x59ab50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x59AB54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59AB50u;
        // 0x59ab54: 0xe6210248  swc1        $f1, 0x248($s1) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 584), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x59ab50) {
            ctx->pc = 0x59ABC4u;
            goto label_59abc4;
        }
    }
    ctx->pc = 0x59AB58u;
label_59ab58:
    // 0x59ab58: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x59ab58u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x59ab5c: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x59ab5cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x59ab60: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x59ab60u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x59ab64: 0xc6240244  lwc1        $f4, 0x244($s1)
    ctx->pc = 0x59ab64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 580)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x59ab68: 0xc6220248  lwc1        $f2, 0x248($s1)
    ctx->pc = 0x59ab68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 584)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x59ab6c: 0x46030001  sub.s       $f0, $f0, $f3
    ctx->pc = 0x59ab6cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[3]);
    // 0x59ab70: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x59ab70u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x59ab74: 0x46031081  sub.s       $f2, $f2, $f3
    ctx->pc = 0x59ab74u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[3]);
    // 0x59ab78: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x59ab78u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x59ab7c: 0x44812800  mtc1        $at, $f5
    ctx->pc = 0x59ab7cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x59ab80: 0x46032101  sub.s       $f4, $f4, $f3
    ctx->pc = 0x59ab80u;
    ctx->f[4] = FPU_SUB_S(ctx->f[4], ctx->f[3]);
    // 0x59ab84: 0x46010028  max.s       $f0, $f0, $f1
    ctx->pc = 0x59ab84u;
    ctx->f[0] = std::max(ctx->f[0], ctx->f[1]);
    // 0x59ab88: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x59ab88u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x59ab8c: 0xe6200240  swc1        $f0, 0x240($s1)
    ctx->pc = 0x59ab8cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 576), bits); }
    // 0x59ab90: 0x46051068  max.s       $f1, $f2, $f5
    ctx->pc = 0x59ab90u;
    ctx->f[1] = std::max(ctx->f[2], ctx->f[5]);
    // 0x59ab94: 0x46052028  max.s       $f0, $f4, $f5
    ctx->pc = 0x59ab94u;
    ctx->f[0] = std::max(ctx->f[4], ctx->f[5]);
    // 0x59ab98: 0xe6210248  swc1        $f1, 0x248($s1)
    ctx->pc = 0x59ab98u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 584), bits); }
    // 0x59ab9c: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x59AB9Cu;
    {
        const bool branch_taken_0x59ab9c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x59ABA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59AB9Cu;
        // 0x59aba0: 0xe6200244  swc1        $f0, 0x244($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 580), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x59ab9c) {
            ctx->pc = 0x59ABC4u;
            goto label_59abc4;
        }
    }
    ctx->pc = 0x59ABA4u;
    // 0x59aba4: 0x46050032  c.eq.s      $f0, $f5
    ctx->pc = 0x59aba4u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[5])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x59aba8: 0x0  nop
    ctx->pc = 0x59aba8u;
    // NOP
    // 0x59abac: 0x45020006  bc1fl       . + 4 + (0x6 << 2)
    ctx->pc = 0x59ABACu;
    {
        const bool branch_taken_0x59abac = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x59abac) {
            ctx->pc = 0x59ABB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x59ABACu;
            // 0x59abb0: 0xc62e0248  lwc1        $f14, 0x248($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 584)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x59ABC8u;
            goto label_59abc8;
        }
    }
    ctx->pc = 0x59ABB4u;
    // 0x59abb4: 0x46050832  c.eq.s      $f1, $f5
    ctx->pc = 0x59abb4u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[5])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x59abb8: 0x0  nop
    ctx->pc = 0x59abb8u;
    // NOP
    // 0x59abbc: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x59ABBCu;
    {
        const bool branch_taken_0x59abbc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x59abbc) {
            ctx->pc = 0x59ABC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x59ABBCu;
            // 0x59abc0: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x59ABC4u;
            goto label_59abc4;
        }
    }
    ctx->pc = 0x59ABC4u;
label_59abc4:
    // 0x59abc4: 0xc62e0248  lwc1        $f14, 0x248($s1)
    ctx->pc = 0x59abc4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 584)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
label_59abc8:
    // 0x59abc8: 0xc62c0240  lwc1        $f12, 0x240($s1)
    ctx->pc = 0x59abc8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 576)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x59abcc: 0xc1f1272  jal         func_7C49C8
    ctx->pc = 0x59ABCCu;
    SET_GPR_U32(ctx, 31, 0x59ABD4u);
    ctx->pc = 0x59ABD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59ABCCu;
    // 0x59abd0: 0xc62d0244  lwc1        $f13, 0x244($s1) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 580)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C49C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C49C8u, 0x59ABCCu, 0x59ABD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59ABD4u;
label_59abd4:
    // 0x59abd4: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x59abd4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_59abd8:
    // 0x59abd8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x59abd8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x59abdc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x59abdcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x59abe0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x59abe0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x59abe4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x59abe4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x59abe8: 0x3e00008  jr          $ra
    ctx->pc = 0x59ABE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x59ABECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59ABE8u;
        // 0x59abec: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59ABE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x59ABF0u;
}
