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

// Function: FUN_001c5a28
// Address: 0x1c5a28 - 0x1c5b00
void FUN_001c5a28_0x1c5a28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001c5a28_0x1c5a28");
#endif

    switch (ctx->pc) {
        case 0x1c5a54u: goto label_1c5a54;
        case 0x1c5a94u: goto label_1c5a94;
        case 0x1c5adcu: goto label_1c5adc;
        default: break;
    }

    ctx->pc = 0x1c5a28u;

    // 0x1c5a28: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1c5a28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1c5a2c: 0x9382d7b8  lbu         $v0, -0x2848($gp)
    ctx->pc = 0x1c5a2cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294956984)));
    // 0x1c5a30: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1c5a30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1c5a34: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1C5A34u;
    {
        const bool branch_taken_0x1c5a34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C5A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5A34u;
        // 0x1c5a38: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c5a34) {
            ctx->pc = 0x1C5A68u;
            goto label_1c5a68;
        }
    }
    ctx->pc = 0x1C5A3Cu;
    // 0x1c5a3c: 0x3c06001c  lui         $a2, 0x1C
    ctx->pc = 0x1c5a3cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)28 << 16));
    // 0x1c5a40: 0x3c055941  lui         $a1, 0x5941
    ctx->pc = 0x1c5a40u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22849 << 16));
    // 0x1c5a44: 0x24c65600  addiu       $a2, $a2, 0x5600
    ctx->pc = 0x1c5a44u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 22016));
    // 0x1c5a48: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c5a48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c5a4c: 0xc1fe66e  jal         func_7F99B8
    ctx->pc = 0x1C5A4Cu;
    SET_GPR_U32(ctx, 31, 0x1C5A54u);
    ctx->pc = 0x1C5A50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C5A4Cu;
    // 0x1c5a50: 0x34a54c50  ori         $a1, $a1, 0x4C50 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19536);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F99B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F99B8u, 0x1C5A4Cu, 0x1C5A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5A54u;
label_1c5a54:
    // 0x1c5a54: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1c5a54u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c5a58: 0x14600026  bnez        $v1, . + 4 + (0x26 << 2)
    ctx->pc = 0x1C5A58u;
    {
        const bool branch_taken_0x1c5a58 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C5A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5A58u;
        // 0x1c5a5c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c5a58) {
            ctx->pc = 0x1C5AF4u;
            goto label_1c5af4;
        }
    }
    ctx->pc = 0x1C5A60u;
    // 0x1c5a60: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1c5a60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c5a64: 0xa382d7b8  sb          $v0, -0x2848($gp)
    ctx->pc = 0x1c5a64u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294956984), (uint8_t)GPR_U32(ctx, 2));
label_1c5a68:
    // 0x1c5a68: 0x14600022  bnez        $v1, . + 4 + (0x22 << 2)
    ctx->pc = 0x1C5A68u;
    {
        const bool branch_taken_0x1c5a68 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C5A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5A68u;
        // 0x1c5a6c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c5a68) {
            ctx->pc = 0x1C5AF4u;
            goto label_1c5af4;
        }
    }
    ctx->pc = 0x1C5A70u;
    // 0x1c5a70: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x1c5a70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x1c5a74: 0x9042af29  lbu         $v0, -0x50D7($v0)
    ctx->pc = 0x1c5a74u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x90AF29u));
    // 0x1c5a78: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1C5A78u;
    {
        const bool branch_taken_0x1c5a78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C5A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5A78u;
        // 0x1c5a7c: 0x3c06001c  lui         $a2, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)28 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c5a78) {
            ctx->pc = 0x1C5AACu;
            goto label_1c5aac;
        }
    }
    ctx->pc = 0x1C5A80u;
    // 0x1c5a80: 0x3c054e49  lui         $a1, 0x4E49
    ctx->pc = 0x1c5a80u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20041 << 16));
    // 0x1c5a84: 0x24c65600  addiu       $a2, $a2, 0x5600
    ctx->pc = 0x1c5a84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 22016));
    // 0x1c5a88: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c5a88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c5a8c: 0xc1fe66e  jal         func_7F99B8
    ctx->pc = 0x1C5A8Cu;
    SET_GPR_U32(ctx, 31, 0x1C5A94u);
    ctx->pc = 0x1C5A90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C5A8Cu;
    // 0x1c5a90: 0x34a54146  ori         $a1, $a1, 0x4146 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16710);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F99B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F99B8u, 0x1C5A8Cu, 0x1C5A94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5A94u;
label_1c5a94:
    // 0x1c5a94: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1c5a94u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c5a98: 0x14600016  bnez        $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x1C5A98u;
    {
        const bool branch_taken_0x1c5a98 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C5A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5A98u;
        // 0x1c5a9c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c5a98) {
            ctx->pc = 0x1C5AF4u;
            goto label_1c5af4;
        }
    }
    ctx->pc = 0x1C5AA0u;
    // 0x1c5aa0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1c5aa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c5aa4: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x1c5aa4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x1c5aa8: 0xa022af29  sb          $v0, -0x50D7($at)
    ctx->pc = 0x1c5aa8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x90AF29u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x90AF29u, _value); } while (0);
label_1c5aac:
    // 0x1c5aac: 0x14600011  bnez        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x1C5AACu;
    {
        const bool branch_taken_0x1c5aac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C5AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5AACu;
        // 0x1c5ab0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c5aac) {
            ctx->pc = 0x1C5AF4u;
            goto label_1c5af4;
        }
    }
    ctx->pc = 0x1C5AB4u;
    // 0x1c5ab4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x1c5ab4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x1c5ab8: 0x9042af2a  lbu         $v0, -0x50D6($v0)
    ctx->pc = 0x1c5ab8u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x90AF2Au));
    // 0x1c5abc: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x1C5ABCu;
    {
        const bool branch_taken_0x1c5abc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C5AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5ABCu;
        // 0x1c5ac0: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c5abc) {
            ctx->pc = 0x1C5AF8u;
            goto label_1c5af8;
        }
    }
    ctx->pc = 0x1C5AC4u;
    // 0x1c5ac4: 0x3c06001c  lui         $a2, 0x1C
    ctx->pc = 0x1c5ac4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)28 << 16));
    // 0x1c5ac8: 0x3c054154  lui         $a1, 0x4154
    ctx->pc = 0x1c5ac8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16724 << 16));
    // 0x1c5acc: 0x24c65600  addiu       $a2, $a2, 0x5600
    ctx->pc = 0x1c5accu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 22016));
    // 0x1c5ad0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c5ad0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c5ad4: 0xc1fe66e  jal         func_7F99B8
    ctx->pc = 0x1C5AD4u;
    SET_GPR_U32(ctx, 31, 0x1C5ADCu);
    ctx->pc = 0x1C5AD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C5AD4u;
    // 0x1c5ad8: 0x34a55350  ori         $a1, $a1, 0x5350 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21328);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F99B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F99B8u, 0x1C5AD4u, 0x1C5ADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5ADCu;
label_1c5adc:
    // 0x1c5adc: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1c5adcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c5ae0: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1C5AE0u;
    {
        const bool branch_taken_0x1c5ae0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C5AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5AE0u;
        // 0x1c5ae4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c5ae0) {
            ctx->pc = 0x1C5AF4u;
            goto label_1c5af4;
        }
    }
    ctx->pc = 0x1C5AE8u;
    // 0x1c5ae8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1c5ae8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c5aec: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x1c5aecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x1c5af0: 0xa022af2a  sb          $v0, -0x50D6($at)
    ctx->pc = 0x1c5af0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x90AF2Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x90AF2Au, _value); } while (0);
label_1c5af4:
    // 0x1c5af4: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x1c5af4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_1c5af8:
    // 0x1c5af8: 0x3e00008  jr          $ra
    ctx->pc = 0x1C5AF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C5AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5AF8u;
        // 0x1c5afc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C5AF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C5B00u;
}
