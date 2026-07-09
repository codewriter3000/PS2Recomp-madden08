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

// Function: FUN_00289b80
// Address: 0x289b80 - 0x289d78
void FUN_00289b80_0x289b80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00289b80_0x289b80");
#endif

    switch (ctx->pc) {
        case 0x289b98u: goto label_289b98;
        case 0x289ba0u: goto label_289ba0;
        case 0x289c20u: goto label_289c20;
        case 0x289c34u: goto label_289c34;
        case 0x289c58u: goto label_289c58;
        case 0x289c60u: goto label_289c60;
        case 0x289c6cu: goto label_289c6c;
        case 0x289c74u: goto label_289c74;
        case 0x289c84u: goto label_289c84;
        case 0x289c8cu: goto label_289c8c;
        case 0x289c9cu: goto label_289c9c;
        case 0x289ca4u: goto label_289ca4;
        case 0x289d34u: goto label_289d34;
        case 0x289d3cu: goto label_289d3c;
        case 0x289d4cu: goto label_289d4c;
        case 0x289d60u: goto label_289d60;
        default: break;
    }

    ctx->pc = 0x289b80u;

    // 0x289b80: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x289b80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x289b84: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x289b84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x289b88: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x289b88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x289b8c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x289b8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x289b90: 0xc1b711a  jal         func_6DC468
    ctx->pc = 0x289B90u;
    SET_GPR_U32(ctx, 31, 0x289B98u);
    ctx->pc = 0x289B94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x289B90u;
    // 0x289b94: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DC468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC468u, 0x289B90u, 0x289B98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x289B98u;
label_289b98:
    // 0x289b98: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x289B98u;
    SET_GPR_U32(ctx, 31, 0x289BA0u);
    ctx->pc = 0x289B9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x289B98u;
    // 0x289b9c: 0xa382f80a  sb          $v0, -0x7F6($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294965258), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x289B98u, 0x289BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x289BA0u;
label_289ba0:
    // 0x289ba0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x289ba0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x289ba4: 0x3404ffff  ori         $a0, $zero, 0xFFFF
    ctx->pc = 0x289ba4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x289ba8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x289ba8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x289bac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x289bacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x289bb0: 0x24c3ffff  addiu       $v1, $a2, -0x1
    ctx->pc = 0x289bb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x289bb4: 0xaf82f800  sw          $v0, -0x800($gp)
    ctx->pc = 0x289bb4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294965248), GPR_U32(ctx, 2));
    // 0x289bb8: 0xa784f7f6  sh          $a0, -0x80A($gp)
    ctx->pc = 0x289bb8u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294965238), (uint16_t)GPR_U32(ctx, 4));
    // 0x289bbc: 0x2c630002  sltiu       $v1, $v1, 0x2
    ctx->pc = 0x289bbcu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x289bc0: 0xa385f80b  sb          $a1, -0x7F5($gp)
    ctx->pc = 0x289bc0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294965259), (uint8_t)GPR_U32(ctx, 5));
    // 0x289bc4: 0xaf86f804  sw          $a2, -0x7FC($gp)
    ctx->pc = 0x289bc4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294965252), GPR_U32(ctx, 6));
    // 0x289bc8: 0xa785f7fc  sh          $a1, -0x804($gp)
    ctx->pc = 0x289bc8u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294965244), (uint16_t)GPR_U32(ctx, 5));
    // 0x289bcc: 0xa784f7f2  sh          $a0, -0x80E($gp)
    ctx->pc = 0x289bccu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294965234), (uint16_t)GPR_U32(ctx, 4));
    // 0x289bd0: 0xa784f7f4  sh          $a0, -0x80C($gp)
    ctx->pc = 0x289bd0u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294965236), (uint16_t)GPR_U32(ctx, 4));
    // 0x289bd4: 0x1460000c  bnez        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x289BD4u;
    {
        const bool branch_taken_0x289bd4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x289BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x289BD4u;
        // 0x289bd8: 0xa380f80c  sb          $zero, -0x7F4($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294965260), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x289bd4) {
            ctx->pc = 0x289C08u;
            goto label_289c08;
        }
    }
    ctx->pc = 0x289BDCu;
    // 0x289bdc: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x289bdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x289be0: 0x10c20009  beq         $a2, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x289BE0u;
    {
        const bool branch_taken_0x289be0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x289BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x289BE0u;
        // 0x289be4: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x289be0) {
            ctx->pc = 0x289C08u;
            goto label_289c08;
        }
    }
    ctx->pc = 0x289BE8u;
    // 0x289be8: 0x10c20007  beq         $a2, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x289BE8u;
    {
        const bool branch_taken_0x289be8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x289BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x289BE8u;
        // 0x289bec: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x289be8) {
            ctx->pc = 0x289C08u;
            goto label_289c08;
        }
    }
    ctx->pc = 0x289BF0u;
    // 0x289bf0: 0x10c20005  beq         $a2, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x289BF0u;
    {
        const bool branch_taken_0x289bf0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x289BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x289BF0u;
        // 0x289bf4: 0x24020016  addiu       $v0, $zero, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x289bf0) {
            ctx->pc = 0x289C08u;
            goto label_289c08;
        }
    }
    ctx->pc = 0x289BF8u;
    // 0x289bf8: 0x10c20003  beq         $a2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x289BF8u;
    {
        const bool branch_taken_0x289bf8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x289BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x289BF8u;
        // 0x289bfc: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x289bf8) {
            ctx->pc = 0x289C08u;
            goto label_289c08;
        }
    }
    ctx->pc = 0x289C00u;
    // 0x289c00: 0x14c20003  bne         $a2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x289C00u;
    {
        const bool branch_taken_0x289c00 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x289C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x289C00u;
        // 0x289c04: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x289c00) {
            ctx->pc = 0x289C10u;
            goto label_289c10;
        }
    }
    ctx->pc = 0x289C08u;
label_289c08:
    // 0x289c08: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x289c08u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x289c0c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x289c0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_289c10:
    // 0x289c10: 0x16220020  bne         $s1, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x289C10u;
    {
        const bool branch_taken_0x289c10 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x289c10) {
            ctx->pc = 0x289C94u;
            goto label_289c94;
        }
    }
    ctx->pc = 0x289C18u;
    // 0x289c18: 0xc0718de  jal         func_1C6378
    ctx->pc = 0x289C18u;
    SET_GPR_U32(ctx, 31, 0x289C20u);
    ctx->pc = 0x1C6378u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C6378u, 0x289C18u, 0x289C20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x289C20u;
label_289c20:
    // 0x289c20: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x289c20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x289c24: 0x14600041  bnez        $v1, . + 4 + (0x41 << 2)
    ctx->pc = 0x289C24u;
    {
        const bool branch_taken_0x289c24 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x289C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x289C24u;
        // 0x289c28: 0xa382f80d  sb          $v0, -0x7F3($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294965261), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x289c24) {
            ctx->pc = 0x289D2Cu;
            goto label_289d2c;
        }
    }
    ctx->pc = 0x289C2Cu;
    // 0x289c2c: 0xc1b6f3e  jal         func_6DBCF8
    ctx->pc = 0x289C2Cu;
    SET_GPR_U32(ctx, 31, 0x289C34u);
    ctx->pc = 0x6DBCF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBCF8u, 0x289C2Cu, 0x289C34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x289C34u;
label_289c34:
    // 0x289c34: 0x2c500001  sltiu       $s0, $v0, 0x1
    ctx->pc = 0x289c34u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x289c38: 0x5611000a  bnel        $s0, $s1, . + 4 + (0xA << 2)
    ctx->pc = 0x289C38u;
    {
        const bool branch_taken_0x289c38 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 17));
        if (branch_taken_0x289c38) {
            ctx->pc = 0x289C3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x289C38u;
            // 0x289c3c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x289C64u;
            goto label_289c64;
        }
    }
    ctx->pc = 0x289C40u;
    // 0x289c40: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x289c40u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x289c44: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x289c44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x289c48: 0x24a55900  addiu       $a1, $a1, 0x5900
    ctx->pc = 0x289c48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22784));
    // 0x289c4c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x289c4cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x289c50: 0xc1b6f9c  jal         func_6DBE70
    ctx->pc = 0x289C50u;
    SET_GPR_U32(ctx, 31, 0x289C58u);
    ctx->pc = 0x289C54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x289C50u;
    // 0x289c54: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBE70u, 0x289C50u, 0x289C58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x289C58u;
label_289c58:
    // 0x289c58: 0xc1c484a  jal         func_712128
    ctx->pc = 0x289C58u;
    SET_GPR_U32(ctx, 31, 0x289C60u);
    ctx->pc = 0x289C5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x289C58u;
    // 0x289c5c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712128u, 0x289C58u, 0x289C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x289C60u;
label_289c60:
    // 0x289c60: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x289c60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_289c64:
    // 0x289c64: 0xc07179e  jal         func_1C5E78
    ctx->pc = 0x289C64u;
    SET_GPR_U32(ctx, 31, 0x289C6Cu);
    ctx->pc = 0x289C68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x289C64u;
    // 0x289c68: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C5E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C5E78u, 0x289C64u, 0x289C6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x289C6Cu;
label_289c6c:
    // 0x289c6c: 0xc1c484a  jal         func_712128
    ctx->pc = 0x289C6Cu;
    SET_GPR_U32(ctx, 31, 0x289C74u);
    ctx->pc = 0x289C70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x289C6Cu;
    // 0x289c70: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712128u, 0x289C6Cu, 0x289C74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x289C74u;
label_289c74:
    // 0x289c74: 0x1611002d  bne         $s0, $s1, . + 4 + (0x2D << 2)
    ctx->pc = 0x289C74u;
    {
        const bool branch_taken_0x289c74 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 17));
        if (branch_taken_0x289c74) {
            ctx->pc = 0x289D2Cu;
            goto label_289d2c;
        }
    }
    ctx->pc = 0x289C7Cu;
    // 0x289c7c: 0xc1b6f58  jal         func_6DBD60
    ctx->pc = 0x289C7Cu;
    SET_GPR_U32(ctx, 31, 0x289C84u);
    ctx->pc = 0x289C80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x289C7Cu;
    // 0x289c80: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBD60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBD60u, 0x289C7Cu, 0x289C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x289C84u;
label_289c84:
    // 0x289c84: 0xc1c484a  jal         func_712128
    ctx->pc = 0x289C84u;
    SET_GPR_U32(ctx, 31, 0x289C8Cu);
    ctx->pc = 0x289C88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x289C84u;
    // 0x289c88: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712128u, 0x289C84u, 0x289C8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x289C8Cu;
label_289c8c:
    // 0x289c8c: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x289C8Cu;
    {
        const bool branch_taken_0x289c8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x289c8c) {
            ctx->pc = 0x289D2Cu;
            goto label_289d2c;
        }
    }
    ctx->pc = 0x289C94u;
label_289c94:
    // 0x289c94: 0xc07172c  jal         func_1C5CB0
    ctx->pc = 0x289C94u;
    SET_GPR_U32(ctx, 31, 0x289C9Cu);
    ctx->pc = 0x1C5CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C5CB0u, 0x289C94u, 0x289C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x289C9Cu;
label_289c9c:
    // 0x289c9c: 0xc1c484a  jal         func_712128
    ctx->pc = 0x289C9Cu;
    SET_GPR_U32(ctx, 31, 0x289CA4u);
    ctx->pc = 0x289CA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x289C9Cu;
    // 0x289ca0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712128u, 0x289C9Cu, 0x289CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x289CA4u;
label_289ca4:
    // 0x289ca4: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x289ca4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x289ca8: 0x3406b282  ori         $a2, $zero, 0xB282
    ctx->pc = 0x289ca8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)45698);
    // 0x289cac: 0x63438  dsll        $a2, $a2, 16
    ctx->pc = 0x289cacu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 16);
    // 0x289cb0: 0x34c698a0  ori         $a2, $a2, 0x98A0
    ctx->pc = 0x289cb0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)39072);
    // 0x289cb4: 0x63438  dsll        $a2, $a2, 16
    ctx->pc = 0x289cb4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 16);
    // 0x289cb8: 0x34c682a6  ori         $a2, $a2, 0x82A6
    ctx->pc = 0x289cb8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)33446);
    // 0x289cbc: 0x633f8  dsll        $a2, $a2, 15
    ctx->pc = 0x289cbcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 15);
    // 0x289cc0: 0x34c65450  ori         $a2, $a2, 0x5450
    ctx->pc = 0x289cc0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)21584);
    // 0x289cc4: 0x24635968  addiu       $v1, $v1, 0x5968
    ctx->pc = 0x289cc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 22888));
    // 0x289cc8: 0x3404b282  ori         $a0, $zero, 0xB282
    ctx->pc = 0x289cc8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)45698);
    // 0x289ccc: 0x42438  dsll        $a0, $a0, 16
    ctx->pc = 0x289cccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 16);
    // 0x289cd0: 0x348498a0  ori         $a0, $a0, 0x98A0
    ctx->pc = 0x289cd0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)39072);
    // 0x289cd4: 0x42438  dsll        $a0, $a0, 16
    ctx->pc = 0x289cd4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 16);
    // 0x289cd8: 0x34849e84  ori         $a0, $a0, 0x9E84
    ctx->pc = 0x289cd8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)40580);
    // 0x289cdc: 0x423f8  dsll        $a0, $a0, 15
    ctx->pc = 0x289cdcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 15);
    // 0x289ce0: 0x34845350  ori         $a0, $a0, 0x5350
    ctx->pc = 0x289ce0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21328);
    // 0x289ce4: 0x3405b282  ori         $a1, $zero, 0xB282
    ctx->pc = 0x289ce4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)45698);
    // 0x289ce8: 0x52c38  dsll        $a1, $a1, 16
    ctx->pc = 0x289ce8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 16);
    // 0x289cec: 0x34a598a0  ori         $a1, $a1, 0x98A0
    ctx->pc = 0x289cecu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)39072);
    // 0x289cf0: 0x52c38  dsll        $a1, $a1, 16
    ctx->pc = 0x289cf0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 16);
    // 0x289cf4: 0x34a59c9e  ori         $a1, $a1, 0x9C9E
    ctx->pc = 0x289cf4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)40094);
    // 0x289cf8: 0x52bf8  dsll        $a1, $a1, 15
    ctx->pc = 0x289cf8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 15);
    // 0x289cfc: 0x34a54350  ori         $a1, $a1, 0x4350
    ctx->pc = 0x289cfcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17232);
    // 0x289d00: 0x3402b282  ori         $v0, $zero, 0xB282
    ctx->pc = 0x289d00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)45698);
    // 0x289d04: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x289d04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x289d08: 0x344298a0  ori         $v0, $v0, 0x98A0
    ctx->pc = 0x289d08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39072);
    // 0x289d0c: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x289d0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x289d10: 0x344282a6  ori         $v0, $v0, 0x82A6
    ctx->pc = 0x289d10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)33446);
    // 0x289d14: 0x213f8  dsll        $v0, $v0, 15
    ctx->pc = 0x289d14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 15);
    // 0x289d18: 0x34424350  ori         $v0, $v0, 0x4350
    ctx->pc = 0x289d18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17232);
    // 0x289d1c: 0xfc620028  sd          $v0, 0x28($v1)
    ctx->pc = 0x289d1cu;
    WRITE64(ADD32(GPR_U32(ctx, 3), 40), GPR_U64(ctx, 2));
    // 0x289d20: 0xfc660010  sd          $a2, 0x10($v1)
    ctx->pc = 0x289d20u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 16), GPR_U64(ctx, 6));
    // 0x289d24: 0xfc640018  sd          $a0, 0x18($v1)
    ctx->pc = 0x289d24u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 24), GPR_U64(ctx, 4));
    // 0x289d28: 0xfc650020  sd          $a1, 0x20($v1)
    ctx->pc = 0x289d28u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 32), GPR_U64(ctx, 5));
label_289d2c:
    // 0x289d2c: 0xc0a2b06  jal         func_28AC18
    ctx->pc = 0x289D2Cu;
    SET_GPR_U32(ctx, 31, 0x289D34u);
    ctx->pc = 0x28AC18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28AC18u, 0x289D2Cu, 0x289D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x289D34u;
label_289d34:
    // 0x289d34: 0xc1c484a  jal         func_712128
    ctx->pc = 0x289D34u;
    SET_GPR_U32(ctx, 31, 0x289D3Cu);
    ctx->pc = 0x289D38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x289D34u;
    // 0x289d38: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712128u, 0x289D34u, 0x289D3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x289D3Cu;
label_289d3c:
    // 0x289d3c: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x289d3cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x289d40: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x289d40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x289d44: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x289D44u;
    SET_GPR_U32(ctx, 31, 0x289D4Cu);
    ctx->pc = 0x289D48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x289D44u;
    // 0x289d48: 0x34a54952  ori         $a1, $a1, 0x4952 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18770);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x289D44u, 0x289D4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x289D4Cu;
label_289d4c:
    // 0x289d4c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x289D4Cu;
    {
        const bool branch_taken_0x289d4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x289D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x289D4Cu;
        // 0x289d50: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x289d4c) {
            ctx->pc = 0x289D60u;
            goto label_289d60;
        }
    }
    ctx->pc = 0x289D54u;
    // 0x289d54: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x289d54u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x289d58: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x289D58u;
    SET_GPR_U32(ctx, 31, 0x289D60u);
    ctx->pc = 0x289D5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x289D58u;
    // 0x289d5c: 0x34a54952  ori         $a1, $a1, 0x4952 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18770);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x289D58u, 0x289D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x289D60u;
label_289d60:
    // 0x289d60: 0x9782f7ec  lhu         $v0, -0x814($gp)
    ctx->pc = 0x289d60u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294965228)));
    // 0x289d64: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x289d64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x289d68: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x289d68u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x289d6c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x289d6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x289d70: 0x3e00008  jr          $ra
    ctx->pc = 0x289D70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x289D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x289D70u;
        // 0x289d74: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x289D70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x289D78u;
}
