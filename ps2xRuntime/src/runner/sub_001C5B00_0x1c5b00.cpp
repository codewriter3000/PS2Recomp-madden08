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

// Function: sub_001C5B00
// Address: 0x1c5b00 - 0x1c5c38
void sub_001C5B00_0x1c5b00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C5B00_0x1c5b00");
#endif

    switch (ctx->pc) {
        case 0x1c5b3cu: goto label_1c5b3c;
        case 0x1c5b78u: goto label_1c5b78;
        case 0x1c5ba0u: goto label_1c5ba0;
        case 0x1c5be0u: goto label_1c5be0;
        case 0x1c5c08u: goto label_1c5c08;
        default: break;
    }

    ctx->pc = 0x1c5b00u;

    // 0x1c5b00: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1c5b00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1c5b04: 0x9383d7b8  lbu         $v1, -0x2848($gp)
    ctx->pc = 0x1c5b04u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294956984)));
    // 0x1c5b08: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1c5b08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x1c5b0c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1c5b0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c5b10: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1c5b10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1c5b14: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1c5b14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c5b18: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1c5b18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1c5b1c: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1C5B1Cu;
    {
        const bool branch_taken_0x1c5b1c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C5B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5B1Cu;
        // 0x1c5b20: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c5b1c) {
            ctx->pc = 0x1C5B48u;
            goto label_1c5b48;
        }
    }
    ctx->pc = 0x1C5B24u;
    // 0x1c5b24: 0x3c06001c  lui         $a2, 0x1C
    ctx->pc = 0x1c5b24u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)28 << 16));
    // 0x1c5b28: 0x3c055941  lui         $a1, 0x5941
    ctx->pc = 0x1c5b28u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22849 << 16));
    // 0x1c5b2c: 0x24c65600  addiu       $a2, $a2, 0x5600
    ctx->pc = 0x1c5b2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 22016));
    // 0x1c5b30: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c5b30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c5b34: 0xc1fe706  jal         func_7F9C18
    ctx->pc = 0x1C5B34u;
    SET_GPR_U32(ctx, 31, 0x1C5B3Cu);
    ctx->pc = 0x1C5B38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C5B34u;
    // 0x1c5b38: 0x34a54c50  ori         $a1, $a1, 0x4C50 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19536);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9C18u, 0x1C5B34u, 0x1C5B3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5B3Cu;
label_1c5b3c:
    // 0x1c5b3c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c5b3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c5b40: 0x52000001  beql        $s0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1C5B40u;
    {
        const bool branch_taken_0x1c5b40 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c5b40) {
            ctx->pc = 0x1C5B44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C5B40u;
            // 0x1c5b44: 0xa380d7b8  sb          $zero, -0x2848($gp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 28), 4294956984), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C5B48u;
            goto label_1c5b48;
        }
    }
    ctx->pc = 0x1C5B48u;
label_1c5b48:
    // 0x1c5b48: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x1c5b48u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x1c5b4c: 0x9063af29  lbu         $v1, -0x50D7($v1)
    ctx->pc = 0x1c5b4cu;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x90AF29u));
    // 0x1c5b50: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1c5b50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c5b54: 0x14620016  bne         $v1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x1C5B54u;
    {
        const bool branch_taken_0x1c5b54 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c5b54) {
            ctx->pc = 0x1C5BB0u;
            goto label_1c5bb0;
        }
    }
    ctx->pc = 0x1C5B5Cu;
    // 0x1c5b5c: 0x1600000b  bnez        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x1C5B5Cu;
    {
        const bool branch_taken_0x1c5b5c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C5B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5B5Cu;
        // 0x1c5b60: 0x3c06001c  lui         $a2, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)28 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c5b5c) {
            ctx->pc = 0x1C5B8Cu;
            goto label_1c5b8c;
        }
    }
    ctx->pc = 0x1C5B64u;
    // 0x1c5b64: 0x3c054e49  lui         $a1, 0x4E49
    ctx->pc = 0x1c5b64u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20041 << 16));
    // 0x1c5b68: 0x24c65600  addiu       $a2, $a2, 0x5600
    ctx->pc = 0x1c5b68u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 22016));
    // 0x1c5b6c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c5b6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c5b70: 0xc1fe706  jal         func_7F9C18
    ctx->pc = 0x1C5B70u;
    SET_GPR_U32(ctx, 31, 0x1C5B78u);
    ctx->pc = 0x1C5B74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C5B70u;
    // 0x1c5b74: 0x34a54146  ori         $a1, $a1, 0x4146 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16710);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9C18u, 0x1C5B70u, 0x1C5B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5B78u;
label_1c5b78:
    // 0x1c5b78: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c5b78u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c5b7c: 0x1600000c  bnez        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x1C5B7Cu;
    {
        const bool branch_taken_0x1c5b7c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c5b7c) {
            ctx->pc = 0x1C5BB0u;
            goto label_1c5bb0;
        }
    }
    ctx->pc = 0x1C5B84u;
    // 0x1c5b84: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1C5B84u;
    {
        const bool branch_taken_0x1c5b84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c5b84) {
            ctx->pc = 0x1C5BA8u;
            goto label_1c5ba8;
        }
    }
    ctx->pc = 0x1C5B8Cu;
label_1c5b8c:
    // 0x1c5b8c: 0x3c054e49  lui         $a1, 0x4E49
    ctx->pc = 0x1c5b8cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20041 << 16));
    // 0x1c5b90: 0x24c65600  addiu       $a2, $a2, 0x5600
    ctx->pc = 0x1c5b90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 22016));
    // 0x1c5b94: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c5b94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c5b98: 0xc1fe706  jal         func_7F9C18
    ctx->pc = 0x1C5B98u;
    SET_GPR_U32(ctx, 31, 0x1C5BA0u);
    ctx->pc = 0x1C5B9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C5B98u;
    // 0x1c5b9c: 0x34a54146  ori         $a1, $a1, 0x4146 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16710);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9C18u, 0x1C5B98u, 0x1C5BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5BA0u;
label_1c5ba0:
    // 0x1c5ba0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C5BA0u;
    {
        const bool branch_taken_0x1c5ba0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c5ba0) {
            ctx->pc = 0x1C5BB0u;
            goto label_1c5bb0;
        }
    }
    ctx->pc = 0x1C5BA8u;
label_1c5ba8:
    // 0x1c5ba8: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x1c5ba8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x1c5bac: 0xa020af29  sb          $zero, -0x50D7($at)
    ctx->pc = 0x1c5bacu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x90AF29u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x90AF29u, _value); } while (0);
label_1c5bb0:
    // 0x1c5bb0: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x1c5bb0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x1c5bb4: 0x9063af2a  lbu         $v1, -0x50D6($v1)
    ctx->pc = 0x1c5bb4u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x90AF2Au));
    // 0x1c5bb8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1c5bb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c5bbc: 0x14620017  bne         $v1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x1C5BBCu;
    {
        const bool branch_taken_0x1c5bbc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C5BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5BBCu;
        // 0x1c5bc0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c5bbc) {
            ctx->pc = 0x1C5C1Cu;
            goto label_1c5c1c;
        }
    }
    ctx->pc = 0x1C5BC4u;
    // 0x1c5bc4: 0x1600000b  bnez        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x1C5BC4u;
    {
        const bool branch_taken_0x1c5bc4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C5BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5BC4u;
        // 0x1c5bc8: 0x3c06001c  lui         $a2, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)28 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c5bc4) {
            ctx->pc = 0x1C5BF4u;
            goto label_1c5bf4;
        }
    }
    ctx->pc = 0x1C5BCCu;
    // 0x1c5bcc: 0x3c054154  lui         $a1, 0x4154
    ctx->pc = 0x1c5bccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16724 << 16));
    // 0x1c5bd0: 0x24c65600  addiu       $a2, $a2, 0x5600
    ctx->pc = 0x1c5bd0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 22016));
    // 0x1c5bd4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c5bd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c5bd8: 0xc1fe706  jal         func_7F9C18
    ctx->pc = 0x1C5BD8u;
    SET_GPR_U32(ctx, 31, 0x1C5BE0u);
    ctx->pc = 0x1C5BDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C5BD8u;
    // 0x1c5bdc: 0x34a55350  ori         $a1, $a1, 0x5350 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21328);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9C18u, 0x1C5BD8u, 0x1C5BE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5BE0u;
label_1c5be0:
    // 0x1c5be0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c5be0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c5be4: 0x1600000d  bnez        $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x1C5BE4u;
    {
        const bool branch_taken_0x1c5be4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C5BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5BE4u;
        // 0x1c5be8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c5be4) {
            ctx->pc = 0x1C5C1Cu;
            goto label_1c5c1c;
        }
    }
    ctx->pc = 0x1C5BECu;
    // 0x1c5bec: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1C5BECu;
    {
        const bool branch_taken_0x1c5bec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c5bec) {
            ctx->pc = 0x1C5C10u;
            goto label_1c5c10;
        }
    }
    ctx->pc = 0x1C5BF4u;
label_1c5bf4:
    // 0x1c5bf4: 0x3c054154  lui         $a1, 0x4154
    ctx->pc = 0x1c5bf4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16724 << 16));
    // 0x1c5bf8: 0x24c65600  addiu       $a2, $a2, 0x5600
    ctx->pc = 0x1c5bf8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 22016));
    // 0x1c5bfc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c5bfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c5c00: 0xc1fe706  jal         func_7F9C18
    ctx->pc = 0x1C5C00u;
    SET_GPR_U32(ctx, 31, 0x1C5C08u);
    ctx->pc = 0x1C5C04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C5C00u;
    // 0x1c5c04: 0x34a55350  ori         $a1, $a1, 0x5350 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21328);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9C18u, 0x1C5C00u, 0x1C5C08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5C08u;
label_1c5c08:
    // 0x1c5c08: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1C5C08u;
    {
        const bool branch_taken_0x1c5c08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C5C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5C08u;
        // 0x1c5c0c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c5c08) {
            ctx->pc = 0x1C5C1Cu;
            goto label_1c5c1c;
        }
    }
    ctx->pc = 0x1C5C10u;
label_1c5c10:
    // 0x1c5c10: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x1c5c10u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x1c5c14: 0xa020af2a  sb          $zero, -0x50D6($at)
    ctx->pc = 0x1c5c14u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x90AF2Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x90AF2Au, _value); } while (0);
    // 0x1c5c18: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1c5c18u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1c5c1c:
    // 0x1c5c1c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1c5c1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c5c20: 0x231100b  movn        $v0, $s1, $s1
    ctx->pc = 0x1c5c20u;
    if (GPR_U64(ctx, 17) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 17));
    // 0x1c5c24: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x1c5c24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c5c28: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1c5c28u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c5c2c: 0x3e00008  jr          $ra
    ctx->pc = 0x1C5C2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C5C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5C2Cu;
        // 0x1c5c30: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C5C2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C5C34u;
    // 0x1c5c34: 0x0  nop
    ctx->pc = 0x1c5c34u;
    // NOP
}
