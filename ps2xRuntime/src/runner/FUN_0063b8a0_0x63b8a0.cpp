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

// Function: FUN_0063b8a0
// Address: 0x63b8a0 - 0x63b990
void FUN_0063b8a0_0x63b8a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0063b8a0_0x63b8a0");
#endif

    switch (ctx->pc) {
        case 0x63b8d0u: goto label_63b8d0;
        case 0x63b908u: goto label_63b908;
        case 0x63b92cu: goto label_63b92c;
        case 0x63b95cu: goto label_63b95c;
        default: break;
    }

    ctx->pc = 0x63b8a0u;

    // 0x63b8a0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x63b8a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x63b8a4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x63b8a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x63b8a8: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x63b8a8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x63b8ac: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x63b8acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x63b8b0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x63b8b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63b8b4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x63b8b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63b8b8: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x63b8b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x63b8bc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x63b8bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63b8c0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x63b8c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x63b8c4: 0x24a543e8  addiu       $a1, $a1, 0x43E8
    ctx->pc = 0x63b8c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17384));
    // 0x63b8c8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x63B8C8u;
    SET_GPR_U32(ctx, 31, 0x63B8D0u);
    ctx->pc = 0x63B8CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63B8C8u;
    // 0x63b8cc: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x63B8C8u, 0x63B8D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63B8D0u;
label_63b8d0:
    // 0x63b8d0: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x63b8d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x63b8d4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x63b8d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63b8d8: 0x14800025  bnez        $a0, . + 4 + (0x25 << 2)
    ctx->pc = 0x63B8D8u;
    {
        const bool branch_taken_0x63b8d8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x63B8DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63B8D8u;
        // 0x63b8dc: 0xafa30008  sw          $v1, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63b8d8) {
            ctx->pc = 0x63B970u;
            goto label_63b970;
        }
    }
    ctx->pc = 0x63B8E0u;
    // 0x63b8e0: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x63b8e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x63b8e4: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x63b8e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x63b8e8: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x63B8E8u;
    {
        const bool branch_taken_0x63b8e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x63B8ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63B8E8u;
        // 0x63b8ec: 0x3c05008c  lui         $a1, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63b8e8) {
            ctx->pc = 0x63B8F8u;
            goto label_63b8f8;
        }
    }
    ctx->pc = 0x63B8F0u;
    // 0x63b8f0: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x63B8F0u;
    {
        const bool branch_taken_0x63b8f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x63B8F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63B8F0u;
        // 0x63b8f4: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63b8f0) {
            ctx->pc = 0x63B960u;
            goto label_63b960;
        }
    }
    ctx->pc = 0x63B8F8u;
label_63b8f8:
    // 0x63b8f8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x63b8f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63b8fc: 0x24a54420  addiu       $a1, $a1, 0x4420
    ctx->pc = 0x63b8fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17440));
    // 0x63b900: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x63B900u;
    SET_GPR_U32(ctx, 31, 0x63B908u);
    ctx->pc = 0x63B904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63B900u;
    // 0x63b904: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x63B900u, 0x63B908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63B908u;
label_63b908:
    // 0x63b908: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x63b908u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x63b90c: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x63B90Cu;
    {
        const bool branch_taken_0x63b90c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x63B910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63B90Cu;
        // 0x63b910: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63b90c) {
            ctx->pc = 0x63B930u;
            goto label_63b930;
        }
    }
    ctx->pc = 0x63B914u;
    // 0x63b914: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x63b914u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x63b918: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x63b918u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63b91c: 0x24a54448  addiu       $a1, $a1, 0x4448
    ctx->pc = 0x63b91cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17480));
    // 0x63b920: 0x37a60008  ori         $a2, $sp, 0x8
    ctx->pc = 0x63b920u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x63b924: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x63B924u;
    SET_GPR_U32(ctx, 31, 0x63B92Cu);
    ctx->pc = 0x63B928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63B924u;
    // 0x63b928: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x63B924u, 0x63B92Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63B92Cu;
label_63b92c:
    // 0x63b92c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x63b92cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_63b930:
    // 0x63b930: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x63b930u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x63b934: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x63B934u;
    {
        const bool branch_taken_0x63b934 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x63B938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63B934u;
        // 0x63b938: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63b934) {
            ctx->pc = 0x63B944u;
            goto label_63b944;
        }
    }
    ctx->pc = 0x63B93Cu;
    // 0x63b93c: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x63B93Cu;
    {
        const bool branch_taken_0x63b93c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x63b93c) {
            ctx->pc = 0x63B960u;
            goto label_63b960;
        }
    }
    ctx->pc = 0x63B944u;
label_63b944:
    // 0x63b944: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x63b944u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x63b948: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x63b948u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63b94c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x63b94cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63b950: 0x24a544c0  addiu       $a1, $a1, 0x44C0
    ctx->pc = 0x63b950u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17600));
    // 0x63b954: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x63B954u;
    SET_GPR_U32(ctx, 31, 0x63B95Cu);
    ctx->pc = 0x63B958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63B954u;
    // 0x63b958: 0x37a60008  ori         $a2, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x63B954u, 0x63B95Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63B95Cu;
label_63b95c:
    // 0x63b95c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x63b95cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_63b960:
    // 0x63b960: 0x14800004  bnez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x63B960u;
    {
        const bool branch_taken_0x63b960 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x63B964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63B960u;
        // 0x63b964: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63b960) {
            ctx->pc = 0x63B974u;
            goto label_63b974;
        }
    }
    ctx->pc = 0x63B968u;
    // 0x63b968: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x63B968u;
    {
        const bool branch_taken_0x63b968 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x63B96Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63B968u;
        // 0x63b96c: 0x8fa20008  lw          $v0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63b968) {
            ctx->pc = 0x63B974u;
            goto label_63b974;
        }
    }
    ctx->pc = 0x63B970u;
label_63b970:
    // 0x63b970: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x63b970u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_63b974:
    // 0x63b974: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x63b974u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x63b978: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x63b978u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x63b97c: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x63b97cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63b980: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x63b980u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x63b984: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x63b984u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x63b988: 0x3e00008  jr          $ra
    ctx->pc = 0x63B988u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x63B98Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63B988u;
        // 0x63b98c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x63B988u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x63B990u;
}
