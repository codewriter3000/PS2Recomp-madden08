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

// Function: sub_0031FED0
// Address: 0x31fed0 - 0x31ffd8
void sub_0031FED0_0x31fed0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0031FED0_0x31fed0");
#endif

    switch (ctx->pc) {
        case 0x31ff00u: goto label_31ff00;
        case 0x31ffc8u: goto label_31ffc8;
        default: break;
    }

    ctx->pc = 0x31fed0u;

    // 0x31fed0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x31fed0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x31fed4: 0xc0502d  daddu       $t2, $a2, $zero
    ctx->pc = 0x31fed4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31fed8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x31fed8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x31fedc: 0x80602d  daddu       $t4, $a0, $zero
    ctx->pc = 0x31fedcu;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31fee0: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x31fee0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31fee4: 0x19400035  blez        $t2, . + 4 + (0x35 << 2)
    ctx->pc = 0x31FEE4u;
    {
        const bool branch_taken_0x31fee4 = (GPR_S32(ctx, 10) <= 0);
        ctx->pc = 0x31FEE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31FEE4u;
        // 0x31fee8: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31fee4) {
            ctx->pc = 0x31FFBCu;
            goto label_31ffbc;
        }
    }
    ctx->pc = 0x31FEECu;
    // 0x31feec: 0x3a0582d  daddu       $t3, $sp, $zero
    ctx->pc = 0x31feecu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31fef0: 0x240e00c0  addiu       $t6, $zero, 0xC0
    ctx->pc = 0x31fef0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
    // 0x31fef4: 0x240d00e0  addiu       $t5, $zero, 0xE0
    ctx->pc = 0x31fef4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 224));
    // 0x31fef8: 0x80c20000  lb          $v0, 0x0($a2)
    ctx->pc = 0x31fef8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x31fefc: 0x0  nop
    ctx->pc = 0x31fefcu;
    // NOP
label_31ff00:
    // 0x31ff00: 0x4400004  bltz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x31FF00u;
    {
        const bool branch_taken_0x31ff00 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x31FF04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31FF00u;
        // 0x31ff04: 0x90c40000  lbu         $a0, 0x0($a2) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31ff00) {
            ctx->pc = 0x31FF14u;
            goto label_31ff14;
        }
    }
    ctx->pc = 0x31FF08u;
    // 0x31ff08: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x31ff08u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31ff0c: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x31FF0Cu;
    {
        const bool branch_taken_0x31ff0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31FF10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31FF0Cu;
        // 0x31ff10: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31ff0c) {
            ctx->pc = 0x31FFA0u;
            goto label_31ffa0;
        }
    }
    ctx->pc = 0x31FF14u;
label_31ff14:
    // 0x31ff14: 0x308200e0  andi        $v0, $a0, 0xE0
    ctx->pc = 0x31ff14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)224);
    // 0x31ff18: 0x144e0008  bne         $v0, $t6, . + 4 + (0x8 << 2)
    ctx->pc = 0x31FF18u;
    {
        const bool branch_taken_0x31ff18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 14));
        ctx->pc = 0x31FF1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31FF18u;
        // 0x31ff1c: 0x308200f0  andi        $v0, $a0, 0xF0 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)240);
        ctx->in_delay_slot = false;
        if (branch_taken_0x31ff18) {
            ctx->pc = 0x31FF3Cu;
            goto label_31ff3c;
        }
    }
    ctx->pc = 0x31FF20u;
    // 0x31ff20: 0x90c30001  lbu         $v1, 0x1($a2)
    ctx->pc = 0x31ff20u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x31ff24: 0x3082001f  andi        $v0, $a0, 0x1F
    ctx->pc = 0x31ff24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)31);
    // 0x31ff28: 0x23980  sll         $a3, $v0, 6
    ctx->pc = 0x31ff28u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x31ff2c: 0x24c60002  addiu       $a2, $a2, 0x2
    ctx->pc = 0x31ff2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
    // 0x31ff30: 0x3062003f  andi        $v0, $v1, 0x3F
    ctx->pc = 0x31ff30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
    // 0x31ff34: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x31FF34u;
    {
        const bool branch_taken_0x31ff34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31FF38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31FF34u;
        // 0x31ff38: 0xe23825  or          $a3, $a3, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31ff34) {
            ctx->pc = 0x31FFA0u;
            goto label_31ffa0;
        }
    }
    ctx->pc = 0x31FF3Cu;
label_31ff3c:
    // 0x31ff3c: 0x144d000b  bne         $v0, $t5, . + 4 + (0xB << 2)
    ctx->pc = 0x31FF3Cu;
    {
        const bool branch_taken_0x31ff3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 13));
        ctx->pc = 0x31FF40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31FF3Cu;
        // 0x31ff40: 0x90c30001  lbu         $v1, 0x1($a2) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31ff3c) {
            ctx->pc = 0x31FF6Cu;
            goto label_31ff6c;
        }
    }
    ctx->pc = 0x31FF44u;
    // 0x31ff44: 0x3082000f  andi        $v0, $a0, 0xF
    ctx->pc = 0x31ff44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)15);
    // 0x31ff48: 0x90c80002  lbu         $t0, 0x2($a2)
    ctx->pc = 0x31ff48u;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 2)));
    // 0x31ff4c: 0x23b00  sll         $a3, $v0, 12
    ctx->pc = 0x31ff4cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 2), 12));
    // 0x31ff50: 0x3063003f  andi        $v1, $v1, 0x3F
    ctx->pc = 0x31ff50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
    // 0x31ff54: 0x24c60003  addiu       $a2, $a2, 0x3
    ctx->pc = 0x31ff54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 3));
    // 0x31ff58: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x31ff58u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x31ff5c: 0x3102003f  andi        $v0, $t0, 0x3F
    ctx->pc = 0x31ff5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)63);
    // 0x31ff60: 0xe33825  or          $a3, $a3, $v1
    ctx->pc = 0x31ff60u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 3));
    // 0x31ff64: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x31FF64u;
    {
        const bool branch_taken_0x31ff64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31FF68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31FF64u;
        // 0x31ff68: 0xe23825  or          $a3, $a3, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31ff64) {
            ctx->pc = 0x31FFA0u;
            goto label_31ffa0;
        }
    }
    ctx->pc = 0x31FF6Cu;
label_31ff6c:
    // 0x31ff6c: 0x30820007  andi        $v0, $a0, 0x7
    ctx->pc = 0x31ff6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)7);
    // 0x31ff70: 0x90c80002  lbu         $t0, 0x2($a2)
    ctx->pc = 0x31ff70u;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 2)));
    // 0x31ff74: 0x23c80  sll         $a3, $v0, 18
    ctx->pc = 0x31ff74u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 2), 18));
    // 0x31ff78: 0x3063003f  andi        $v1, $v1, 0x3F
    ctx->pc = 0x31ff78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
    // 0x31ff7c: 0x90c40003  lbu         $a0, 0x3($a2)
    ctx->pc = 0x31ff7cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 3)));
    // 0x31ff80: 0x31b00  sll         $v1, $v1, 12
    ctx->pc = 0x31ff80u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 12));
    // 0x31ff84: 0x3102003f  andi        $v0, $t0, 0x3F
    ctx->pc = 0x31ff84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)63);
    // 0x31ff88: 0xe33825  or          $a3, $a3, $v1
    ctx->pc = 0x31ff88u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 3));
    // 0x31ff8c: 0x21180  sll         $v0, $v0, 6
    ctx->pc = 0x31ff8cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x31ff90: 0xe23825  or          $a3, $a3, $v0
    ctx->pc = 0x31ff90u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 2));
    // 0x31ff94: 0x3084003f  andi        $a0, $a0, 0x3F
    ctx->pc = 0x31ff94u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)63);
    // 0x31ff98: 0xe43825  or          $a3, $a3, $a0
    ctx->pc = 0x31ff98u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 4));
    // 0x31ff9c: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x31ff9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
label_31ffa0:
    // 0x31ffa0: 0xad670000  sw          $a3, 0x0($t3)
    ctx->pc = 0x31ffa0u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 0), GPR_U32(ctx, 7));
    // 0x31ffa4: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x31ffa4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x31ffa8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x31FFA8u;
    {
        const bool branch_taken_0x31ffa8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x31FFACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31FFA8u;
        // 0x31ffac: 0x25290001  addiu       $t1, $t1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31ffa8) {
            ctx->pc = 0x31FFBCu;
            goto label_31ffbc;
        }
    }
    ctx->pc = 0x31FFB0u;
    // 0x31ffb0: 0x12a102a  slt         $v0, $t1, $t2
    ctx->pc = 0x31ffb0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 9) < (int64_t)GPR_S64(ctx, 10)) ? 1 : 0);
    // 0x31ffb4: 0x5440ffd2  bnel        $v0, $zero, . + 4 + (-0x2E << 2)
    ctx->pc = 0x31FFB4u;
    {
        const bool branch_taken_0x31ffb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x31ffb4) {
            ctx->pc = 0x31FFB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31FFB4u;
            // 0x31ffb8: 0x80c20000  lb          $v0, 0x0($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31FF00u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_31ff00;
        }
    }
    ctx->pc = 0x31FFBCu;
label_31ffbc:
    // 0x31ffbc: 0x180202d  daddu       $a0, $t4, $zero
    ctx->pc = 0x31ffbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31ffc0: 0xc0c7ca4  jal         func_31F290
    ctx->pc = 0x31FFC0u;
    SET_GPR_U32(ctx, 31, 0x31FFC8u);
    ctx->pc = 0x31FFC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31FFC0u;
    // 0x31ffc4: 0xc53023  subu        $a2, $a2, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31F290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31F290u, 0x31FFC0u, 0x31FFC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31FFC8u;
label_31ffc8:
    // 0x31ffc8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x31ffc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x31ffcc: 0x3e00008  jr          $ra
    ctx->pc = 0x31FFCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31FFD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31FFCCu;
        // 0x31ffd0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31FFCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31FFD4u;
    // 0x31ffd4: 0x0  nop
    ctx->pc = 0x31ffd4u;
    // NOP
}
