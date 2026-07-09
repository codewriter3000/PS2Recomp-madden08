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

// Function: FUN_0068db00
// Address: 0x68db00 - 0x68dc08
void FUN_0068db00_0x68db00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0068db00_0x68db00");
#endif

    switch (ctx->pc) {
        case 0x68db5cu: goto label_68db5c;
        default: break;
    }

    ctx->pc = 0x68db00u;

    // 0x68db00: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x68db00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x68db04: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x68db04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x68db08: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x68db08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x68db0c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x68db0cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68db10: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x68db10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x68db14: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x68db14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68db18: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x68db18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x68db1c: 0x24117fff  addiu       $s1, $zero, 0x7FFF
    ctx->pc = 0x68db1cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x68db20: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x68db20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x68db24: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x68db24u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68db28: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x68db28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x68db2c: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x68db2cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68db30: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x68db30u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68db34: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x68db34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x68db38: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x68db38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x68db3c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x68db3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68db40: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x68db40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x68db44: 0x37a50004  ori         $a1, $sp, 0x4
    ctx->pc = 0x68db44u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x68db48: 0xafb10004  sw          $s1, 0x4($sp)
    ctx->pc = 0x68db48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 17));
    // 0x68db4c: 0x37a60008  ori         $a2, $sp, 0x8
    ctx->pc = 0x68db4cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x68db50: 0xafb10008  sw          $s1, 0x8($sp)
    ctx->pc = 0x68db50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 17));
    // 0x68db54: 0xc19e3ba  jal         func_678EE8
    ctx->pc = 0x68DB54u;
    SET_GPR_U32(ctx, 31, 0x68DB5Cu);
    ctx->pc = 0x68DB58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68DB54u;
    // 0x68db58: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x678EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x678EE8u, 0x68DB54u, 0x68DB5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68DB5Cu;
label_68db5c:
    // 0x68db5c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x68db5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x68db60: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x68db60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x68db64: 0x10620015  beq         $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x68DB64u;
    {
        const bool branch_taken_0x68db64 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x68DB68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68DB64u;
        // 0x68db68: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68db64) {
            ctx->pc = 0x68DBBCu;
            goto label_68dbbc;
        }
    }
    ctx->pc = 0x68DB6Cu;
    // 0x68db6c: 0x28620003  slti        $v0, $v1, 0x3
    ctx->pc = 0x68db6cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x68db70: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x68DB70u;
    {
        const bool branch_taken_0x68db70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x68DB74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68DB70u;
        // 0x68db74: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68db70) {
            ctx->pc = 0x68DB88u;
            goto label_68db88;
        }
    }
    ctx->pc = 0x68DB78u;
    // 0x68db78: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x68DB78u;
    {
        const bool branch_taken_0x68db78 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x68DB7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68DB78u;
        // 0x68db7c: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68db78) {
            ctx->pc = 0x68DB9Cu;
            goto label_68db9c;
        }
    }
    ctx->pc = 0x68DB80u;
    // 0x68db80: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x68DB80u;
    {
        const bool branch_taken_0x68db80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68DB84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68DB80u;
        // 0x68db84: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68db80) {
            ctx->pc = 0x68DBE8u;
            goto label_68dbe8;
        }
    }
    ctx->pc = 0x68DB88u;
label_68db88:
    // 0x68db88: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x68db88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x68db8c: 0x1062000f  beq         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x68DB8Cu;
    {
        const bool branch_taken_0x68db8c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x68DB90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68DB8Cu;
        // 0x68db90: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68db8c) {
            ctx->pc = 0x68DBCCu;
            goto label_68dbcc;
        }
    }
    ctx->pc = 0x68DB94u;
    // 0x68db94: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x68DB94u;
    {
        const bool branch_taken_0x68db94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68DB98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68DB94u;
        // 0x68db98: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68db94) {
            ctx->pc = 0x68DBE8u;
            goto label_68dbe8;
        }
    }
    ctx->pc = 0x68DB9Cu;
label_68db9c:
    // 0x68db9c: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x68db9cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x68dba0: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x68dba0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x68dba4: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x68dba4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x68dba8: 0xae400000  sw          $zero, 0x0($s2)
    ctx->pc = 0x68dba8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
    // 0x68dbac: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x68dbacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x68dbb0: 0xae630000  sw          $v1, 0x0($s3)
    ctx->pc = 0x68dbb0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 3));
    // 0x68dbb4: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x68DBB4u;
    {
        const bool branch_taken_0x68dbb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68DBB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68DBB4u;
        // 0x68dbb8: 0xae820000  sw          $v0, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68dbb4) {
            ctx->pc = 0x68DBE0u;
            goto label_68dbe0;
        }
    }
    ctx->pc = 0x68DBBCu;
label_68dbbc:
    // 0x68dbbc: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x68dbbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x68dbc0: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x68dbc0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x68dbc4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x68DBC4u;
    {
        const bool branch_taken_0x68dbc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68DBC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68DBC4u;
        // 0x68dbc8: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68dbc4) {
            ctx->pc = 0x68DBD8u;
            goto label_68dbd8;
        }
    }
    ctx->pc = 0x68DBCCu;
label_68dbcc:
    // 0x68dbcc: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x68dbccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x68dbd0: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x68dbd0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x68dbd4: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x68dbd4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_68dbd8:
    // 0x68dbd8: 0xae710000  sw          $s1, 0x0($s3)
    ctx->pc = 0x68dbd8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 17));
    // 0x68dbdc: 0xae910000  sw          $s1, 0x0($s4)
    ctx->pc = 0x68dbdcu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 17));
label_68dbe0:
    // 0x68dbe0: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x68dbe0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68dbe4: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x68dbe4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_68dbe8:
    // 0x68dbe8: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x68dbe8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x68dbec: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x68dbecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x68dbf0: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x68dbf0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x68dbf4: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x68dbf4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x68dbf8: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x68dbf8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x68dbfc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x68dbfcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x68dc00: 0x3e00008  jr          $ra
    ctx->pc = 0x68DC00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x68DC04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68DC00u;
        // 0x68dc04: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68DC00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68DC08u;
}
