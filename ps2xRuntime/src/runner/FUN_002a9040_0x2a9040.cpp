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

// Function: FUN_002a9040
// Address: 0x2a9040 - 0x2a9118
void FUN_002a9040_0x2a9040(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002a9040_0x2a9040");
#endif

    switch (ctx->pc) {
        case 0x2a9088u: goto label_2a9088;
        case 0x2a9098u: goto label_2a9098;
        case 0x2a90a8u: goto label_2a90a8;
        case 0x2a90b8u: goto label_2a90b8;
        case 0x2a90c8u: goto label_2a90c8;
        case 0x2a90d8u: goto label_2a90d8;
        case 0x2a90f4u: goto label_2a90f4;
        default: break;
    }

    ctx->pc = 0x2a9040u;

    // 0x2a9040: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x2a9040u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x2a9044: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2a9044u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2a9048: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2a9048u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2a904c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2a904cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2a9050: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x2a9050u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2a9054: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2a9054u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2a9058: 0x2c830007  sltiu       $v1, $a0, 0x7
    ctx->pc = 0x2a9058u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x2a905c: 0x10600027  beqz        $v1, . + 4 + (0x27 << 2)
    ctx->pc = 0x2A905Cu;
    {
        const bool branch_taken_0x2a905c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A9060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A905Cu;
        // 0x2a9060: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a905c) {
            ctx->pc = 0x2A90FCu;
            goto label_2a90fc;
        }
    }
    ctx->pc = 0x2A9064u;
    // 0x2a9064: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2a9064u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2a9068: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2a9068u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2a906c: 0x2442ef30  addiu       $v0, $v0, -0x10D0
    ctx->pc = 0x2a906cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962992));
    // 0x2a9070: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2a9070u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2a9074: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2a9074u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2a9078: 0x800008  jr          $a0
    ctx->pc = 0x2A9078u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2A9080u: goto label_2a9080;
            case 0x2A9090u: goto label_2a9090;
            case 0x2A90A0u: goto label_2a90a0;
            case 0x2A90B0u: goto label_2a90b0;
            case 0x2A90C0u: goto label_2a90c0;
            case 0x2A90D0u: goto label_2a90d0;
            case 0x2A90E0u: goto label_2a90e0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A9078u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2A9080u;
label_2a9080:
    // 0x2a9080: 0xc0aa37c  jal         func_2A8DF0
    ctx->pc = 0x2A9080u;
    SET_GPR_U32(ctx, 31, 0x2A9088u);
    ctx->pc = 0x2A8DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A8DF0u, 0x2A9080u, 0x2A9088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A9088u;
label_2a9088:
    // 0x2a9088: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x2A9088u;
    {
        const bool branch_taken_0x2a9088 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A908Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A9088u;
        // 0x2a908c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a9088) {
            ctx->pc = 0x2A9108u;
            goto label_2a9108;
        }
    }
    ctx->pc = 0x2A9090u;
label_2a9090:
    // 0x2a9090: 0xc0aa386  jal         func_2A8E18
    ctx->pc = 0x2A9090u;
    SET_GPR_U32(ctx, 31, 0x2A9098u);
    ctx->pc = 0x2A8E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A8E18u, 0x2A9090u, 0x2A9098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A9098u;
label_2a9098:
    // 0x2a9098: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x2A9098u;
    {
        const bool branch_taken_0x2a9098 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A909Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A9098u;
        // 0x2a909c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a9098) {
            ctx->pc = 0x2A9108u;
            goto label_2a9108;
        }
    }
    ctx->pc = 0x2A90A0u;
label_2a90a0:
    // 0x2a90a0: 0xc0aa388  jal         func_2A8E20
    ctx->pc = 0x2A90A0u;
    SET_GPR_U32(ctx, 31, 0x2A90A8u);
    ctx->pc = 0x2A8E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A8E20u, 0x2A90A0u, 0x2A90A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A90A8u;
label_2a90a8:
    // 0x2a90a8: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x2A90A8u;
    {
        const bool branch_taken_0x2a90a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A90ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A90A8u;
        // 0x2a90ac: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a90a8) {
            ctx->pc = 0x2A9104u;
            goto label_2a9104;
        }
    }
    ctx->pc = 0x2A90B0u;
label_2a90b0:
    // 0x2a90b0: 0xc0aa38a  jal         func_2A8E28
    ctx->pc = 0x2A90B0u;
    SET_GPR_U32(ctx, 31, 0x2A90B8u);
    ctx->pc = 0x2A8E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A8E28u, 0x2A90B0u, 0x2A90B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A90B8u;
label_2a90b8:
    // 0x2a90b8: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x2A90B8u;
    {
        const bool branch_taken_0x2a90b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A90BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A90B8u;
        // 0x2a90bc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a90b8) {
            ctx->pc = 0x2A9108u;
            goto label_2a9108;
        }
    }
    ctx->pc = 0x2A90C0u;
label_2a90c0:
    // 0x2a90c0: 0xc0aa392  jal         func_2A8E48
    ctx->pc = 0x2A90C0u;
    SET_GPR_U32(ctx, 31, 0x2A90C8u);
    ctx->pc = 0x2A8E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A8E48u, 0x2A90C0u, 0x2A90C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A90C8u;
label_2a90c8:
    // 0x2a90c8: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x2A90C8u;
    {
        const bool branch_taken_0x2a90c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A90CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A90C8u;
        // 0x2a90cc: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a90c8) {
            ctx->pc = 0x2A9104u;
            goto label_2a9104;
        }
    }
    ctx->pc = 0x2A90D0u;
label_2a90d0:
    // 0x2a90d0: 0xc0aa3a4  jal         func_2A8E90
    ctx->pc = 0x2A90D0u;
    SET_GPR_U32(ctx, 31, 0x2A90D8u);
    ctx->pc = 0x2A90D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A90D0u;
    // 0x2a90d4: 0x8ca40000  lw          $a0, 0x0($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A8E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A8E90u, 0x2A90D0u, 0x2A90D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A90D8u;
label_2a90d8:
    // 0x2a90d8: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x2A90D8u;
    {
        const bool branch_taken_0x2a90d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A90DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A90D8u;
        // 0x2a90dc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a90d8) {
            ctx->pc = 0x2A9108u;
            goto label_2a9108;
        }
    }
    ctx->pc = 0x2A90E0u;
label_2a90e0:
    // 0x2a90e0: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2a90e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x2a90e4: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x2a90e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2a90e8: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x2a90e8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2a90ec: 0xc0aa3ac  jal         func_2A8EB0
    ctx->pc = 0x2A90ECu;
    SET_GPR_U32(ctx, 31, 0x2A90F4u);
    ctx->pc = 0x2A90F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A90ECu;
    // 0x2a90f0: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A8EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A8EB0u, 0x2A90ECu, 0x2A90F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A90F4u;
label_2a90f4:
    // 0x2a90f4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2A90F4u;
    {
        const bool branch_taken_0x2a90f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A90F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A90F4u;
        // 0x2a90f8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a90f4) {
            ctx->pc = 0x2A9108u;
            goto label_2a9108;
        }
    }
    ctx->pc = 0x2A90FCu;
label_2a90fc:
    // 0x2a90fc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2A90FCu;
    {
        const bool branch_taken_0x2a90fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A9100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A90FCu;
        // 0x2a9100: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a90fc) {
            ctx->pc = 0x2A9108u;
            goto label_2a9108;
        }
    }
    ctx->pc = 0x2A9104u;
label_2a9104:
    // 0x2a9104: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2a9104u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2a9108:
    // 0x2a9108: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2a9108u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2a910c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2a910cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2a9110: 0x3e00008  jr          $ra
    ctx->pc = 0x2A9110u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A9114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A9110u;
        // 0x2a9114: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A9110u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A9118u;
}
