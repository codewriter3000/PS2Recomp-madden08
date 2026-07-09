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

// Function: sub_0025FB30
// Address: 0x25fb30 - 0x25fc38
void sub_0025FB30_0x25fb30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025FB30_0x25fb30");
#endif

    switch (ctx->pc) {
        case 0x25fb90u: goto label_25fb90;
        case 0x25fba8u: goto label_25fba8;
        case 0x25fbdcu: goto label_25fbdc;
        case 0x25fbf0u: goto label_25fbf0;
        case 0x25fc04u: goto label_25fc04;
        case 0x25fc1cu: goto label_25fc1c;
        default: break;
    }

    ctx->pc = 0x25fb30u;

    // 0x25fb30: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x25fb30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x25fb34: 0x8f82eb68  lw          $v0, -0x1498($gp)
    ctx->pc = 0x25fb34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962024)));
    // 0x25fb38: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x25fb38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x25fb3c: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x25fb3cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25fb40: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x25fb40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x25fb44: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x25fb44u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25fb48: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x25fb48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x25fb4c: 0x1040002f  beqz        $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x25FB4Cu;
    {
        const bool branch_taken_0x25fb4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x25FB50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FB4Cu;
        // 0x25fb50: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25fb4c) {
            ctx->pc = 0x25FC0Cu;
            goto label_25fc0c;
        }
    }
    ctx->pc = 0x25FB54u;
    // 0x25fb54: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x25fb54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x25fb58: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x25fb58u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x25fb5c: 0x244294e8  addiu       $v0, $v0, -0x6B18
    ctx->pc = 0x25fb5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939880));
    // 0x25fb60: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x25fb60u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x25fb64: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x25fb64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x25fb68: 0x24845280  addiu       $a0, $a0, 0x5280
    ctx->pc = 0x25fb68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 21120));
    // 0x25fb6c: 0x8c700000  lw          $s0, 0x0($v1)
    ctx->pc = 0x25fb6cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x25fb70: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x25fb70u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25fb74: 0xa4870004  sh          $a3, 0x4($a0)
    ctx->pc = 0x25fb74u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x885284u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x885284u, _value); } while (0);
    // 0x25fb78: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x25fb78u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x25fb7c: 0x24a58360  addiu       $a1, $a1, -0x7CA0
    ctx->pc = 0x25fb7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935392));
    // 0x25fb80: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x25fb80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25fb84: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x25fb84u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25fb88: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x25FB88u;
    SET_GPR_U32(ctx, 31, 0x25FB90u);
    ctx->pc = 0x25FB8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25FB88u;
    // 0x25fb8c: 0x27a80010  addiu       $t0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x25FB88u, 0x25FB90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25FB90u;
label_25fb90:
    // 0x25fb90: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x25fb90u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x25fb94: 0x8fa60010  lw          $a2, 0x10($sp)
    ctx->pc = 0x25fb94u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25fb98: 0x2472c2e8  addiu       $s2, $v1, -0x3D18
    ctx->pc = 0x25fb98u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), 4294951656));
    // 0x25fb9c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x25fb9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25fba0: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x25FBA0u;
    SET_GPR_U32(ctx, 31, 0x25FBA8u);
    ctx->pc = 0x25FBA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25FBA0u;
    // 0x25fba4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x25FBA0u, 0x25FBA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25FBA8u;
label_25fba8:
    // 0x25fba8: 0x3c034449  lui         $v1, 0x4449
    ctx->pc = 0x25fba8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17481 << 16));
    // 0x25fbac: 0x34634750  ori         $v1, $v1, 0x4750
    ctx->pc = 0x25fbacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)18256);
    // 0x25fbb0: 0x1203001a  beq         $s0, $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x25FBB0u;
    {
        const bool branch_taken_0x25fbb0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        ctx->pc = 0x25FBB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FBB0u;
        // 0x25fbb4: 0x3c024449  lui         $v0, 0x4449 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17481 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25fbb0) {
            ctx->pc = 0x25FC1Cu;
            goto label_25fc1c;
        }
    }
    ctx->pc = 0x25FBB8u;
    // 0x25fbb8: 0x34424754  ori         $v0, $v0, 0x4754
    ctx->pc = 0x25fbb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18260);
    // 0x25fbbc: 0x1602000e  bne         $s0, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x25FBBCu;
    {
        const bool branch_taken_0x25fbbc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x25FBC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FBBCu;
        // 0x25fbc0: 0x8fa60010  lw          $a2, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25fbbc) {
            ctx->pc = 0x25FBF8u;
            goto label_25fbf8;
        }
    }
    ctx->pc = 0x25FBC4u;
    // 0x25fbc4: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x25fbc4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x25fbc8: 0x8fa70010  lw          $a3, 0x10($sp)
    ctx->pc = 0x25fbc8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25fbcc: 0x24a58378  addiu       $a1, $a1, -0x7C88
    ctx->pc = 0x25fbccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935416));
    // 0x25fbd0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x25fbd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25fbd4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x25FBD4u;
    SET_GPR_U32(ctx, 31, 0x25FBDCu);
    ctx->pc = 0x25FBD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25FBD4u;
    // 0x25fbd8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x25FBD4u, 0x25FBDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25FBDCu;
label_25fbdc:
    // 0x25fbdc: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x25fbdcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x25fbe0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x25fbe0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25fbe4: 0x24a5c2f0  addiu       $a1, $a1, -0x3D10
    ctx->pc = 0x25fbe4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951664));
    // 0x25fbe8: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x25FBE8u;
    SET_GPR_U32(ctx, 31, 0x25FBF0u);
    ctx->pc = 0x25FBECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25FBE8u;
    // 0x25fbec: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x25FBE8u, 0x25FBF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25FBF0u;
label_25fbf0:
    // 0x25fbf0: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x25FBF0u;
    {
        const bool branch_taken_0x25fbf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25FBF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FBF0u;
        // 0x25fbf4: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25fbf0) {
            ctx->pc = 0x25FC20u;
            goto label_25fc20;
        }
    }
    ctx->pc = 0x25FBF8u;
label_25fbf8:
    // 0x25fbf8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x25fbf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25fbfc: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x25FBFCu;
    SET_GPR_U32(ctx, 31, 0x25FC04u);
    ctx->pc = 0x25FC00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25FBFCu;
    // 0x25fc00: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x25FBFCu, 0x25FC04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25FC04u;
label_25fc04:
    // 0x25fc04: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x25FC04u;
    {
        const bool branch_taken_0x25fc04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25FC08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FC04u;
        // 0x25fc08: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25fc04) {
            ctx->pc = 0x25FC20u;
            goto label_25fc20;
        }
    }
    ctx->pc = 0x25FC0Cu;
label_25fc0c:
    // 0x25fc0c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x25fc0cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x25fc10: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x25fc10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25fc14: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x25FC14u;
    SET_GPR_U32(ctx, 31, 0x25FC1Cu);
    ctx->pc = 0x25FC18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25FC14u;
    // 0x25fc18: 0x24a5c2f8  addiu       $a1, $a1, -0x3D08 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951672));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x25FC14u, 0x25FC1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25FC1Cu;
label_25fc1c:
    // 0x25fc1c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x25fc1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_25fc20:
    // 0x25fc20: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x25fc20u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x25fc24: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x25fc24u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x25fc28: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x25fc28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25fc2c: 0x3e00008  jr          $ra
    ctx->pc = 0x25FC2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25FC30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FC2Cu;
        // 0x25fc30: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25FC2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25FC34u;
    // 0x25fc34: 0x0  nop
    ctx->pc = 0x25fc34u;
    // NOP
}
