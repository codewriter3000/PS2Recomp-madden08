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

// Function: FUN_00821a38
// Address: 0x821a38 - 0x821b08
void FUN_00821a38_0x821a38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00821a38_0x821a38");
#endif

    switch (ctx->pc) {
        case 0x821a68u: goto label_821a68;
        case 0x821a78u: goto label_821a78;
        case 0x821ad0u: goto label_821ad0;
        default: break;
    }

    ctx->pc = 0x821a38u;

    // 0x821a38: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x821a38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x821a3c: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x821a3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x821a40: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x821a40u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x821a44: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x821a44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x821a48: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x821a48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x821a4c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x821a4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x821a50: 0x8e250010  lw          $a1, 0x10($s1)
    ctx->pc = 0x821a50u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x821a54: 0x30a20004  andi        $v0, $a1, 0x4
    ctx->pc = 0x821a54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)4);
    // 0x821a58: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x821A58u;
    {
        const bool branch_taken_0x821a58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x821a58) {
            ctx->pc = 0x821A70u;
            goto label_821a70;
        }
    }
    ctx->pc = 0x821A60u;
    // 0x821a60: 0xc20863a  jal         func_8218E8
    ctx->pc = 0x821A60u;
    SET_GPR_U32(ctx, 31, 0x821A68u);
    ctx->pc = 0x821A64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x821A60u;
    // 0x821a64: 0x52c02  srl         $a1, $a1, 16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8218E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8218E8u, 0x821A60u, 0x821A68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x821A68u;
label_821a68:
    // 0x821a68: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x821A68u;
    {
        const bool branch_taken_0x821a68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x821A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x821A68u;
        // 0x821a6c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x821a68) {
            ctx->pc = 0x821A7Cu;
            goto label_821a7c;
        }
    }
    ctx->pc = 0x821A70u;
label_821a70:
    // 0x821a70: 0xc20862e  jal         func_8218B8
    ctx->pc = 0x821A70u;
    SET_GPR_U32(ctx, 31, 0x821A78u);
    ctx->pc = 0x8218B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8218B8u, 0x821A70u, 0x821A78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x821A78u;
label_821a78:
    // 0x821a78: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x821a78u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_821a7c:
    // 0x821a7c: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x821a7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x821a80: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x821a80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x821a84: 0x8e25001c  lw          $a1, 0x1C($s1)
    ctx->pc = 0x821a84u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x821a88: 0x3442000c  ori         $v0, $v0, 0xC
    ctx->pc = 0x821a88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)12);
    // 0x821a8c: 0xae030014  sw          $v1, 0x14($s0)
    ctx->pc = 0x821a8cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 3));
    // 0x821a90: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x821a90u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x821a94: 0xae05001c  sw          $a1, 0x1C($s0)
    ctx->pc = 0x821a94u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 5));
    // 0x821a98: 0x34840008  ori         $a0, $a0, 0x8
    ctx->pc = 0x821a98u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)8);
    // 0x821a9c: 0xae020020  sw          $v0, 0x20($s0)
    ctx->pc = 0x821a9cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
    // 0x821aa0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x821aa0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x821aa4: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x821aa4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x821aa8: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x821aa8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x821aac: 0xae020024  sw          $v0, 0x24($s0)
    ctx->pc = 0x821aacu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
    // 0x821ab0: 0x8e230024  lw          $v1, 0x24($s1)
    ctx->pc = 0x821ab0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x821ab4: 0xae030028  sw          $v1, 0x28($s0)
    ctx->pc = 0x821ab4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 3));
    // 0x821ab8: 0x8e220028  lw          $v0, 0x28($s1)
    ctx->pc = 0x821ab8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
    // 0x821abc: 0xae02002c  sw          $v0, 0x2C($s0)
    ctx->pc = 0x821abcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 2));
    // 0x821ac0: 0x8e290028  lw          $t1, 0x28($s1)
    ctx->pc = 0x821ac0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
    // 0x821ac4: 0x8e270020  lw          $a3, 0x20($s1)
    ctx->pc = 0x821ac4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x821ac8: 0xc2084fc  jal         func_8213F0
    ctx->pc = 0x821AC8u;
    SET_GPR_U32(ctx, 31, 0x821AD0u);
    ctx->pc = 0x821ACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x821AC8u;
    // 0x821acc: 0x8e280024  lw          $t0, 0x24($s1) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8213F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8213F0u, 0x821AC8u, 0x821AD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x821AD0u;
label_821ad0:
    // 0x821ad0: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x821AD0u;
    {
        const bool branch_taken_0x821ad0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x821AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x821AD0u;
        // 0x821ad4: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x821ad0) {
            ctx->pc = 0x821AF8u;
            goto label_821af8;
        }
    }
    ctx->pc = 0x821AD8u;
    // 0x821ad8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x821ad8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x821adc: 0x3c050082  lui         $a1, 0x82
    ctx->pc = 0x821adcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)130 << 16));
    // 0x821ae0: 0x24a519f8  addiu       $a1, $a1, 0x19F8
    ctx->pc = 0x821ae0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6648));
    // 0x821ae4: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x821ae4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x821ae8: 0x24040800  addiu       $a0, $zero, 0x800
    ctx->pc = 0x821ae8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x821aec: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x821aecu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x821af0: 0x8209866  j           func_826198
    ctx->pc = 0x821AF0u;
    ctx->pc = 0x821AF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x821AF0u;
    // 0x821af4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x826198u;
    FUN_00826198_0x826198(rdram, ctx, runtime); return;
    ctx->pc = 0x821AF8u;
label_821af8:
    // 0x821af8: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x821af8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x821afc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x821afcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x821b00: 0x3e00008  jr          $ra
    ctx->pc = 0x821B00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x821B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x821B00u;
        // 0x821b04: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x821B00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x821B08u;
}
