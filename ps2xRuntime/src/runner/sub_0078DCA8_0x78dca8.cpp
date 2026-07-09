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

// Function: sub_0078DCA8
// Address: 0x78dca8 - 0x78ddc8
void sub_0078DCA8_0x78dca8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0078DCA8_0x78dca8");
#endif

    switch (ctx->pc) {
        case 0x78dce8u: goto label_78dce8;
        default: break;
    }

    ctx->pc = 0x78dca8u;

    // 0x78dca8: 0x3c060095  lui         $a2, 0x95
    ctx->pc = 0x78dca8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)149 << 16));
    // 0x78dcac: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x78dcacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x78dcb0: 0x24c50820  addiu       $a1, $a2, 0x820
    ctx->pc = 0x78dcb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 2080));
    // 0x78dcb4: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x78dcb4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x950824u));
    // 0x78dcb8: 0x54430006  bnel        $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x78DCB8u;
    {
        const bool branch_taken_0x78dcb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x78dcb8) {
            ctx->pc = 0x78DCBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78DCB8u;
            // 0x78dcbc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78DCD4u;
            goto label_78dcd4;
        }
    }
    ctx->pc = 0x78DCC0u;
    // 0x78dcc0: 0x8cc30820  lw          $v1, 0x820($a2)
    ctx->pc = 0x78dcc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 2080)));
    // 0x78dcc4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x78dcc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x78dcc8: 0xaca00004  sw          $zero, 0x4($a1)
    ctx->pc = 0x78dcc8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 0));
    // 0x78dccc: 0xac43b9e4  sw          $v1, -0x461C($v0)
    ctx->pc = 0x78dcccu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x88B9E4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x88B9E4u, _value); } while (0);
    // 0x78dcd0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x78dcd0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_78dcd4:
    // 0x78dcd4: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x78dcd4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x78dcd8: 0x24090002  addiu       $t1, $zero, 0x2
    ctx->pc = 0x78dcd8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x78dcdc: 0x3c070095  lui         $a3, 0x95
    ctx->pc = 0x78dcdcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)149 << 16));
    // 0x78dce0: 0x3c080095  lui         $t0, 0x95
    ctx->pc = 0x78dce0u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)149 << 16));
    // 0x78dce4: 0x0  nop
    ctx->pc = 0x78dce4u;
    // NOP
label_78dce8:
    // 0x78dce8: 0x10ca001a  beq         $a2, $t2, . + 4 + (0x1A << 2)
    ctx->pc = 0x78DCE8u;
    {
        const bool branch_taken_0x78dce8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 10));
        ctx->pc = 0x78DCECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78DCE8u;
        // 0x78dcec: 0x28c20002  slti        $v0, $a2, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x78dce8) {
            ctx->pc = 0x78DD54u;
            goto label_78dd54;
        }
    }
    ctx->pc = 0x78DCF0u;
    // 0x78dcf0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x78DCF0u;
    {
        const bool branch_taken_0x78dcf0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x78dcf0) {
            ctx->pc = 0x78DD08u;
            goto label_78dd08;
        }
    }
    ctx->pc = 0x78DCF8u;
    // 0x78dcf8: 0x10c00007  beqz        $a2, . + 4 + (0x7 << 2)
    ctx->pc = 0x78DCF8u;
    {
        const bool branch_taken_0x78dcf8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x78DCFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78DCF8u;
        // 0x78dcfc: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78dcf8) {
            ctx->pc = 0x78DD18u;
            goto label_78dd18;
        }
    }
    ctx->pc = 0x78DD00u;
    // 0x78dd00: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x78DD00u;
    {
        const bool branch_taken_0x78dd00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x78dd00) {
            ctx->pc = 0x78DDBCu;
            goto label_78ddbc;
        }
    }
    ctx->pc = 0x78DD08u;
label_78dd08:
    // 0x78dd08: 0x10c90021  beq         $a2, $t1, . + 4 + (0x21 << 2)
    ctx->pc = 0x78DD08u;
    {
        const bool branch_taken_0x78dd08 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 9));
        ctx->pc = 0x78DD0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78DD08u;
        // 0x78dd0c: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78dd08) {
            ctx->pc = 0x78DD90u;
            goto label_78dd90;
        }
    }
    ctx->pc = 0x78DD10u;
    // 0x78dd10: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x78DD10u;
    {
        const bool branch_taken_0x78dd10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x78dd10) {
            ctx->pc = 0x78DDBCu;
            goto label_78ddbc;
        }
    }
    ctx->pc = 0x78DD18u;
label_78dd18:
    // 0x78dd18: 0x3c030095  lui         $v1, 0x95
    ctx->pc = 0x78dd18u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)149 << 16));
    // 0x78dd1c: 0x246507e0  addiu       $a1, $v1, 0x7E0
    ctx->pc = 0x78dd1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 2016));
    // 0x78dd20: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x78dd20u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x9507E4u));
    // 0x78dd24: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x78DD24u;
    {
        const bool branch_taken_0x78dd24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x78DD28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78DD24u;
        // 0x78dd28: 0x906207e0  lbu         $v0, 0x7E0($v1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2016)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78dd24) {
            ctx->pc = 0x78DD34u;
            goto label_78dd34;
        }
    }
    ctx->pc = 0x78DD2Cu;
    // 0x78dd2c: 0xa082002a  sb          $v0, 0x2A($a0)
    ctx->pc = 0x78dd2cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 42), (uint8_t)GPR_U32(ctx, 2));
    // 0x78dd30: 0xaca00004  sw          $zero, 0x4($a1)
    ctx->pc = 0x78dd30u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 0));
label_78dd34:
    // 0x78dd34: 0x3c030095  lui         $v1, 0x95
    ctx->pc = 0x78dd34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)149 << 16));
    // 0x78dd38: 0x24650800  addiu       $a1, $v1, 0x800
    ctx->pc = 0x78dd38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 2048));
    // 0x78dd3c: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x78dd3cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x950804u));
    // 0x78dd40: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x78DD40u;
    {
        const bool branch_taken_0x78dd40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x78DD44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78DD40u;
        // 0x78dd44: 0x94620800  lhu         $v0, 0x800($v1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 2048)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78dd40) {
            ctx->pc = 0x78DDACu;
            goto label_78ddac;
        }
    }
    ctx->pc = 0x78DD48u;
    // 0x78dd48: 0xa4820026  sh          $v0, 0x26($a0)
    ctx->pc = 0x78dd48u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 38), (uint16_t)GPR_U32(ctx, 2));
    // 0x78dd4c: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x78DD4Cu;
    {
        const bool branch_taken_0x78dd4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x78DD50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78DD4Cu;
        // 0x78dd50: 0xaca00004  sw          $zero, 0x4($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78dd4c) {
            ctx->pc = 0x78DDACu;
            goto label_78ddac;
        }
    }
    ctx->pc = 0x78DD54u;
label_78dd54:
    // 0x78dd54: 0x24e307e0  addiu       $v1, $a3, 0x7E0
    ctx->pc = 0x78dd54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 2016));
    // 0x78dd58: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x78dd58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x78dd5c: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x78DD5Cu;
    {
        const bool branch_taken_0x78dd5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x78dd5c) {
            ctx->pc = 0x78DD60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78DD5Cu;
            // 0x78dd60: 0x25030800  addiu       $v1, $t0, 0x800 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), 2048));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78DD74u;
            goto label_78dd74;
        }
    }
    ctx->pc = 0x78DD64u;
    // 0x78dd64: 0x90620008  lbu         $v0, 0x8($v1)
    ctx->pc = 0x78dd64u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x78dd68: 0xa082002b  sb          $v0, 0x2B($a0)
    ctx->pc = 0x78dd68u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 43), (uint8_t)GPR_U32(ctx, 2));
    // 0x78dd6c: 0xac60000c  sw          $zero, 0xC($v1)
    ctx->pc = 0x78dd6cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 0));
    // 0x78dd70: 0x25030800  addiu       $v1, $t0, 0x800
    ctx->pc = 0x78dd70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), 2048));
label_78dd74:
    // 0x78dd74: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x78dd74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x78dd78: 0x5040000d  beql        $v0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x78DD78u;
    {
        const bool branch_taken_0x78dd78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x78dd78) {
            ctx->pc = 0x78DD7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78DD78u;
            // 0x78dd7c: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78DDB0u;
            goto label_78ddb0;
        }
    }
    ctx->pc = 0x78DD80u;
    // 0x78dd80: 0x94620008  lhu         $v0, 0x8($v1)
    ctx->pc = 0x78dd80u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x78dd84: 0xa4820028  sh          $v0, 0x28($a0)
    ctx->pc = 0x78dd84u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 40), (uint16_t)GPR_U32(ctx, 2));
    // 0x78dd88: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x78DD88u;
    {
        const bool branch_taken_0x78dd88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x78DD8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78DD88u;
        // 0x78dd8c: 0xac60000c  sw          $zero, 0xC($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78dd88) {
            ctx->pc = 0x78DDACu;
            goto label_78ddac;
        }
    }
    ctx->pc = 0x78DD90u;
label_78dd90:
    // 0x78dd90: 0x24e307e0  addiu       $v1, $a3, 0x7E0
    ctx->pc = 0x78dd90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 2016));
    // 0x78dd94: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x78dd94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x78dd98: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x78DD98u;
    {
        const bool branch_taken_0x78dd98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x78dd98) {
            ctx->pc = 0x78DD9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78DD98u;
            // 0x78dd9c: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78DDB0u;
            goto label_78ddb0;
        }
    }
    ctx->pc = 0x78DDA0u;
    // 0x78dda0: 0x90620010  lbu         $v0, 0x10($v1)
    ctx->pc = 0x78dda0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x78dda4: 0xa082002c  sb          $v0, 0x2C($a0)
    ctx->pc = 0x78dda4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 44), (uint8_t)GPR_U32(ctx, 2));
    // 0x78dda8: 0xac600014  sw          $zero, 0x14($v1)
    ctx->pc = 0x78dda8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 0));
label_78ddac:
    // 0x78ddac: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x78ddacu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_78ddb0:
    // 0x78ddb0: 0x28c20004  slti        $v0, $a2, 0x4
    ctx->pc = 0x78ddb0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x78ddb4: 0x1440ffcc  bnez        $v0, . + 4 + (-0x34 << 2)
    ctx->pc = 0x78DDB4u;
    {
        const bool branch_taken_0x78ddb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x78DDB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78DDB4u;
        // 0x78ddb8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78ddb4) {
            ctx->pc = 0x78DCE8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_78dce8;
        }
    }
    ctx->pc = 0x78DDBCu;
label_78ddbc:
    // 0x78ddbc: 0x3e00008  jr          $ra
    ctx->pc = 0x78DDBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78DDBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x78DDC4u;
    // 0x78ddc4: 0x0  nop
    ctx->pc = 0x78ddc4u;
    // NOP
}
