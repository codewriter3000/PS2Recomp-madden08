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

// Function: FUN_006fcf18
// Address: 0x6fcf18 - 0x6fd000
void FUN_006fcf18_0x6fcf18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006fcf18_0x6fcf18");
#endif

    switch (ctx->pc) {
        case 0x6fcf34u: goto label_6fcf34;
        case 0x6fcfa8u: goto label_6fcfa8;
        default: break;
    }

    ctx->pc = 0x6fcf18u;

    // 0x6fcf18: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6fcf18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6fcf1c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6fcf1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6fcf20: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6fcf20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6fcf24: 0x3c100087  lui         $s0, 0x87
    ctx->pc = 0x6fcf24u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)135 << 16));
    // 0x6fcf28: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6fcf28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6fcf2c: 0xc1bd91e  jal         func_6F6478
    ctx->pc = 0x6FCF2Cu;
    SET_GPR_U32(ctx, 31, 0x6FCF34u);
    ctx->pc = 0x6FCF30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FCF2Cu;
    // 0x6fcf30: 0x2611df98  addiu       $s1, $s0, -0x2068 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 4294959000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F6478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6478u, 0x6FCF2Cu, 0x6FCF34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FCF34u;
label_6fcf34:
    // 0x6fcf34: 0x1040002c  beqz        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x6FCF34u;
    {
        const bool branch_taken_0x6fcf34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FCF38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FCF34u;
        // 0x6fcf38: 0x9603df98  lhu         $v1, -0x2068($s0) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4294959000)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fcf34) {
            ctx->pc = 0x6FCFE8u;
            goto label_6fcfe8;
        }
    }
    ctx->pc = 0x6FCF3Cu;
    // 0x6fcf3c: 0x24047fff  addiu       $a0, $zero, 0x7FFF
    ctx->pc = 0x6fcf3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x6fcf40: 0x1064002a  beq         $v1, $a0, . + 4 + (0x2A << 2)
    ctx->pc = 0x6FCF40u;
    {
        const bool branch_taken_0x6fcf40 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x6FCF44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FCF40u;
        // 0x6fcf44: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fcf40) {
            ctx->pc = 0x6FCFECu;
            goto label_6fcfec;
        }
    }
    ctx->pc = 0x6FCF48u;
    // 0x6fcf48: 0x96220002  lhu         $v0, 0x2($s1)
    ctx->pc = 0x6fcf48u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x6fcf4c: 0x50440027  beql        $v0, $a0, . + 4 + (0x27 << 2)
    ctx->pc = 0x6FCF4Cu;
    {
        const bool branch_taken_0x6fcf4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x6fcf4c) {
            ctx->pc = 0x6FCF50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6FCF4Cu;
            // 0x6fcf50: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6FCFECu;
            goto label_6fcfec;
        }
    }
    ctx->pc = 0x6FCF54u;
    // 0x6fcf54: 0x10620024  beq         $v1, $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x6FCF54u;
    {
        const bool branch_taken_0x6fcf54 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6FCF58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FCF54u;
        // 0x6fcf58: 0x8f825328  lw          $v0, 0x5328($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 21288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fcf54) {
            ctx->pc = 0x6FCFE8u;
            goto label_6fcfe8;
        }
    }
    ctx->pc = 0x6FCF5Cu;
    // 0x6fcf5c: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x6fcf5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fcf60: 0x54440007  bnel        $v0, $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6FCF60u;
    {
        const bool branch_taken_0x6fcf60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x6fcf60) {
            ctx->pc = 0x6FCF64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6FCF60u;
            // 0x6fcf64: 0x96220002  lhu         $v0, 0x2($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6FCF80u;
            goto label_6fcf80;
        }
    }
    ctx->pc = 0x6FCF68u;
    // 0x6fcf68: 0x96230002  lhu         $v1, 0x2($s1)
    ctx->pc = 0x6fcf68u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x6fcf6c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6fcf6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6fcf70: 0x8c422a9c  lw          $v0, 0x2A9C($v0)
    ctx->pc = 0x6fcf70u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912A9Cu));
    // 0x6fcf74: 0x1043000a  beq         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x6FCF74u;
    {
        const bool branch_taken_0x6fcf74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x6fcf74) {
            ctx->pc = 0x6FCFA0u;
            goto label_6fcfa0;
        }
    }
    ctx->pc = 0x6FCF7Cu;
    // 0x6fcf7c: 0x96220002  lhu         $v0, 0x2($s1)
    ctx->pc = 0x6fcf7cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
label_6fcf80:
    // 0x6fcf80: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x6fcf80u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x6fcf84: 0xac242a98  sw          $a0, 0x2A98($at)
    ctx->pc = 0x6fcf84u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x912A98u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912A98u, _value); } while (0);
    // 0x6fcf88: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x6fcf88u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x6fcf8c: 0xac222a9c  sw          $v0, 0x2A9C($at)
    ctx->pc = 0x6fcf8cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x912A9Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912A9Cu, _value); } while (0);
    // 0x6fcf90: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x6fcf90u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x6fcf94: 0xac202a90  sw          $zero, 0x2A90($at)
    ctx->pc = 0x6fcf94u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x912A90u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912A90u, _value); } while (0);
    // 0x6fcf98: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x6fcf98u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x6fcf9c: 0xac202a94  sw          $zero, 0x2A94($at)
    ctx->pc = 0x6fcf9cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x912A94u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912A94u, _value); } while (0);
label_6fcfa0:
    // 0x6fcfa0: 0xc1bf46e  jal         func_6FD1B8
    ctx->pc = 0x6FCFA0u;
    SET_GPR_U32(ctx, 31, 0x6FCFA8u);
    ctx->pc = 0x6FD1B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6FD1B8u, 0x6FCFA0u, 0x6FCFA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FCFA8u;
label_6fcfa8:
    // 0x6fcfa8: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x6fcfa8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x6fcfac: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x6fcfacu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x6fcfb0: 0x8c842a90  lw          $a0, 0x2A90($a0)
    ctx->pc = 0x6fcfb0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912A90u));
    // 0x6fcfb4: 0x244282d8  addiu       $v0, $v0, -0x7D28
    ctx->pc = 0x6fcfb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935256));
    // 0x6fcfb8: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x6fcfb8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x9382E4u));
    // 0x6fcfbc: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x6fcfbcu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x6fcfc0: 0x28630003  slti        $v1, $v1, 0x3
    ctx->pc = 0x6fcfc0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x6fcfc4: 0x54600009  bnel        $v1, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x6FCFC4u;
    {
        const bool branch_taken_0x6fcfc4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x6fcfc4) {
            ctx->pc = 0x6FCFC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6FCFC4u;
            // 0x6fcfc8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6FCFECu;
            goto label_6fcfec;
        }
    }
    ctx->pc = 0x6FCFCCu;
    // 0x6fcfcc: 0x8c430028  lw          $v1, 0x28($v0)
    ctx->pc = 0x6fcfccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x6fcfd0: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x6fcfd0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x6fcfd4: 0x8c842a94  lw          $a0, 0x2A94($a0)
    ctx->pc = 0x6fcfd4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912A94u));
    // 0x6fcfd8: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x6fcfd8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x6fcfdc: 0x28630003  slti        $v1, $v1, 0x3
    ctx->pc = 0x6fcfdcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x6fcfe0: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x6FCFE0u;
    {
        const bool branch_taken_0x6fcfe0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FCFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FCFE0u;
        // 0x6fcfe4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fcfe0) {
            ctx->pc = 0x6FCFECu;
            goto label_6fcfec;
        }
    }
    ctx->pc = 0x6FCFE8u;
label_6fcfe8:
    // 0x6fcfe8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x6fcfe8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6fcfec:
    // 0x6fcfec: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6fcfecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6fcff0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6fcff0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6fcff4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6fcff4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6fcff8: 0x3e00008  jr          $ra
    ctx->pc = 0x6FCFF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FCFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FCFF8u;
        // 0x6fcffc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FCFF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FD000u;
}
