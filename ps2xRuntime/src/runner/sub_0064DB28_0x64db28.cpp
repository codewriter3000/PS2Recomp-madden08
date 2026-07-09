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

// Function: sub_0064DB28
// Address: 0x64db28 - 0x64dc10
void sub_0064DB28_0x64db28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0064DB28_0x64db28");
#endif

    switch (ctx->pc) {
        case 0x64db9cu: goto label_64db9c;
        case 0x64dbf4u: goto label_64dbf4;
        default: break;
    }

    ctx->pc = 0x64db28u;

    // 0x64db28: 0x3c024e49  lui         $v0, 0x4E49
    ctx->pc = 0x64db28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20041 << 16));
    // 0x64db2c: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x64db2cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x64db30: 0x34424247  ori         $v0, $v0, 0x4247
    ctx->pc = 0x64db30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16967);
    // 0x64db34: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x64db34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x64db38: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x64db38u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x64db3c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x64db3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x64db40: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x64db40u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x64db44: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x64db44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x64db48: 0xafa70004  sw          $a3, 0x4($sp)
    ctx->pc = 0x64db48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 7));
    // 0x64db4c: 0x27a2000c  addiu       $v0, $sp, 0xC
    ctx->pc = 0x64db4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
    // 0x64db50: 0xafa3000c  sw          $v1, 0xC($sp)
    ctx->pc = 0x64db50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 3));
    // 0x64db54: 0x27a90030  addiu       $t1, $sp, 0x30
    ctx->pc = 0x64db54u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x64db58: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x64db58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x64db5c: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x64db5cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x64db60: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x64db60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x64db64: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x64db64u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64db68: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x64db68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x64db6c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x64db6cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64db70: 0xac470004  sw          $a3, 0x4($v0)
    ctx->pc = 0x64db70u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 7));
    // 0x64db74: 0xafa40028  sw          $a0, 0x28($sp)
    ctx->pc = 0x64db74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 4));
    // 0x64db78: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x64db78u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64db7c: 0xafa50020  sw          $a1, 0x20($sp)
    ctx->pc = 0x64db7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 5));
    // 0x64db80: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x64db80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64db84: 0xad230004  sw          $v1, 0x4($t1)
    ctx->pc = 0x64db84u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 4), GPR_U32(ctx, 3));
    // 0x64db88: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x64db88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64db8c: 0xad230008  sw          $v1, 0x8($t1)
    ctx->pc = 0x64db8cu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 8), GPR_U32(ctx, 3));
    // 0x64db90: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x64db90u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64db94: 0xc1fea56  jal         func_7FA958
    ctx->pc = 0x64DB94u;
    SET_GPR_U32(ctx, 31, 0x64DB9Cu);
    ctx->pc = 0x64DB98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64DB94u;
    // 0x64db98: 0xafa00030  sw          $zero, 0x30($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA958u, 0x64DB94u, 0x64DB9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64DB9Cu;
label_64db9c:
    // 0x64db9c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x64db9cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64dba0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x64dba0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64dba4: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x64DBA4u;
    {
        const bool branch_taken_0x64dba4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x64DBA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64DBA4u;
        // 0x64dba8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64dba4) {
            ctx->pc = 0x64DBC8u;
            goto label_64dbc8;
        }
    }
    ctx->pc = 0x64DBACu;
    // 0x64dbac: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x64dbacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x64dbb0: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x64DBB0u;
    {
        const bool branch_taken_0x64dbb0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x64DBB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64DBB0u;
        // 0x64dbb4: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64dbb0) {
            ctx->pc = 0x64DBC8u;
            goto label_64dbc8;
        }
    }
    ctx->pc = 0x64DBB8u;
    // 0x64dbb8: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x64DBB8u;
    {
        const bool branch_taken_0x64dbb8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x64DBBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64DBB8u;
        // 0x64dbbc: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64dbb8) {
            ctx->pc = 0x64DBC8u;
            goto label_64dbc8;
        }
    }
    ctx->pc = 0x64DBC0u;
    // 0x64dbc0: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x64DBC0u;
    {
        const bool branch_taken_0x64dbc0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x64DBC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64DBC0u;
        // 0x64dbc4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64dbc0) {
            ctx->pc = 0x64DBD0u;
            goto label_64dbd0;
        }
    }
    ctx->pc = 0x64DBC8u;
label_64dbc8:
    // 0x64dbc8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x64dbc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x64dbcc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x64dbccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_64dbd0:
    // 0x64dbd0: 0x1482000a  bne         $a0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x64DBD0u;
    {
        const bool branch_taken_0x64dbd0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x64DBD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64DBD0u;
        // 0x64dbd4: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64dbd0) {
            ctx->pc = 0x64DBFCu;
            goto label_64dbfc;
        }
    }
    ctx->pc = 0x64DBD8u;
    // 0x64dbd8: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x64DBD8u;
    {
        const bool branch_taken_0x64dbd8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x64DBDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64DBD8u;
        // 0x64dbdc: 0x3c054e49  lui         $a1, 0x4E49 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20041 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64dbd8) {
            ctx->pc = 0x64DBFCu;
            goto label_64dbfc;
        }
    }
    ctx->pc = 0x64DBE0u;
    // 0x64dbe0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x64dbe0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64dbe4: 0x34a54247  ori         $a1, $a1, 0x4247
    ctx->pc = 0x64dbe4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16967);
    // 0x64dbe8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x64dbe8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64dbec: 0xc1fe59e  jal         func_7F9678
    ctx->pc = 0x64DBECu;
    SET_GPR_U32(ctx, 31, 0x64DBF4u);
    ctx->pc = 0x64DBF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64DBECu;
    // 0x64dbf0: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9678u, 0x64DBECu, 0x64DBF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64DBF4u;
label_64dbf4:
    // 0x64dbf4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x64dbf4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64dbf8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x64dbf8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_64dbfc:
    // 0x64dbfc: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x64dbfcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64dc00: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x64dc00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x64dc04: 0x3e00008  jr          $ra
    ctx->pc = 0x64DC04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x64DC08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64DC04u;
        // 0x64dc08: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x64DC04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x64DC0Cu;
    // 0x64dc0c: 0x0  nop
    ctx->pc = 0x64dc0cu;
    // NOP
}
