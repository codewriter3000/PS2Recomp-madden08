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

// Function: FUN_0021d950
// Address: 0x21d950 - 0x21dae8
void FUN_0021d950_0x21d950(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0021d950_0x21d950");
#endif

    switch (ctx->pc) {
        case 0x21d9c4u: goto label_21d9c4;
        case 0x21d9e8u: goto label_21d9e8;
        case 0x21da20u: goto label_21da20;
        case 0x21da40u: goto label_21da40;
        case 0x21da5cu: goto label_21da5c;
        case 0x21da7cu: goto label_21da7c;
        case 0x21da98u: goto label_21da98;
        case 0x21daa8u: goto label_21daa8;
        case 0x21dabcu: goto label_21dabc;
        default: break;
    }

    ctx->pc = 0x21d950u;

    // 0x21d950: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x21d950u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x21d954: 0x3c020014  lui         $v0, 0x14
    ctx->pc = 0x21d954u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
    // 0x21d958: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x21d958u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x21d95c: 0x240303ff  addiu       $v1, $zero, 0x3FF
    ctx->pc = 0x21d95cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x21d960: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x21d960u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x21d964: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x21d964u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d968: 0x24530690  addiu       $s3, $v0, 0x690
    ctx->pc = 0x21d968u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 1680));
    // 0x21d96c: 0x2408001f  addiu       $t0, $zero, 0x1F
    ctx->pc = 0x21d96cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x21d970: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x21d970u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x21d974: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21d974u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21d978: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x21d978u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x21d97c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x21d97cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d980: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x21d980u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x21d984: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x21d984u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d988: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x21d988u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x21d98c: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x21d98cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d990: 0xafa8000c  sw          $t0, 0xC($sp)
    ctx->pc = 0x21d990u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 8));
    // 0x21d994: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x21d994u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d998: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x21d998u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x21d99c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21d99cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d9a0: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x21d9a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x21d9a4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x21d9a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d9a8: 0xa2020000  sb          $v0, 0x0($s0)
    ctx->pc = 0x21d9a8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x21d9ac: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x21d9acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d9b0: 0xafa80004  sw          $t0, 0x4($sp)
    ctx->pc = 0x21d9b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 8));
    // 0x21d9b4: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x21d9b4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x21d9b8: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x21d9b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x21d9bc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21D9BCu;
    SET_GPR_U32(ctx, 31, 0x21D9C4u);
    ctx->pc = 0x21D9C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D9BCu;
    // 0x21d9c0: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21D9BCu, 0x21D9C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D9C4u;
label_21d9c4:
    // 0x21d9c4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x21d9c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d9c8: 0x14800009  bnez        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x21D9C8u;
    {
        const bool branch_taken_0x21d9c8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x21D9CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21D9C8u;
        // 0x21d9cc: 0x8fa30004  lw          $v1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21d9c8) {
            ctx->pc = 0x21D9F0u;
            goto label_21d9f0;
        }
    }
    ctx->pc = 0x21D9D0u;
    // 0x21d9d0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21d9d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d9d4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x21d9d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d9d8: 0x37a60008  ori         $a2, $sp, 0x8
    ctx->pc = 0x21d9d8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x21d9dc: 0x37a7000c  ori         $a3, $sp, 0xC
    ctx->pc = 0x21d9dcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    // 0x21d9e0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21D9E0u;
    SET_GPR_U32(ctx, 31, 0x21D9E8u);
    ctx->pc = 0x21D9E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D9E0u;
    // 0x21d9e4: 0x240402d  daddu       $t0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21D9E0u, 0x21D9E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D9E8u;
label_21d9e8:
    // 0x21d9e8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x21d9e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d9ec: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x21d9ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_21d9f0:
    // 0x21d9f0: 0x8fa2000c  lw          $v0, 0xC($sp)
    ctx->pc = 0x21d9f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x21d9f4: 0x54620001  bnel        $v1, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x21D9F4u;
    {
        const bool branch_taken_0x21d9f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x21d9f4) {
            ctx->pc = 0x21D9F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21D9F4u;
            // 0x21d9f8: 0xa2000000  sb          $zero, 0x0($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21D9FCu;
            goto label_21d9fc;
        }
    }
    ctx->pc = 0x21D9FCu;
label_21d9fc:
    // 0x21d9fc: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x21d9fcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x21da00: 0x50400030  beql        $v0, $zero, . + 4 + (0x30 << 2)
    ctx->pc = 0x21DA00u;
    {
        const bool branch_taken_0x21da00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x21da00) {
            ctx->pc = 0x21DA04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21DA00u;
            // 0x21da04: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21DAC4u;
            goto label_21dac4;
        }
    }
    ctx->pc = 0x21DA08u;
    // 0x21da08: 0x5480002e  bnel        $a0, $zero, . + 4 + (0x2E << 2)
    ctx->pc = 0x21DA08u;
    {
        const bool branch_taken_0x21da08 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x21da08) {
            ctx->pc = 0x21DA0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21DA08u;
            // 0x21da0c: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21DAC4u;
            goto label_21dac4;
        }
    }
    ctx->pc = 0x21DA10u;
    // 0x21da10: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x21da10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21da14: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x21da14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21da18: 0xc06a7b6  jal         func_1A9ED8
    ctx->pc = 0x21DA18u;
    SET_GPR_U32(ctx, 31, 0x21DA20u);
    ctx->pc = 0x21DA1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21DA18u;
    // 0x21da1c: 0x8fa50008  lw          $a1, 0x8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A9ED8u, 0x21DA18u, 0x21DA20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21DA20u;
label_21da20:
    // 0x21da20: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x21da20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21da24: 0x54800027  bnel        $a0, $zero, . + 4 + (0x27 << 2)
    ctx->pc = 0x21DA24u;
    {
        const bool branch_taken_0x21da24 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x21da24) {
            ctx->pc = 0x21DA28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21DA24u;
            // 0x21da28: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21DAC4u;
            goto label_21dac4;
        }
    }
    ctx->pc = 0x21DA2Cu;
    // 0x21da2c: 0x8fa40008  lw          $a0, 0x8($sp)
    ctx->pc = 0x21da2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x21da30: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x21da30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21da34: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x21da34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21da38: 0xc087610  jal         func_21D840
    ctx->pc = 0x21DA38u;
    SET_GPR_U32(ctx, 31, 0x21DA40u);
    ctx->pc = 0x21DA3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21DA38u;
    // 0x21da3c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21D840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21D840u, 0x21DA38u, 0x21DA40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21DA40u;
label_21da40:
    // 0x21da40: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x21da40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21da44: 0x5480001f  bnel        $a0, $zero, . + 4 + (0x1F << 2)
    ctx->pc = 0x21DA44u;
    {
        const bool branch_taken_0x21da44 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x21da44) {
            ctx->pc = 0x21DA48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21DA44u;
            // 0x21da48: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21DAC4u;
            goto label_21dac4;
        }
    }
    ctx->pc = 0x21DA4Cu;
    // 0x21da4c: 0x8fa40008  lw          $a0, 0x8($sp)
    ctx->pc = 0x21da4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x21da50: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x21da50u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21da54: 0xc06a7b6  jal         func_1A9ED8
    ctx->pc = 0x21DA54u;
    SET_GPR_U32(ctx, 31, 0x21DA5Cu);
    ctx->pc = 0x21DA58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21DA54u;
    // 0x21da58: 0x8fa50000  lw          $a1, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A9ED8u, 0x21DA54u, 0x21DA5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21DA5Cu;
label_21da5c:
    // 0x21da5c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x21da5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21da60: 0x54800018  bnel        $a0, $zero, . + 4 + (0x18 << 2)
    ctx->pc = 0x21DA60u;
    {
        const bool branch_taken_0x21da60 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x21da60) {
            ctx->pc = 0x21DA64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21DA60u;
            // 0x21da64: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21DAC4u;
            goto label_21dac4;
        }
    }
    ctx->pc = 0x21DA68u;
    // 0x21da68: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x21da68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21da6c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x21da6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21da70: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x21da70u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21da74: 0xc087610  jal         func_21D840
    ctx->pc = 0x21DA74u;
    SET_GPR_U32(ctx, 31, 0x21DA7Cu);
    ctx->pc = 0x21DA78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21DA74u;
    // 0x21da78: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21D840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21D840u, 0x21DA74u, 0x21DA7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21DA7Cu;
label_21da7c:
    // 0x21da7c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x21da7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21da80: 0x14800010  bnez        $a0, . + 4 + (0x10 << 2)
    ctx->pc = 0x21DA80u;
    {
        const bool branch_taken_0x21da80 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x21DA84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21DA80u;
        // 0x21da84: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21da80) {
            ctx->pc = 0x21DAC4u;
            goto label_21dac4;
        }
    }
    ctx->pc = 0x21DA88u;
    // 0x21da88: 0x8fa40008  lw          $a0, 0x8($sp)
    ctx->pc = 0x21da88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x21da8c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x21da8cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21da90: 0xc087512  jal         func_21D448
    ctx->pc = 0x21DA90u;
    SET_GPR_U32(ctx, 31, 0x21DA98u);
    ctx->pc = 0x21DA94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21DA90u;
    // 0x21da94: 0x8fa50000  lw          $a1, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21D448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21D448u, 0x21DA90u, 0x21DA98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21DA98u;
label_21da98:
    // 0x21da98: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x21da98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21da9c: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x21da9cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21daa0: 0xc087512  jal         func_21D448
    ctx->pc = 0x21DAA0u;
    SET_GPR_U32(ctx, 31, 0x21DAA8u);
    ctx->pc = 0x21DAA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21DAA0u;
    // 0x21daa4: 0x8fa50008  lw          $a1, 0x8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21D448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21D448u, 0x21DAA0u, 0x21DAA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21DAA8u;
label_21daa8:
    // 0x21daa8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x21daa8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21daac: 0x14800005  bnez        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x21DAACu;
    {
        const bool branch_taken_0x21daac = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x21DAB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21DAACu;
        // 0x21dab0: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21daac) {
            ctx->pc = 0x21DAC4u;
            goto label_21dac4;
        }
    }
    ctx->pc = 0x21DAB4u;
    // 0x21dab4: 0xc0877b6  jal         func_21DED8
    ctx->pc = 0x21DAB4u;
    SET_GPR_U32(ctx, 31, 0x21DABCu);
    ctx->pc = 0x21DAB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21DAB4u;
    // 0x21dab8: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21DED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21DED8u, 0x21DAB4u, 0x21DABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21DABCu;
label_21dabc:
    // 0x21dabc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x21dabcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21dac0: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x21dac0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_21dac4:
    // 0x21dac4: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x21dac4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21dac8: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x21dac8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x21dacc: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x21daccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x21dad0: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x21dad0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x21dad4: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x21dad4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x21dad8: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x21dad8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21dadc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x21dadcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21dae0: 0x3e00008  jr          $ra
    ctx->pc = 0x21DAE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21DAE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21DAE0u;
        // 0x21dae4: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21DAE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21DAE8u;
}
