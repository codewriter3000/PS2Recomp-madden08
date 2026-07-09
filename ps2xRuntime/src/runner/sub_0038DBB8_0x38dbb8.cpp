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

// Function: sub_0038DBB8
// Address: 0x38dbb8 - 0x38dc10
void sub_0038DBB8_0x38dbb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0038DBB8_0x38dbb8");
#endif

    switch (ctx->pc) {
        case 0x38dbb8u: goto label_38dbb8;
        case 0x38dbbcu: goto label_38dbbc;
        case 0x38dbc0u: goto label_38dbc0;
        case 0x38dbc4u: goto label_38dbc4;
        case 0x38dbc8u: goto label_38dbc8;
        case 0x38dbccu: goto label_38dbcc;
        case 0x38dbd0u: goto label_38dbd0;
        case 0x38dbd4u: goto label_38dbd4;
        case 0x38dbd8u: goto label_38dbd8;
        case 0x38dbdcu: goto label_38dbdc;
        case 0x38dbe0u: goto label_38dbe0;
        case 0x38dbe4u: goto label_38dbe4;
        case 0x38dbe8u: goto label_38dbe8;
        case 0x38dbecu: goto label_38dbec;
        case 0x38dbf0u: goto label_38dbf0;
        case 0x38dbf4u: goto label_38dbf4;
        case 0x38dbf8u: goto label_38dbf8;
        case 0x38dbfcu: goto label_38dbfc;
        case 0x38dc00u: goto label_38dc00;
        case 0x38dc04u: goto label_38dc04;
        case 0x38dc08u: goto label_38dc08;
        case 0x38dc0cu: goto label_38dc0c;
        default: break;
    }

    ctx->pc = 0x38dbb8u;

label_38dbb8:
    // 0x38dbb8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x38dbb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_38dbbc:
    // 0x38dbbc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x38dbbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_38dbc0:
    // 0x38dbc0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x38dbc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_38dbc4:
    // 0x38dbc4: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x38dbc4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_38dbc8:
    // 0x38dbc8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38dbc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_38dbcc:
    // 0x38dbcc: 0xc0e3550  jal         func_38D540
label_38dbd0:
    if (ctx->pc == 0x38DBD0u) {
        ctx->pc = 0x38DBD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38DBCCu;
        // 0x38dbd0: 0xe0882d  daddu       $s1, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38DBD4u;
        goto label_38dbd4;
    }
    ctx->pc = 0x38DBCCu;
    SET_GPR_U32(ctx, 31, 0x38DBD4u);
    ctx->pc = 0x38DBD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38DBCCu;
    // 0x38dbd0: 0xe0882d  daddu       $s1, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38D540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38D540u, 0x38DBCCu, 0x38DBD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38DBD4u;
label_38dbd4:
    // 0x38dbd4: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x38dbd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_38dbd8:
    // 0x38dbd8: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x38dbd8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_38dbdc:
    // 0x38dbdc: 0x8c65002c  lw          $a1, 0x2C($v1)
    ctx->pc = 0x38dbdcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_38dbe0:
    // 0x38dbe0: 0xa0f809  jalr        $a1
label_38dbe4:
    if (ctx->pc == 0x38DBE4u) {
        ctx->pc = 0x38DBE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38DBE0u;
        // 0x38dbe4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38DBE8u;
        goto label_38dbe8;
    }
    ctx->pc = 0x38DBE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x38DBE8u);
        ctx->pc = 0x38DBE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38DBE0u;
        // 0x38dbe4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38DBE0u, 0x38DBE8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38DBE8u;
label_38dbe8:
    // 0x38dbe8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x38dbe8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_38dbec:
    // 0x38dbec: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x38dbecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_38dbf0:
    // 0x38dbf0: 0xc117104  jal         func_45C410
label_38dbf4:
    if (ctx->pc == 0x38DBF4u) {
        ctx->pc = 0x38DBF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38DBF0u;
        // 0x38dbf4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38DBF8u;
        goto label_38dbf8;
    }
    ctx->pc = 0x38DBF0u;
    SET_GPR_U32(ctx, 31, 0x38DBF8u);
    ctx->pc = 0x38DBF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38DBF0u;
    // 0x38dbf4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x38DBF0u, 0x38DBF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38DBF8u;
label_38dbf8:
    // 0x38dbf8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x38dbf8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_38dbfc:
    // 0x38dbfc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x38dbfcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_38dc00:
    // 0x38dc00: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38dc00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_38dc04:
    // 0x38dc04: 0x3e00008  jr          $ra
label_38dc08:
    if (ctx->pc == 0x38DC08u) {
        ctx->pc = 0x38DC08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38DC04u;
        // 0x38dc08: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38DC0Cu;
        goto label_38dc0c;
    }
    ctx->pc = 0x38DC04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38DC08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38DC04u;
        // 0x38dc08: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38DC04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38DC0Cu;
label_38dc0c:
    // 0x38dc0c: 0x0  nop
    ctx->pc = 0x38dc0cu;
    // NOP
}
