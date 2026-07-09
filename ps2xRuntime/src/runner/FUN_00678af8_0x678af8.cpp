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

// Function: FUN_00678af8
// Address: 0x678af8 - 0x678be8
void FUN_00678af8_0x678af8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00678af8_0x678af8");
#endif

    switch (ctx->pc) {
        case 0x678b24u: goto label_678b24;
        case 0x678b38u: goto label_678b38;
        case 0x678b68u: goto label_678b68;
        case 0x678bc0u: goto label_678bc0;
        default: break;
    }

    ctx->pc = 0x678af8u;

    // 0x678af8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x678af8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x678afc: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x678afcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x678b00: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x678b00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x678b04: 0x3c130093  lui         $s3, 0x93
    ctx->pc = 0x678b04u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)147 << 16));
    // 0x678b08: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x678b08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x678b0c: 0x26713000  addiu       $s1, $s3, 0x3000
    ctx->pc = 0x678b0cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 12288));
    // 0x678b10: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x678b10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x678b14: 0x2630ffe8  addiu       $s0, $s1, -0x18
    ctx->pc = 0x678b14u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967272));
    // 0x678b18: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x678b18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x678b1c: 0xc0874ba  jal         func_21D2E8
    ctx->pc = 0x678B1Cu;
    SET_GPR_U32(ctx, 31, 0x678B24u);
    ctx->pc = 0x678B20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x678B1Cu;
    // 0x678b20: 0x8e040024  lw          $a0, 0x24($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21D2E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21D2E8u, 0x678B1Cu, 0x678B24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x678B24u;
label_678b24:
    // 0x678b24: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x678b24u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x678b28: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x678b28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x678b2c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x678b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x678b30: 0xc0874ba  jal         func_21D2E8
    ctx->pc = 0x678B30u;
    SET_GPR_U32(ctx, 31, 0x678B38u);
    ctx->pc = 0x678B34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x678B30u;
    // 0x678b34: 0xae623000  sw          $v0, 0x3000($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 12288), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21D2E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21D2E8u, 0x678B30u, 0x678B38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x678B38u;
label_678b38:
    // 0x678b38: 0x28420005  slti        $v0, $v0, 0x5
    ctx->pc = 0x678b38u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x678b3c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x678B3Cu;
    {
        const bool branch_taken_0x678b3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x678B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x678B3Cu;
        // 0x678b40: 0x2e420002  sltiu       $v0, $s2, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x678b3c) {
            ctx->pc = 0x678B58u;
            goto label_678b58;
        }
    }
    ctx->pc = 0x678B44u;
    // 0x678b44: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x678B44u;
    {
        const bool branch_taken_0x678b44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x678B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x678B44u;
        // 0x678b48: 0x3c020093  lui         $v0, 0x93 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x678b44) {
            ctx->pc = 0x678B5Cu;
            goto label_678b5c;
        }
    }
    ctx->pc = 0x678B4Cu;
    // 0x678b4c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x678b4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x678b50: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x678B50u;
    {
        const bool branch_taken_0x678b50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x678B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x678B50u;
        // 0x678b54: 0xae623000  sw          $v0, 0x3000($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 12288), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x678b50) {
            ctx->pc = 0x678B90u;
            goto label_678b90;
        }
    }
    ctx->pc = 0x678B58u;
label_678b58:
    // 0x678b58: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x678b58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
label_678b5c:
    // 0x678b5c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x678b5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x678b60: 0xc19e1ae  jal         func_6786B8
    ctx->pc = 0x678B60u;
    SET_GPR_U32(ctx, 31, 0x678B68u);
    ctx->pc = 0x678B64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x678B60u;
    // 0x678b64: 0x8c452ff8  lw          $a1, 0x2FF8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12280)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6786B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6786B8u, 0x678B60u, 0x678B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x678B68u;
label_678b68:
    // 0x678b68: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x678B68u;
    {
        const bool branch_taken_0x678b68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x678B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x678B68u;
        // 0x678b6c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x678b68) {
            ctx->pc = 0x678B8Cu;
            goto label_678b8c;
        }
    }
    ctx->pc = 0x678B70u;
    // 0x678b70: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x678b70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x678b74: 0x16400006  bnez        $s2, . + 4 + (0x6 << 2)
    ctx->pc = 0x678B74u;
    {
        const bool branch_taken_0x678b74 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x678B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x678B74u;
        // 0x678b78: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x678b74) {
            ctx->pc = 0x678B90u;
            goto label_678b90;
        }
    }
    ctx->pc = 0x678B7Cu;
    // 0x678b7c: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x678b7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x678b80: 0xae200004  sw          $zero, 0x4($s1)
    ctx->pc = 0x678b80u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
    // 0x678b84: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x678B84u;
    {
        const bool branch_taken_0x678b84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x678B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x678B84u;
        // 0x678b88: 0xae220008  sw          $v0, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x678b84) {
            ctx->pc = 0x678BCCu;
            goto label_678bcc;
        }
    }
    ctx->pc = 0x678B8Cu;
label_678b8c:
    // 0x678b8c: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x678b8cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_678b90:
    // 0x678b90: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x678b90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x678b94: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x678b94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x678b98: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x678B98u;
    {
        const bool branch_taken_0x678b98 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x678B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x678B98u;
        // 0x678b9c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x678b98) {
            ctx->pc = 0x678BCCu;
            goto label_678bcc;
        }
    }
    ctx->pc = 0x678BA0u;
    // 0x678ba0: 0x1462000b  bne         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x678BA0u;
    {
        const bool branch_taken_0x678ba0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x678BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x678BA0u;
        // 0x678ba4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x678ba0) {
            ctx->pc = 0x678BD0u;
            goto label_678bd0;
        }
    }
    ctx->pc = 0x678BA8u;
    // 0x678ba8: 0x2e420006  sltiu       $v0, $s2, 0x6
    ctx->pc = 0x678ba8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x678bac: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x678bacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x678bb0: 0x242280b  movn        $a1, $s2, $v0
    ctx->pc = 0x678bb0u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 18));
    // 0x678bb4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x678bb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x678bb8: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x678BB8u;
    SET_GPR_U32(ctx, 31, 0x678BC0u);
    ctx->pc = 0x678BBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x678BB8u;
    // 0x678bbc: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x678BB8u, 0x678BC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x678BC0u;
label_678bc0:
    // 0x678bc0: 0x24037fff  addiu       $v1, $zero, 0x7FFF
    ctx->pc = 0x678bc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x678bc4: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x678bc4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x678bc8: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x678bc8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
label_678bcc:
    // 0x678bcc: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x678bccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_678bd0:
    // 0x678bd0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x678bd0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x678bd4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x678bd4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x678bd8: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x678bd8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x678bdc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x678bdcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x678be0: 0x3e00008  jr          $ra
    ctx->pc = 0x678BE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x678BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x678BE0u;
        // 0x678be4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x678BE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x678BE8u;
}
