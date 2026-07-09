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

// Function: FUN_006a4a38
// Address: 0x6a4a38 - 0x6a4b10
void FUN_006a4a38_0x6a4a38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006a4a38_0x6a4a38");
#endif

    switch (ctx->pc) {
        case 0x6a4aa8u: goto label_6a4aa8;
        case 0x6a4ab8u: goto label_6a4ab8;
        case 0x6a4ac8u: goto label_6a4ac8;
        case 0x6a4ad8u: goto label_6a4ad8;
        case 0x6a4ae0u: goto label_6a4ae0;
        case 0x6a4ae8u: goto label_6a4ae8;
        case 0x6a4af8u: goto label_6a4af8;
        default: break;
    }

    ctx->pc = 0x6a4a38u;

    // 0x6a4a38: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6a4a38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6a4a3c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x6a4a3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x6a4a40: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6a4a40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6a4a44: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x6a4a44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x6a4a48: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6a4a48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6a4a4c: 0x10820018  beq         $a0, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x6A4A4Cu;
    {
        const bool branch_taken_0x6a4a4c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6A4A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4A4Cu;
        // 0x6a4a50: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a4a4c) {
            ctx->pc = 0x6A4AB0u;
            goto label_6a4ab0;
        }
    }
    ctx->pc = 0x6A4A54u;
    // 0x6a4a54: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x6a4a54u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x6a4a58: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6A4A58u;
    {
        const bool branch_taken_0x6a4a58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6a4a58) {
            ctx->pc = 0x6A4A78u;
            goto label_6a4a78;
        }
    }
    ctx->pc = 0x6A4A60u;
    // 0x6a4a60: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x6a4a60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x6a4a64: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x6a4a64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x6a4a68: 0x1082000d  beq         $a0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x6A4A68u;
    {
        const bool branch_taken_0x6a4a68 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6A4A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4A68u;
        // 0x6a4a6c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a4a68) {
            ctx->pc = 0x6A4AA0u;
            goto label_6a4aa0;
        }
    }
    ctx->pc = 0x6A4A70u;
    // 0x6a4a70: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x6A4A70u;
    {
        const bool branch_taken_0x6a4a70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A4A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4A70u;
        // 0x6a4a74: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a4a70) {
            ctx->pc = 0x6A4B04u;
            goto label_6a4b04;
        }
    }
    ctx->pc = 0x6A4A78u;
label_6a4a78:
    // 0x6a4a78: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x6a4a78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x6a4a7c: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x6a4a7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    // 0x6a4a80: 0x1082000f  beq         $a0, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x6A4A80u;
    {
        const bool branch_taken_0x6a4a80 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x6a4a80) {
            ctx->pc = 0x6A4AC0u;
            goto label_6a4ac0;
        }
    }
    ctx->pc = 0x6A4A88u;
    // 0x6a4a88: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x6a4a88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x6a4a8c: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x6a4a8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
    // 0x6a4a90: 0x10820017  beq         $a0, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x6A4A90u;
    {
        const bool branch_taken_0x6a4a90 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6A4A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4A90u;
        // 0x6a4a94: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a4a90) {
            ctx->pc = 0x6A4AF0u;
            goto label_6a4af0;
        }
    }
    ctx->pc = 0x6A4A98u;
    // 0x6a4a98: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x6A4A98u;
    {
        const bool branch_taken_0x6a4a98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A4A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4A98u;
        // 0x6a4a9c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a4a98) {
            ctx->pc = 0x6A4B04u;
            goto label_6a4b04;
        }
    }
    ctx->pc = 0x6A4AA0u;
label_6a4aa0:
    // 0x6a4aa0: 0xc1a8abc  jal         func_6A2AF0
    ctx->pc = 0x6A4AA0u;
    SET_GPR_U32(ctx, 31, 0x6A4AA8u);
    ctx->pc = 0x6A2AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A2AF0u, 0x6A4AA0u, 0x6A4AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A4AA8u;
label_6a4aa8:
    // 0x6a4aa8: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x6A4AA8u;
    {
        const bool branch_taken_0x6a4aa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A4AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4AA8u;
        // 0x6a4aac: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a4aa8) {
            ctx->pc = 0x6A4AFCu;
            goto label_6a4afc;
        }
    }
    ctx->pc = 0x6A4AB0u;
label_6a4ab0:
    // 0x6a4ab0: 0xc1a8e1e  jal         func_6A3878
    ctx->pc = 0x6A4AB0u;
    SET_GPR_U32(ctx, 31, 0x6A4AB8u);
    ctx->pc = 0x6A3878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A3878u, 0x6A4AB0u, 0x6A4AB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A4AB8u;
label_6a4ab8:
    // 0x6a4ab8: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x6A4AB8u;
    {
        const bool branch_taken_0x6a4ab8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A4ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4AB8u;
        // 0x6a4abc: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a4ab8) {
            ctx->pc = 0x6A4AFCu;
            goto label_6a4afc;
        }
    }
    ctx->pc = 0x6A4AC0u;
label_6a4ac0:
    // 0x6a4ac0: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x6A4AC0u;
    SET_GPR_U32(ctx, 31, 0x6A4AC8u);
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x6A4AC0u, 0x6A4AC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A4AC8u;
label_6a4ac8:
    // 0x6a4ac8: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x6A4AC8u;
    {
        const bool branch_taken_0x6a4ac8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6A4ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4AC8u;
        // 0x6a4acc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a4ac8) {
            ctx->pc = 0x6A4B00u;
            goto label_6a4b00;
        }
    }
    ctx->pc = 0x6A4AD0u;
    // 0x6a4ad0: 0xc11c2ba  jal         func_470AE8
    ctx->pc = 0x6A4AD0u;
    SET_GPR_U32(ctx, 31, 0x6A4AD8u);
    ctx->pc = 0x470AE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x470AE8u, 0x6A4AD0u, 0x6A4AD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A4AD8u;
label_6a4ad8:
    // 0x6a4ad8: 0xc11cf10  jal         func_473C40
    ctx->pc = 0x6A4AD8u;
    SET_GPR_U32(ctx, 31, 0x6A4AE0u);
    ctx->pc = 0x473C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x473C40u, 0x6A4AD8u, 0x6A4AE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A4AE0u;
label_6a4ae0:
    // 0x6a4ae0: 0xc1a1c18  jal         func_687060
    ctx->pc = 0x6A4AE0u;
    SET_GPR_U32(ctx, 31, 0x6A4AE8u);
    ctx->pc = 0x6A4AE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A4AE0u;
    // 0x6a4ae4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x687060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x687060u, 0x6A4AE0u, 0x6A4AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A4AE8u;
label_6a4ae8:
    // 0x6a4ae8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x6A4AE8u;
    {
        const bool branch_taken_0x6a4ae8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A4AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4AE8u;
        // 0x6a4aec: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a4ae8) {
            ctx->pc = 0x6A4B00u;
            goto label_6a4b00;
        }
    }
    ctx->pc = 0x6A4AF0u;
label_6a4af0:
    // 0x6a4af0: 0xc1a8e32  jal         func_6A38C8
    ctx->pc = 0x6A4AF0u;
    SET_GPR_U32(ctx, 31, 0x6A4AF8u);
    ctx->pc = 0x6A38C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A38C8u, 0x6A4AF0u, 0x6A4AF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A4AF8u;
label_6a4af8:
    // 0x6a4af8: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x6a4af8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_6a4afc:
    // 0x6a4afc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6a4afcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6a4b00:
    // 0x6a4b00: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6a4b00u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_6a4b04:
    // 0x6a4b04: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6a4b04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6a4b08: 0x3e00008  jr          $ra
    ctx->pc = 0x6A4B08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A4B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4B08u;
        // 0x6a4b0c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A4B08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A4B10u;
}
