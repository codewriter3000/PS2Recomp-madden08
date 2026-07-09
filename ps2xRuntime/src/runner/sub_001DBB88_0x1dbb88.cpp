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

// Function: sub_001DBB88
// Address: 0x1dbb88 - 0x1dbc68
void sub_001DBB88_0x1dbb88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DBB88_0x1dbb88");
#endif

    switch (ctx->pc) {
        case 0x1dbbc4u: goto label_1dbbc4;
        case 0x1dbbe8u: goto label_1dbbe8;
        case 0x1dbc30u: goto label_1dbc30;
        default: break;
    }

    ctx->pc = 0x1dbb88u;

    // 0x1dbb88: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1dbb88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1dbb8c: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x1dbb8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x1dbb90: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1dbb90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x1dbb94: 0x309000ff  andi        $s0, $a0, 0xFF
    ctx->pc = 0x1dbb94u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1dbb98: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1dbb98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1dbb9c: 0x2444f320  addiu       $a0, $v0, -0xCE0
    ctx->pc = 0x1dbb9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964000));
    // 0x1dbba0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1dbba0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1dbba4: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x1dbba4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x1dbba8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1dbba8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dbbac: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1dbbacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1dbbb0: 0x94620006  lhu         $v0, 0x6($v1)
    ctx->pc = 0x1dbbb0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x1dbbb4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1DBBB4u;
    {
        const bool branch_taken_0x1dbbb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DBBB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DBBB4u;
        // 0x1dbbb8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dbbb4) {
            ctx->pc = 0x1DBBCCu;
            goto label_1dbbcc;
        }
    }
    ctx->pc = 0x1DBBBCu;
    // 0x1dbbbc: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x1DBBBCu;
    {
        const bool branch_taken_0x1dbbbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DBBC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DBBBCu;
        // 0x1dbbc0: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dbbbc) {
            ctx->pc = 0x1DBC1Cu;
            goto label_1dbc1c;
        }
    }
    ctx->pc = 0x1DBBC4u;
label_1dbbc4:
    // 0x1dbbc4: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x1DBBC4u;
    {
        const bool branch_taken_0x1dbbc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DBBC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DBBC4u;
        // 0x1dbbc8: 0x94860006  lhu         $a2, 0x6($a0) (Delay Slot)
        SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dbbc4) {
            ctx->pc = 0x1DBC1Cu;
            goto label_1dbc1c;
        }
    }
    ctx->pc = 0x1DBBCCu;
label_1dbbcc:
    // 0x1dbbcc: 0x80630004  lb          $v1, 0x4($v1)
    ctx->pc = 0x1dbbccu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x1dbbd0: 0x4600012  bltz        $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x1DBBD0u;
    {
        const bool branch_taken_0x1dbbd0 = (GPR_S32(ctx, 3) < 0);
        if (branch_taken_0x1dbbd0) {
            ctx->pc = 0x1DBC1Cu;
            goto label_1dbc1c;
        }
    }
    ctx->pc = 0x1DBBD8u;
    // 0x1dbbd8: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x1dbbd8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dbbdc: 0x60382d  daddu       $a3, $v1, $zero
    ctx->pc = 0x1dbbdcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dbbe0: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x1dbbe0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1dbbe4: 0x24a2fff1  addiu       $v0, $a1, -0xF
    ctx->pc = 0x1dbbe4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967281));
label_1dbbe8:
    // 0x1dbbe8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1dbbe8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1dbbec: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1dbbecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1dbbf0: 0x482021  addu        $a0, $v0, $t0
    ctx->pc = 0x1dbbf0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x1dbbf4: 0x80830004  lb          $v1, 0x4($a0)
    ctx->pc = 0x1dbbf4u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1dbbf8: 0x14670004  bne         $v1, $a3, . + 4 + (0x4 << 2)
    ctx->pc = 0x1DBBF8u;
    {
        const bool branch_taken_0x1dbbf8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 7));
        ctx->pc = 0x1DBBFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DBBF8u;
        // 0x1dbbfc: 0x24a20001  addiu       $v0, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dbbf8) {
            ctx->pc = 0x1DBC0Cu;
            goto label_1dbc0c;
        }
    }
    ctx->pc = 0x1DBC00u;
    // 0x1dbc00: 0x94820006  lhu         $v0, 0x6($a0)
    ctx->pc = 0x1dbc00u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 6)));
    // 0x1dbc04: 0x1440ffef  bnez        $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x1DBC04u;
    {
        const bool branch_taken_0x1dbc04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DBC08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DBC04u;
        // 0x1dbc08: 0x24a20001  addiu       $v0, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dbc04) {
            ctx->pc = 0x1DBBC4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1dbbc4;
        }
    }
    ctx->pc = 0x1DBC0Cu;
label_1dbc0c:
    // 0x1dbc0c: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x1dbc0cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1dbc10: 0x2ca30057  sltiu       $v1, $a1, 0x57
    ctx->pc = 0x1dbc10u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)87) ? 1 : 0);
    // 0x1dbc14: 0x1460fff4  bnez        $v1, . + 4 + (-0xC << 2)
    ctx->pc = 0x1DBC14u;
    {
        const bool branch_taken_0x1dbc14 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DBC18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DBC14u;
        // 0x1dbc18: 0x24a2fff1  addiu       $v0, $a1, -0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967281));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dbc14) {
            ctx->pc = 0x1DBBE8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1dbbe8;
        }
    }
    ctx->pc = 0x1DBC1Cu;
label_1dbc1c:
    // 0x1dbc1c: 0x54c0000c  bnel        $a2, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x1DBC1Cu;
    {
        const bool branch_taken_0x1dbc1c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x1dbc1c) {
            ctx->pc = 0x1DBC20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DBC1Cu;
            // 0x1dbc20: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DBC50u;
            goto label_1dbc50;
        }
    }
    ctx->pc = 0x1DBC24u;
    // 0x1dbc24: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1dbc24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1dbc28: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x1DBC28u;
    SET_GPR_U32(ctx, 31, 0x1DBC30u);
    ctx->pc = 0x1DBC2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DBC28u;
    // 0x1dbc2c: 0x24052711  addiu       $a1, $zero, 0x2711 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10001));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x1DBC28u, 0x1DBC30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DBC30u;
label_1dbc30:
    // 0x1dbc30: 0x2623f320  addiu       $v1, $s1, -0xCE0
    ctx->pc = 0x1dbc30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4294964000));
    // 0x1dbc34: 0x1020c0  sll         $a0, $s0, 3
    ctx->pc = 0x1dbc34u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x1dbc38: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x1dbc38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1dbc3c: 0x3046ffff  andi        $a2, $v0, 0xFFFF
    ctx->pc = 0x1dbc3cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1dbc40: 0x80620004  lb          $v0, 0x4($v1)
    ctx->pc = 0x1dbc40u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x1dbc44: 0x4430001  bgezl       $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x1DBC44u;
    {
        const bool branch_taken_0x1dbc44 = (GPR_S32(ctx, 2) >= 0);
        if (branch_taken_0x1dbc44) {
            ctx->pc = 0x1DBC48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DBC44u;
            // 0x1dbc48: 0xa4660006  sh          $a2, 0x6($v1) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 3), 6), (uint16_t)GPR_U32(ctx, 6));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DBC4Cu;
            goto label_1dbc4c;
        }
    }
    ctx->pc = 0x1DBC4Cu;
label_1dbc4c:
    // 0x1dbc4c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x1dbc4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1dbc50:
    // 0x1dbc50: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x1dbc50u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dbc54: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1dbc54u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1dbc58: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1dbc58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1dbc5c: 0x3e00008  jr          $ra
    ctx->pc = 0x1DBC5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DBC60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DBC5Cu;
        // 0x1dbc60: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DBC5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DBC64u;
    // 0x1dbc64: 0x0  nop
    ctx->pc = 0x1dbc64u;
    // NOP
}
