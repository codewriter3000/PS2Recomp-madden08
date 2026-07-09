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

// Function: sub_0055F0A8
// Address: 0x55f0a8 - 0x55f138
void sub_0055F0A8_0x55f0a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0055F0A8_0x55f0a8");
#endif

    switch (ctx->pc) {
        case 0x55f0c0u: goto label_55f0c0;
        case 0x55f0c8u: goto label_55f0c8;
        case 0x55f0f8u: goto label_55f0f8;
        case 0x55f100u: goto label_55f100;
        default: break;
    }

    ctx->pc = 0x55f0a8u;

    // 0x55f0a8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x55f0a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x55f0ac: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x55f0acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x55f0b0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x55f0b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x55f0b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x55f0b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x55f0b8: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x55F0B8u;
    SET_GPR_U32(ctx, 31, 0x55F0C0u);
    ctx->pc = 0x55F0BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55F0B8u;
    // 0x55f0bc: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x55F0B8u, 0x55F0C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55F0C0u;
label_55f0c0:
    // 0x55f0c0: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x55F0C0u;
    SET_GPR_U32(ctx, 31, 0x55F0C8u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x55F0C0u, 0x55F0C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55F0C8u;
label_55f0c8:
    // 0x55f0c8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x55f0c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55f0cc: 0x1630000e  bne         $s1, $s0, . + 4 + (0xE << 2)
    ctx->pc = 0x55F0CCu;
    {
        const bool branch_taken_0x55f0cc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 16));
        ctx->pc = 0x55F0D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55F0CCu;
        // 0x55f0d0: 0x8f838ffc  lw          $v1, -0x7004($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55f0cc) {
            ctx->pc = 0x55F108u;
            goto label_55f108;
        }
    }
    ctx->pc = 0x55F0D4u;
    // 0x55f0d4: 0x8f828ffc  lw          $v0, -0x7004($gp)
    ctx->pc = 0x55f0d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
    // 0x55f0d8: 0x24050258  addiu       $a1, $zero, 0x258
    ctx->pc = 0x55f0d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 600));
    // 0x55f0dc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x55f0dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55f0e0: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x55f0e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x55f0e4: 0xac45000c  sw          $a1, 0xC($v0)
    ctx->pc = 0x55f0e4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 5));
    // 0x55f0e8: 0x34630002  ori         $v1, $v1, 0x2
    ctx->pc = 0x55f0e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2);
    // 0x55f0ec: 0xac400010  sw          $zero, 0x10($v0)
    ctx->pc = 0x55f0ecu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 0));
    // 0x55f0f0: 0xc175758  jal         func_5D5D60
    ctx->pc = 0x55F0F0u;
    SET_GPR_U32(ctx, 31, 0x55F0F8u);
    ctx->pc = 0x55F0F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55F0F0u;
    // 0x55f0f4: 0xac430008  sw          $v1, 0x8($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5D60u, 0x55F0F0u, 0x55F0F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55F0F8u;
label_55f0f8:
    // 0x55f0f8: 0xc175758  jal         func_5D5D60
    ctx->pc = 0x55F0F8u;
    SET_GPR_U32(ctx, 31, 0x55F100u);
    ctx->pc = 0x55F0FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55F0F8u;
    // 0x55f0fc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5D60u, 0x55F0F8u, 0x55F100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55F100u;
label_55f100:
    // 0x55f100: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x55F100u;
    {
        const bool branch_taken_0x55f100 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x55f100) {
            ctx->pc = 0x55F114u;
            goto label_55f114;
        }
    }
    ctx->pc = 0x55F108u;
label_55f108:
    // 0x55f108: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x55f108u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x55f10c: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x55f10cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
    // 0x55f110: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x55f110u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
label_55f114:
    // 0x55f114: 0x16300003  bne         $s1, $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x55F114u;
    {
        const bool branch_taken_0x55f114 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 16));
        ctx->pc = 0x55F118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55F114u;
        // 0x55f118: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55f114) {
            ctx->pc = 0x55F124u;
            goto label_55f124;
        }
    }
    ctx->pc = 0x55F11Cu;
    // 0x55f11c: 0x8f828ffc  lw          $v0, -0x7004($gp)
    ctx->pc = 0x55f11cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
    // 0x55f120: 0xa0400053  sb          $zero, 0x53($v0)
    ctx->pc = 0x55f120u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 83), (uint8_t)GPR_U32(ctx, 0));
label_55f124:
    // 0x55f124: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x55f124u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x55f128: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x55f128u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x55f12c: 0x3e00008  jr          $ra
    ctx->pc = 0x55F12Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x55F130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55F12Cu;
        // 0x55f130: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x55F12Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x55F134u;
    // 0x55f134: 0x0  nop
    ctx->pc = 0x55f134u;
    // NOP
}
