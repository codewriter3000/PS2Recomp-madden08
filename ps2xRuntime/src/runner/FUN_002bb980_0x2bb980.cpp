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

// Function: FUN_002bb980
// Address: 0x2bb980 - 0x2bbaa0
void FUN_002bb980_0x2bb980(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002bb980_0x2bb980");
#endif

    switch (ctx->pc) {
        case 0x2bb9ccu: goto label_2bb9cc;
        case 0x2bb9dcu: goto label_2bb9dc;
        case 0x2bb9f8u: goto label_2bb9f8;
        case 0x2bba18u: goto label_2bba18;
        case 0x2bba28u: goto label_2bba28;
        case 0x2bba3cu: goto label_2bba3c;
        case 0x2bba5cu: goto label_2bba5c;
        case 0x2bba6cu: goto label_2bba6c;
        case 0x2bba7cu: goto label_2bba7c;
        default: break;
    }

    ctx->pc = 0x2bb980u;

    // 0x2bb980: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x2bb980u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x2bb984: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2bb984u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2bb988: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2bb988u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2bb98c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2bb98cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2bb990: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x2bb990u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2bb994: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2bb994u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2bb998: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x2bb998u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bb99c: 0x2c830012  sltiu       $v1, $a0, 0x12
    ctx->pc = 0x2bb99cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)18) ? 1 : 0);
    // 0x2bb9a0: 0x10600038  beqz        $v1, . + 4 + (0x38 << 2)
    ctx->pc = 0x2BB9A0u;
    {
        const bool branch_taken_0x2bb9a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BB9A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BB9A0u;
        // 0x2bb9a4: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bb9a0) {
            ctx->pc = 0x2BBA84u;
            goto label_2bba84;
        }
    }
    ctx->pc = 0x2BB9A8u;
    // 0x2bb9a8: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2bb9a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2bb9ac: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2bb9acu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2bb9b0: 0x24424a50  addiu       $v0, $v0, 0x4A50
    ctx->pc = 0x2bb9b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19024));
    // 0x2bb9b4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2bb9b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2bb9b8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2bb9b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2bb9bc: 0x800008  jr          $a0
    ctx->pc = 0x2BB9BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2BB9C4u: goto label_2bb9c4;
            case 0x2BB9D4u: goto label_2bb9d4;
            case 0x2BB9E4u: goto label_2bb9e4;
            case 0x2BB9F0u: goto label_2bb9f0;
            case 0x2BBA00u: goto label_2bba00;
            case 0x2BBA20u: goto label_2bba20;
            case 0x2BBA30u: goto label_2bba30;
            case 0x2BBA44u: goto label_2bba44;
            case 0x2BBA64u: goto label_2bba64;
            case 0x2BBA74u: goto label_2bba74;
            case 0x2BBA84u: goto label_2bba84;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BB9BCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2BB9C4u;
label_2bb9c4:
    // 0x2bb9c4: 0xc0aed96  jal         func_2BB658
    ctx->pc = 0x2BB9C4u;
    SET_GPR_U32(ctx, 31, 0x2BB9CCu);
    ctx->pc = 0x2BB658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BB658u, 0x2BB9C4u, 0x2BB9CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BB9CCu;
label_2bb9cc:
    // 0x2bb9cc: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x2BB9CCu;
    {
        const bool branch_taken_0x2bb9cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BB9D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BB9CCu;
        // 0x2bb9d0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bb9cc) {
            ctx->pc = 0x2BBA90u;
            goto label_2bba90;
        }
    }
    ctx->pc = 0x2BB9D4u;
label_2bb9d4:
    // 0x2bb9d4: 0xc0aeda2  jal         func_2BB688
    ctx->pc = 0x2BB9D4u;
    SET_GPR_U32(ctx, 31, 0x2BB9DCu);
    ctx->pc = 0x2BB688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BB688u, 0x2BB9D4u, 0x2BB9DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BB9DCu;
label_2bb9dc:
    // 0x2bb9dc: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x2BB9DCu;
    {
        const bool branch_taken_0x2bb9dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BB9E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BB9DCu;
        // 0x2bb9e0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bb9dc) {
            ctx->pc = 0x2BBA90u;
            goto label_2bba90;
        }
    }
    ctx->pc = 0x2BB9E4u;
label_2bb9e4:
    // 0x2bb9e4: 0x8f8203d8  lw          $v0, 0x3D8($gp)
    ctx->pc = 0x2bb9e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 984)));
    // 0x2bb9e8: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x2BB9E8u;
    {
        const bool branch_taken_0x2bb9e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BB9ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BB9E8u;
        // 0x2bb9ec: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bb9e8) {
            ctx->pc = 0x2BBA8Cu;
            goto label_2bba8c;
        }
    }
    ctx->pc = 0x2BB9F0u;
label_2bb9f0:
    // 0x2bb9f0: 0xc0aed46  jal         func_2BB518
    ctx->pc = 0x2BB9F0u;
    SET_GPR_U32(ctx, 31, 0x2BB9F8u);
    ctx->pc = 0x2BB9F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BB9F0u;
    // 0x2bb9f4: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BB518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BB518u, 0x2BB9F0u, 0x2BB9F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BB9F8u;
label_2bb9f8:
    // 0x2bb9f8: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x2BB9F8u;
    {
        const bool branch_taken_0x2bb9f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BB9FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BB9F8u;
        // 0x2bb9fc: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bb9f8) {
            ctx->pc = 0x2BBA8Cu;
            goto label_2bba8c;
        }
    }
    ctx->pc = 0x2BBA00u;
label_2bba00:
    // 0x2bba00: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x2bba00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x2bba04: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x2bba04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2bba08: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x2bba08u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2bba0c: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x2bba0cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x2bba10: 0xc0aed6e  jal         func_2BB5B8
    ctx->pc = 0x2BBA10u;
    SET_GPR_U32(ctx, 31, 0x2BBA18u);
    ctx->pc = 0x2BBA14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BBA10u;
    // 0x2bba14: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BB5B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BB5B8u, 0x2BBA10u, 0x2BBA18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BBA18u;
label_2bba18:
    // 0x2bba18: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x2BBA18u;
    {
        const bool branch_taken_0x2bba18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BBA1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BBA18u;
        // 0x2bba1c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bba18) {
            ctx->pc = 0x2BBA90u;
            goto label_2bba90;
        }
    }
    ctx->pc = 0x2BBA20u;
label_2bba20:
    // 0x2bba20: 0xc0aedb6  jal         func_2BB6D8
    ctx->pc = 0x2BBA20u;
    SET_GPR_U32(ctx, 31, 0x2BBA28u);
    ctx->pc = 0x2BBA24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BBA20u;
    // 0x2bba24: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BB6D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BB6D8u, 0x2BBA20u, 0x2BBA28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BBA28u;
label_2bba28:
    // 0x2bba28: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x2BBA28u;
    {
        const bool branch_taken_0x2bba28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BBA2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BBA28u;
        // 0x2bba2c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bba28) {
            ctx->pc = 0x2BBA8Cu;
            goto label_2bba8c;
        }
    }
    ctx->pc = 0x2BBA30u;
label_2bba30:
    // 0x2bba30: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x2bba30u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x2bba34: 0xc0aedf2  jal         func_2BB7C8
    ctx->pc = 0x2BBA34u;
    SET_GPR_U32(ctx, 31, 0x2BBA3Cu);
    ctx->pc = 0x2BBA38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BBA34u;
    // 0x2bba38: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BB7C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BB7C8u, 0x2BBA34u, 0x2BBA3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BBA3Cu;
label_2bba3c:
    // 0x2bba3c: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x2BBA3Cu;
    {
        const bool branch_taken_0x2bba3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BBA40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BBA3Cu;
        // 0x2bba40: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bba3c) {
            ctx->pc = 0x2BBA90u;
            goto label_2bba90;
        }
    }
    ctx->pc = 0x2BBA44u;
label_2bba44:
    // 0x2bba44: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x2bba44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x2bba48: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x2bba48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2bba4c: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x2bba4cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2bba50: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x2bba50u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x2bba54: 0xc0aee3a  jal         func_2BB8E8
    ctx->pc = 0x2BBA54u;
    SET_GPR_U32(ctx, 31, 0x2BBA5Cu);
    ctx->pc = 0x2BBA58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BBA54u;
    // 0x2bba58: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BB8E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BB8E8u, 0x2BBA54u, 0x2BBA5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BBA5Cu;
label_2bba5c:
    // 0x2bba5c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x2BBA5Cu;
    {
        const bool branch_taken_0x2bba5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BBA60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BBA5Cu;
        // 0x2bba60: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bba5c) {
            ctx->pc = 0x2BBA90u;
            goto label_2bba90;
        }
    }
    ctx->pc = 0x2BBA64u;
label_2bba64:
    // 0x2bba64: 0xc062e5c  jal         func_18B970
    ctx->pc = 0x2BBA64u;
    SET_GPR_U32(ctx, 31, 0x2BBA6Cu);
    ctx->pc = 0x18B970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18B970u, 0x2BBA64u, 0x2BBA6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BBA6Cu;
label_2bba6c:
    // 0x2bba6c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2BBA6Cu;
    {
        const bool branch_taken_0x2bba6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BBA70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BBA6Cu;
        // 0x2bba70: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bba6c) {
            ctx->pc = 0x2BBA8Cu;
            goto label_2bba8c;
        }
    }
    ctx->pc = 0x2BBA74u;
label_2bba74:
    // 0x2bba74: 0xc0aee58  jal         func_2BB960
    ctx->pc = 0x2BBA74u;
    SET_GPR_U32(ctx, 31, 0x2BBA7Cu);
    ctx->pc = 0x2BB960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BB960u, 0x2BBA74u, 0x2BBA7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BBA7Cu;
label_2bba7c:
    // 0x2bba7c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2BBA7Cu;
    {
        const bool branch_taken_0x2bba7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BBA80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BBA7Cu;
        // 0x2bba80: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bba7c) {
            ctx->pc = 0x2BBA90u;
            goto label_2bba90;
        }
    }
    ctx->pc = 0x2BBA84u;
label_2bba84:
    // 0x2bba84: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2BBA84u;
    {
        const bool branch_taken_0x2bba84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BBA88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BBA84u;
        // 0x2bba88: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bba84) {
            ctx->pc = 0x2BBA90u;
            goto label_2bba90;
        }
    }
    ctx->pc = 0x2BBA8Cu;
label_2bba8c:
    // 0x2bba8c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2bba8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2bba90:
    // 0x2bba90: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2bba90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2bba94: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2bba94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2bba98: 0x3e00008  jr          $ra
    ctx->pc = 0x2BBA98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2BBA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BBA98u;
        // 0x2bba9c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BBA98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BBAA0u;
}
