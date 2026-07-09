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

// Function: sub_0021D840
// Address: 0x21d840 - 0x21d8d8
void sub_0021D840_0x21d840(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021D840_0x21d840");
#endif

    switch (ctx->pc) {
        case 0x21d884u: goto label_21d884;
        case 0x21d8a4u: goto label_21d8a4;
        default: break;
    }

    ctx->pc = 0x21d840u;

    // 0x21d840: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x21d840u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x21d844: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x21d844u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x21d848: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x21d848u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x21d84c: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x21d84cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d850: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x21d850u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x21d854: 0x30d100ff  andi        $s1, $a2, 0xFF
    ctx->pc = 0x21d854u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x21d858: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x21d858u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x21d85c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x21d85cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d860: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x21d860u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x21d864: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x21D864u;
    {
        const bool branch_taken_0x21d864 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x21D868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21D864u;
        // 0x21d868: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21d864) {
            ctx->pc = 0x21D874u;
            goto label_21d874;
        }
    }
    ctx->pc = 0x21D86Cu;
    // 0x21d86c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21d86cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21d870: 0xa2020000  sb          $v0, 0x0($s0)
    ctx->pc = 0x21d870u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
label_21d874:
    // 0x21d874: 0x12200006  beqz        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x21D874u;
    {
        const bool branch_taken_0x21d874 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x21D878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21D874u;
        // 0x21d878: 0x3c050014  lui         $a1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21d874) {
            ctx->pc = 0x21D890u;
            goto label_21d890;
        }
    }
    ctx->pc = 0x21D87Cu;
    // 0x21d87c: 0xc087644  jal         func_21D910
    ctx->pc = 0x21D87Cu;
    SET_GPR_U32(ctx, 31, 0x21D884u);
    ctx->pc = 0x21D910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21D910u, 0x21D87Cu, 0x21D884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D884u;
label_21d884:
    // 0x21d884: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x21d884u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x21d888: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x21D888u;
    {
        const bool branch_taken_0x21d888 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x21D88Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21D888u;
        // 0x21d88c: 0x3c050014  lui         $a1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21d888) {
            ctx->pc = 0x21D8ACu;
            goto label_21d8ac;
        }
    }
    ctx->pc = 0x21D890u;
label_21d890:
    // 0x21d890: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x21d890u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d894: 0x24a504a8  addiu       $a1, $a1, 0x4A8
    ctx->pc = 0x21d894u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1192));
    // 0x21d898: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x21d898u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d89c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21D89Cu;
    SET_GPR_U32(ctx, 31, 0x21D8A4u);
    ctx->pc = 0x21D8A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D89Cu;
    // 0x21d8a0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21D89Cu, 0x21D8A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D8A4u;
label_21d8a4:
    // 0x21d8a4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x21D8A4u;
    {
        const bool branch_taken_0x21d8a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21D8A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21D8A4u;
        // 0x21d8a8: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21d8a4) {
            ctx->pc = 0x21D8B4u;
            goto label_21d8b4;
        }
    }
    ctx->pc = 0x21D8ACu;
label_21d8ac:
    // 0x21d8ac: 0x56000001  bnel        $s0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x21D8ACu;
    {
        const bool branch_taken_0x21d8ac = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x21d8ac) {
            ctx->pc = 0x21D8B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21D8ACu;
            // 0x21d8b0: 0xa2000000  sb          $zero, 0x0($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21D8B4u;
            goto label_21d8b4;
        }
    }
    ctx->pc = 0x21D8B4u;
label_21d8b4:
    // 0x21d8b4: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x21d8b4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d8b8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x21d8b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x21d8bc: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x21d8bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x21d8c0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x21d8c0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21d8c4: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x21d8c4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21d8c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x21d8c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21d8cc: 0x3e00008  jr          $ra
    ctx->pc = 0x21D8CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21D8D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21D8CCu;
        // 0x21d8d0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21D8CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21D8D4u;
    // 0x21d8d4: 0x0  nop
    ctx->pc = 0x21d8d4u;
    // NOP
}
