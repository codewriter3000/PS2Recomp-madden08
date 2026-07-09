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

// Function: FUN_0069b920
// Address: 0x69b920 - 0x69b9e8
void FUN_0069b920_0x69b920(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0069b920_0x69b920");
#endif

    switch (ctx->pc) {
        case 0x69b968u: goto label_69b968;
        case 0x69b984u: goto label_69b984;
        case 0x69b99cu: goto label_69b99c;
        case 0x69b9acu: goto label_69b9ac;
        case 0x69b9bcu: goto label_69b9bc;
        case 0x69b9c4u: goto label_69b9c4;
        default: break;
    }

    ctx->pc = 0x69b920u;

    // 0x69b920: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x69b920u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x69b924: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x69b924u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x69b928: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x69b928u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x69b92c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x69b92cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x69b930: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x69b930u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x69b934: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x69b934u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x69b938: 0x2c830005  sltiu       $v1, $a0, 0x5
    ctx->pc = 0x69b938u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x69b93c: 0x10600023  beqz        $v1, . + 4 + (0x23 << 2)
    ctx->pc = 0x69B93Cu;
    {
        const bool branch_taken_0x69b93c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x69B940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69B93Cu;
        // 0x69b940: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69b93c) {
            ctx->pc = 0x69B9CCu;
            goto label_69b9cc;
        }
    }
    ctx->pc = 0x69B944u;
    // 0x69b944: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x69b944u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x69b948: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x69b948u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x69b94c: 0x2442f800  addiu       $v0, $v0, -0x800
    ctx->pc = 0x69b94cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965248));
    // 0x69b950: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x69b950u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x69b954: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x69b954u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x69b958: 0x800008  jr          $a0
    ctx->pc = 0x69B958u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x69B960u: goto label_69b960;
            case 0x69B970u: goto label_69b970;
            case 0x69B98Cu: goto label_69b98c;
            case 0x69B9A4u: goto label_69b9a4;
            case 0x69B9B4u: goto label_69b9b4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69B958u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x69B960u;
label_69b960:
    // 0x69b960: 0xc1a6e30  jal         func_69B8C0
    ctx->pc = 0x69B960u;
    SET_GPR_U32(ctx, 31, 0x69B968u);
    ctx->pc = 0x69B8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69B8C0u, 0x69B960u, 0x69B968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69B968u;
label_69b968:
    // 0x69b968: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x69B968u;
    {
        const bool branch_taken_0x69b968 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69B96Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69B968u;
        // 0x69b96c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69b968) {
            ctx->pc = 0x69B9D4u;
            goto label_69b9d4;
        }
    }
    ctx->pc = 0x69B970u;
label_69b970:
    // 0x69b970: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x69b970u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x69b974: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x69b974u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x69b978: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x69b978u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x69b97c: 0xc1a6e32  jal         func_69B8C8
    ctx->pc = 0x69B97Cu;
    SET_GPR_U32(ctx, 31, 0x69B984u);
    ctx->pc = 0x69B980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69B97Cu;
    // 0x69b980: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x69B8C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69B8C8u, 0x69B97Cu, 0x69B984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69B984u;
label_69b984:
    // 0x69b984: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x69B984u;
    {
        const bool branch_taken_0x69b984 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69B988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69B984u;
        // 0x69b988: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69b984) {
            ctx->pc = 0x69B9D8u;
            goto label_69b9d8;
        }
    }
    ctx->pc = 0x69B98Cu;
label_69b98c:
    // 0x69b98c: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x69b98cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x69b990: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x69b990u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x69b994: 0xc1a6e3e  jal         func_69B8F8
    ctx->pc = 0x69B994u;
    SET_GPR_U32(ctx, 31, 0x69B99Cu);
    ctx->pc = 0x69B998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69B994u;
    // 0x69b998: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x69B8F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69B8F8u, 0x69B994u, 0x69B99Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69B99Cu;
label_69b99c:
    // 0x69b99c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x69B99Cu;
    {
        const bool branch_taken_0x69b99c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69B9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69B99Cu;
        // 0x69b9a0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69b99c) {
            ctx->pc = 0x69B9D8u;
            goto label_69b9d8;
        }
    }
    ctx->pc = 0x69B9A4u;
label_69b9a4:
    // 0x69b9a4: 0xc1a6dea  jal         func_69B7A8
    ctx->pc = 0x69B9A4u;
    SET_GPR_U32(ctx, 31, 0x69B9ACu);
    ctx->pc = 0x69B7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69B7A8u, 0x69B9A4u, 0x69B9ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69B9ACu;
label_69b9ac:
    // 0x69b9ac: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x69B9ACu;
    {
        const bool branch_taken_0x69b9ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69B9B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69B9ACu;
        // 0x69b9b0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69b9ac) {
            ctx->pc = 0x69B9D8u;
            goto label_69b9d8;
        }
    }
    ctx->pc = 0x69B9B4u;
label_69b9b4:
    // 0x69b9b4: 0xc1a6e24  jal         func_69B890
    ctx->pc = 0x69B9B4u;
    SET_GPR_U32(ctx, 31, 0x69B9BCu);
    ctx->pc = 0x69B890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69B890u, 0x69B9B4u, 0x69B9BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69B9BCu;
label_69b9bc:
    // 0x69b9bc: 0xc1c0e8a  jal         func_703A28
    ctx->pc = 0x69B9BCu;
    SET_GPR_U32(ctx, 31, 0x69B9C4u);
    ctx->pc = 0x703A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703A28u, 0x69B9BCu, 0x69B9C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69B9C4u;
label_69b9c4:
    // 0x69b9c4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x69B9C4u;
    {
        const bool branch_taken_0x69b9c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69B9C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69B9C4u;
        // 0x69b9c8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69b9c4) {
            ctx->pc = 0x69B9D8u;
            goto label_69b9d8;
        }
    }
    ctx->pc = 0x69B9CCu;
label_69b9cc:
    // 0x69b9cc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x69B9CCu;
    {
        const bool branch_taken_0x69b9cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69B9D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69B9CCu;
        // 0x69b9d0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69b9cc) {
            ctx->pc = 0x69B9D8u;
            goto label_69b9d8;
        }
    }
    ctx->pc = 0x69B9D4u;
label_69b9d4:
    // 0x69b9d4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x69b9d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_69b9d8:
    // 0x69b9d8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x69b9d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x69b9dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x69b9dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x69b9e0: 0x3e00008  jr          $ra
    ctx->pc = 0x69B9E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x69B9E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69B9E0u;
        // 0x69b9e4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69B9E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x69B9E8u;
}
