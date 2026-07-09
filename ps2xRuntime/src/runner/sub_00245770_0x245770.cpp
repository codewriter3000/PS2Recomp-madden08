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

// Function: sub_00245770
// Address: 0x245770 - 0x245808
void sub_00245770_0x245770(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00245770_0x245770");
#endif

    switch (ctx->pc) {
        case 0x245798u: goto label_245798;
        case 0x2457ccu: goto label_2457cc;
        case 0x2457f0u: goto label_2457f0;
        default: break;
    }

    ctx->pc = 0x245770u;

    // 0x245770: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x245770u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x245774: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x245774u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x245778: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x245778u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24577c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x24577cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x245780: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x245780u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x245784: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x245784u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x245788: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x245788u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24578c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x24578cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x245790: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x245790u;
    SET_GPR_U32(ctx, 31, 0x245798u);
    ctx->pc = 0x245794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245790u;
    // 0x245794: 0x24a5b8e8  addiu       $a1, $a1, -0x4718 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x245790u, 0x245798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245798u;
label_245798:
    // 0x245798: 0x2e100008  sltiu       $s0, $s0, 0x8
    ctx->pc = 0x245798u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x24579c: 0x16000015  bnez        $s0, . + 4 + (0x15 << 2)
    ctx->pc = 0x24579Cu;
    {
        const bool branch_taken_0x24579c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x2457A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24579Cu;
        // 0x2457a0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24579c) {
            ctx->pc = 0x2457F4u;
            goto label_2457f4;
        }
    }
    ctx->pc = 0x2457A4u;
    // 0x2457a4: 0x9787e2e0  lhu         $a3, -0x1D20($gp)
    ctx->pc = 0x2457a4u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294959840)));
    // 0x2457a8: 0x241003ff  addiu       $s0, $zero, 0x3FF
    ctx->pc = 0x2457a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x2457ac: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x2457acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x2457b0: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x2457b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
    // 0x2457b4: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x2457b4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x2457b8: 0x24a5f488  addiu       $a1, $a1, -0xB78
    ctx->pc = 0x2457b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964360));
    // 0x2457bc: 0x30e7ffff  andi        $a3, $a3, 0xFFFF
    ctx->pc = 0x2457bcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)65535);
    // 0x2457c0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2457c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2457c4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2457C4u;
    SET_GPR_U32(ctx, 31, 0x2457CCu);
    ctx->pc = 0x2457C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2457C4u;
    // 0x2457c8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2457C4u, 0x2457CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2457CCu;
label_2457cc:
    // 0x2457cc: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x2457CCu;
    {
        const bool branch_taken_0x2457cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2457cc) {
            ctx->pc = 0x2457D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2457CCu;
            // 0x2457d0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2457F4u;
            goto label_2457f4;
        }
    }
    ctx->pc = 0x2457D4u;
    // 0x2457d4: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x2457d4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2457d8: 0x10f00005  beq         $a3, $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2457D8u;
    {
        const bool branch_taken_0x2457d8 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 16));
        ctx->pc = 0x2457DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2457D8u;
        // 0x2457dc: 0x3c050015  lui         $a1, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2457d8) {
            ctx->pc = 0x2457F0u;
            goto label_2457f0;
        }
    }
    ctx->pc = 0x2457E0u;
    // 0x2457e0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2457e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2457e4: 0x24a5f4f8  addiu       $a1, $a1, -0xB08
    ctx->pc = 0x2457e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964472));
    // 0x2457e8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2457E8u;
    SET_GPR_U32(ctx, 31, 0x2457F0u);
    ctx->pc = 0x2457ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2457E8u;
    // 0x2457ec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2457E8u, 0x2457F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2457F0u;
label_2457f0:
    // 0x2457f0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2457f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2457f4:
    // 0x2457f4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2457f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2457f8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2457f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2457fc: 0x3e00008  jr          $ra
    ctx->pc = 0x2457FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x245800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2457FCu;
        // 0x245800: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2457FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x245804u;
    // 0x245804: 0x0  nop
    ctx->pc = 0x245804u;
    // NOP
}
