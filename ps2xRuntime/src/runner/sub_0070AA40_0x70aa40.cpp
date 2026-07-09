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

// Function: sub_0070AA40
// Address: 0x70aa40 - 0x70ab40
void sub_0070AA40_0x70aa40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0070AA40_0x70aa40");
#endif

    switch (ctx->pc) {
        case 0x70aa54u: goto label_70aa54;
        case 0x70aa5cu: goto label_70aa5c;
        case 0x70aa70u: goto label_70aa70;
        case 0x70aa88u: goto label_70aa88;
        case 0x70aa98u: goto label_70aa98;
        case 0x70aad8u: goto label_70aad8;
        default: break;
    }

    ctx->pc = 0x70aa40u;

    // 0x70aa40: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x70aa40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x70aa44: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x70aa44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x70aa48: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x70aa48u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x70aa4c: 0xc18ddd6  jal         func_637758
    ctx->pc = 0x70AA4Cu;
    SET_GPR_U32(ctx, 31, 0x70AA54u);
    ctx->pc = 0x70AA50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70AA4Cu;
    // 0x70aa50: 0xa3a00001  sb          $zero, 0x1($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x637758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637758u, 0x70AA4Cu, 0x70AA54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70AA54u;
label_70aa54:
    // 0x70aa54: 0xc1a1e26  jal         func_687898
    ctx->pc = 0x70AA54u;
    SET_GPR_U32(ctx, 31, 0x70AA5Cu);
    ctx->pc = 0x70AA58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70AA54u;
    // 0x70aa58: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x687898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x687898u, 0x70AA54u, 0x70AA5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70AA5Cu;
label_70aa5c:
    // 0x70aa5c: 0x8f85cadc  lw          $a1, -0x3524($gp)
    ctx->pc = 0x70aa5cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953692)));
    // 0x70aa60: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x70aa60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x70aa64: 0x8ca3006c  lw          $v1, 0x6C($a1)
    ctx->pc = 0x70aa64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 108)));
    // 0x70aa68: 0xc1a1e26  jal         func_687898
    ctx->pc = 0x70AA68u;
    SET_GPR_U32(ctx, 31, 0x70AA70u);
    ctx->pc = 0x70AA6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70AA68u;
    // 0x70aa6c: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x687898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x687898u, 0x70AA68u, 0x70AA70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70AA70u;
label_70aa70:
    // 0x70aa70: 0x8f86cadc  lw          $a2, -0x3524($gp)
    ctx->pc = 0x70aa70u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953692)));
    // 0x70aa74: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x70aa74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70aa78: 0x8cc3006c  lw          $v1, 0x6C($a2)
    ctx->pc = 0x70aa78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 108)));
    // 0x70aa7c: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x70aa7cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
    // 0x70aa80: 0xc18f438  jal         func_63D0E0
    ctx->pc = 0x70AA80u;
    SET_GPR_U32(ctx, 31, 0x70AA88u);
    ctx->pc = 0x70AA84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70AA80u;
    // 0x70aa84: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63D0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63D0E0u, 0x70AA80u, 0x70AA88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70AA88u;
label_70aa88:
    // 0x70aa88: 0x8f83cadc  lw          $v1, -0x3524($gp)
    ctx->pc = 0x70aa88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953692)));
    // 0x70aa8c: 0x37a50001  ori         $a1, $sp, 0x1
    ctx->pc = 0x70aa8cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)1);
    // 0x70aa90: 0xc18f438  jal         func_63D0E0
    ctx->pc = 0x70AA90u;
    SET_GPR_U32(ctx, 31, 0x70AA98u);
    ctx->pc = 0x70AA94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70AA90u;
    // 0x70aa94: 0x8c640010  lw          $a0, 0x10($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63D0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63D0E0u, 0x70AA90u, 0x70AA98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70AA98u;
label_70aa98:
    // 0x70aa98: 0x93a30001  lbu         $v1, 0x1($sp)
    ctx->pc = 0x70aa98u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
    // 0x70aa9c: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x70aa9cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x70aaa0: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x70aaa0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x70aaa4: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x70aaa4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x70aaa8: 0x3100b  movn        $v0, $zero, $v1
    ctx->pc = 0x70aaa8u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
    // 0x70aaac: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x70AAACu;
    {
        const bool branch_taken_0x70aaac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x70AAB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70AAACu;
        // 0x70aab0: 0x8f85cadc  lw          $a1, -0x3524($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953692)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70aaac) {
            ctx->pc = 0x70AACCu;
            goto label_70aacc;
        }
    }
    ctx->pc = 0x70AAB4u;
    // 0x70aab4: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x70aab4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x70aab8: 0x8ca4006c  lw          $a0, 0x6C($a1)
    ctx->pc = 0x70aab8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 108)));
    // 0x70aabc: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x70aabcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x70aac0: 0xac820004  sw          $v0, 0x4($a0)
    ctx->pc = 0x70aac0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
    // 0x70aac4: 0x8ca3006c  lw          $v1, 0x6C($a1)
    ctx->pc = 0x70aac4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 108)));
    // 0x70aac8: 0xac660000  sw          $a2, 0x0($v1)
    ctx->pc = 0x70aac8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
label_70aacc:
    // 0x70aacc: 0x8f86cadc  lw          $a2, -0x3524($gp)
    ctx->pc = 0x70aaccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953692)));
    // 0x70aad0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x70aad0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70aad4: 0x0  nop
    ctx->pc = 0x70aad4u;
    // NOP
label_70aad8:
    // 0x70aad8: 0x8cc2006c  lw          $v0, 0x6C($a2)
    ctx->pc = 0x70aad8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 108)));
    // 0x70aadc: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x70aadcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x70aae0: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x70aae0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x70aae4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x70aae4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x70aae8: 0x2ca40008  sltiu       $a0, $a1, 0x8
    ctx->pc = 0x70aae8u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x70aaec: 0x1480fffa  bnez        $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x70AAECu;
    {
        const bool branch_taken_0x70aaec = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x70AAF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70AAECu;
        // 0x70aaf0: 0xac400008  sw          $zero, 0x8($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70aaec) {
            ctx->pc = 0x70AAD8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_70aad8;
        }
    }
    ctx->pc = 0x70AAF4u;
    // 0x70aaf4: 0x8f82cadc  lw          $v0, -0x3524($gp)
    ctx->pc = 0x70aaf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953692)));
    // 0x70aaf8: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x70aaf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x70aafc: 0x8c45006c  lw          $a1, 0x6C($v0)
    ctx->pc = 0x70aafcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 108)));
    // 0x70ab00: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x70ab00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x70ab04: 0x10830005  beq         $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x70AB04u;
    {
        const bool branch_taken_0x70ab04 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x70AB08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70AB04u;
        // 0x70ab08: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70ab04) {
            ctx->pc = 0x70AB1Cu;
            goto label_70ab1c;
        }
    }
    ctx->pc = 0x70AB0Cu;
    // 0x70ab0c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x70ab0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x70ab10: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x70ab10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x70ab14: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x70AB14u;
    {
        const bool branch_taken_0x70ab14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x70AB18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70AB14u;
        // 0x70ab18: 0xac430008  sw          $v1, 0x8($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70ab14) {
            ctx->pc = 0x70AB30u;
            goto label_70ab30;
        }
    }
    ctx->pc = 0x70AB1Cu;
label_70ab1c:
    // 0x70ab1c: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x70ab1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x70ab20: 0x10440003  beq         $v0, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x70AB20u;
    {
        const bool branch_taken_0x70ab20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x70AB24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70AB20u;
        // 0x70ab24: 0x21080  sll         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70ab20) {
            ctx->pc = 0x70AB30u;
            goto label_70ab30;
        }
    }
    ctx->pc = 0x70AB28u;
    // 0x70ab28: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x70ab28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x70ab2c: 0xac440008  sw          $a0, 0x8($v0)
    ctx->pc = 0x70ab2cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 4));
label_70ab30:
    // 0x70ab30: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x70ab30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x70ab34: 0x3e00008  jr          $ra
    ctx->pc = 0x70AB34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x70AB38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70AB34u;
        // 0x70ab38: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x70AB34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x70AB3Cu;
    // 0x70ab3c: 0x0  nop
    ctx->pc = 0x70ab3cu;
    // NOP
}
