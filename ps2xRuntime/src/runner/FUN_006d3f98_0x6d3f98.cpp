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

// Function: FUN_006d3f98
// Address: 0x6d3f98 - 0x6d4098
void FUN_006d3f98_0x6d3f98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006d3f98_0x6d3f98");
#endif

    switch (ctx->pc) {
        case 0x6d3fd8u: goto label_6d3fd8;
        case 0x6d3fe8u: goto label_6d3fe8;
        case 0x6d3ff8u: goto label_6d3ff8;
        case 0x6d4008u: goto label_6d4008;
        case 0x6d4048u: goto label_6d4048;
        case 0x6d4058u: goto label_6d4058;
        case 0x6d4074u: goto label_6d4074;
        default: break;
    }

    ctx->pc = 0x6d3f98u;

    // 0x6d3f98: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6d3f98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6d3f9c: 0xa0602d  daddu       $t4, $a1, $zero
    ctx->pc = 0x6d3f9cu;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d3fa0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6d3fa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6d3fa4: 0x2c820007  sltiu       $v0, $a0, 0x7
    ctx->pc = 0x6d3fa4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x6d3fa8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6d3fa8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6d3fac: 0x10400033  beqz        $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x6D3FACu;
    {
        const bool branch_taken_0x6d3fac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D3FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D3FACu;
        // 0x6d3fb0: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d3fac) {
            ctx->pc = 0x6D407Cu;
            goto label_6d407c;
        }
    }
    ctx->pc = 0x6D3FB4u;
    // 0x6d3fb4: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6d3fb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6d3fb8: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x6d3fb8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x6d3fbc: 0x24429ee0  addiu       $v0, $v0, -0x6120
    ctx->pc = 0x6d3fbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942432));
    // 0x6d3fc0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6d3fc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6d3fc4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6d3fc4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6d3fc8: 0x800008  jr          $a0
    ctx->pc = 0x6D3FC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6D3FD0u: goto label_6d3fd0;
            case 0x6D3FE0u: goto label_6d3fe0;
            case 0x6D3FF0u: goto label_6d3ff0;
            case 0x6D4000u: goto label_6d4000;
            case 0x6D4010u: goto label_6d4010;
            case 0x6D4050u: goto label_6d4050;
            case 0x6D4060u: goto label_6d4060;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D3FC8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6D3FD0u;
label_6d3fd0:
    // 0x6d3fd0: 0xc1b4edc  jal         func_6D3B70
    ctx->pc = 0x6D3FD0u;
    SET_GPR_U32(ctx, 31, 0x6D3FD8u);
    ctx->pc = 0x6D3B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D3B70u, 0x6D3FD0u, 0x6D3FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D3FD8u;
label_6d3fd8:
    // 0x6d3fd8: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x6D3FD8u;
    {
        const bool branch_taken_0x6d3fd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D3FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D3FD8u;
        // 0x6d3fdc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d3fd8) {
            ctx->pc = 0x6D4088u;
            goto label_6d4088;
        }
    }
    ctx->pc = 0x6D3FE0u;
label_6d3fe0:
    // 0x6d3fe0: 0xc1b4ede  jal         func_6D3B78
    ctx->pc = 0x6D3FE0u;
    SET_GPR_U32(ctx, 31, 0x6D3FE8u);
    ctx->pc = 0x6D3B78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D3B78u, 0x6D3FE0u, 0x6D3FE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D3FE8u;
label_6d3fe8:
    // 0x6d3fe8: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x6D3FE8u;
    {
        const bool branch_taken_0x6d3fe8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D3FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D3FE8u;
        // 0x6d3fec: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d3fe8) {
            ctx->pc = 0x6D4088u;
            goto label_6d4088;
        }
    }
    ctx->pc = 0x6D3FF0u;
label_6d3ff0:
    // 0x6d3ff0: 0xc1b4ee0  jal         func_6D3B80
    ctx->pc = 0x6D3FF0u;
    SET_GPR_U32(ctx, 31, 0x6D3FF8u);
    ctx->pc = 0x6D3B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D3B80u, 0x6D3FF0u, 0x6D3FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D3FF8u;
label_6d3ff8:
    // 0x6d3ff8: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x6D3FF8u;
    {
        const bool branch_taken_0x6d3ff8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D3FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D3FF8u;
        // 0x6d3ffc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d3ff8) {
            ctx->pc = 0x6D4088u;
            goto label_6d4088;
        }
    }
    ctx->pc = 0x6D4000u;
label_6d4000:
    // 0x6d4000: 0xc1b4ee8  jal         func_6D3BA0
    ctx->pc = 0x6D4000u;
    SET_GPR_U32(ctx, 31, 0x6D4008u);
    ctx->pc = 0x6D3BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D3BA0u, 0x6D4000u, 0x6D4008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D4008u;
label_6d4008:
    // 0x6d4008: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x6D4008u;
    {
        const bool branch_taken_0x6d4008 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D400Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D4008u;
        // 0x6d400c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d4008) {
            ctx->pc = 0x6D4084u;
            goto label_6d4084;
        }
    }
    ctx->pc = 0x6D4010u;
label_6d4010:
    // 0x6d4010: 0x8d88000c  lw          $t0, 0xC($t4)
    ctx->pc = 0x6d4010u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 12)));
    // 0x6d4014: 0x8d890010  lw          $t1, 0x10($t4)
    ctx->pc = 0x6d4014u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 16)));
    // 0x6d4018: 0x8d8a0014  lw          $t2, 0x14($t4)
    ctx->pc = 0x6d4018u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 20)));
    // 0x6d401c: 0x8d070008  lw          $a3, 0x8($t0)
    ctx->pc = 0x6d401cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x6d4020: 0x8d820004  lw          $v0, 0x4($t4)
    ctx->pc = 0x6d4020u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x6d4024: 0x8d830008  lw          $v1, 0x8($t4)
    ctx->pc = 0x6d4024u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 8)));
    // 0x6d4028: 0x8d8b0018  lw          $t3, 0x18($t4)
    ctx->pc = 0x6d4028u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 24)));
    // 0x6d402c: 0x8d280008  lw          $t0, 0x8($t1)
    ctx->pc = 0x6d402cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x6d4030: 0x8d490008  lw          $t1, 0x8($t2)
    ctx->pc = 0x6d4030u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 8)));
    // 0x6d4034: 0x8d840000  lw          $a0, 0x0($t4)
    ctx->pc = 0x6d4034u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x6d4038: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x6d4038u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6d403c: 0x8c660008  lw          $a2, 0x8($v1)
    ctx->pc = 0x6d403cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x6d4040: 0xc1b4eea  jal         func_6D3BA8
    ctx->pc = 0x6D4040u;
    SET_GPR_U32(ctx, 31, 0x6D4048u);
    ctx->pc = 0x6D4044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D4040u;
    // 0x6d4044: 0x8d6a0008  lw          $t2, 0x8($t3) (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D3BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D3BA8u, 0x6D4040u, 0x6D4048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D4048u;
label_6d4048:
    // 0x6d4048: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x6D4048u;
    {
        const bool branch_taken_0x6d4048 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D404Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D4048u;
        // 0x6d404c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d4048) {
            ctx->pc = 0x6D4084u;
            goto label_6d4084;
        }
    }
    ctx->pc = 0x6D4050u;
label_6d4050:
    // 0x6d4050: 0xc1b4f60  jal         func_6D3D80
    ctx->pc = 0x6D4050u;
    SET_GPR_U32(ctx, 31, 0x6D4058u);
    ctx->pc = 0x6D4054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D4050u;
    // 0x6d4054: 0x8d840000  lw          $a0, 0x0($t4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D3D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D3D80u, 0x6D4050u, 0x6D4058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D4058u;
label_6d4058:
    // 0x6d4058: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x6D4058u;
    {
        const bool branch_taken_0x6d4058 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D405Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D4058u;
        // 0x6d405c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d4058) {
            ctx->pc = 0x6D4084u;
            goto label_6d4084;
        }
    }
    ctx->pc = 0x6D4060u;
label_6d4060:
    // 0x6d4060: 0x8d820008  lw          $v0, 0x8($t4)
    ctx->pc = 0x6d4060u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 8)));
    // 0x6d4064: 0x8d850004  lw          $a1, 0x4($t4)
    ctx->pc = 0x6d4064u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x6d4068: 0x8c460008  lw          $a2, 0x8($v0)
    ctx->pc = 0x6d4068u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6d406c: 0xc1b4f8c  jal         func_6D3E30
    ctx->pc = 0x6D406Cu;
    SET_GPR_U32(ctx, 31, 0x6D4074u);
    ctx->pc = 0x6D4070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D406Cu;
    // 0x6d4070: 0x8d840000  lw          $a0, 0x0($t4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D3E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D3E30u, 0x6D406Cu, 0x6D4074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D4074u;
label_6d4074:
    // 0x6d4074: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6D4074u;
    {
        const bool branch_taken_0x6d4074 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D4078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D4074u;
        // 0x6d4078: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d4074) {
            ctx->pc = 0x6D4088u;
            goto label_6d4088;
        }
    }
    ctx->pc = 0x6D407Cu;
label_6d407c:
    // 0x6d407c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6D407Cu;
    {
        const bool branch_taken_0x6d407c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D4080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D407Cu;
        // 0x6d4080: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d407c) {
            ctx->pc = 0x6D4088u;
            goto label_6d4088;
        }
    }
    ctx->pc = 0x6D4084u;
label_6d4084:
    // 0x6d4084: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6d4084u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6d4088:
    // 0x6d4088: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6d4088u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6d408c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6d408cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6d4090: 0x3e00008  jr          $ra
    ctx->pc = 0x6D4090u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6D4094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D4090u;
        // 0x6d4094: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D4090u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6D4098u;
}
