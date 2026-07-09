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

// Function: FUN_0028ca80
// Address: 0x28ca80 - 0x28cbb0
void FUN_0028ca80_0x28ca80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0028ca80_0x28ca80");
#endif

    switch (ctx->pc) {
        case 0x28caa8u: goto label_28caa8;
        case 0x28cab8u: goto label_28cab8;
        case 0x28cac0u: goto label_28cac0;
        case 0x28cac8u: goto label_28cac8;
        case 0x28cadcu: goto label_28cadc;
        case 0x28cae8u: goto label_28cae8;
        case 0x28caf8u: goto label_28caf8;
        case 0x28cb08u: goto label_28cb08;
        case 0x28cb18u: goto label_28cb18;
        case 0x28cb2cu: goto label_28cb2c;
        case 0x28cb58u: goto label_28cb58;
        case 0x28cb6cu: goto label_28cb6c;
        case 0x28cb90u: goto label_28cb90;
        default: break;
    }

    ctx->pc = 0x28ca80u;

    // 0x28ca80: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x28ca80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x28ca84: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x28ca84u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x28ca88: 0x7fb000f0  sq          $s0, 0xF0($sp)
    ctx->pc = 0x28ca88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 16));
    // 0x28ca8c: 0x7fb100e0  sq          $s1, 0xE0($sp)
    ctx->pc = 0x28ca8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 17));
    // 0x28ca90: 0x7fb200d0  sq          $s2, 0xD0($sp)
    ctx->pc = 0x28ca90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 18));
    // 0x28ca94: 0x7fb300c0  sq          $s3, 0xC0($sp)
    ctx->pc = 0x28ca94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 19));
    // 0x28ca98: 0x7fb400b0  sq          $s4, 0xB0($sp)
    ctx->pc = 0x28ca98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 20));
    // 0x28ca9c: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x28ca9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x28caa0: 0xc0a328a  jal         func_28CA28
    ctx->pc = 0x28CAA0u;
    SET_GPR_U32(ctx, 31, 0x28CAA8u);
    ctx->pc = 0x28CAA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28CAA0u;
    // 0x28caa4: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28CA28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28CA28u, 0x28CAA0u, 0x28CAA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28CAA8u;
label_28caa8:
    // 0x28caa8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x28caa8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28caac: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x28caacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28cab0: 0xc0762d0  jal         func_1D8B40
    ctx->pc = 0x28CAB0u;
    SET_GPR_U32(ctx, 31, 0x28CAB8u);
    ctx->pc = 0x28CAB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28CAB0u;
    // 0x28cab4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D8B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D8B40u, 0x28CAB0u, 0x28CAB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28CAB8u;
label_28cab8:
    // 0x28cab8: 0xc0a2df2  jal         func_28B7C8
    ctx->pc = 0x28CAB8u;
    SET_GPR_U32(ctx, 31, 0x28CAC0u);
    ctx->pc = 0x28B7C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28B7C8u, 0x28CAB8u, 0x28CAC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28CAC0u;
label_28cac0:
    // 0x28cac0: 0xc0a321e  jal         func_28C878
    ctx->pc = 0x28CAC0u;
    SET_GPR_U32(ctx, 31, 0x28CAC8u);
    ctx->pc = 0x28CAC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28CAC0u;
    // 0x28cac4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28C878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28C878u, 0x28CAC0u, 0x28CAC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28CAC8u;
label_28cac8:
    // 0x28cac8: 0x27b00050  addiu       $s0, $sp, 0x50
    ctx->pc = 0x28cac8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x28cacc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x28caccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28cad0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x28cad0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28cad4: 0xc07531c  jal         func_1D4C70
    ctx->pc = 0x28CAD4u;
    SET_GPR_U32(ctx, 31, 0x28CADCu);
    ctx->pc = 0x28CAD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28CAD4u;
    // 0x28cad8: 0x200a02d  daddu       $s4, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4C70u, 0x28CAD4u, 0x28CADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28CADCu;
label_28cadc:
    // 0x28cadc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x28cadcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28cae0: 0xc075342  jal         func_1D4D08
    ctx->pc = 0x28CAE0u;
    SET_GPR_U32(ctx, 31, 0x28CAE8u);
    ctx->pc = 0x28CAE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28CAE0u;
    // 0x28cae4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4D08u, 0x28CAE0u, 0x28CAE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28CAE8u;
label_28cae8:
    // 0x28cae8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x28cae8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28caec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x28caecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28caf0: 0xc075344  jal         func_1D4D10
    ctx->pc = 0x28CAF0u;
    SET_GPR_U32(ctx, 31, 0x28CAF8u);
    ctx->pc = 0x28CAF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28CAF0u;
    // 0x28caf4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4D10u, 0x28CAF0u, 0x28CAF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28CAF8u;
label_28caf8:
    // 0x28caf8: 0x8f85f810  lw          $a1, -0x7F0($gp)
    ctx->pc = 0x28caf8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965264)));
    // 0x28cafc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x28cafcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28cb00: 0xc075344  jal         func_1D4D10
    ctx->pc = 0x28CB00u;
    SET_GPR_U32(ctx, 31, 0x28CB08u);
    ctx->pc = 0x28CB04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28CB00u;
    // 0x28cb04: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4D10u, 0x28CB00u, 0x28CB08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28CB08u;
label_28cb08:
    // 0x28cb08: 0x93a20044  lbu         $v0, 0x44($sp)
    ctx->pc = 0x28cb08u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x28cb0c: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x28CB0Cu;
    {
        const bool branch_taken_0x28cb0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x28CB10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28CB0Cu;
        // 0x28cb10: 0x27b00008  addiu       $s0, $sp, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28cb0c) {
            ctx->pc = 0x28CB44u;
            goto label_28cb44;
        }
    }
    ctx->pc = 0x28CB14u;
    // 0x28cb14: 0x131080  sll         $v0, $s3, 2
    ctx->pc = 0x28cb14u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
label_28cb18:
    // 0x28cb18: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x28cb18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28cb1c: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x28cb1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x28cb20: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x28cb20u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28cb24: 0xc075378  jal         func_1D4DE0
    ctx->pc = 0x28CB24u;
    SET_GPR_U32(ctx, 31, 0x28CB2Cu);
    ctx->pc = 0x28CB28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28CB24u;
    // 0x28cb28: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4DE0u, 0x28CB24u, 0x28CB2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28CB2Cu;
label_28cb2c:
    // 0x28cb2c: 0x26630001  addiu       $v1, $s3, 0x1
    ctx->pc = 0x28cb2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x28cb30: 0x93a20044  lbu         $v0, 0x44($sp)
    ctx->pc = 0x28cb30u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x28cb34: 0x3073ffff  andi        $s3, $v1, 0xFFFF
    ctx->pc = 0x28cb34u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x28cb38: 0x262102b  sltu        $v0, $s3, $v0
    ctx->pc = 0x28cb38u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x28cb3c: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x28CB3Cu;
    {
        const bool branch_taken_0x28cb3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x28CB40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28CB3Cu;
        // 0x28cb40: 0x131080  sll         $v0, $s3, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28cb3c) {
            ctx->pc = 0x28CB18u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_28cb18;
        }
    }
    ctx->pc = 0x28CB44u;
label_28cb44:
    // 0x28cb44: 0x93a20045  lbu         $v0, 0x45($sp)
    ctx->pc = 0x28cb44u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 69)));
    // 0x28cb48: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x28CB48u;
    {
        const bool branch_taken_0x28cb48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x28CB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28CB48u;
        // 0x28cb4c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28cb48) {
            ctx->pc = 0x28CB84u;
            goto label_28cb84;
        }
    }
    ctx->pc = 0x28CB50u;
    // 0x28cb50: 0x27b00014  addiu       $s0, $sp, 0x14
    ctx->pc = 0x28cb50u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x28cb54: 0x131080  sll         $v0, $s3, 2
    ctx->pc = 0x28cb54u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
label_28cb58:
    // 0x28cb58: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x28cb58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28cb5c: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x28cb5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x28cb60: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x28cb60u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28cb64: 0xc07538c  jal         func_1D4E30
    ctx->pc = 0x28CB64u;
    SET_GPR_U32(ctx, 31, 0x28CB6Cu);
    ctx->pc = 0x28CB68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28CB64u;
    // 0x28cb68: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4E30u, 0x28CB64u, 0x28CB6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28CB6Cu;
label_28cb6c:
    // 0x28cb6c: 0x26630001  addiu       $v1, $s3, 0x1
    ctx->pc = 0x28cb6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x28cb70: 0x93a20045  lbu         $v0, 0x45($sp)
    ctx->pc = 0x28cb70u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 69)));
    // 0x28cb74: 0x3073ffff  andi        $s3, $v1, 0xFFFF
    ctx->pc = 0x28cb74u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x28cb78: 0x262102b  sltu        $v0, $s3, $v0
    ctx->pc = 0x28cb78u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x28cb7c: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x28CB7Cu;
    {
        const bool branch_taken_0x28cb7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x28CB80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28CB7Cu;
        // 0x28cb80: 0x131080  sll         $v0, $s3, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28cb7c) {
            ctx->pc = 0x28CB58u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_28cb58;
        }
    }
    ctx->pc = 0x28CB84u;
label_28cb84:
    // 0x28cb84: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x28cb84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28cb88: 0xc0a453e  jal         func_2914F8
    ctx->pc = 0x28CB88u;
    SET_GPR_U32(ctx, 31, 0x28CB90u);
    ctx->pc = 0x28CB8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28CB88u;
    // 0x28cb8c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2914F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2914F8u, 0x28CB88u, 0x28CB90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28CB90u;
label_28cb90:
    // 0x28cb90: 0x7bb000f0  lq          $s0, 0xF0($sp)
    ctx->pc = 0x28cb90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x28cb94: 0x7bb100e0  lq          $s1, 0xE0($sp)
    ctx->pc = 0x28cb94u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x28cb98: 0x7bb200d0  lq          $s2, 0xD0($sp)
    ctx->pc = 0x28cb98u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x28cb9c: 0x7bb300c0  lq          $s3, 0xC0($sp)
    ctx->pc = 0x28cb9cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x28cba0: 0x7bb400b0  lq          $s4, 0xB0($sp)
    ctx->pc = 0x28cba0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x28cba4: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x28cba4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x28cba8: 0x3e00008  jr          $ra
    ctx->pc = 0x28CBA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28CBACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28CBA8u;
        // 0x28cbac: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28CBA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28CBB0u;
}
