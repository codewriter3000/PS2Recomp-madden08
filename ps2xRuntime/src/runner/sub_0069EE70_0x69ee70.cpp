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

// Function: sub_0069EE70
// Address: 0x69ee70 - 0x69efb8
void sub_0069EE70_0x69ee70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0069EE70_0x69ee70");
#endif

    switch (ctx->pc) {
        case 0x69eeecu: goto label_69eeec;
        case 0x69eefcu: goto label_69eefc;
        case 0x69ef0cu: goto label_69ef0c;
        case 0x69ef20u: goto label_69ef20;
        case 0x69ef30u: goto label_69ef30;
        case 0x69ef4cu: goto label_69ef4c;
        case 0x69ef60u: goto label_69ef60;
        case 0x69ef70u: goto label_69ef70;
        case 0x69ef80u: goto label_69ef80;
        case 0x69ef94u: goto label_69ef94;
        default: break;
    }

    ctx->pc = 0x69ee70u;

    // 0x69ee70: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x69ee70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x69ee74: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x69ee74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x69ee78: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x69ee78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x69ee7c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x69ee7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x69ee80: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x69ee80u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69ee84: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x69ee84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x69ee88: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x69ee88u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69ee8c: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x69ee8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x69ee90: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x69ee90u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69ee94: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x69ee94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x69ee98: 0x120982d  daddu       $s3, $t1, $zero
    ctx->pc = 0x69ee98u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69ee9c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x69ee9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x69eea0: 0x10a20018  beq         $a1, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x69EEA0u;
    {
        const bool branch_taken_0x69eea0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x69EEA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69EEA0u;
        // 0x69eea4: 0x80a02d  daddu       $s4, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69eea0) {
            ctx->pc = 0x69EF04u;
            goto label_69ef04;
        }
    }
    ctx->pc = 0x69EEA8u;
    // 0x69eea8: 0x28a20002  slti        $v0, $a1, 0x2
    ctx->pc = 0x69eea8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x69eeac: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x69EEACu;
    {
        const bool branch_taken_0x69eeac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x69eeac) {
            ctx->pc = 0x69EEB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x69EEACu;
            // 0x69eeb0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x69EEC4u;
            goto label_69eec4;
        }
    }
    ctx->pc = 0x69EEB4u;
    // 0x69eeb4: 0x10a00009  beqz        $a1, . + 4 + (0x9 << 2)
    ctx->pc = 0x69EEB4u;
    {
        const bool branch_taken_0x69eeb4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x69EEB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69EEB4u;
        // 0x69eeb8: 0x3c05008e  lui         $a1, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69eeb4) {
            ctx->pc = 0x69EEDCu;
            goto label_69eedc;
        }
    }
    ctx->pc = 0x69EEBCu;
    // 0x69eebc: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x69EEBCu;
    {
        const bool branch_taken_0x69eebc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69EEC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69EEBCu;
        // 0x69eec0: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69eebc) {
            ctx->pc = 0x69EF98u;
            goto label_69ef98;
        }
    }
    ctx->pc = 0x69EEC4u;
label_69eec4:
    // 0x69eec4: 0x10a2001c  beq         $a1, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x69EEC4u;
    {
        const bool branch_taken_0x69eec4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x69EEC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69EEC4u;
        // 0x69eec8: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69eec4) {
            ctx->pc = 0x69EF38u;
            goto label_69ef38;
        }
    }
    ctx->pc = 0x69EECCu;
    // 0x69eecc: 0x10a20026  beq         $a1, $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x69EECCu;
    {
        const bool branch_taken_0x69eecc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x69eecc) {
            ctx->pc = 0x69EF68u;
            goto label_69ef68;
        }
    }
    ctx->pc = 0x69EED4u;
    // 0x69eed4: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x69EED4u;
    {
        const bool branch_taken_0x69eed4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69EED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69EED4u;
        // 0x69eed8: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69eed4) {
            ctx->pc = 0x69EF98u;
            goto label_69ef98;
        }
    }
    ctx->pc = 0x69EEDCu;
label_69eedc:
    // 0x69eedc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x69eedcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69eee0: 0x24a50140  addiu       $a1, $a1, 0x140
    ctx->pc = 0x69eee0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 320));
    // 0x69eee4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x69EEE4u;
    SET_GPR_U32(ctx, 31, 0x69EEECu);
    ctx->pc = 0x69EEE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69EEE4u;
    // 0x69eee8: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x69EEE4u, 0x69EEECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69EEECu;
label_69eeec:
    // 0x69eeec: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x69eeecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69eef0: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x69eef0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69eef4: 0xc1f25b8  jal         func_7C96E0
    ctx->pc = 0x69EEF4u;
    SET_GPR_U32(ctx, 31, 0x69EEFCu);
    ctx->pc = 0x69EEF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69EEF4u;
    // 0x69eef8: 0x2404ffff  addiu       $a0, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C96E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C96E0u, 0x69EEF4u, 0x69EEFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69EEFCu;
label_69eefc:
    // 0x69eefc: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x69EEFCu;
    {
        const bool branch_taken_0x69eefc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69EF00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69EEFCu;
        // 0x69ef00: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69eefc) {
            ctx->pc = 0x69EF98u;
            goto label_69ef98;
        }
    }
    ctx->pc = 0x69EF04u;
label_69ef04:
    // 0x69ef04: 0xc1f29da  jal         func_7CA768
    ctx->pc = 0x69EF04u;
    SET_GPR_U32(ctx, 31, 0x69EF0Cu);
    ctx->pc = 0x69EF08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69EF04u;
    // 0x69ef08: 0x8f84b324  lw          $a0, -0x4CDC($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294947620)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA768u, 0x69EF04u, 0x69EF0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69EF0Cu;
label_69ef0c:
    // 0x69ef0c: 0x8f85b324  lw          $a1, -0x4CDC($gp)
    ctx->pc = 0x69ef0cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294947620)));
    // 0x69ef10: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x69ef10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69ef14: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x69ef14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69ef18: 0xc1f3338  jal         func_7CCCE0
    ctx->pc = 0x69EF18u;
    SET_GPR_U32(ctx, 31, 0x69EF20u);
    ctx->pc = 0x69EF1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69EF18u;
    // 0x69ef1c: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CCCE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CCCE0u, 0x69EF18u, 0x69EF20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69EF20u;
label_69ef20:
    // 0x69ef20: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x69ef20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69ef24: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x69ef24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69ef28: 0xc1d2754  jal         func_749D50
    ctx->pc = 0x69EF28u;
    SET_GPR_U32(ctx, 31, 0x69EF30u);
    ctx->pc = 0x69EF2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69EF28u;
    // 0x69ef2c: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749D50u, 0x69EF28u, 0x69EF30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69EF30u;
label_69ef30:
    // 0x69ef30: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x69EF30u;
    {
        const bool branch_taken_0x69ef30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69EF34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69EF30u;
        // 0x69ef34: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69ef30) {
            ctx->pc = 0x69EF98u;
            goto label_69ef98;
        }
    }
    ctx->pc = 0x69EF38u;
label_69ef38:
    // 0x69ef38: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x69ef38u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x69ef3c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x69ef3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69ef40: 0x24a50150  addiu       $a1, $a1, 0x150
    ctx->pc = 0x69ef40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 336));
    // 0x69ef44: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x69EF44u;
    SET_GPR_U32(ctx, 31, 0x69EF4Cu);
    ctx->pc = 0x69EF48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69EF44u;
    // 0x69ef48: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x69EF44u, 0x69EF4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69EF4Cu;
label_69ef4c:
    // 0x69ef4c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x69ef4cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x69ef50: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x69ef50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69ef54: 0x24a58aa0  addiu       $a1, $a1, -0x7560
    ctx->pc = 0x69ef54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937248));
    // 0x69ef58: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x69EF58u;
    SET_GPR_U32(ctx, 31, 0x69EF60u);
    ctx->pc = 0x69EF5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69EF58u;
    // 0x69ef5c: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x69EF58u, 0x69EF60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69EF60u;
label_69ef60:
    // 0x69ef60: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x69EF60u;
    {
        const bool branch_taken_0x69ef60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69EF64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69EF60u;
        // 0x69ef64: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69ef60) {
            ctx->pc = 0x69EF98u;
            goto label_69ef98;
        }
    }
    ctx->pc = 0x69EF68u;
label_69ef68:
    // 0x69ef68: 0xc1f29da  jal         func_7CA768
    ctx->pc = 0x69EF68u;
    SET_GPR_U32(ctx, 31, 0x69EF70u);
    ctx->pc = 0x69EF6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69EF68u;
    // 0x69ef6c: 0x8f84b324  lw          $a0, -0x4CDC($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294947620)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA768u, 0x69EF68u, 0x69EF70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69EF70u;
label_69ef70:
    // 0x69ef70: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x69ef70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69ef74: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x69ef74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69ef78: 0xc1f25b8  jal         func_7C96E0
    ctx->pc = 0x69EF78u;
    SET_GPR_U32(ctx, 31, 0x69EF80u);
    ctx->pc = 0x69EF7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69EF78u;
    // 0x69ef7c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C96E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C96E0u, 0x69EF78u, 0x69EF80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69EF80u;
label_69ef80:
    // 0x69ef80: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x69ef80u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x69ef84: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x69ef84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69ef88: 0x24a50160  addiu       $a1, $a1, 0x160
    ctx->pc = 0x69ef88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 352));
    // 0x69ef8c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x69EF8Cu;
    SET_GPR_U32(ctx, 31, 0x69EF94u);
    ctx->pc = 0x69EF90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69EF8Cu;
    // 0x69ef90: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x69EF8Cu, 0x69EF94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69EF94u;
label_69ef94:
    // 0x69ef94: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x69ef94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_69ef98:
    // 0x69ef98: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x69ef98u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x69ef9c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x69ef9cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x69efa0: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x69efa0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x69efa4: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x69efa4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x69efa8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x69efa8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x69efac: 0x3e00008  jr          $ra
    ctx->pc = 0x69EFACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x69EFB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69EFACu;
        // 0x69efb0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69EFACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x69EFB4u;
    // 0x69efb4: 0x0  nop
    ctx->pc = 0x69efb4u;
    // NOP
}
