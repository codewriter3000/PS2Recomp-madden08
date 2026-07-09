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

// Function: sub_00273A60
// Address: 0x273a60 - 0x273b50
void sub_00273A60_0x273a60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00273A60_0x273a60");
#endif

    switch (ctx->pc) {
        case 0x273a90u: goto label_273a90;
        case 0x273aacu: goto label_273aac;
        case 0x273ad8u: goto label_273ad8;
        case 0x273ae8u: goto label_273ae8;
        case 0x273afcu: goto label_273afc;
        case 0x273b1cu: goto label_273b1c;
        case 0x273b34u: goto label_273b34;
        default: break;
    }

    ctx->pc = 0x273a60u;

    // 0x273a60: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x273a60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x273a64: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x273a64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x273a68: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x273a68u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x273a6c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x273a6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x273a70: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x273a70u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x273a74: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x273a74u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x273a78: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x273a78u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x273a7c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x273a7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x273a80: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x273a80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x273a84: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x273a84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x273a88: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x273A88u;
    SET_GPR_U32(ctx, 31, 0x273A90u);
    ctx->pc = 0x273A8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x273A88u;
    // 0x273a8c: 0x24a5ef30  addiu       $a1, $a1, -0x10D0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962992));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x273A88u, 0x273A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x273A90u;
label_273a90:
    // 0x273a90: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x273a90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x273a94: 0x240200c8  addiu       $v0, $zero, 0xC8
    ctx->pc = 0x273a94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
    // 0x273a98: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x273A98u;
    {
        const bool branch_taken_0x273a98 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x273A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x273A98u;
        // 0x273a9c: 0x3c050016  lui         $a1, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x273a98) {
            ctx->pc = 0x273AB4u;
            goto label_273ab4;
        }
    }
    ctx->pc = 0x273AA0u;
    // 0x273aa0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x273aa0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x273aa4: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x273AA4u;
    SET_GPR_U32(ctx, 31, 0x273AACu);
    ctx->pc = 0x273AA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x273AA4u;
    // 0x273aa8: 0x24a5ef58  addiu       $a1, $a1, -0x10A8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963032));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x273AA4u, 0x273AACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x273AACu;
label_273aac:
    // 0x273aac: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x273AACu;
    {
        const bool branch_taken_0x273aac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x273AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x273AACu;
        // 0x273ab0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x273aac) {
            ctx->pc = 0x273B38u;
            goto label_273b38;
        }
    }
    ctx->pc = 0x273AB4u;
label_273ab4:
    // 0x273ab4: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x273AB4u;
    {
        const bool branch_taken_0x273ab4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x273AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x273AB4u;
        // 0x273ab8: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x273ab4) {
            ctx->pc = 0x273AC4u;
            goto label_273ac4;
        }
    }
    ctx->pc = 0x273ABCu;
    // 0x273abc: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x273ABCu;
    {
        const bool branch_taken_0x273abc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x273abc) {
            ctx->pc = 0x273AE0u;
            goto label_273ae0;
        }
    }
    ctx->pc = 0x273AC4u;
label_273ac4:
    // 0x273ac4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x273ac4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x273ac8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x273ac8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x273acc: 0x24a5c620  addiu       $a1, $a1, -0x39E0
    ctx->pc = 0x273accu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952480));
    // 0x273ad0: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x273AD0u;
    SET_GPR_U32(ctx, 31, 0x273AD8u);
    ctx->pc = 0x273AD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x273AD0u;
    // 0x273ad4: 0x26460001  addiu       $a2, $s2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x273AD0u, 0x273AD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x273AD8u;
label_273ad8:
    // 0x273ad8: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x273AD8u;
    {
        const bool branch_taken_0x273ad8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x273ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x273AD8u;
        // 0x273adc: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x273ad8) {
            ctx->pc = 0x273B38u;
            goto label_273b38;
        }
    }
    ctx->pc = 0x273AE0u;
label_273ae0:
    // 0x273ae0: 0xc1a0d4e  jal         func_683538
    ctx->pc = 0x273AE0u;
    SET_GPR_U32(ctx, 31, 0x273AE8u);
    ctx->pc = 0x273AE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x273AE0u;
    // 0x273ae4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683538u, 0x273AE0u, 0x273AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x273AE8u;
label_273ae8:
    // 0x273ae8: 0x2c42000d  sltiu       $v0, $v0, 0xD
    ctx->pc = 0x273ae8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
    // 0x273aec: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x273AECu;
    {
        const bool branch_taken_0x273aec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x273AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x273AECu;
        // 0x273af0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x273aec) {
            ctx->pc = 0x273B04u;
            goto label_273b04;
        }
    }
    ctx->pc = 0x273AF4u;
    // 0x273af4: 0xc1a0d4e  jal         func_683538
    ctx->pc = 0x273AF4u;
    SET_GPR_U32(ctx, 31, 0x273AFCu);
    ctx->pc = 0x683538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683538u, 0x273AF4u, 0x273AFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x273AFCu;
label_273afc:
    // 0x273afc: 0x2c51001b  sltiu       $s1, $v0, 0x1B
    ctx->pc = 0x273afcu;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)27) ? 1 : 0);
    // 0x273b00: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x273b00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_273b04:
    // 0x273b04: 0x16220007  bne         $s1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x273B04u;
    {
        const bool branch_taken_0x273b04 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x273B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x273B04u;
        // 0x273b08: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x273b04) {
            ctx->pc = 0x273B24u;
            goto label_273b24;
        }
    }
    ctx->pc = 0x273B0Cu;
    // 0x273b0c: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x273b0cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x273b10: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x273b10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x273b14: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x273B14u;
    SET_GPR_U32(ctx, 31, 0x273B1Cu);
    ctx->pc = 0x273B18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x273B14u;
    // 0x273b18: 0x24a5ef68  addiu       $a1, $a1, -0x1098 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963048));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x273B14u, 0x273B1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x273B1Cu;
label_273b1c:
    // 0x273b1c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x273B1Cu;
    {
        const bool branch_taken_0x273b1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x273B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x273B1Cu;
        // 0x273b20: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x273b1c) {
            ctx->pc = 0x273B38u;
            goto label_273b38;
        }
    }
    ctx->pc = 0x273B24u;
label_273b24:
    // 0x273b24: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x273b24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x273b28: 0x24a5c620  addiu       $a1, $a1, -0x39E0
    ctx->pc = 0x273b28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952480));
    // 0x273b2c: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x273B2Cu;
    SET_GPR_U32(ctx, 31, 0x273B34u);
    ctx->pc = 0x273B30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x273B2Cu;
    // 0x273b30: 0x26460001  addiu       $a2, $s2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x273B2Cu, 0x273B34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x273B34u;
label_273b34:
    // 0x273b34: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x273b34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_273b38:
    // 0x273b38: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x273b38u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x273b3c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x273b3cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x273b40: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x273b40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x273b44: 0x3e00008  jr          $ra
    ctx->pc = 0x273B44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x273B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x273B44u;
        // 0x273b48: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x273B44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x273B4Cu;
    // 0x273b4c: 0x0  nop
    ctx->pc = 0x273b4cu;
    // NOP
}
