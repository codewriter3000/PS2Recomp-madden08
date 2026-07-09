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

// Function: sub_0083EDF8
// Address: 0x83edf8 - 0x83eec8
void sub_0083EDF8_0x83edf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0083EDF8_0x83edf8");
#endif

    switch (ctx->pc) {
        case 0x83ee20u: goto label_83ee20;
        default: break;
    }

    ctx->pc = 0x83edf8u;

    // 0x83edf8: 0x8f834ddc  lw          $v1, 0x4DDC($gp)
    ctx->pc = 0x83edf8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19932)));
    // 0x83edfc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x83edfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x83ee00: 0x80502d  daddu       $t2, $a0, $zero
    ctx->pc = 0x83ee00u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83ee04: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x83ee04u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83ee08: 0x623804  sllv        $a3, $v0, $v1
    ctx->pc = 0x83ee08u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 3) & 0x1F));
    // 0x83ee0c: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x83ee0cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x83ee10: 0x240dffff  addiu       $t5, $zero, -0x1
    ctx->pc = 0x83ee10u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x83ee14: 0x3c0bff00  lui         $t3, 0xFF00
    ctx->pc = 0x83ee14u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)65280 << 16));
    // 0x83ee18: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x83EE18u;
    {
        const bool branch_taken_0x83ee18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x83EE1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83EE18u;
        // 0x83ee1c: 0x3c0c00ff  lui         $t4, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)255 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83ee18) {
            ctx->pc = 0x83EE2Cu;
            goto label_83ee2c;
        }
    }
    ctx->pc = 0x83EE20u;
label_83ee20:
    // 0x83ee20: 0x29220007  slti        $v0, $t1, 0x7
    ctx->pc = 0x83ee20u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 9) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x83ee24: 0x10400025  beqz        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x83EE24u;
    {
        const bool branch_taken_0x83ee24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x83ee24) {
            ctx->pc = 0x83EEBCu;
            goto label_83eebc;
        }
    }
    ctx->pc = 0x83EE2Cu;
label_83ee2c:
    // 0x83ee2c: 0x8f824ddc  lw          $v0, 0x4DDC($gp)
    ctx->pc = 0x83ee2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19932)));
    // 0x83ee30: 0x144d0019  bne         $v0, $t5, . + 4 + (0x19 << 2)
    ctx->pc = 0x83EE30u;
    {
        const bool branch_taken_0x83ee30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 13));
        ctx->pc = 0x83EE34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83EE30u;
        // 0x83ee34: 0x25290001  addiu       $t1, $t1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83ee30) {
            ctx->pc = 0x83EE98u;
            goto label_83ee98;
        }
    }
    ctx->pc = 0x83EE38u;
    // 0x83ee38: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x83ee38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x83ee3c: 0x3c078000  lui         $a3, 0x8000
    ctx->pc = 0x83ee3cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)32768 << 16));
    // 0x83ee40: 0x1421021  addu        $v0, $t2, $v0
    ctx->pc = 0x83ee40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 2)));
    // 0x83ee44: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x83ee44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x83ee48: 0xaf834dd8  sw          $v1, 0x4DD8($gp)
    ctx->pc = 0x83ee48u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 19928), GPR_U32(ctx, 3));
    // 0x83ee4c: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x83ee4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x83ee50: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x83ee50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x83ee54: 0xad020000  sw          $v0, 0x0($t0)
    ctx->pc = 0x83ee54u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 2));
    // 0x83ee58: 0x8f834dd8  lw          $v1, 0x4DD8($gp)
    ctx->pc = 0x83ee58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19928)));
    // 0x83ee5c: 0x8f864ddc  lw          $a2, 0x4DDC($gp)
    ctx->pc = 0x83ee5cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19932)));
    // 0x83ee60: 0x3062ff00  andi        $v0, $v1, 0xFF00
    ctx->pc = 0x83ee60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65280);
    // 0x83ee64: 0x32e00  sll         $a1, $v1, 24
    ctx->pc = 0x83ee64u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
    // 0x83ee68: 0x6c2024  and         $a0, $v1, $t4
    ctx->pc = 0x83ee68u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & GPR_U64(ctx, 12));
    // 0x83ee6c: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x83ee6cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x83ee70: 0xa22825  or          $a1, $a1, $v0
    ctx->pc = 0x83ee70u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
    // 0x83ee74: 0x42202  srl         $a0, $a0, 8
    ctx->pc = 0x83ee74u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 8));
    // 0x83ee78: 0x6b1824  and         $v1, $v1, $t3
    ctx->pc = 0x83ee78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 11));
    // 0x83ee7c: 0xa42825  or          $a1, $a1, $a0
    ctx->pc = 0x83ee7cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 4));
    // 0x83ee80: 0x31e02  srl         $v1, $v1, 24
    ctx->pc = 0x83ee80u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 24));
    // 0x83ee84: 0x24c60020  addiu       $a2, $a2, 0x20
    ctx->pc = 0x83ee84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
    // 0x83ee88: 0xa32825  or          $a1, $a1, $v1
    ctx->pc = 0x83ee88u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 3));
    // 0x83ee8c: 0xaf864ddc  sw          $a2, 0x4DDC($gp)
    ctx->pc = 0x83ee8cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 19932), GPR_U32(ctx, 6));
    // 0x83ee90: 0xaf854dd8  sw          $a1, 0x4DD8($gp)
    ctx->pc = 0x83ee90u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 19928), GPR_U32(ctx, 5));
    // 0x83ee94: 0x8f824ddc  lw          $v0, 0x4DDC($gp)
    ctx->pc = 0x83ee94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19932)));
label_83ee98:
    // 0x83ee98: 0x8f835ad8  lw          $v1, 0x5AD8($gp)
    ctx->pc = 0x83ee98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23256)));
    // 0x83ee9c: 0x8f844dd8  lw          $a0, 0x4DD8($gp)
    ctx->pc = 0x83ee9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19928)));
    // 0x83eea0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x83eea0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x83eea4: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x83eea4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x83eea8: 0xaf824ddc  sw          $v0, 0x4DDC($gp)
    ctx->pc = 0x83eea8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 19932), GPR_U32(ctx, 2));
    // 0x83eeac: 0x872024  and         $a0, $a0, $a3
    ctx->pc = 0x83eeacu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 7));
    // 0x83eeb0: 0xaf835ad8  sw          $v1, 0x5AD8($gp)
    ctx->pc = 0x83eeb0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23256), GPR_U32(ctx, 3));
    // 0x83eeb4: 0x1080ffda  beqz        $a0, . + 4 + (-0x26 << 2)
    ctx->pc = 0x83EEB4u;
    {
        const bool branch_taken_0x83eeb4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x83EEB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83EEB4u;
        // 0x83eeb8: 0x73842  srl         $a3, $a3, 1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)SRL32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83eeb4) {
            ctx->pc = 0x83EE20u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_83ee20;
        }
    }
    ctx->pc = 0x83EEBCu;
label_83eebc:
    // 0x83eebc: 0x3e00008  jr          $ra
    ctx->pc = 0x83EEBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83EEC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83EEBCu;
        // 0x83eec0: 0x120102d  daddu       $v0, $t1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83EEBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83EEC4u;
    // 0x83eec4: 0x0  nop
    ctx->pc = 0x83eec4u;
    // NOP
}
