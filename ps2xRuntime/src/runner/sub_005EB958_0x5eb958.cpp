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

// Function: sub_005EB958
// Address: 0x5eb958 - 0x5ebb58
void sub_005EB958_0x5eb958(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005EB958_0x5eb958");
#endif

    switch (ctx->pc) {
        case 0x5eb9e0u: goto label_5eb9e0;
        case 0x5eb9f0u: goto label_5eb9f0;
        case 0x5eb9f8u: goto label_5eb9f8;
        case 0x5eba00u: goto label_5eba00;
        case 0x5eba10u: goto label_5eba10;
        case 0x5eba20u: goto label_5eba20;
        case 0x5eba50u: goto label_5eba50;
        case 0x5eba58u: goto label_5eba58;
        case 0x5eba60u: goto label_5eba60;
        case 0x5eba68u: goto label_5eba68;
        case 0x5eba74u: goto label_5eba74;
        case 0x5eba80u: goto label_5eba80;
        case 0x5eba90u: goto label_5eba90;
        case 0x5ebab4u: goto label_5ebab4;
        case 0x5ebad8u: goto label_5ebad8;
        case 0x5ebae8u: goto label_5ebae8;
        case 0x5ebaf0u: goto label_5ebaf0;
        case 0x5ebaf8u: goto label_5ebaf8;
        case 0x5ebb00u: goto label_5ebb00;
        case 0x5ebb10u: goto label_5ebb10;
        case 0x5ebb20u: goto label_5ebb20;
        case 0x5ebb40u: goto label_5ebb40;
        default: break;
    }

    ctx->pc = 0x5eb958u;

    // 0x5eb958: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x5eb958u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x5eb95c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5eb95cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5eb960: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x5eb960u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x5eb964: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x5eb964u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x5eb968: 0x2c830005  sltiu       $v1, $a0, 0x5
    ctx->pc = 0x5eb968u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x5eb96c: 0x1060002e  beqz        $v1, . + 4 + (0x2E << 2)
    ctx->pc = 0x5EB96Cu;
    {
        const bool branch_taken_0x5eb96c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EB970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EB96Cu;
        // 0x5eb970: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5eb96c) {
            ctx->pc = 0x5EBA28u;
            goto label_5eba28;
        }
    }
    ctx->pc = 0x5EB974u;
    // 0x5eb974: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x5eb974u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
    // 0x5eb978: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x5eb978u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x5eb97c: 0x2442de70  addiu       $v0, $v0, -0x2190
    ctx->pc = 0x5eb97cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958704));
    // 0x5eb980: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5eb980u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5eb984: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x5eb984u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5eb988: 0x800008  jr          $a0
    ctx->pc = 0x5EB988u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x5EB990u: goto label_5eb990;
            case 0x5EB9A0u: goto label_5eb9a0;
            case 0x5EB9E8u: goto label_5eb9e8;
            case 0x5EBA08u: goto label_5eba08;
            case 0x5EBA18u: goto label_5eba18;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5EB988u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x5EB990u;
label_5eb990:
    // 0x5eb990: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x5eb990u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x5eb994: 0x8c4302dc  lw          $v1, 0x2DC($v0)
    ctx->pc = 0x5eb994u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x9302DCu));
    // 0x5eb998: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x5EB998u;
    {
        const bool branch_taken_0x5eb998 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EB99Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EB998u;
        // 0x5eb99c: 0xace30000  sw          $v1, 0x0($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5eb998) {
            ctx->pc = 0x5EBA30u;
            goto label_5eba30;
        }
    }
    ctx->pc = 0x5EB9A0u;
label_5eb9a0:
    // 0x5eb9a0: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x5eb9a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x5eb9a4: 0x3c030093  lui         $v1, 0x93
    ctx->pc = 0x5eb9a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)147 << 16));
    // 0x5eb9a8: 0x246302c8  addiu       $v1, $v1, 0x2C8
    ctx->pc = 0x5eb9a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 712));
    // 0x5eb9ac: 0x8ca70004  lw          $a3, 0x4($a1)
    ctx->pc = 0x5eb9acu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x5eb9b0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x5eb9b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x5eb9b4: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x5eb9b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
    // 0x5eb9b8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5eb9b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5eb9bc: 0x24a568e8  addiu       $a1, $a1, 0x68E8
    ctx->pc = 0x5eb9bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26856));
    // 0x5eb9c0: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x5eb9c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x5eb9c4: 0x8ce60004  lw          $a2, 0x4($a3)
    ctx->pc = 0x5eb9c4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x5eb9c8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x5eb9c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x5eb9cc: 0x8ce40008  lw          $a0, 0x8($a3)
    ctx->pc = 0x5eb9ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x5eb9d0: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x5eb9d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x5eb9d4: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x5eb9d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x5eb9d8: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x5EB9D8u;
    SET_GPR_U32(ctx, 31, 0x5EB9E0u);
    ctx->pc = 0x5EB9DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EB9D8u;
    // 0x5eb9dc: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x5EB9D8u, 0x5EB9E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EB9E0u;
label_5eb9e0:
    // 0x5eb9e0: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x5EB9E0u;
    {
        const bool branch_taken_0x5eb9e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EB9E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EB9E0u;
        // 0x5eb9e4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5eb9e0) {
            ctx->pc = 0x5EBA34u;
            goto label_5eba34;
        }
    }
    ctx->pc = 0x5EB9E8u;
label_5eb9e8:
    // 0x5eb9e8: 0xc17ae32  jal         func_5EB8C8
    ctx->pc = 0x5EB9E8u;
    SET_GPR_U32(ctx, 31, 0x5EB9F0u);
    ctx->pc = 0x5EB9ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EB9E8u;
    // 0x5eb9ec: 0x8ca40000  lw          $a0, 0x0($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5EB8C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5EB8C8u, 0x5EB9E8u, 0x5EB9F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EB9F0u;
label_5eb9f0:
    // 0x5eb9f0: 0xc1b9a32  jal         func_6E68C8
    ctx->pc = 0x5EB9F0u;
    SET_GPR_U32(ctx, 31, 0x5EB9F8u);
    ctx->pc = 0x6E68C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E68C8u, 0x5EB9F0u, 0x5EB9F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EB9F8u;
label_5eb9f8:
    // 0x5eb9f8: 0xc1a3038  jal         func_68C0E0
    ctx->pc = 0x5EB9F8u;
    SET_GPR_U32(ctx, 31, 0x5EBA00u);
    ctx->pc = 0x5EB9FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EB9F8u;
    // 0x5eb9fc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x68C0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68C0E0u, 0x5EB9F8u, 0x5EBA00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EBA00u;
label_5eba00:
    // 0x5eba00: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x5EBA00u;
    {
        const bool branch_taken_0x5eba00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EBA04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EBA00u;
        // 0x5eba04: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5eba00) {
            ctx->pc = 0x5EBA34u;
            goto label_5eba34;
        }
    }
    ctx->pc = 0x5EBA08u;
label_5eba08:
    // 0x5eba08: 0xc17ae40  jal         func_5EB900
    ctx->pc = 0x5EBA08u;
    SET_GPR_U32(ctx, 31, 0x5EBA10u);
    ctx->pc = 0x5EBA0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EBA08u;
    // 0x5eba0c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5EB900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5EB900u, 0x5EBA08u, 0x5EBA10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EBA10u;
label_5eba10:
    // 0x5eba10: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5EBA10u;
    {
        const bool branch_taken_0x5eba10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EBA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EBA10u;
        // 0x5eba14: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5eba10) {
            ctx->pc = 0x5EBA34u;
            goto label_5eba34;
        }
    }
    ctx->pc = 0x5EBA18u;
label_5eba18:
    // 0x5eba18: 0xc17ae40  jal         func_5EB900
    ctx->pc = 0x5EBA18u;
    SET_GPR_U32(ctx, 31, 0x5EBA20u);
    ctx->pc = 0x5EBA1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EBA18u;
    // 0x5eba1c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5EB900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5EB900u, 0x5EBA18u, 0x5EBA20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EBA20u;
label_5eba20:
    // 0x5eba20: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x5EBA20u;
    {
        const bool branch_taken_0x5eba20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EBA24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EBA20u;
        // 0x5eba24: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5eba20) {
            ctx->pc = 0x5EBA34u;
            goto label_5eba34;
        }
    }
    ctx->pc = 0x5EBA28u;
label_5eba28:
    // 0x5eba28: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5EBA28u;
    {
        const bool branch_taken_0x5eba28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EBA2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EBA28u;
        // 0x5eba2c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5eba28) {
            ctx->pc = 0x5EBA34u;
            goto label_5eba34;
        }
    }
    ctx->pc = 0x5EBA30u;
label_5eba30:
    // 0x5eba30: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5eba30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5eba34:
    // 0x5eba34: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5eba34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5eba38: 0x3e00008  jr          $ra
    ctx->pc = 0x5EBA38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5EBA3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EBA38u;
        // 0x5eba3c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5EBA38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5EBA40u;
    // 0x5eba40: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5eba40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5eba44: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5eba44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5eba48: 0xc105b5a  jal         func_416D68
    ctx->pc = 0x5EBA48u;
    SET_GPR_U32(ctx, 31, 0x5EBA50u);
    ctx->pc = 0x5EBA4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EBA48u;
    // 0x5eba4c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416D68u, 0x5EBA48u, 0x5EBA50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EBA50u;
label_5eba50:
    // 0x5eba50: 0xc105b5a  jal         func_416D68
    ctx->pc = 0x5EBA50u;
    SET_GPR_U32(ctx, 31, 0x5EBA58u);
    ctx->pc = 0x5EBA54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EBA50u;
    // 0x5eba54: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416D68u, 0x5EBA50u, 0x5EBA58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EBA58u;
label_5eba58:
    // 0x5eba58: 0xc1513e4  jal         func_544F90
    ctx->pc = 0x5EBA58u;
    SET_GPR_U32(ctx, 31, 0x5EBA60u);
    ctx->pc = 0x544F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x544F90u, 0x5EBA58u, 0x5EBA60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EBA60u;
label_5eba60:
    // 0x5eba60: 0xc1782be  jal         func_5E0AF8
    ctx->pc = 0x5EBA60u;
    SET_GPR_U32(ctx, 31, 0x5EBA68u);
    ctx->pc = 0x5EBA64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EBA60u;
    // 0x5eba64: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AF8u, 0x5EBA60u, 0x5EBA68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EBA68u;
label_5eba68:
    // 0x5eba68: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5eba68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5eba6c: 0xc16320a  jal         func_58C828
    ctx->pc = 0x5EBA6Cu;
    SET_GPR_U32(ctx, 31, 0x5EBA74u);
    ctx->pc = 0x5EBA70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EBA6Cu;
    // 0x5eba70: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58C828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58C828u, 0x5EBA6Cu, 0x5EBA74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EBA74u;
label_5eba74:
    // 0x5eba74: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5eba74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5eba78: 0xc16320a  jal         func_58C828
    ctx->pc = 0x5EBA78u;
    SET_GPR_U32(ctx, 31, 0x5EBA80u);
    ctx->pc = 0x5EBA7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EBA78u;
    // 0x5eba7c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58C828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58C828u, 0x5EBA78u, 0x5EBA80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EBA80u;
label_5eba80:
    // 0x5eba80: 0x3c010090  lui         $at, 0x90
    ctx->pc = 0x5eba80u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)144 << 16));
    // 0x5eba84: 0xc42c72e4  lwc1        $f12, 0x72E4($at)
    ctx->pc = 0x5eba84u;
    { uint32_t bits = FAST_READ32(0x9072E4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5eba88: 0xc105898  jal         func_416260
    ctx->pc = 0x5EBA88u;
    SET_GPR_U32(ctx, 31, 0x5EBA90u);
    ctx->pc = 0x416260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416260u, 0x5EBA88u, 0x5EBA90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EBA90u;
label_5eba90:
    // 0x5eba90: 0x3c010090  lui         $at, 0x90
    ctx->pc = 0x5eba90u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)144 << 16));
    // 0x5eba94: 0x682272e7  ldl         $v0, 0x72E7($at)
    ctx->pc = 0x5eba94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 1), 29415); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x5eba98: 0x3c010090  lui         $at, 0x90
    ctx->pc = 0x5eba98u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)144 << 16));
    // 0x5eba9c: 0x6c2272e0  ldr         $v0, 0x72E0($at)
    ctx->pc = 0x5eba9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 1), 29408); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x5ebaa0: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x5ebaa0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5ebaa4: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x5ebaa4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5ebaa8: 0xdfa40000  ld          $a0, 0x0($sp)
    ctx->pc = 0x5ebaa8u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5ebaac: 0xc1781ec  jal         func_5E07B0
    ctx->pc = 0x5EBAACu;
    SET_GPR_U32(ctx, 31, 0x5EBAB4u);
    ctx->pc = 0x5E07B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E07B0u, 0x5EBAACu, 0x5EBAB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EBAB4u;
label_5ebab4:
    // 0x5ebab4: 0x3c010090  lui         $at, 0x90
    ctx->pc = 0x5ebab4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)144 << 16));
    // 0x5ebab8: 0x682272ef  ldl         $v0, 0x72EF($at)
    ctx->pc = 0x5ebab8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 1), 29423); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x5ebabc: 0x3c010090  lui         $at, 0x90
    ctx->pc = 0x5ebabcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)144 << 16));
    // 0x5ebac0: 0x6c2272e8  ldr         $v0, 0x72E8($at)
    ctx->pc = 0x5ebac0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 1), 29416); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x5ebac4: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x5ebac4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5ebac8: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x5ebac8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5ebacc: 0xdfa40000  ld          $a0, 0x0($sp)
    ctx->pc = 0x5ebaccu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5ebad0: 0xc17821a  jal         func_5E0868
    ctx->pc = 0x5EBAD0u;
    SET_GPR_U32(ctx, 31, 0x5EBAD8u);
    ctx->pc = 0x5E0868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0868u, 0x5EBAD0u, 0x5EBAD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EBAD8u;
label_5ebad8:
    // 0x5ebad8: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x5ebad8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x5ebadc: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5ebadcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5ebae0: 0xc1782a8  jal         func_5E0AA0
    ctx->pc = 0x5EBAE0u;
    SET_GPR_U32(ctx, 31, 0x5EBAE8u);
    ctx->pc = 0x5E0AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AA0u, 0x5EBAE0u, 0x5EBAE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EBAE8u;
label_5ebae8:
    // 0x5ebae8: 0xc164b84  jal         func_592E10
    ctx->pc = 0x5EBAE8u;
    SET_GPR_U32(ctx, 31, 0x5EBAF0u);
    ctx->pc = 0x5EBAECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EBAE8u;
    // 0x5ebaec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x592E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x592E10u, 0x5EBAE8u, 0x5EBAF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EBAF0u;
label_5ebaf0:
    // 0x5ebaf0: 0xc164b84  jal         func_592E10
    ctx->pc = 0x5EBAF0u;
    SET_GPR_U32(ctx, 31, 0x5EBAF8u);
    ctx->pc = 0x5EBAF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EBAF0u;
    // 0x5ebaf4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x592E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x592E10u, 0x5EBAF0u, 0x5EBAF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EBAF8u;
label_5ebaf8:
    // 0x5ebaf8: 0xc164c94  jal         func_593250
    ctx->pc = 0x5EBAF8u;
    SET_GPR_U32(ctx, 31, 0x5EBB00u);
    ctx->pc = 0x593250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x593250u, 0x5EBAF8u, 0x5EBB00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EBB00u;
label_5ebb00:
    // 0x5ebb00: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5ebb00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ebb04: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x5ebb04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x5ebb08: 0xc123e92  jal         func_48FA48
    ctx->pc = 0x5EBB08u;
    SET_GPR_U32(ctx, 31, 0x5EBB10u);
    ctx->pc = 0x5EBB0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EBB08u;
    // 0x5ebb0c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA48u, 0x5EBB08u, 0x5EBB10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EBB10u;
label_5ebb10:
    // 0x5ebb10: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5ebb10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5ebb14: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x5ebb14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x5ebb18: 0xc123e92  jal         func_48FA48
    ctx->pc = 0x5EBB18u;
    SET_GPR_U32(ctx, 31, 0x5EBB20u);
    ctx->pc = 0x5EBB1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EBB18u;
    // 0x5ebb1c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA48u, 0x5EBB18u, 0x5EBB20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EBB20u;
label_5ebb20:
    // 0x5ebb20: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5ebb20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5ebb24: 0x3e00008  jr          $ra
    ctx->pc = 0x5EBB24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5EBB28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EBB24u;
        // 0x5ebb28: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5EBB24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5EBB2Cu;
    // 0x5ebb2c: 0x0  nop
    ctx->pc = 0x5ebb2cu;
    // NOP
    // 0x5ebb30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5ebb30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5ebb34: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5ebb34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5ebb38: 0xc105f8a  jal         func_417E28
    ctx->pc = 0x5EBB38u;
    SET_GPR_U32(ctx, 31, 0x5EBB40u);
    ctx->pc = 0x417E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417E28u, 0x5EBB38u, 0x5EBB40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EBB40u;
label_5ebb40:
    // 0x5ebb40: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5ebb40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5ebb44: 0x3e00008  jr          $ra
    ctx->pc = 0x5EBB44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5EBB48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EBB44u;
        // 0x5ebb48: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5EBB44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5EBB4Cu;
    // 0x5ebb4c: 0x0  nop
    ctx->pc = 0x5ebb4cu;
    // NOP
    // 0x5ebb50: 0x3e00008  jr          $ra
    ctx->pc = 0x5EBB50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5EBB50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5EBB58u;
}
