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

// Function: sub_00333D40
// Address: 0x333d40 - 0x333dd8
void sub_00333D40_0x333d40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00333D40_0x333d40");
#endif

    switch (ctx->pc) {
        case 0x333d40u: goto label_333d40;
        case 0x333d44u: goto label_333d44;
        case 0x333d48u: goto label_333d48;
        case 0x333d4cu: goto label_333d4c;
        case 0x333d50u: goto label_333d50;
        case 0x333d54u: goto label_333d54;
        case 0x333d58u: goto label_333d58;
        case 0x333d5cu: goto label_333d5c;
        case 0x333d60u: goto label_333d60;
        case 0x333d64u: goto label_333d64;
        case 0x333d68u: goto label_333d68;
        case 0x333d6cu: goto label_333d6c;
        case 0x333d70u: goto label_333d70;
        case 0x333d74u: goto label_333d74;
        case 0x333d78u: goto label_333d78;
        case 0x333d7cu: goto label_333d7c;
        case 0x333d80u: goto label_333d80;
        case 0x333d84u: goto label_333d84;
        case 0x333d88u: goto label_333d88;
        case 0x333d8cu: goto label_333d8c;
        case 0x333d90u: goto label_333d90;
        case 0x333d94u: goto label_333d94;
        case 0x333d98u: goto label_333d98;
        case 0x333d9cu: goto label_333d9c;
        case 0x333da0u: goto label_333da0;
        case 0x333da4u: goto label_333da4;
        case 0x333da8u: goto label_333da8;
        case 0x333dacu: goto label_333dac;
        case 0x333db0u: goto label_333db0;
        case 0x333db4u: goto label_333db4;
        case 0x333db8u: goto label_333db8;
        case 0x333dbcu: goto label_333dbc;
        case 0x333dc0u: goto label_333dc0;
        case 0x333dc4u: goto label_333dc4;
        case 0x333dc8u: goto label_333dc8;
        case 0x333dccu: goto label_333dcc;
        case 0x333dd0u: goto label_333dd0;
        case 0x333dd4u: goto label_333dd4;
        default: break;
    }

    ctx->pc = 0x333d40u;

label_333d40:
    // 0x333d40: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x333d40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_333d44:
    // 0x333d44: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x333d44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_333d48:
    // 0x333d48: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x333d48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_333d4c:
    // 0x333d4c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x333d4cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_333d50:
    // 0x333d50: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x333d50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_333d54:
    // 0x333d54: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x333d54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_333d58:
    // 0x333d58: 0xae200088  sw          $zero, 0x88($s1)
    ctx->pc = 0x333d58u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 136), GPR_U32(ctx, 0));
label_333d5c:
    // 0x333d5c: 0x8e070008  lw          $a3, 0x8($s0)
    ctx->pc = 0x333d5cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_333d60:
    // 0x333d60: 0x10e0000a  beqz        $a3, . + 4 + (0xA << 2)
label_333d64:
    if (ctx->pc == 0x333D64u) {
        ctx->pc = 0x333D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333D60u;
        // 0x333d64: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x333D68u;
        goto label_333d68;
    }
    ctx->pc = 0x333D60u;
    {
        const bool branch_taken_0x333d60 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x333D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333D60u;
        // 0x333d64: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x333d60) {
            ctx->pc = 0x333D8Cu;
            goto label_333d8c;
        }
    }
    ctx->pc = 0x333D68u;
label_333d68:
    // 0x333d68: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x333d68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_333d6c:
    // 0x333d6c: 0x26040010  addiu       $a0, $s0, 0x10
    ctx->pc = 0x333d6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_333d70:
    // 0x333d70: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x333d70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_333d74:
    // 0x333d74: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x333d74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_333d78:
    // 0x333d78: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x333d78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
label_333d7c:
    // 0x333d7c: 0xc7102b  sltu        $v0, $a2, $a3
    ctx->pc = 0x333d7cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
label_333d80:
    // 0x333d80: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x333d80u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
label_333d84:
    // 0x333d84: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
label_333d88:
    if (ctx->pc == 0x333D88u) {
        ctx->pc = 0x333D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333D84u;
        // 0x333d88: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x333D8Cu;
        goto label_333d8c;
    }
    ctx->pc = 0x333D84u;
    {
        const bool branch_taken_0x333d84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x333D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333D84u;
        // 0x333d88: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x333d84) {
            ctx->pc = 0x333D70u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_333d70;
        }
    }
    ctx->pc = 0x333D8Cu;
label_333d8c:
    // 0x333d8c: 0xc0ccf76  jal         func_333DD8
label_333d90:
    if (ctx->pc == 0x333D90u) {
        ctx->pc = 0x333D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333D8Cu;
        // 0x333d90: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x333D94u;
        goto label_333d94;
    }
    ctx->pc = 0x333D8Cu;
    SET_GPR_U32(ctx, 31, 0x333D94u);
    ctx->pc = 0x333D90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x333D8Cu;
    // 0x333d90: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x333DD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x333DD8u, 0x333D8Cu, 0x333D94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x333D94u;
label_333d94:
    // 0x333d94: 0x8e280010  lw          $t0, 0x10($s1)
    ctx->pc = 0x333d94u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_333d98:
    // 0x333d98: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x333d98u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_333d9c:
    // 0x333d9c: 0x8e060008  lw          $a2, 0x8($s0)
    ctx->pc = 0x333d9cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_333da0:
    // 0x333da0: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x333da0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
label_333da4:
    // 0x333da4: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x333da4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_333da8:
    // 0x333da8: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x333da8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_333dac:
    // 0x333dac: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x333dacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_333db0:
    // 0x333db0: 0x60f809  jalr        $v1
label_333db4:
    if (ctx->pc == 0x333DB4u) {
        ctx->pc = 0x333DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333DB0u;
        // 0x333db4: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x333DB8u;
        goto label_333db8;
    }
    ctx->pc = 0x333DB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x333DB8u);
        ctx->pc = 0x333DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333DB0u;
        // 0x333db4: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x333DB0u, 0x333DB8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x333DB8u;
label_333db8:
    // 0x333db8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x333db8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_333dbc:
    // 0x333dbc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x333dbcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_333dc0:
    // 0x333dc0: 0xae22008c  sw          $v0, 0x8C($s1)
    ctx->pc = 0x333dc0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 140), GPR_U32(ctx, 2));
label_333dc4:
    // 0x333dc4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x333dc4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_333dc8:
    // 0x333dc8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x333dc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_333dcc:
    // 0x333dcc: 0x3e00008  jr          $ra
label_333dd0:
    if (ctx->pc == 0x333DD0u) {
        ctx->pc = 0x333DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333DCCu;
        // 0x333dd0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x333DD4u;
        goto label_333dd4;
    }
    ctx->pc = 0x333DCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x333DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333DCCu;
        // 0x333dd0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x333DCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x333DD4u;
label_333dd4:
    // 0x333dd4: 0x0  nop
    ctx->pc = 0x333dd4u;
    // NOP
}
