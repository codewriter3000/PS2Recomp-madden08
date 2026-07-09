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

// Function: FUN_002739b8
// Address: 0x2739b8 - 0x273a60
void FUN_002739b8_0x2739b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002739b8_0x2739b8");
#endif

    switch (ctx->pc) {
        case 0x2739dcu: goto label_2739dc;
        case 0x273a0cu: goto label_273a0c;
        case 0x273a20u: goto label_273a20;
        default: break;
    }

    ctx->pc = 0x2739b8u;

    // 0x2739b8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2739b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2739bc: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x2739bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x2739c0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2739c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2739c4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2739c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2739c8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2739c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2739cc: 0x24a5eef8  addiu       $a1, $a1, -0x1108
    ctx->pc = 0x2739ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962936));
    // 0x2739d0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2739d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2739d4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2739D4u;
    SET_GPR_U32(ctx, 31, 0x2739DCu);
    ctx->pc = 0x2739D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2739D4u;
    // 0x2739d8: 0x37a70004  ori         $a3, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2739D4u, 0x2739DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2739DCu;
label_2739dc:
    // 0x2739dc: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x2739dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2739e0: 0x240200c8  addiu       $v0, $zero, 0xC8
    ctx->pc = 0x2739e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
    // 0x2739e4: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2739E4u;
    {
        const bool branch_taken_0x2739e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2739E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2739E4u;
        // 0x2739e8: 0xaf805780  sw          $zero, 0x5780($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 22400), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2739e4) {
            ctx->pc = 0x2739F4u;
            goto label_2739f4;
        }
    }
    ctx->pc = 0x2739ECu;
    // 0x2739ec: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x2739ECu;
    {
        const bool branch_taken_0x2739ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2739F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2739ECu;
        // 0x2739f0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2739ec) {
            ctx->pc = 0x273A40u;
            goto label_273a40;
        }
    }
    ctx->pc = 0x2739F4u;
label_2739f4:
    // 0x2739f4: 0x10600010  beqz        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x2739F4u;
    {
        const bool branch_taken_0x2739f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2739F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2739F4u;
        // 0x2739f8: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2739f4) {
            ctx->pc = 0x273A38u;
            goto label_273a38;
        }
    }
    ctx->pc = 0x2739FCu;
    // 0x2739fc: 0x1062000f  beq         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x2739FCu;
    {
        const bool branch_taken_0x2739fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x273A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2739FCu;
        // 0x273a00: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2739fc) {
            ctx->pc = 0x273A3Cu;
            goto label_273a3c;
        }
    }
    ctx->pc = 0x273A04u;
    // 0x273a04: 0xc1a0d4e  jal         func_683538
    ctx->pc = 0x273A04u;
    SET_GPR_U32(ctx, 31, 0x273A0Cu);
    ctx->pc = 0x273A08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x273A04u;
    // 0x273a08: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683538u, 0x273A04u, 0x273A0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x273A0Cu;
label_273a0c:
    // 0x273a0c: 0x2c42000d  sltiu       $v0, $v0, 0xD
    ctx->pc = 0x273a0cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
    // 0x273a10: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x273A10u;
    {
        const bool branch_taken_0x273a10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x273A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x273A10u;
        // 0x273a14: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x273a10) {
            ctx->pc = 0x273A28u;
            goto label_273a28;
        }
    }
    ctx->pc = 0x273A18u;
    // 0x273a18: 0xc1a0d4e  jal         func_683538
    ctx->pc = 0x273A18u;
    SET_GPR_U32(ctx, 31, 0x273A20u);
    ctx->pc = 0x683538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683538u, 0x273A18u, 0x273A20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x273A20u;
label_273a20:
    // 0x273a20: 0x2c50001b  sltiu       $s0, $v0, 0x1B
    ctx->pc = 0x273a20u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)27) ? 1 : 0);
    // 0x273a24: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x273a24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_273a28:
    // 0x273a28: 0x16020004  bne         $s0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x273A28u;
    {
        const bool branch_taken_0x273a28 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x273A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x273A28u;
        // 0x273a2c: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x273a28) {
            ctx->pc = 0x273A3Cu;
            goto label_273a3c;
        }
    }
    ctx->pc = 0x273A30u;
    // 0x273a30: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x273A30u;
    {
        const bool branch_taken_0x273a30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x273A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x273A30u;
        // 0x273a34: 0xaf905780  sw          $s0, 0x5780($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 22400), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x273a30) {
            ctx->pc = 0x273A48u;
            goto label_273a48;
        }
    }
    ctx->pc = 0x273A38u;
label_273a38:
    // 0x273a38: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x273a38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_273a3c:
    // 0x273a3c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x273a3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_273a40:
    // 0x273a40: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x273a40u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x273a44: 0xac222ef0  sw          $v0, 0x2EF0($at)
    ctx->pc = 0x273a44u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x912EF0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912EF0u, _value); } while (0);
label_273a48:
    // 0x273a48: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x273a48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x273a4c: 0x8c422ef0  lw          $v0, 0x2EF0($v0)
    ctx->pc = 0x273a4cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912EF0u));
    // 0x273a50: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x273a50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x273a54: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x273a54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x273a58: 0x3e00008  jr          $ra
    ctx->pc = 0x273A58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x273A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x273A58u;
        // 0x273a5c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x273A58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x273A60u;
}
