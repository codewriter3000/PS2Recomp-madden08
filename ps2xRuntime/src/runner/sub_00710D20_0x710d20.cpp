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

// Function: sub_00710D20
// Address: 0x710d20 - 0x710df8
void sub_00710D20_0x710d20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00710D20_0x710d20");
#endif

    switch (ctx->pc) {
        case 0x710d54u: goto label_710d54;
        case 0x710dd8u: goto label_710dd8;
        case 0x710de4u: goto label_710de4;
        default: break;
    }

    ctx->pc = 0x710d20u;

    // 0x710d20: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x710d20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x710d24: 0x9382cbcc  lbu         $v0, -0x3434($gp)
    ctx->pc = 0x710d24u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294953932)));
    // 0x710d28: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x710d28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x710d2c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x710d2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x710d30: 0x1440002c  bnez        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x710D30u;
    {
        const bool branch_taken_0x710d30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x710D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x710D30u;
        // 0x710d34: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x710d30) {
            ctx->pc = 0x710DE4u;
            goto label_710de4;
        }
    }
    ctx->pc = 0x710D38u;
    // 0x710d38: 0x9382cbd4  lbu         $v0, -0x342C($gp)
    ctx->pc = 0x710d38u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294953940)));
    // 0x710d3c: 0x10400029  beqz        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x710D3Cu;
    {
        const bool branch_taken_0x710d3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x710D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x710D3Cu;
        // 0x710d40: 0x8f82cbd0  lw          $v0, -0x3430($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953936)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x710d3c) {
            ctx->pc = 0x710DE4u;
            goto label_710de4;
        }
    }
    ctx->pc = 0x710D44u;
    // 0x710d44: 0x5c400028  bgtzl       $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x710D44u;
    {
        const bool branch_taken_0x710d44 = (GPR_S32(ctx, 2) > 0);
        if (branch_taken_0x710d44) {
            ctx->pc = 0x710D48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x710D44u;
            // 0x710d48: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x710DE8u;
            goto label_710de8;
        }
    }
    ctx->pc = 0x710D4Cu;
    // 0x710d4c: 0xc1c425e  jal         func_710978
    ctx->pc = 0x710D4Cu;
    SET_GPR_U32(ctx, 31, 0x710D54u);
    ctx->pc = 0x710978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x710978u, 0x710D4Cu, 0x710D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x710D54u;
label_710d54:
    // 0x710d54: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x710d54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x710d58: 0x8c422bcc  lw          $v0, 0x2BCC($v0)
    ctx->pc = 0x710d58u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912BCCu));
    // 0x710d5c: 0xa380cbcc  sb          $zero, -0x3434($gp)
    ctx->pc = 0x710d5cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294953932), (uint8_t)GPR_U32(ctx, 0));
    // 0x710d60: 0x1a00000b  blez        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x710D60u;
    {
        const bool branch_taken_0x710d60 = (GPR_S32(ctx, 16) <= 0);
        ctx->pc = 0x710D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x710D60u;
        // 0x710d64: 0xaf825458  sw          $v0, 0x5458($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 21592), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x710d60) {
            ctx->pc = 0x710D90u;
            goto label_710d90;
        }
    }
    ctx->pc = 0x710D68u;
    // 0x710d68: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x710d68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x710d6c: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x710d6cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x710d70: 0x8c632bd0  lw          $v1, 0x2BD0($v1)
    ctx->pc = 0x710d70u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912BD0u));
    // 0x710d74: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x710d74u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x710d78: 0xac222bc8  sw          $v0, 0x2BC8($at)
    ctx->pc = 0x710d78u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x912BC8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912BC8u, _value); } while (0);
    // 0x710d7c: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x710d7cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x710d80: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x710D80u;
    {
        const bool branch_taken_0x710d80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x710d80) {
            ctx->pc = 0x710D84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x710D80u;
            // 0x710d84: 0xaf805458  sw          $zero, 0x5458($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 21592), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x710DA4u;
            goto label_710da4;
        }
    }
    ctx->pc = 0x710D88u;
    // 0x710d88: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x710D88u;
    {
        const bool branch_taken_0x710d88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x710D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x710D88u;
        // 0x710d8c: 0x8f855458  lw          $a1, 0x5458($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 21592)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x710d88) {
            ctx->pc = 0x710DACu;
            goto label_710dac;
        }
    }
    ctx->pc = 0x710D90u;
label_710d90:
    // 0x710d90: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x710D90u;
    {
        const bool branch_taken_0x710d90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x710d90) {
            ctx->pc = 0x710D94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x710D90u;
            // 0x710d94: 0x8f825460  lw          $v0, 0x5460($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 21600)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x710D98u;
            goto label_710d98;
        }
    }
    ctx->pc = 0x710D98u;
label_710d98:
    // 0x710d98: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x710d98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x710d9c: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x710d9cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x710da0: 0xac222bc8  sw          $v0, 0x2BC8($at)
    ctx->pc = 0x710da0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x912BC8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912BC8u, _value); } while (0);
label_710da4:
    // 0x710da4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x710da4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x710da8: 0x8ca52bc8  lw          $a1, 0x2BC8($a1)
    ctx->pc = 0x710da8u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x912BC8u));
label_710dac:
    // 0x710dac: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x710dacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x710db0: 0x8c422bd4  lw          $v0, 0x2BD4($v0)
    ctx->pc = 0x710db0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912BD4u));
    // 0x710db4: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x710db4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x710db8: 0xac252bcc  sw          $a1, 0x2BCC($at)
    ctx->pc = 0x710db8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x912BCCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912BCCu, _value); } while (0);
    // 0x710dbc: 0x51900  sll         $v1, $a1, 4
    ctx->pc = 0x710dbcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x710dc0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x710dc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x710dc4: 0x9064000c  lbu         $a0, 0xC($v1)
    ctx->pc = 0x710dc4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x710dc8: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x710DC8u;
    {
        const bool branch_taken_0x710dc8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x710DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x710DC8u;
        // 0x710dcc: 0x2402003c  addiu       $v0, $zero, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
        ctx->in_delay_slot = false;
        if (branch_taken_0x710dc8) {
            ctx->pc = 0x710DDCu;
            goto label_710ddc;
        }
    }
    ctx->pc = 0x710DD0u;
    // 0x710dd0: 0xc1c3fa0  jal         func_70FE80
    ctx->pc = 0x710DD0u;
    SET_GPR_U32(ctx, 31, 0x710DD8u);
    ctx->pc = 0x710DD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x710DD0u;
    // 0x710dd4: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70FE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70FE80u, 0x710DD0u, 0x710DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x710DD8u;
label_710dd8:
    // 0x710dd8: 0x2402003c  addiu       $v0, $zero, 0x3C
    ctx->pc = 0x710dd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
label_710ddc:
    // 0x710ddc: 0xc1c4220  jal         func_710880
    ctx->pc = 0x710DDCu;
    SET_GPR_U32(ctx, 31, 0x710DE4u);
    ctx->pc = 0x710DE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x710DDCu;
    // 0x710de0: 0xaf82cbd0  sw          $v0, -0x3430($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294953936), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x710880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x710880u, 0x710DDCu, 0x710DE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x710DE4u;
label_710de4:
    // 0x710de4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x710de4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_710de8:
    // 0x710de8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x710de8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x710dec: 0x3e00008  jr          $ra
    ctx->pc = 0x710DECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x710DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x710DECu;
        // 0x710df0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x710DECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x710DF4u;
    // 0x710df4: 0x0  nop
    ctx->pc = 0x710df4u;
    // NOP
}
