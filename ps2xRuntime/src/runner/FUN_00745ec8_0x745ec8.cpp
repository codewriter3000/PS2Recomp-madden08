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

// Function: FUN_00745ec8
// Address: 0x745ec8 - 0x745f90
void FUN_00745ec8_0x745ec8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00745ec8_0x745ec8");
#endif

    switch (ctx->pc) {
        case 0x745ec8u: goto label_745ec8;
        case 0x745eccu: goto label_745ecc;
        case 0x745ed0u: goto label_745ed0;
        case 0x745ed4u: goto label_745ed4;
        case 0x745ed8u: goto label_745ed8;
        case 0x745edcu: goto label_745edc;
        case 0x745ee0u: goto label_745ee0;
        case 0x745ee4u: goto label_745ee4;
        case 0x745ee8u: goto label_745ee8;
        case 0x745eecu: goto label_745eec;
        case 0x745ef0u: goto label_745ef0;
        case 0x745ef4u: goto label_745ef4;
        case 0x745ef8u: goto label_745ef8;
        case 0x745efcu: goto label_745efc;
        case 0x745f00u: goto label_745f00;
        case 0x745f04u: goto label_745f04;
        case 0x745f08u: goto label_745f08;
        case 0x745f0cu: goto label_745f0c;
        case 0x745f10u: goto label_745f10;
        case 0x745f14u: goto label_745f14;
        case 0x745f18u: goto label_745f18;
        case 0x745f1cu: goto label_745f1c;
        case 0x745f20u: goto label_745f20;
        case 0x745f24u: goto label_745f24;
        case 0x745f28u: goto label_745f28;
        case 0x745f2cu: goto label_745f2c;
        case 0x745f30u: goto label_745f30;
        case 0x745f34u: goto label_745f34;
        case 0x745f38u: goto label_745f38;
        case 0x745f3cu: goto label_745f3c;
        case 0x745f40u: goto label_745f40;
        case 0x745f44u: goto label_745f44;
        case 0x745f48u: goto label_745f48;
        case 0x745f4cu: goto label_745f4c;
        case 0x745f50u: goto label_745f50;
        case 0x745f54u: goto label_745f54;
        case 0x745f58u: goto label_745f58;
        case 0x745f5cu: goto label_745f5c;
        case 0x745f60u: goto label_745f60;
        case 0x745f64u: goto label_745f64;
        case 0x745f68u: goto label_745f68;
        case 0x745f6cu: goto label_745f6c;
        case 0x745f70u: goto label_745f70;
        case 0x745f74u: goto label_745f74;
        case 0x745f78u: goto label_745f78;
        case 0x745f7cu: goto label_745f7c;
        case 0x745f80u: goto label_745f80;
        case 0x745f84u: goto label_745f84;
        case 0x745f88u: goto label_745f88;
        case 0x745f8cu: goto label_745f8c;
        default: break;
    }

    ctx->pc = 0x745ec8u;

label_745ec8:
    // 0x745ec8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x745ec8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_745ecc:
    // 0x745ecc: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x745eccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_745ed0:
    // 0x745ed0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x745ed0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_745ed4:
    // 0x745ed4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x745ed4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_745ed8:
    // 0x745ed8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x745ed8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_745edc:
    // 0x745edc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x745edcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_745ee0:
    // 0x745ee0: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x745ee0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_745ee4:
    // 0x745ee4: 0x16400005  bnez        $s2, . + 4 + (0x5 << 2)
label_745ee8:
    if (ctx->pc == 0x745EE8u) {
        ctx->pc = 0x745EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x745EE4u;
        // 0x745ee8: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x745EECu;
        goto label_745eec;
    }
    ctx->pc = 0x745EE4u;
    {
        const bool branch_taken_0x745ee4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x745EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x745EE4u;
        // 0x745ee8: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x745ee4) {
            ctx->pc = 0x745EFCu;
            goto label_745efc;
        }
    }
    ctx->pc = 0x745EECu;
label_745eec:
    // 0x745eec: 0x5620000b  bnel        $s1, $zero, . + 4 + (0xB << 2)
label_745ef0:
    if (ctx->pc == 0x745EF0u) {
        ctx->pc = 0x745EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x745EECu;
        // 0x745ef0: 0xae000e4c  sw          $zero, 0xE4C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 3660), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x745EF4u;
        goto label_745ef4;
    }
    ctx->pc = 0x745EECu;
    {
        const bool branch_taken_0x745eec = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x745eec) {
            ctx->pc = 0x745EF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x745EECu;
            // 0x745ef0: 0xae000e4c  sw          $zero, 0xE4C($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 3660), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x745F1Cu;
            goto label_745f1c;
        }
    }
    ctx->pc = 0x745EF4u;
label_745ef4:
    // 0x745ef4: 0x10000009  b           . + 4 + (0x9 << 2)
label_745ef8:
    if (ctx->pc == 0x745EF8u) {
        ctx->pc = 0x745EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x745EF4u;
        // 0x745ef8: 0xae000e48  sw          $zero, 0xE48($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 3656), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x745EFCu;
        goto label_745efc;
    }
    ctx->pc = 0x745EF4u;
    {
        const bool branch_taken_0x745ef4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x745EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x745EF4u;
        // 0x745ef8: 0xae000e48  sw          $zero, 0xE48($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 3656), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x745ef4) {
            ctx->pc = 0x745F1Cu;
            goto label_745f1c;
        }
    }
    ctx->pc = 0x745EFCu;
label_745efc:
    // 0x745efc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x745efcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_745f00:
    // 0x745f00: 0x56420007  bnel        $s2, $v0, . + 4 + (0x7 << 2)
label_745f04:
    if (ctx->pc == 0x745F04u) {
        ctx->pc = 0x745F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x745F00u;
        // 0x745f04: 0x8e0200f0  lw          $v0, 0xF0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 240)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x745F08u;
        goto label_745f08;
    }
    ctx->pc = 0x745F00u;
    {
        const bool branch_taken_0x745f00 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x745f00) {
            ctx->pc = 0x745F04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x745F00u;
            // 0x745f04: 0x8e0200f0  lw          $v0, 0xF0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 240)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x745F20u;
            goto label_745f20;
        }
    }
    ctx->pc = 0x745F08u;
label_745f08:
    // 0x745f08: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x745f08u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_745f0c:
    // 0x745f0c: 0x8c84a518  lw          $a0, -0x5AE8($a0)
    ctx->pc = 0x745f0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294944024)));
label_745f10:
    // 0x745f10: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x745f10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_745f14:
    // 0x745f14: 0xc1d2028  jal         func_7480A0
label_745f18:
    if (ctx->pc == 0x745F18u) {
        ctx->pc = 0x745F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x745F14u;
        // 0x745f18: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x745F1Cu;
        goto label_745f1c;
    }
    ctx->pc = 0x745F14u;
    SET_GPR_U32(ctx, 31, 0x745F1Cu);
    ctx->pc = 0x745F18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x745F14u;
    // 0x745f18: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7480A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7480A0u, 0x745F14u, 0x745F1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x745F1Cu;
label_745f1c:
    // 0x745f1c: 0x8e0200f0  lw          $v0, 0xF0($s0)
    ctx->pc = 0x745f1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 240)));
label_745f20:
    // 0x745f20: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x745f20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_745f24:
    // 0x745f24: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x745f24u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_745f28:
    // 0x745f28: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x745f28u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_745f2c:
    // 0x745f2c: 0x84440028  lh          $a0, 0x28($v0)
    ctx->pc = 0x745f2cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_745f30:
    // 0x745f30: 0x8c43002c  lw          $v1, 0x2C($v0)
    ctx->pc = 0x745f30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_745f34:
    // 0x745f34: 0x60f809  jalr        $v1
label_745f38:
    if (ctx->pc == 0x745F38u) {
        ctx->pc = 0x745F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x745F34u;
        // 0x745f38: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x745F3Cu;
        goto label_745f3c;
    }
    ctx->pc = 0x745F34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x745F3Cu);
        ctx->pc = 0x745F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x745F34u;
        // 0x745f38: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x745F34u, 0x745F3Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x745F3Cu;
label_745f3c:
    // 0x745f3c: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x745f3cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
label_745f40:
    // 0x745f40: 0x8c63a50c  lw          $v1, -0x5AF4($v1)
    ctx->pc = 0x745f40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294944012)));
label_745f44:
    // 0x745f44: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_745f48:
    if (ctx->pc == 0x745F48u) {
        ctx->pc = 0x745F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x745F44u;
        // 0x745f48: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x745F4Cu;
        goto label_745f4c;
    }
    ctx->pc = 0x745F44u;
    {
        const bool branch_taken_0x745f44 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x745F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x745F44u;
        // 0x745f48: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x745f44) {
            ctx->pc = 0x745F54u;
            goto label_745f54;
        }
    }
    ctx->pc = 0x745F4Cu;
label_745f4c:
    // 0x745f4c: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x745f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
label_745f50:
    // 0x745f50: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x745f50u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_745f54:
    // 0x745f54: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_745f58:
    if (ctx->pc == 0x745F58u) {
        ctx->pc = 0x745F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x745F54u;
        // 0x745f58: 0x3c054652  lui         $a1, 0x4652 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18002 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x745F5Cu;
        goto label_745f5c;
    }
    ctx->pc = 0x745F54u;
    {
        const bool branch_taken_0x745f54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x745F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x745F54u;
        // 0x745f58: 0x3c054652  lui         $a1, 0x4652 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18002 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x745f54) {
            ctx->pc = 0x745F78u;
            goto label_745f78;
        }
    }
    ctx->pc = 0x745F5Cu;
label_745f5c:
    // 0x745f5c: 0xafb10000  sw          $s1, 0x0($sp)
    ctx->pc = 0x745f5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
label_745f60:
    // 0x745f60: 0xafb20004  sw          $s2, 0x4($sp)
    ctx->pc = 0x745f60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 18));
label_745f64:
    // 0x745f64: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x745f64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_745f68:
    // 0x745f68: 0x34a55154  ori         $a1, $a1, 0x5154
    ctx->pc = 0x745f68u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20820);
label_745f6c:
    // 0x745f6c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x745f6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_745f70:
    // 0x745f70: 0xc1d096c  jal         func_7425B0
label_745f74:
    if (ctx->pc == 0x745F74u) {
        ctx->pc = 0x745F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x745F70u;
        // 0x745f74: 0x24070008  addiu       $a3, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x745F78u;
        goto label_745f78;
    }
    ctx->pc = 0x745F70u;
    SET_GPR_U32(ctx, 31, 0x745F78u);
    ctx->pc = 0x745F74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x745F70u;
    // 0x745f74: 0x24070008  addiu       $a3, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7425B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7425B0u, 0x745F70u, 0x745F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x745F78u;
label_745f78:
    // 0x745f78: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x745f78u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_745f7c:
    // 0x745f7c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x745f7cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_745f80:
    // 0x745f80: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x745f80u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_745f84:
    // 0x745f84: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x745f84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_745f88:
    // 0x745f88: 0x3e00008  jr          $ra
label_745f8c:
    if (ctx->pc == 0x745F8Cu) {
        ctx->pc = 0x745F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x745F88u;
        // 0x745f8c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x745F90u;
        goto label_fallthrough_0x745f88;
    }
    ctx->pc = 0x745F88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x745F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x745F88u;
        // 0x745f8c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x745F88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x745f88:
    ctx->pc = 0x745F90u;
}
