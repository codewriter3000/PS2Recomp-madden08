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

// Function: sub_001DACE8
// Address: 0x1dace8 - 0x1daf10
void sub_001DACE8_0x1dace8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DACE8_0x1dace8");
#endif

    switch (ctx->pc) {
        case 0x1dad20u: goto label_1dad20;
        case 0x1dad50u: goto label_1dad50;
        case 0x1dad74u: goto label_1dad74;
        case 0x1dada4u: goto label_1dada4;
        case 0x1dadc4u: goto label_1dadc4;
        case 0x1dadecu: goto label_1dadec;
        case 0x1dae0cu: goto label_1dae0c;
        case 0x1dae40u: goto label_1dae40;
        case 0x1dae7cu: goto label_1dae7c;
        case 0x1daeb0u: goto label_1daeb0;
        case 0x1daef0u: goto label_1daef0;
        default: break;
    }

    ctx->pc = 0x1dace8u;

    // 0x1dace8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1dace8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1dacec: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x1dacecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x1dacf0: 0x27a60024  addiu       $a2, $sp, 0x24
    ctx->pc = 0x1dacf0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x1dacf4: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x1dacf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x1dacf8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1dacf8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dacfc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1dacfcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dad00: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1dad00u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1dad04: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1dad04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dad08: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1dad08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1dad0c: 0x24a58260  addiu       $a1, $a1, -0x7DA0
    ctx->pc = 0x1dad0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935136));
    // 0x1dad10: 0x27a70028  addiu       $a3, $sp, 0x28
    ctx->pc = 0x1dad10u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x1dad14: 0x27a80020  addiu       $t0, $sp, 0x20
    ctx->pc = 0x1dad14u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1dad18: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1DAD18u;
    SET_GPR_U32(ctx, 31, 0x1DAD20u);
    ctx->pc = 0x1DAD1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DAD18u;
    // 0x1dad1c: 0x220482d  daddu       $t1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1DAD18u, 0x1DAD20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DAD20u;
label_1dad20:
    // 0x1dad20: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1dad20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dad24: 0x1480000b  bnez        $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x1DAD24u;
    {
        const bool branch_taken_0x1dad24 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DAD28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DAD24u;
        // 0x1dad28: 0xafa0002c  sw          $zero, 0x2C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dad24) {
            ctx->pc = 0x1DAD54u;
            goto label_1dad54;
        }
    }
    ctx->pc = 0x1DAD2Cu;
    // 0x1dad2c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1dad2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dad30: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1dad30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dad34: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1dad34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dad38: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1dad38u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dad3c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1dad3cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dad40: 0x27a9002c  addiu       $t1, $sp, 0x2C
    ctx->pc = 0x1dad40u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x1dad44: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x1dad44u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dad48: 0xc06a850  jal         func_1AA140
    ctx->pc = 0x1DAD48u;
    SET_GPR_U32(ctx, 31, 0x1DAD50u);
    ctx->pc = 0x1DAD4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DAD48u;
    // 0x1dad4c: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AA140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AA140u, 0x1DAD48u, 0x1DAD50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DAD50u;
label_1dad50:
    // 0x1dad50: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1dad50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1dad54:
    // 0x1dad54: 0x14800008  bnez        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1DAD54u;
    {
        const bool branch_taken_0x1dad54 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DAD58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DAD54u;
        // 0x1dad58: 0xafa00030  sw          $zero, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dad54) {
            ctx->pc = 0x1DAD78u;
            goto label_1dad78;
        }
    }
    ctx->pc = 0x1DAD5Cu;
    // 0x1dad5c: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1dad5cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1dad60: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1dad60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dad64: 0x24a5c128  addiu       $a1, $a1, -0x3ED8
    ctx->pc = 0x1dad64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951208));
    // 0x1dad68: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x1dad68u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1dad6c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1DAD6Cu;
    SET_GPR_U32(ctx, 31, 0x1DAD74u);
    ctx->pc = 0x1DAD70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DAD6Cu;
    // 0x1dad70: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1DAD6Cu, 0x1DAD74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DAD74u;
label_1dad74:
    // 0x1dad74: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1dad74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1dad78:
    // 0x1dad78: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1dad78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1dad7c: 0xafa00038  sw          $zero, 0x38($sp)
    ctx->pc = 0x1dad7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
    // 0x1dad80: 0x14800009  bnez        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1DAD80u;
    {
        const bool branch_taken_0x1dad80 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DAD84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DAD80u;
        // 0x1dad84: 0xafa20034  sw          $v0, 0x34($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dad80) {
            ctx->pc = 0x1DADA8u;
            goto label_1dada8;
        }
    }
    ctx->pc = 0x1DAD88u;
    // 0x1dad88: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1dad88u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1dad8c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1dad8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dad90: 0x24a582c0  addiu       $a1, $a1, -0x7D40
    ctx->pc = 0x1dad90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935232));
    // 0x1dad94: 0x27a60034  addiu       $a2, $sp, 0x34
    ctx->pc = 0x1dad94u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    // 0x1dad98: 0x27a70038  addiu       $a3, $sp, 0x38
    ctx->pc = 0x1dad98u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x1dad9c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1DAD9Cu;
    SET_GPR_U32(ctx, 31, 0x1DADA4u);
    ctx->pc = 0x1DADA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DAD9Cu;
    // 0x1dada0: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1DAD9Cu, 0x1DADA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DADA4u;
label_1dada4:
    // 0x1dada4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1dada4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1dada8:
    // 0x1dada8: 0x14800052  bnez        $a0, . + 4 + (0x52 << 2)
    ctx->pc = 0x1DADA8u;
    {
        const bool branch_taken_0x1dada8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DADACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DADA8u;
        // 0x1dadac: 0xa3a00021  sb          $zero, 0x21($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 33), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dada8) {
            ctx->pc = 0x1DAEF4u;
            goto label_1daef4;
        }
    }
    ctx->pc = 0x1DADB0u;
    // 0x1dadb0: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x1dadb0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x1dadb4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1dadb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dadb8: 0x24a57e10  addiu       $a1, $a1, 0x7E10
    ctx->pc = 0x1dadb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32272));
    // 0x1dadbc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1DADBCu;
    SET_GPR_U32(ctx, 31, 0x1DADC4u);
    ctx->pc = 0x1DADC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DADBCu;
    // 0x1dadc0: 0x27a60021  addiu       $a2, $sp, 0x21 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 33));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1DADBCu, 0x1DADC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DADC4u;
label_1dadc4:
    // 0x1dadc4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1dadc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dadc8: 0x5480004b  bnel        $a0, $zero, . + 4 + (0x4B << 2)
    ctx->pc = 0x1DADC8u;
    {
        const bool branch_taken_0x1dadc8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1dadc8) {
            ctx->pc = 0x1DADCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DADC8u;
            // 0x1dadcc: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DAEF8u;
            goto label_1daef8;
        }
    }
    ctx->pc = 0x1DADD0u;
    // 0x1dadd0: 0x8fa20034  lw          $v0, 0x34($sp)
    ctx->pc = 0x1dadd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x1dadd4: 0x2442ff23  addiu       $v0, $v0, -0xDD
    ctx->pc = 0x1dadd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967075));
    // 0x1dadd8: 0x2c420009  sltiu       $v0, $v0, 0x9
    ctx->pc = 0x1dadd8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x1daddc: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1DADDCu;
    {
        const bool branch_taken_0x1daddc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DADE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DADDCu;
        // 0x1dade0: 0x3c050013  lui         $a1, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1daddc) {
            ctx->pc = 0x1DADF4u;
            goto label_1dadf4;
        }
    }
    ctx->pc = 0x1DADE4u;
    // 0x1dade4: 0xc19912c  jal         func_6644B0
    ctx->pc = 0x1DADE4u;
    SET_GPR_U32(ctx, 31, 0x1DADECu);
    ctx->pc = 0x1DADE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DADE4u;
    // 0x1dade8: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6644B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6644B0u, 0x1DADE4u, 0x1DADECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DADECu;
label_1dadec:
    // 0x1dadec: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x1dadecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x1dadf0: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1dadf0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
label_1dadf4:
    // 0x1dadf4: 0x8fa60038  lw          $a2, 0x38($sp)
    ctx->pc = 0x1dadf4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1dadf8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1dadf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dadfc: 0x24a58308  addiu       $a1, $a1, -0x7CF8
    ctx->pc = 0x1dadfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935304));
    // 0x1dae00: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x1dae00u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1dae04: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1DAE04u;
    SET_GPR_U32(ctx, 31, 0x1DAE0Cu);
    ctx->pc = 0x1DAE08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DAE04u;
    // 0x1dae08: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1DAE04u, 0x1DAE0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DAE0Cu;
label_1dae0c:
    // 0x1dae0c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1dae0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dae10: 0x54800039  bnel        $a0, $zero, . + 4 + (0x39 << 2)
    ctx->pc = 0x1DAE10u;
    {
        const bool branch_taken_0x1dae10 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1dae10) {
            ctx->pc = 0x1DAE14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DAE10u;
            // 0x1dae14: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DAEF8u;
            goto label_1daef8;
        }
    }
    ctx->pc = 0x1DAE18u;
    // 0x1dae18: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x1dae18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1dae1c: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1dae1cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1dae20: 0x8fa3002c  lw          $v1, 0x2C($sp)
    ctx->pc = 0x1dae20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x1dae24: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1dae24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dae28: 0x24a5b738  addiu       $a1, $a1, -0x48C8
    ctx->pc = 0x1dae28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948664));
    // 0x1dae2c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x1dae2cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dae30: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1dae30u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1dae34: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1dae34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dae38: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1DAE38u;
    SET_GPR_U32(ctx, 31, 0x1DAE40u);
    ctx->pc = 0x1DAE3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DAE38u;
    // 0x1dae3c: 0xafa20030  sw          $v0, 0x30($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1DAE38u, 0x1DAE40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DAE40u;
label_1dae40:
    // 0x1dae40: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1dae40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dae44: 0x5480002c  bnel        $a0, $zero, . + 4 + (0x2C << 2)
    ctx->pc = 0x1DAE44u;
    {
        const bool branch_taken_0x1dae44 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1dae44) {
            ctx->pc = 0x1DAE48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DAE44u;
            // 0x1dae48: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DAEF8u;
            goto label_1daef8;
        }
    }
    ctx->pc = 0x1DAE4Cu;
    // 0x1dae4c: 0x93a30021  lbu         $v1, 0x21($sp)
    ctx->pc = 0x1dae4cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 33)));
    // 0x1dae50: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1dae50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1dae54: 0x54620028  bnel        $v1, $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x1DAE54u;
    {
        const bool branch_taken_0x1dae54 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1dae54) {
            ctx->pc = 0x1DAE58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DAE54u;
            // 0x1dae58: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DAEF8u;
            goto label_1daef8;
        }
    }
    ctx->pc = 0x1DAE5Cu;
    // 0x1dae5c: 0x8fa2003c  lw          $v0, 0x3C($sp)
    ctx->pc = 0x1dae5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x1dae60: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x1dae60u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x1dae64: 0x3225ffff  andi        $a1, $s1, 0xFFFF
    ctx->pc = 0x1dae64u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x1dae68: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1dae68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dae6c: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x1dae6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x1dae70: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x1dae70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
    // 0x1dae74: 0xc19471a  jal         func_651C68
    ctx->pc = 0x1DAE74u;
    SET_GPR_U32(ctx, 31, 0x1DAE7Cu);
    ctx->pc = 0x1DAE78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DAE74u;
    // 0x1dae78: 0xafa2003c  sw          $v0, 0x3C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x1DAE74u, 0x1DAE7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DAE7Cu;
label_1dae7c:
    // 0x1dae7c: 0x8fa5003c  lw          $a1, 0x3C($sp)
    ctx->pc = 0x1dae7cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x1dae80: 0x3c03ffe0  lui         $v1, 0xFFE0
    ctx->pc = 0x1dae80u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65504 << 16));
    // 0x1dae84: 0x3042001f  andi        $v0, $v0, 0x1F
    ctx->pc = 0x1dae84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)31);
    // 0x1dae88: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1dae88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1dae8c: 0xa32824  and         $a1, $a1, $v1
    ctx->pc = 0x1dae8cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x1dae90: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x1dae90u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x1dae94: 0xa22825  or          $a1, $a1, $v0
    ctx->pc = 0x1dae94u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
    // 0x1dae98: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x1dae98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1dae9c: 0xafa5003c  sw          $a1, 0x3C($sp)
    ctx->pc = 0x1dae9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 5));
    // 0x1daea0: 0x27a6003c  addiu       $a2, $sp, 0x3C
    ctx->pc = 0x1daea0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    // 0x1daea4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1daea4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1daea8: 0xc19a944  jal         func_66A510
    ctx->pc = 0x1DAEA8u;
    SET_GPR_U32(ctx, 31, 0x1DAEB0u);
    ctx->pc = 0x1DAEACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DAEA8u;
    // 0x1daeac: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66A510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66A510u, 0x1DAEA8u, 0x1DAEB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DAEB0u;
label_1daeb0:
    // 0x1daeb0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1daeb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1daeb4: 0x54800010  bnel        $a0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x1DAEB4u;
    {
        const bool branch_taken_0x1daeb4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1daeb4) {
            ctx->pc = 0x1DAEB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DAEB4u;
            // 0x1daeb8: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DAEF8u;
            goto label_1daef8;
        }
    }
    ctx->pc = 0x1DAEBCu;
    // 0x1daebc: 0x8fa70024  lw          $a3, 0x24($sp)
    ctx->pc = 0x1daebcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x1daec0: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x1daec0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1daec4: 0x8fa60028  lw          $a2, 0x28($sp)
    ctx->pc = 0x1daec4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1daec8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1daec8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1daecc: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x1daeccu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1daed0: 0x8fa30034  lw          $v1, 0x34($sp)
    ctx->pc = 0x1daed0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x1daed4: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x1daed4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
    // 0x1daed8: 0xafb10004  sw          $s1, 0x4($sp)
    ctx->pc = 0x1daed8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 17));
    // 0x1daedc: 0xafa70008  sw          $a3, 0x8($sp)
    ctx->pc = 0x1daedcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 7));
    // 0x1daee0: 0xafa6000c  sw          $a2, 0xC($sp)
    ctx->pc = 0x1daee0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 6));
    // 0x1daee4: 0xa3a20010  sb          $v0, 0x10($sp)
    ctx->pc = 0x1daee4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 2));
    // 0x1daee8: 0xc197a10  jal         func_65E840
    ctx->pc = 0x1DAEE8u;
    SET_GPR_U32(ctx, 31, 0x1DAEF0u);
    ctx->pc = 0x1DAEECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DAEE8u;
    // 0x1daeec: 0xafa30014  sw          $v1, 0x14($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65E840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65E840u, 0x1DAEE8u, 0x1DAEF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DAEF0u;
label_1daef0:
    // 0x1daef0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1daef0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1daef4:
    // 0x1daef4: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x1daef4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_1daef8:
    // 0x1daef8: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x1daef8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1daefc: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x1daefcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1daf00: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1daf00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1daf04: 0x3e00008  jr          $ra
    ctx->pc = 0x1DAF04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DAF08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DAF04u;
        // 0x1daf08: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DAF04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DAF0Cu;
    // 0x1daf0c: 0x0  nop
    ctx->pc = 0x1daf0cu;
    // NOP
}
