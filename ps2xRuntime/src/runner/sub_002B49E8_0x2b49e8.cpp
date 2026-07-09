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

// Function: sub_002B49E8
// Address: 0x2b49e8 - 0x2b4aa8
void sub_002B49E8_0x2b49e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B49E8_0x2b49e8");
#endif

    switch (ctx->pc) {
        case 0x2b4a54u: goto label_2b4a54;
        case 0x2b4a64u: goto label_2b4a64;
        case 0x2b4a84u: goto label_2b4a84;
        case 0x2b4a94u: goto label_2b4a94;
        default: break;
    }

    ctx->pc = 0x2b49e8u;

    // 0x2b49e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2b49e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2b49ec: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x2b49ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x2b49f0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2b49f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2b49f4: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x2b49f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x2b49f8: 0x1082001c  beq         $a0, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x2B49F8u;
    {
        const bool branch_taken_0x2b49f8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x2B49FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B49F8u;
        // 0x2b49fc: 0xa0182d  daddu       $v1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b49f8) {
            ctx->pc = 0x2B4A6Cu;
            goto label_2b4a6c;
        }
    }
    ctx->pc = 0x2B4A00u;
    // 0x2b4a00: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x2b4a00u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x2b4a04: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2B4A04u;
    {
        const bool branch_taken_0x2b4a04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b4a04) {
            ctx->pc = 0x2B4A24u;
            goto label_2b4a24;
        }
    }
    ctx->pc = 0x2B4A0Cu;
    // 0x2b4a0c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x2b4a0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x2b4a10: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x2b4a10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x2b4a14: 0x1082000d  beq         $a0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x2B4A14u;
    {
        const bool branch_taken_0x2b4a14 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x2B4A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B4A14u;
        // 0x2b4a18: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b4a14) {
            ctx->pc = 0x2B4A4Cu;
            goto label_2b4a4c;
        }
    }
    ctx->pc = 0x2B4A1Cu;
    // 0x2b4a1c: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x2B4A1Cu;
    {
        const bool branch_taken_0x2b4a1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B4A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B4A1Cu;
        // 0x2b4a20: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b4a1c) {
            ctx->pc = 0x2B4A9Cu;
            goto label_2b4a9c;
        }
    }
    ctx->pc = 0x2B4A24u;
label_2b4a24:
    // 0x2b4a24: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x2b4a24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x2b4a28: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x2b4a28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    // 0x2b4a2c: 0x10820017  beq         $a0, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x2B4A2Cu;
    {
        const bool branch_taken_0x2b4a2c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x2b4a2c) {
            ctx->pc = 0x2B4A8Cu;
            goto label_2b4a8c;
        }
    }
    ctx->pc = 0x2B4A34u;
    // 0x2b4a34: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x2b4a34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x2b4a38: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x2b4a38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
    // 0x2b4a3c: 0x10820007  beq         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2B4A3Cu;
    {
        const bool branch_taken_0x2b4a3c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x2B4A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B4A3Cu;
        // 0x2b4a40: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b4a3c) {
            ctx->pc = 0x2B4A5Cu;
            goto label_2b4a5c;
        }
    }
    ctx->pc = 0x2B4A44u;
    // 0x2b4a44: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x2B4A44u;
    {
        const bool branch_taken_0x2b4a44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B4A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B4A44u;
        // 0x2b4a48: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b4a44) {
            ctx->pc = 0x2B4A9Cu;
            goto label_2b4a9c;
        }
    }
    ctx->pc = 0x2B4A4Cu;
label_2b4a4c:
    // 0x2b4a4c: 0xc0acdda  jal         func_2B3768
    ctx->pc = 0x2B4A4Cu;
    SET_GPR_U32(ctx, 31, 0x2B4A54u);
    ctx->pc = 0x2B3768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B3768u, 0x2B4A4Cu, 0x2B4A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B4A54u;
label_2b4a54:
    // 0x2b4a54: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x2B4A54u;
    {
        const bool branch_taken_0x2b4a54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B4A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B4A54u;
        // 0x2b4a58: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b4a54) {
            ctx->pc = 0x2B4A98u;
            goto label_2b4a98;
        }
    }
    ctx->pc = 0x2B4A5Cu;
label_2b4a5c:
    // 0x2b4a5c: 0xc0ace5c  jal         func_2B3970
    ctx->pc = 0x2B4A5Cu;
    SET_GPR_U32(ctx, 31, 0x2B4A64u);
    ctx->pc = 0x2B3970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B3970u, 0x2B4A5Cu, 0x2B4A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B4A64u;
label_2b4a64:
    // 0x2b4a64: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x2B4A64u;
    {
        const bool branch_taken_0x2b4a64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B4A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B4A64u;
        // 0x2b4a68: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b4a64) {
            ctx->pc = 0x2B4A98u;
            goto label_2b4a98;
        }
    }
    ctx->pc = 0x2B4A6Cu;
label_2b4a6c:
    // 0x2b4a6c: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x2b4a6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x2b4a70: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2b4a70u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x2b4a74: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x2b4a74u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2b4a78: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2b4a78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2b4a7c: 0xc0ace5e  jal         func_2B3978
    ctx->pc = 0x2B4A7Cu;
    SET_GPR_U32(ctx, 31, 0x2B4A84u);
    ctx->pc = 0x2B4A80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B4A7Cu;
    // 0x2b4a80: 0x8c460008  lw          $a2, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B3978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B3978u, 0x2B4A7Cu, 0x2B4A84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B4A84u;
label_2b4a84:
    // 0x2b4a84: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2B4A84u;
    {
        const bool branch_taken_0x2b4a84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B4A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B4A84u;
        // 0x2b4a88: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b4a84) {
            ctx->pc = 0x2B4A98u;
            goto label_2b4a98;
        }
    }
    ctx->pc = 0x2B4A8Cu;
label_2b4a8c:
    // 0x2b4a8c: 0xc0ace98  jal         func_2B3A60
    ctx->pc = 0x2B4A8Cu;
    SET_GPR_U32(ctx, 31, 0x2B4A94u);
    ctx->pc = 0x2B4A90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B4A8Cu;
    // 0x2b4a90: 0x8c640000  lw          $a0, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B3A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B3A60u, 0x2B4A8Cu, 0x2B4A94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B4A94u;
label_2b4a94:
    // 0x2b4a94: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2b4a94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2b4a98:
    // 0x2b4a98: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2b4a98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2b4a9c:
    // 0x2b4a9c: 0x3e00008  jr          $ra
    ctx->pc = 0x2B4A9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B4AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B4A9Cu;
        // 0x2b4aa0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B4A9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B4AA4u;
    // 0x2b4aa4: 0x0  nop
    ctx->pc = 0x2b4aa4u;
    // NOP
}
