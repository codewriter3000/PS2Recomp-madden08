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

// Function: FUN_0025b908
// Address: 0x25b908 - 0x25ba80
void FUN_0025b908_0x25b908(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0025b908_0x25b908");
#endif

    switch (ctx->pc) {
        case 0x25b950u: goto label_25b950;
        case 0x25b960u: goto label_25b960;
        case 0x25b970u: goto label_25b970;
        case 0x25b980u: goto label_25b980;
        case 0x25b99cu: goto label_25b99c;
        case 0x25b9c8u: goto label_25b9c8;
        case 0x25b9d8u: goto label_25b9d8;
        case 0x25b9f8u: goto label_25b9f8;
        case 0x25ba4cu: goto label_25ba4c;
        case 0x25ba5cu: goto label_25ba5c;
        default: break;
    }

    ctx->pc = 0x25b908u;

    // 0x25b908: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x25b908u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x25b90c: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x25b90cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x25b910: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x25b910u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x25b914: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x25b914u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x25b918: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x25b918u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x25b91c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x25b91cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x25b920: 0x2c83000a  sltiu       $v1, $a0, 0xA
    ctx->pc = 0x25b920u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x25b924: 0x1060004f  beqz        $v1, . + 4 + (0x4F << 2)
    ctx->pc = 0x25B924u;
    {
        const bool branch_taken_0x25b924 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x25B928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B924u;
        // 0x25b928: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25b924) {
            ctx->pc = 0x25BA64u;
            goto label_25ba64;
        }
    }
    ctx->pc = 0x25B92Cu;
    // 0x25b92c: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x25b92cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x25b930: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x25b930u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x25b934: 0x24426260  addiu       $v0, $v0, 0x6260
    ctx->pc = 0x25b934u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 25184));
    // 0x25b938: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x25b938u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x25b93c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x25b93cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x25b940: 0x800008  jr          $a0
    ctx->pc = 0x25B940u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x25B948u: goto label_25b948;
            case 0x25B958u: goto label_25b958;
            case 0x25B968u: goto label_25b968;
            case 0x25B978u: goto label_25b978;
            case 0x25B988u: goto label_25b988;
            case 0x25B9A4u: goto label_25b9a4;
            case 0x25B9D0u: goto label_25b9d0;
            case 0x25B9E0u: goto label_25b9e0;
            case 0x25BA00u: goto label_25ba00;
            case 0x25BA54u: goto label_25ba54;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25B940u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x25B948u;
label_25b948:
    // 0x25b948: 0xc096cd6  jal         func_25B358
    ctx->pc = 0x25B948u;
    SET_GPR_U32(ctx, 31, 0x25B950u);
    ctx->pc = 0x25B358u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25B358u, 0x25B948u, 0x25B950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B950u;
label_25b950:
    // 0x25b950: 0x10000047  b           . + 4 + (0x47 << 2)
    ctx->pc = 0x25B950u;
    {
        const bool branch_taken_0x25b950 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25B954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B950u;
        // 0x25b954: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25b950) {
            ctx->pc = 0x25BA70u;
            goto label_25ba70;
        }
    }
    ctx->pc = 0x25B958u;
label_25b958:
    // 0x25b958: 0xc096cf6  jal         func_25B3D8
    ctx->pc = 0x25B958u;
    SET_GPR_U32(ctx, 31, 0x25B960u);
    ctx->pc = 0x25B3D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25B3D8u, 0x25B958u, 0x25B960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B960u;
label_25b960:
    // 0x25b960: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x25B960u;
    {
        const bool branch_taken_0x25b960 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25B964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B960u;
        // 0x25b964: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25b960) {
            ctx->pc = 0x25BA70u;
            goto label_25ba70;
        }
    }
    ctx->pc = 0x25B968u;
label_25b968:
    // 0x25b968: 0xc096d0e  jal         func_25B438
    ctx->pc = 0x25B968u;
    SET_GPR_U32(ctx, 31, 0x25B970u);
    ctx->pc = 0x25B438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25B438u, 0x25B968u, 0x25B970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B970u;
label_25b970:
    // 0x25b970: 0x1000003e  b           . + 4 + (0x3E << 2)
    ctx->pc = 0x25B970u;
    {
        const bool branch_taken_0x25b970 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25B974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B970u;
        // 0x25b974: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25b970) {
            ctx->pc = 0x25BA6Cu;
            goto label_25ba6c;
        }
    }
    ctx->pc = 0x25B978u;
label_25b978:
    // 0x25b978: 0xc096d2a  jal         func_25B4A8
    ctx->pc = 0x25B978u;
    SET_GPR_U32(ctx, 31, 0x25B980u);
    ctx->pc = 0x25B97Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25B978u;
    // 0x25b97c: 0x8ca40000  lw          $a0, 0x0($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25B4A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25B4A8u, 0x25B978u, 0x25B980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B980u;
label_25b980:
    // 0x25b980: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x25B980u;
    {
        const bool branch_taken_0x25b980 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25B984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B980u;
        // 0x25b984: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25b980) {
            ctx->pc = 0x25BA70u;
            goto label_25ba70;
        }
    }
    ctx->pc = 0x25B988u;
label_25b988:
    // 0x25b988: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x25b988u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x25b98c: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x25b98cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x25b990: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x25b990u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x25b994: 0xc096d10  jal         func_25B440
    ctx->pc = 0x25B994u;
    SET_GPR_U32(ctx, 31, 0x25B99Cu);
    ctx->pc = 0x25B998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25B994u;
    // 0x25b998: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25B440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25B440u, 0x25B994u, 0x25B99Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B99Cu;
label_25b99c:
    // 0x25b99c: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x25B99Cu;
    {
        const bool branch_taken_0x25b99c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25B9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B99Cu;
        // 0x25b9a0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25b99c) {
            ctx->pc = 0x25BA70u;
            goto label_25ba70;
        }
    }
    ctx->pc = 0x25B9A4u;
label_25b9a4:
    // 0x25b9a4: 0x8ca70008  lw          $a3, 0x8($a1)
    ctx->pc = 0x25b9a4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x25b9a8: 0x8ca8000c  lw          $t0, 0xC($a1)
    ctx->pc = 0x25b9a8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x25b9ac: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x25b9acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x25b9b0: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x25b9b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x25b9b4: 0x8ce60008  lw          $a2, 0x8($a3)
    ctx->pc = 0x25b9b4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x25b9b8: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x25b9b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x25b9bc: 0x8c650008  lw          $a1, 0x8($v1)
    ctx->pc = 0x25b9bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x25b9c0: 0xc096d92  jal         func_25B648
    ctx->pc = 0x25B9C0u;
    SET_GPR_U32(ctx, 31, 0x25B9C8u);
    ctx->pc = 0x25B9C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25B9C0u;
    // 0x25b9c4: 0x8d070008  lw          $a3, 0x8($t0) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25B648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25B648u, 0x25B9C0u, 0x25B9C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B9C8u;
label_25b9c8:
    // 0x25b9c8: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x25B9C8u;
    {
        const bool branch_taken_0x25b9c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25B9CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B9C8u;
        // 0x25b9cc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25b9c8) {
            ctx->pc = 0x25BA70u;
            goto label_25ba70;
        }
    }
    ctx->pc = 0x25B9D0u;
label_25b9d0:
    // 0x25b9d0: 0xc096d4a  jal         func_25B528
    ctx->pc = 0x25B9D0u;
    SET_GPR_U32(ctx, 31, 0x25B9D8u);
    ctx->pc = 0x25B528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25B528u, 0x25B9D0u, 0x25B9D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B9D8u;
label_25b9d8:
    // 0x25b9d8: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x25B9D8u;
    {
        const bool branch_taken_0x25b9d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25B9DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B9D8u;
        // 0x25b9dc: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25b9d8) {
            ctx->pc = 0x25BA6Cu;
            goto label_25ba6c;
        }
    }
    ctx->pc = 0x25B9E0u;
label_25b9e0:
    // 0x25b9e0: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x25b9e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x25b9e4: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x25b9e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x25b9e8: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x25b9e8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x25b9ec: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x25b9ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x25b9f0: 0xc096d58  jal         func_25B560
    ctx->pc = 0x25B9F0u;
    SET_GPR_U32(ctx, 31, 0x25B9F8u);
    ctx->pc = 0x25B9F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25B9F0u;
    // 0x25b9f4: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25B560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25B560u, 0x25B9F0u, 0x25B9F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B9F8u;
label_25b9f8:
    // 0x25b9f8: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x25B9F8u;
    {
        const bool branch_taken_0x25b9f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25B9FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B9F8u;
        // 0x25b9fc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25b9f8) {
            ctx->pc = 0x25BA70u;
            goto label_25ba70;
        }
    }
    ctx->pc = 0x25BA00u;
label_25ba00:
    // 0x25ba00: 0x8cac0010  lw          $t4, 0x10($a1)
    ctx->pc = 0x25ba00u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x25ba04: 0x8ca90008  lw          $t1, 0x8($a1)
    ctx->pc = 0x25ba04u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x25ba08: 0x8cab000c  lw          $t3, 0xC($a1)
    ctx->pc = 0x25ba08u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x25ba0c: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x25ba0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x25ba10: 0x8d820004  lw          $v0, 0x4($t4)
    ctx->pc = 0x25ba10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x25ba14: 0x8d280004  lw          $t0, 0x4($t1)
    ctx->pc = 0x25ba14u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x25ba18: 0x8d6a0004  lw          $t2, 0x4($t3)
    ctx->pc = 0x25ba18u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 4)));
    // 0x25ba1c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x25ba1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x25ba20: 0x8c660004  lw          $a2, 0x4($v1)
    ctx->pc = 0x25ba20u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x25ba24: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x25ba24u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x25ba28: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x25ba28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x25ba2c: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x25ba2cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x25ba30: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x25ba30u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x25ba34: 0x8d270008  lw          $a3, 0x8($t1)
    ctx->pc = 0x25ba34u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x25ba38: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x25ba38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x25ba3c: 0x8d690008  lw          $t1, 0x8($t3)
    ctx->pc = 0x25ba3cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 8)));
    // 0x25ba40: 0x8c650008  lw          $a1, 0x8($v1)
    ctx->pc = 0x25ba40u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x25ba44: 0xc096dc4  jal         func_25B710
    ctx->pc = 0x25BA44u;
    SET_GPR_U32(ctx, 31, 0x25BA4Cu);
    ctx->pc = 0x25BA48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25BA44u;
    // 0x25ba48: 0x8d8b0008  lw          $t3, 0x8($t4) (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25B710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25B710u, 0x25BA44u, 0x25BA4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25BA4Cu;
label_25ba4c:
    // 0x25ba4c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x25BA4Cu;
    {
        const bool branch_taken_0x25ba4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25BA50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BA4Cu;
        // 0x25ba50: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25ba4c) {
            ctx->pc = 0x25BA70u;
            goto label_25ba70;
        }
    }
    ctx->pc = 0x25BA54u;
label_25ba54:
    // 0x25ba54: 0xc096e06  jal         func_25B818
    ctx->pc = 0x25BA54u;
    SET_GPR_U32(ctx, 31, 0x25BA5Cu);
    ctx->pc = 0x25BA58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25BA54u;
    // 0x25ba58: 0x8ca40000  lw          $a0, 0x0($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25B818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25B818u, 0x25BA54u, 0x25BA5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25BA5Cu;
label_25ba5c:
    // 0x25ba5c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x25BA5Cu;
    {
        const bool branch_taken_0x25ba5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25BA60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BA5Cu;
        // 0x25ba60: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25ba5c) {
            ctx->pc = 0x25BA6Cu;
            goto label_25ba6c;
        }
    }
    ctx->pc = 0x25BA64u;
label_25ba64:
    // 0x25ba64: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x25BA64u;
    {
        const bool branch_taken_0x25ba64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25BA68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BA64u;
        // 0x25ba68: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25ba64) {
            ctx->pc = 0x25BA70u;
            goto label_25ba70;
        }
    }
    ctx->pc = 0x25BA6Cu;
label_25ba6c:
    // 0x25ba6c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x25ba6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_25ba70:
    // 0x25ba70: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x25ba70u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25ba74: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x25ba74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25ba78: 0x3e00008  jr          $ra
    ctx->pc = 0x25BA78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25BA7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BA78u;
        // 0x25ba7c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25BA78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25BA80u;
}
