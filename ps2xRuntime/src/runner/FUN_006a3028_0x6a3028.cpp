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

// Function: FUN_006a3028
// Address: 0x6a3028 - 0x6a3118
void FUN_006a3028_0x6a3028(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006a3028_0x6a3028");
#endif

    switch (ctx->pc) {
        case 0x6a30a8u: goto label_6a30a8;
        case 0x6a30bcu: goto label_6a30bc;
        case 0x6a30d0u: goto label_6a30d0;
        case 0x6a30ecu: goto label_6a30ec;
        case 0x6a3108u: goto label_6a3108;
        default: break;
    }

    ctx->pc = 0x6a3028u;

    // 0x6a3028: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6a3028u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6a302c: 0x24020034  addiu       $v0, $zero, 0x34
    ctx->pc = 0x6a302cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    // 0x6a3030: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6a3030u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6a3034: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6a3034u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6a3038: 0x10820008  beq         $a0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6A3038u;
    {
        const bool branch_taken_0x6a3038 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6A303Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A3038u;
        // 0x6a303c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a3038) {
            ctx->pc = 0x6A305Cu;
            goto label_6a305c;
        }
    }
    ctx->pc = 0x6A3040u;
    // 0x6a3040: 0x28820035  slti        $v0, $a0, 0x35
    ctx->pc = 0x6a3040u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)53) ? 1 : 0);
    // 0x6a3044: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6A3044u;
    {
        const bool branch_taken_0x6a3044 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6A3048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A3044u;
        // 0x6a3048: 0x24020037  addiu       $v0, $zero, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 55));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a3044) {
            ctx->pc = 0x6A3064u;
            goto label_6a3064;
        }
    }
    ctx->pc = 0x6A304Cu;
    // 0x6a304c: 0x38820035  xori        $v0, $a0, 0x35
    ctx->pc = 0x6a304cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)53);
    // 0x6a3050: 0x24100002  addiu       $s0, $zero, 0x2
    ctx->pc = 0x6a3050u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6a3054: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6A3054u;
    {
        const bool branch_taken_0x6a3054 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A3058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A3054u;
        // 0x6a3058: 0x2800b  movn        $s0, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a3054) {
            ctx->pc = 0x6A3060u;
            goto label_6a3060;
        }
    }
    ctx->pc = 0x6A305Cu;
label_6a305c:
    // 0x6a305c: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x6a305cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6a3060:
    // 0x6a3060: 0x24020037  addiu       $v0, $zero, 0x37
    ctx->pc = 0x6a3060u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 55));
label_6a3064:
    // 0x6a3064: 0x10a2001c  beq         $a1, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x6A3064u;
    {
        const bool branch_taken_0x6a3064 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x6A3068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A3064u;
        // 0x6a3068: 0x28a20038  slti        $v0, $a1, 0x38 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)56) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a3064) {
            ctx->pc = 0x6A30D8u;
            goto label_6a30d8;
        }
    }
    ctx->pc = 0x6A306Cu;
    // 0x6a306c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6A306Cu;
    {
        const bool branch_taken_0x6a306c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A3070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A306Cu;
        // 0x6a3070: 0x24020036  addiu       $v0, $zero, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a306c) {
            ctx->pc = 0x6A3084u;
            goto label_6a3084;
        }
    }
    ctx->pc = 0x6A3074u;
    // 0x6a3074: 0x10a2000a  beq         $a1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x6A3074u;
    {
        const bool branch_taken_0x6a3074 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x6A3078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A3074u;
        // 0x6a3078: 0x8f8419bc  lw          $a0, 0x19BC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6588)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a3074) {
            ctx->pc = 0x6A30A0u;
            goto label_6a30a0;
        }
    }
    ctx->pc = 0x6A307Cu;
    // 0x6a307c: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x6A307Cu;
    {
        const bool branch_taken_0x6a307c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A3080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A307Cu;
        // 0x6a3080: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a307c) {
            ctx->pc = 0x6A310Cu;
            goto label_6a310c;
        }
    }
    ctx->pc = 0x6A3084u;
label_6a3084:
    // 0x6a3084: 0x24020038  addiu       $v0, $zero, 0x38
    ctx->pc = 0x6a3084u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x6a3088: 0x10a2001a  beq         $a1, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x6A3088u;
    {
        const bool branch_taken_0x6a3088 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x6A308Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A3088u;
        // 0x6a308c: 0x24020039  addiu       $v0, $zero, 0x39 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a3088) {
            ctx->pc = 0x6A30F4u;
            goto label_6a30f4;
        }
    }
    ctx->pc = 0x6A3090u;
    // 0x6a3090: 0x10a2000c  beq         $a1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x6A3090u;
    {
        const bool branch_taken_0x6a3090 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x6A3094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A3090u;
        // 0x6a3094: 0x8f8419bc  lw          $a0, 0x19BC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6588)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a3090) {
            ctx->pc = 0x6A30C4u;
            goto label_6a30c4;
        }
    }
    ctx->pc = 0x6A3098u;
    // 0x6a3098: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x6A3098u;
    {
        const bool branch_taken_0x6a3098 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A309Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A3098u;
        // 0x6a309c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a3098) {
            ctx->pc = 0x6A310Cu;
            goto label_6a310c;
        }
    }
    ctx->pc = 0x6A30A0u;
label_6a30a0:
    // 0x6a30a0: 0xc1d1754  jal         func_745D50
    ctx->pc = 0x6A30A0u;
    SET_GPR_U32(ctx, 31, 0x6A30A8u);
    ctx->pc = 0x6A30A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A30A0u;
    // 0x6a30a4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x745D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x745D50u, 0x6A30A0u, 0x6A30A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A30A8u;
label_6a30a8:
    // 0x6a30a8: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x6A30A8u;
    {
        const bool branch_taken_0x6a30a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A30ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A30A8u;
        // 0x6a30ac: 0x8f8419bc  lw          $a0, 0x19BC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6588)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a30a8) {
            ctx->pc = 0x6A3108u;
            goto label_6a3108;
        }
    }
    ctx->pc = 0x6A30B0u;
    // 0x6a30b0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6a30b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a30b4: 0xc1d17b2  jal         func_745EC8
    ctx->pc = 0x6A30B4u;
    SET_GPR_U32(ctx, 31, 0x6A30BCu);
    ctx->pc = 0x6A30B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A30B4u;
    // 0x6a30b8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x745EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x745EC8u, 0x6A30B4u, 0x6A30BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A30BCu;
label_6a30bc:
    // 0x6a30bc: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x6A30BCu;
    {
        const bool branch_taken_0x6a30bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A30C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A30BCu;
        // 0x6a30c0: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a30bc) {
            ctx->pc = 0x6A310Cu;
            goto label_6a310c;
        }
    }
    ctx->pc = 0x6A30C4u;
label_6a30c4:
    // 0x6a30c4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6a30c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a30c8: 0xc1d17b2  jal         func_745EC8
    ctx->pc = 0x6A30C8u;
    SET_GPR_U32(ctx, 31, 0x6A30D0u);
    ctx->pc = 0x6A30CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A30C8u;
    // 0x6a30cc: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x745EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x745EC8u, 0x6A30C8u, 0x6A30D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A30D0u;
label_6a30d0:
    // 0x6a30d0: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x6A30D0u;
    {
        const bool branch_taken_0x6a30d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A30D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A30D0u;
        // 0x6a30d4: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a30d0) {
            ctx->pc = 0x6A310Cu;
            goto label_6a310c;
        }
    }
    ctx->pc = 0x6A30D8u;
label_6a30d8:
    // 0x6a30d8: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x6a30d8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x6a30dc: 0x8c84f12c  lw          $a0, -0xED4($a0)
    ctx->pc = 0x6a30dcu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x90F12Cu));
    // 0x6a30e0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6a30e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a30e4: 0xc1d17b2  jal         func_745EC8
    ctx->pc = 0x6A30E4u;
    SET_GPR_U32(ctx, 31, 0x6A30ECu);
    ctx->pc = 0x6A30E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A30E4u;
    // 0x6a30e8: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x745EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x745EC8u, 0x6A30E4u, 0x6A30ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A30ECu;
label_6a30ec:
    // 0x6a30ec: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x6A30ECu;
    {
        const bool branch_taken_0x6a30ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A30F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A30ECu;
        // 0x6a30f0: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a30ec) {
            ctx->pc = 0x6A310Cu;
            goto label_6a310c;
        }
    }
    ctx->pc = 0x6A30F4u;
label_6a30f4:
    // 0x6a30f4: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x6a30f4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x6a30f8: 0x8c84f12c  lw          $a0, -0xED4($a0)
    ctx->pc = 0x6a30f8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x90F12Cu));
    // 0x6a30fc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6a30fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a3100: 0xc1d17b2  jal         func_745EC8
    ctx->pc = 0x6A3100u;
    SET_GPR_U32(ctx, 31, 0x6A3108u);
    ctx->pc = 0x6A3104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A3100u;
    // 0x6a3104: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x745EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x745EC8u, 0x6A3100u, 0x6A3108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A3108u;
label_6a3108:
    // 0x6a3108: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6a3108u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_6a310c:
    // 0x6a310c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6a310cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6a3110: 0x3e00008  jr          $ra
    ctx->pc = 0x6A3110u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A3114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A3110u;
        // 0x6a3114: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A3110u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A3118u;
}
