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

// Function: sub_0022DBE0
// Address: 0x22dbe0 - 0x22dc38
void sub_0022DBE0_0x22dbe0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022DBE0_0x22dbe0");
#endif

    switch (ctx->pc) {
        case 0x22dc24u: goto label_22dc24;
        default: break;
    }

    ctx->pc = 0x22dbe0u;

    // 0x22dbe0: 0x8f83db68  lw          $v1, -0x2498($gp)
    ctx->pc = 0x22dbe0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957928)));
    // 0x22dbe4: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x22dbe4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x22dbe8: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x22dbe8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x22dbec: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x22dbecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x22dbf0: 0x83182b  sltu        $v1, $a0, $v1
    ctx->pc = 0x22dbf0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x22dbf4: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x22DBF4u;
    {
        const bool branch_taken_0x22dbf4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x22DBF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22DBF4u;
        // 0x22dbf8: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22dbf4) {
            ctx->pc = 0x22DC24u;
            goto label_22dc24;
        }
    }
    ctx->pc = 0x22DBFCu;
    // 0x22dbfc: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x22dbfcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x22dc00: 0x8c624758  lw          $v0, 0x4758($v1)
    ctx->pc = 0x22dc00u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x884758u));
    // 0x22dc04: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x22DC04u;
    {
        const bool branch_taken_0x22dc04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x22DC08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22DC04u;
        // 0x22dc08: 0x24664758  addiu       $a2, $v1, 0x4758 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 18264));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22dc04) {
            ctx->pc = 0x22DC24u;
            goto label_22dc24;
        }
    }
    ctx->pc = 0x22DC0Cu;
    // 0x22dc0c: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x22dc0cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x22dc10: 0xa4c40004  sh          $a0, 0x4($a2)
    ctx->pc = 0x22dc10u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 4), (uint16_t)GPR_U32(ctx, 4));
    // 0x22dc14: 0x24a578a0  addiu       $a1, $a1, 0x78A0
    ctx->pc = 0x22dc14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30880));
    // 0x22dc18: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x22dc18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22dc1c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x22DC1Cu;
    SET_GPR_U32(ctx, 31, 0x22DC24u);
    ctx->pc = 0x22DC20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22DC1Cu;
    // 0x22dc20: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x22DC1Cu, 0x22DC24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22DC24u;
label_22dc24:
    // 0x22dc24: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x22dc24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22dc28: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x22dc28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22dc2c: 0x3e00008  jr          $ra
    ctx->pc = 0x22DC2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22DC30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22DC2Cu;
        // 0x22dc30: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22DC2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22DC34u;
    // 0x22dc34: 0x0  nop
    ctx->pc = 0x22dc34u;
    // NOP
}
