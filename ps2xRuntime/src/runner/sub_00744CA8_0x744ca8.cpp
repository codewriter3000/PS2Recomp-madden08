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

// Function: sub_00744CA8
// Address: 0x744ca8 - 0x744d78
void sub_00744CA8_0x744ca8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00744CA8_0x744ca8");
#endif

    switch (ctx->pc) {
        case 0x744ca8u: goto label_744ca8;
        case 0x744cacu: goto label_744cac;
        case 0x744cb0u: goto label_744cb0;
        case 0x744cb4u: goto label_744cb4;
        case 0x744cb8u: goto label_744cb8;
        case 0x744cbcu: goto label_744cbc;
        case 0x744cc0u: goto label_744cc0;
        case 0x744cc4u: goto label_744cc4;
        case 0x744cc8u: goto label_744cc8;
        case 0x744cccu: goto label_744ccc;
        case 0x744cd0u: goto label_744cd0;
        case 0x744cd4u: goto label_744cd4;
        case 0x744cd8u: goto label_744cd8;
        case 0x744cdcu: goto label_744cdc;
        case 0x744ce0u: goto label_744ce0;
        case 0x744ce4u: goto label_744ce4;
        case 0x744ce8u: goto label_744ce8;
        case 0x744cecu: goto label_744cec;
        case 0x744cf0u: goto label_744cf0;
        case 0x744cf4u: goto label_744cf4;
        case 0x744cf8u: goto label_744cf8;
        case 0x744cfcu: goto label_744cfc;
        case 0x744d00u: goto label_744d00;
        case 0x744d04u: goto label_744d04;
        case 0x744d08u: goto label_744d08;
        case 0x744d0cu: goto label_744d0c;
        case 0x744d10u: goto label_744d10;
        case 0x744d14u: goto label_744d14;
        case 0x744d18u: goto label_744d18;
        case 0x744d1cu: goto label_744d1c;
        case 0x744d20u: goto label_744d20;
        case 0x744d24u: goto label_744d24;
        case 0x744d28u: goto label_744d28;
        case 0x744d2cu: goto label_744d2c;
        case 0x744d30u: goto label_744d30;
        case 0x744d34u: goto label_744d34;
        case 0x744d38u: goto label_744d38;
        case 0x744d3cu: goto label_744d3c;
        case 0x744d40u: goto label_744d40;
        case 0x744d44u: goto label_744d44;
        case 0x744d48u: goto label_744d48;
        case 0x744d4cu: goto label_744d4c;
        case 0x744d50u: goto label_744d50;
        case 0x744d54u: goto label_744d54;
        case 0x744d58u: goto label_744d58;
        case 0x744d5cu: goto label_744d5c;
        case 0x744d60u: goto label_744d60;
        case 0x744d64u: goto label_744d64;
        case 0x744d68u: goto label_744d68;
        case 0x744d6cu: goto label_744d6c;
        case 0x744d70u: goto label_744d70;
        case 0x744d74u: goto label_744d74;
        default: break;
    }

    ctx->pc = 0x744ca8u;

label_744ca8:
    // 0x744ca8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x744ca8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_744cac:
    // 0x744cac: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x744cacu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_744cb0:
    // 0x744cb0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x744cb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_744cb4:
    // 0x744cb4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x744cb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_744cb8:
    // 0x744cb8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x744cb8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_744cbc:
    // 0x744cbc: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x744cbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_744cc0:
    // 0x744cc0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x744cc0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_744cc4:
    // 0x744cc4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x744cc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_744cc8:
    // 0x744cc8: 0x8e280000  lw          $t0, 0x0($s1)
    ctx->pc = 0x744cc8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_744ccc:
    // 0x744ccc: 0x1100000b  beqz        $t0, . + 4 + (0xB << 2)
label_744cd0:
    if (ctx->pc == 0x744CD0u) {
        ctx->pc = 0x744CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x744CCCu;
        // 0x744cd0: 0x30b2003f  andi        $s2, $a1, 0x3F (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)63);
        ctx->in_delay_slot = false;
        ctx->pc = 0x744CD4u;
        goto label_744cd4;
    }
    ctx->pc = 0x744CCCu;
    {
        const bool branch_taken_0x744ccc = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x744CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x744CCCu;
        // 0x744cd0: 0x30b2003f  andi        $s2, $a1, 0x3F (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)63);
        ctx->in_delay_slot = false;
        if (branch_taken_0x744ccc) {
            ctx->pc = 0x744CFCu;
            goto label_744cfc;
        }
    }
    ctx->pc = 0x744CD4u;
label_744cd4:
    // 0x744cd4: 0x26260404  addiu       $a2, $s1, 0x404
    ctx->pc = 0x744cd4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 1028));
label_744cd8:
    // 0x744cd8: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x744cd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_744cdc:
    // 0x744cdc: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x744cdcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
label_744ce0:
    // 0x744ce0: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x744ce0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_744ce4:
    // 0x744ce4: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x744ce4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
label_744ce8:
    // 0x744ce8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x744ce8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_744cec:
    // 0x744cec: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x744cecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
label_744cf0:
    // 0x744cf0: 0xe8182b  sltu        $v1, $a3, $t0
    ctx->pc = 0x744cf0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
label_744cf4:
    // 0x744cf4: 0x1460fff8  bnez        $v1, . + 4 + (-0x8 << 2)
label_744cf8:
    if (ctx->pc == 0x744CF8u) {
        ctx->pc = 0x744CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x744CF4u;
        // 0x744cf8: 0x448026  xor         $s0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x744CFCu;
        goto label_744cfc;
    }
    ctx->pc = 0x744CF4u;
    {
        const bool branch_taken_0x744cf4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x744CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x744CF4u;
        // 0x744cf8: 0x448026  xor         $s0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x744cf4) {
            ctx->pc = 0x744CD8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_744cd8;
        }
    }
    ctx->pc = 0x744CFCu;
label_744cfc:
    // 0x744cfc: 0x8e220904  lw          $v0, 0x904($s1)
    ctx->pc = 0x744cfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2308)));
label_744d00:
    // 0x744d00: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_744d04:
    if (ctx->pc == 0x744D04u) {
        ctx->pc = 0x744D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x744D00u;
        // 0x744d04: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x744D08u;
        goto label_744d08;
    }
    ctx->pc = 0x744D00u;
    {
        const bool branch_taken_0x744d00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x744D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x744D00u;
        // 0x744d04: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x744d00) {
            ctx->pc = 0x744D1Cu;
            goto label_744d1c;
        }
    }
    ctx->pc = 0x744D08u;
label_744d08:
    // 0x744d08: 0x8e260000  lw          $a2, 0x0($s1)
    ctx->pc = 0x744d08u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_744d0c:
    // 0x744d0c: 0x40f809  jalr        $v0
label_744d10:
    if (ctx->pc == 0x744D10u) {
        ctx->pc = 0x744D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x744D0Cu;
        // 0x744d10: 0x26250404  addiu       $a1, $s1, 0x404 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 1028));
        ctx->in_delay_slot = false;
        ctx->pc = 0x744D14u;
        goto label_744d14;
    }
    ctx->pc = 0x744D0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x744D14u);
        ctx->pc = 0x744D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x744D0Cu;
        // 0x744d10: 0x26250404  addiu       $a1, $s1, 0x404 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 1028));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x744D0Cu, 0x744D14u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x744D14u;
label_744d14:
    // 0x744d14: 0x2021826  xor         $v1, $s0, $v0
    ctx->pc = 0x744d14u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) ^ GPR_U64(ctx, 2));
label_744d18:
    // 0x744d18: 0x62800b  movn        $s0, $v1, $v0
    ctx->pc = 0x744d18u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
label_744d1c:
    // 0x744d1c: 0x101c00  sll         $v1, $s0, 16
    ctx->pc = 0x744d1cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 16));
label_744d20:
    // 0x744d20: 0x122080  sll         $a0, $s2, 2
    ctx->pc = 0x744d20u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
label_744d24:
    // 0x744d24: 0x2038026  xor         $s0, $s0, $v1
    ctx->pc = 0x744d24u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) ^ GPR_U64(ctx, 3));
label_744d28:
    // 0x744d28: 0x26220804  addiu       $v0, $s1, 0x804
    ctx->pc = 0x744d28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 2052));
label_744d2c:
    // 0x744d2c: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x744d2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_744d30:
    // 0x744d30: 0x3203003f  andi        $v1, $s0, 0x3F
    ctx->pc = 0x744d30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)63);
label_744d34:
    // 0x744d34: 0x2038023  subu        $s0, $s0, $v1
    ctx->pc = 0x744d34u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
label_744d38:
    // 0x744d38: 0x8c870000  lw          $a3, 0x0($a0)
    ctx->pc = 0x744d38u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_744d3c:
    // 0x744d3c: 0x2128021  addu        $s0, $s0, $s2
    ctx->pc = 0x744d3cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
label_744d40:
    // 0x744d40: 0x10f00004  beq         $a3, $s0, . + 4 + (0x4 << 2)
label_744d44:
    if (ctx->pc == 0x744D44u) {
        ctx->pc = 0x744D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x744D40u;
        // 0x744d44: 0x71827  nor         $v1, $zero, $a3 (Delay Slot)
        SET_GPR_U64(ctx, 3, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 7)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x744D48u;
        goto label_744d48;
    }
    ctx->pc = 0x744D40u;
    {
        const bool branch_taken_0x744d40 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 16));
        ctx->pc = 0x744D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x744D40u;
        // 0x744d44: 0x71827  nor         $v1, $zero, $a3 (Delay Slot)
        SET_GPR_U64(ctx, 3, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x744d40) {
            ctx->pc = 0x744D54u;
            goto label_744d54;
        }
    }
    ctx->pc = 0x744D48u;
label_744d48:
    // 0x744d48: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x744d48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_744d4c:
    // 0x744d4c: 0x3442fffe  ori         $v0, $v0, 0xFFFE
    ctx->pc = 0x744d4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65534);
label_744d50:
    // 0x744d50: 0x43800b  movn        $s0, $v0, $v1
    ctx->pc = 0x744d50u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
label_744d54:
    // 0x744d54: 0xac900000  sw          $s0, 0x0($a0)
    ctx->pc = 0x744d54u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 16));
label_744d58:
    // 0x744d58: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x744d58u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_744d5c:
    // 0x744d5c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x744d5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_744d60:
    // 0x744d60: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x744d60u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_744d64:
    // 0x744d64: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x744d64u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_744d68:
    // 0x744d68: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x744d68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_744d6c:
    // 0x744d6c: 0x3e00008  jr          $ra
label_744d70:
    if (ctx->pc == 0x744D70u) {
        ctx->pc = 0x744D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x744D6Cu;
        // 0x744d70: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x744D74u;
        goto label_744d74;
    }
    ctx->pc = 0x744D6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x744D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x744D6Cu;
        // 0x744d70: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x744D6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x744D74u;
label_744d74:
    // 0x744d74: 0x0  nop
    ctx->pc = 0x744d74u;
    // NOP
}
