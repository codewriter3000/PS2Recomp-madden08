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

// Function: sub_0058DBB0
// Address: 0x58dbb0 - 0x58dc30
void sub_0058DBB0_0x58dbb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0058DBB0_0x58dbb0");
#endif

    switch (ctx->pc) {
        case 0x58dbd8u: goto label_58dbd8;
        case 0x58dbf0u: goto label_58dbf0;
        case 0x58dc10u: goto label_58dc10;
        default: break;
    }

    ctx->pc = 0x58dbb0u;

    // 0x58dbb0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x58dbb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x58dbb4: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x58dbb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x58dbb8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x58dbb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x58dbbc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x58dbbcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58dbc0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x58dbc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x58dbc4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x58dbc4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58dbc8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x58dbc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x58dbcc: 0x27939690  addiu       $s3, $gp, -0x6970
    ctx->pc = 0x58dbccu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 28), 4294940304));
    // 0x58dbd0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x58dbd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x58dbd4: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x58dbd4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
label_58dbd8:
    // 0x58dbd8: 0x538021  addu        $s0, $v0, $s3
    ctx->pc = 0x58dbd8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x58dbdc: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x58dbdcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x58dbe0: 0x10a00005  beqz        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x58DBE0u;
    {
        const bool branch_taken_0x58dbe0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x58DBE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58DBE0u;
        // 0x58dbe4: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58dbe0) {
            ctx->pc = 0x58DBF8u;
            goto label_58dbf8;
        }
    }
    ctx->pc = 0x58DBE8u;
    // 0x58dbe8: 0xc1636b8  jal         func_58DAE0
    ctx->pc = 0x58DBE8u;
    SET_GPR_U32(ctx, 31, 0x58DBF0u);
    ctx->pc = 0x58DBECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58DBE8u;
    // 0x58dbec: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58DAE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58DAE0u, 0x58DBE8u, 0x58DBF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58DBF0u;
label_58dbf0:
    // 0x58dbf0: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x58dbf0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x58dbf4: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x58dbf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_58dbf8:
    // 0x58dbf8: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x58dbf8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x58dbfc: 0x2e230002  sltiu       $v1, $s1, 0x2
    ctx->pc = 0x58dbfcu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x58dc00: 0x1460fff5  bnez        $v1, . + 4 + (-0xB << 2)
    ctx->pc = 0x58DC00u;
    {
        const bool branch_taken_0x58dc00 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x58DC04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58DC00u;
        // 0x58dc04: 0x111080  sll         $v0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58dc00) {
            ctx->pc = 0x58DBD8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_58dbd8;
        }
    }
    ctx->pc = 0x58DC08u;
    // 0x58dc08: 0xc1636a0  jal         func_58DA80
    ctx->pc = 0x58DC08u;
    SET_GPR_U32(ctx, 31, 0x58DC10u);
    ctx->pc = 0x58DA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58DA80u, 0x58DC08u, 0x58DC10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58DC10u;
label_58dc10:
    // 0x58dc10: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x58dc10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x58dc14: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x58dc14u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x58dc18: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x58dc18u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x58dc1c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x58dc1cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x58dc20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x58dc20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x58dc24: 0x3e00008  jr          $ra
    ctx->pc = 0x58DC24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x58DC28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58DC24u;
        // 0x58dc28: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58DC24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x58DC2Cu;
    // 0x58dc2c: 0x0  nop
    ctx->pc = 0x58dc2cu;
    // NOP
}
