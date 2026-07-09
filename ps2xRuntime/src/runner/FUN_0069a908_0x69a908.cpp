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

// Function: FUN_0069a908
// Address: 0x69a908 - 0x69aae0
void FUN_0069a908_0x69a908(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0069a908_0x69a908");
#endif

    switch (ctx->pc) {
        case 0x69a92cu: goto label_69a92c;
        case 0x69a934u: goto label_69a934;
        case 0x69a970u: goto label_69a970;
        case 0x69a978u: goto label_69a978;
        case 0x69a98cu: goto label_69a98c;
        case 0x69a9a0u: goto label_69a9a0;
        case 0x69a9b4u: goto label_69a9b4;
        case 0x69a9c8u: goto label_69a9c8;
        case 0x69a9e0u: goto label_69a9e0;
        case 0x69a9f8u: goto label_69a9f8;
        case 0x69aa08u: goto label_69aa08;
        case 0x69aa24u: goto label_69aa24;
        case 0x69aa34u: goto label_69aa34;
        case 0x69aa50u: goto label_69aa50;
        case 0x69aa6cu: goto label_69aa6c;
        case 0x69aa88u: goto label_69aa88;
        case 0x69aaa4u: goto label_69aaa4;
        case 0x69aab4u: goto label_69aab4;
        case 0x69aac4u: goto label_69aac4;
        default: break;
    }

    ctx->pc = 0x69a908u;

    // 0x69a908: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x69a908u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x69a90c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x69a90cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x69a910: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x69a910u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x69a914: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x69a914u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69a918: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x69a918u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x69a91c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x69a91cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69a920: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x69a920u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x69a924: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x69A924u;
    SET_GPR_U32(ctx, 31, 0x69A92Cu);
    ctx->pc = 0x69A928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69A924u;
    // 0x69a928: 0xe0902d  daddu       $s2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x69A924u, 0x69A92Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69A92Cu;
label_69a92c:
    // 0x69a92c: 0xc175fe4  jal         func_5D7F90
    ctx->pc = 0x69A92Cu;
    SET_GPR_U32(ctx, 31, 0x69A934u);
    ctx->pc = 0x69A930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69A92Cu;
    // 0x69a930: 0x24440001  addiu       $a0, $v0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D7F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D7F90u, 0x69A92Cu, 0x69A934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69A934u;
label_69a934:
    // 0x69a934: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x69a934u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x69a938: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x69a938u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x69a93c: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x69a93cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x69a940: 0x2e03000f  sltiu       $v1, $s0, 0xF
    ctx->pc = 0x69a940u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)15) ? 1 : 0);
    // 0x69a944: 0x10600059  beqz        $v1, . + 4 + (0x59 << 2)
    ctx->pc = 0x69A944u;
    {
        const bool branch_taken_0x69a944 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x69A948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69A944u;
        // 0x69a948: 0x3c02008e  lui         $v0, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69a944) {
            ctx->pc = 0x69AAACu;
            goto label_69aaac;
        }
    }
    ctx->pc = 0x69A94Cu;
    // 0x69a94c: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x69a94cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x69a950: 0x2442f570  addiu       $v0, $v0, -0xA90
    ctx->pc = 0x69a950u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964592));
    // 0x69a954: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x69a954u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x69a958: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x69a958u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x69a95c: 0x800008  jr          $a0
    ctx->pc = 0x69A95Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x69A964u: goto label_69a964;
            case 0x69A994u: goto label_69a994;
            case 0x69A9A8u: goto label_69a9a8;
            case 0x69A9BCu: goto label_69a9bc;
            case 0x69A9D0u: goto label_69a9d0;
            case 0x69A9E8u: goto label_69a9e8;
            case 0x69AA00u: goto label_69aa00;
            case 0x69AA10u: goto label_69aa10;
            case 0x69AA2Cu: goto label_69aa2c;
            case 0x69AA3Cu: goto label_69aa3c;
            case 0x69AA58u: goto label_69aa58;
            case 0x69AA74u: goto label_69aa74;
            case 0x69AA90u: goto label_69aa90;
            case 0x69AABCu: goto label_69aabc;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69A95Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x69A964u;
label_69a964:
    // 0x69a964: 0x24040057  addiu       $a0, $zero, 0x57
    ctx->pc = 0x69a964u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 87));
    // 0x69a968: 0xc1c3e10  jal         func_70F840
    ctx->pc = 0x69A968u;
    SET_GPR_U32(ctx, 31, 0x69A970u);
    ctx->pc = 0x69A96Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69A968u;
    // 0x69a96c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F840u, 0x69A968u, 0x69A970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69A970u;
label_69a970:
    // 0x69a970: 0xc1760e0  jal         func_5D8380
    ctx->pc = 0x69A970u;
    SET_GPR_U32(ctx, 31, 0x69A978u);
    ctx->pc = 0x5D8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D8380u, 0x69A970u, 0x69A978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69A978u;
label_69a978:
    // 0x69a978: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x69a978u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x69a97c: 0x2444ffff  addiu       $a0, $v0, -0x1
    ctx->pc = 0x69a97cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x69a980: 0x8c660004  lw          $a2, 0x4($v1)
    ctx->pc = 0x69a980u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x69a984: 0xc1a683c  jal         func_69A0F0
    ctx->pc = 0x69A984u;
    SET_GPR_U32(ctx, 31, 0x69A98Cu);
    ctx->pc = 0x69A988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69A984u;
    // 0x69a988: 0x8c650008  lw          $a1, 0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x69A0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69A0F0u, 0x69A984u, 0x69A98Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69A98Cu;
label_69a98c:
    // 0x69a98c: 0x1000004b  b           . + 4 + (0x4B << 2)
    ctx->pc = 0x69A98Cu;
    {
        const bool branch_taken_0x69a98c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x69a98c) {
            ctx->pc = 0x69AABCu;
            goto label_69aabc;
        }
    }
    ctx->pc = 0x69A994u;
label_69a994:
    // 0x69a994: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x69a994u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x69a998: 0xc1a67fe  jal         func_699FF8
    ctx->pc = 0x69A998u;
    SET_GPR_U32(ctx, 31, 0x69A9A0u);
    ctx->pc = 0x69A99Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69A998u;
    // 0x69a99c: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x699FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x699FF8u, 0x69A998u, 0x69A9A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69A9A0u;
label_69a9a0:
    // 0x69a9a0: 0x10000046  b           . + 4 + (0x46 << 2)
    ctx->pc = 0x69A9A0u;
    {
        const bool branch_taken_0x69a9a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x69a9a0) {
            ctx->pc = 0x69AABCu;
            goto label_69aabc;
        }
    }
    ctx->pc = 0x69A9A8u;
label_69a9a8:
    // 0x69a9a8: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x69a9a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x69a9ac: 0xc1a6816  jal         func_69A058
    ctx->pc = 0x69A9ACu;
    SET_GPR_U32(ctx, 31, 0x69A9B4u);
    ctx->pc = 0x69A9B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69A9ACu;
    // 0x69a9b0: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x69A058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69A058u, 0x69A9ACu, 0x69A9B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69A9B4u;
label_69a9b4:
    // 0x69a9b4: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x69A9B4u;
    {
        const bool branch_taken_0x69a9b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x69a9b4) {
            ctx->pc = 0x69AABCu;
            goto label_69aabc;
        }
    }
    ctx->pc = 0x69A9BCu;
label_69a9bc:
    // 0x69a9bc: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x69a9bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x69a9c0: 0xc1a6824  jal         func_69A090
    ctx->pc = 0x69A9C0u;
    SET_GPR_U32(ctx, 31, 0x69A9C8u);
    ctx->pc = 0x69A9C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69A9C0u;
    // 0x69a9c4: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x69A090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69A090u, 0x69A9C0u, 0x69A9C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69A9C8u;
label_69a9c8:
    // 0x69a9c8: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x69A9C8u;
    {
        const bool branch_taken_0x69a9c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x69a9c8) {
            ctx->pc = 0x69AABCu;
            goto label_69aabc;
        }
    }
    ctx->pc = 0x69A9D0u;
label_69a9d0:
    // 0x69a9d0: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x69a9d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x69a9d4: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x69a9d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x69a9d8: 0xc1a68aa  jal         func_69A2A8
    ctx->pc = 0x69A9D8u;
    SET_GPR_U32(ctx, 31, 0x69A9E0u);
    ctx->pc = 0x69A9DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69A9D8u;
    // 0x69a9dc: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x69A2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69A2A8u, 0x69A9D8u, 0x69A9E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69A9E0u;
label_69a9e0:
    // 0x69a9e0: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x69A9E0u;
    {
        const bool branch_taken_0x69a9e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x69a9e0) {
            ctx->pc = 0x69AABCu;
            goto label_69aabc;
        }
    }
    ctx->pc = 0x69A9E8u;
label_69a9e8:
    // 0x69a9e8: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x69a9e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x69a9ec: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x69a9ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x69a9f0: 0xc1a6906  jal         func_69A418
    ctx->pc = 0x69A9F0u;
    SET_GPR_U32(ctx, 31, 0x69A9F8u);
    ctx->pc = 0x69A9F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69A9F0u;
    // 0x69a9f4: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x69A418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69A418u, 0x69A9F0u, 0x69A9F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69A9F8u;
label_69a9f8:
    // 0x69a9f8: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x69A9F8u;
    {
        const bool branch_taken_0x69a9f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x69a9f8) {
            ctx->pc = 0x69AABCu;
            goto label_69aabc;
        }
    }
    ctx->pc = 0x69AA00u;
label_69aa00:
    // 0x69aa00: 0xc1760e0  jal         func_5D8380
    ctx->pc = 0x69AA00u;
    SET_GPR_U32(ctx, 31, 0x69AA08u);
    ctx->pc = 0x5D8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D8380u, 0x69AA00u, 0x69AA08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69AA08u;
label_69aa08:
    // 0x69aa08: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x69AA08u;
    {
        const bool branch_taken_0x69aa08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69AA0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69AA08u;
        // 0x69aa0c: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69aa08) {
            ctx->pc = 0x69AABCu;
            goto label_69aabc;
        }
    }
    ctx->pc = 0x69AA10u;
label_69aa10:
    // 0x69aa10: 0x8e27000c  lw          $a3, 0xC($s1)
    ctx->pc = 0x69aa10u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x69aa14: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x69aa14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x69aa18: 0x8e250004  lw          $a1, 0x4($s1)
    ctx->pc = 0x69aa18u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x69aa1c: 0xc1a6870  jal         func_69A1C0
    ctx->pc = 0x69AA1Cu;
    SET_GPR_U32(ctx, 31, 0x69AA24u);
    ctx->pc = 0x69AA20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69AA1Cu;
    // 0x69aa20: 0x8e260008  lw          $a2, 0x8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x69A1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69A1C0u, 0x69AA1Cu, 0x69AA24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69AA24u;
label_69aa24:
    // 0x69aa24: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x69AA24u;
    {
        const bool branch_taken_0x69aa24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x69aa24) {
            ctx->pc = 0x69AABCu;
            goto label_69aabc;
        }
    }
    ctx->pc = 0x69AA2Cu;
label_69aa2c:
    // 0x69aa2c: 0xc176724  jal         func_5D9C90
    ctx->pc = 0x69AA2Cu;
    SET_GPR_U32(ctx, 31, 0x69AA34u);
    ctx->pc = 0x5D9C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D9C90u, 0x69AA2Cu, 0x69AA34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69AA34u;
label_69aa34:
    // 0x69aa34: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x69AA34u;
    {
        const bool branch_taken_0x69aa34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69AA38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69AA34u;
        // 0x69aa38: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69aa34) {
            ctx->pc = 0x69AABCu;
            goto label_69aabc;
        }
    }
    ctx->pc = 0x69AA3Cu;
label_69aa3c:
    // 0x69aa3c: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x69aa3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x69aa40: 0x86240000  lh          $a0, 0x0($s1)
    ctx->pc = 0x69aa40u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x69aa44: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x69aa44u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x69aa48: 0xc1a6960  jal         func_69A580
    ctx->pc = 0x69AA48u;
    SET_GPR_U32(ctx, 31, 0x69AA50u);
    ctx->pc = 0x69AA4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69AA48u;
    // 0x69aa4c: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x69A580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69A580u, 0x69AA48u, 0x69AA50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69AA50u;
label_69aa50:
    // 0x69aa50: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x69AA50u;
    {
        const bool branch_taken_0x69aa50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x69aa50) {
            ctx->pc = 0x69AABCu;
            goto label_69aabc;
        }
    }
    ctx->pc = 0x69AA58u;
label_69aa58:
    // 0x69aa58: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x69aa58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x69aa5c: 0x86240000  lh          $a0, 0x0($s1)
    ctx->pc = 0x69aa5cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x69aa60: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x69aa60u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x69aa64: 0xc1a6996  jal         func_69A658
    ctx->pc = 0x69AA64u;
    SET_GPR_U32(ctx, 31, 0x69AA6Cu);
    ctx->pc = 0x69AA68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69AA64u;
    // 0x69aa68: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x69A658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69A658u, 0x69AA64u, 0x69AA6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69AA6Cu;
label_69aa6c:
    // 0x69aa6c: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x69AA6Cu;
    {
        const bool branch_taken_0x69aa6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x69aa6c) {
            ctx->pc = 0x69AABCu;
            goto label_69aabc;
        }
    }
    ctx->pc = 0x69AA74u;
label_69aa74:
    // 0x69aa74: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x69aa74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x69aa78: 0x86240000  lh          $a0, 0x0($s1)
    ctx->pc = 0x69aa78u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x69aa7c: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x69aa7cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x69aa80: 0xc1a69ce  jal         func_69A738
    ctx->pc = 0x69AA80u;
    SET_GPR_U32(ctx, 31, 0x69AA88u);
    ctx->pc = 0x69AA84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69AA80u;
    // 0x69aa84: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x69A738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69A738u, 0x69AA80u, 0x69AA88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69AA88u;
label_69aa88:
    // 0x69aa88: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x69AA88u;
    {
        const bool branch_taken_0x69aa88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x69aa88) {
            ctx->pc = 0x69AABCu;
            goto label_69aabc;
        }
    }
    ctx->pc = 0x69AA90u;
label_69aa90:
    // 0x69aa90: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x69aa90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x69aa94: 0x86240000  lh          $a0, 0x0($s1)
    ctx->pc = 0x69aa94u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x69aa98: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x69aa98u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x69aa9c: 0xc1a6a06  jal         func_69A818
    ctx->pc = 0x69AA9Cu;
    SET_GPR_U32(ctx, 31, 0x69AAA4u);
    ctx->pc = 0x69AAA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69AA9Cu;
    // 0x69aaa0: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x69A818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69A818u, 0x69AA9Cu, 0x69AAA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69AAA4u;
label_69aaa4:
    // 0x69aaa4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x69AAA4u;
    {
        const bool branch_taken_0x69aaa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x69aaa4) {
            ctx->pc = 0x69AABCu;
            goto label_69aabc;
        }
    }
    ctx->pc = 0x69AAACu;
label_69aaac:
    // 0x69aaac: 0xc175fe4  jal         func_5D7F90
    ctx->pc = 0x69AAACu;
    SET_GPR_U32(ctx, 31, 0x69AAB4u);
    ctx->pc = 0x69AAB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69AAACu;
    // 0x69aab0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D7F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D7F90u, 0x69AAACu, 0x69AAB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69AAB4u;
label_69aab4:
    // 0x69aab4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x69AAB4u;
    {
        const bool branch_taken_0x69aab4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69AAB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69AAB4u;
        // 0x69aab8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69aab4) {
            ctx->pc = 0x69AAC8u;
            goto label_69aac8;
        }
    }
    ctx->pc = 0x69AABCu;
label_69aabc:
    // 0x69aabc: 0xc175fe4  jal         func_5D7F90
    ctx->pc = 0x69AABCu;
    SET_GPR_U32(ctx, 31, 0x69AAC4u);
    ctx->pc = 0x69AAC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69AABCu;
    // 0x69aac0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D7F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D7F90u, 0x69AABCu, 0x69AAC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69AAC4u;
label_69aac4:
    // 0x69aac4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x69aac4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_69aac8:
    // 0x69aac8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x69aac8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x69aacc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x69aaccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x69aad0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x69aad0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x69aad4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x69aad4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x69aad8: 0x3e00008  jr          $ra
    ctx->pc = 0x69AAD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x69AADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69AAD8u;
        // 0x69aadc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69AAD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x69AAE0u;
}
