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

// Function: sub_0040DBC8
// Address: 0x40dbc8 - 0x40dc28
void sub_0040DBC8_0x40dbc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0040DBC8_0x40dbc8");
#endif

    switch (ctx->pc) {
        case 0x40dbf4u: goto label_40dbf4;
        case 0x40dbfcu: goto label_40dbfc;
        case 0x40dc18u: goto label_40dc18;
        default: break;
    }

    ctx->pc = 0x40dbc8u;

    // 0x40dbc8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x40dbc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x40dbcc: 0x8f8308f0  lw          $v1, 0x8F0($gp)
    ctx->pc = 0x40dbccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
    // 0x40dbd0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x40dbd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x40dbd4: 0x90620116  lbu         $v0, 0x116($v1)
    ctx->pc = 0x40dbd4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 278)));
    // 0x40dbd8: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x40DBD8u;
    {
        const bool branch_taken_0x40dbd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x40DBDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40DBD8u;
        // 0x40dbdc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40dbd8) {
            ctx->pc = 0x40DC1Cu;
            goto label_40dc1c;
        }
    }
    ctx->pc = 0x40DBE0u;
    // 0x40dbe0: 0x90620119  lbu         $v0, 0x119($v1)
    ctx->pc = 0x40dbe0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 281)));
    // 0x40dbe4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x40DBE4u;
    {
        const bool branch_taken_0x40dbe4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x40DBE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40DBE4u;
        // 0x40dbe8: 0x8f8208f0  lw          $v0, 0x8F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40dbe4) {
            ctx->pc = 0x40DC00u;
            goto label_40dc00;
        }
    }
    ctx->pc = 0x40DBECu;
    // 0x40dbec: 0xc1782c6  jal         func_5E0B18
    ctx->pc = 0x40DBECu;
    SET_GPR_U32(ctx, 31, 0x40DBF4u);
    ctx->pc = 0x5E0B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B18u, 0x40DBECu, 0x40DBF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40DBF4u;
label_40dbf4:
    // 0x40dbf4: 0xc102fda  jal         func_40BF68
    ctx->pc = 0x40DBF4u;
    SET_GPR_U32(ctx, 31, 0x40DBFCu);
    ctx->pc = 0x40DBF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40DBF4u;
    // 0x40dbf8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x40BF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40BF68u, 0x40DBF4u, 0x40DBFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40DBFCu;
label_40dbfc:
    // 0x40dbfc: 0x8f8208f0  lw          $v0, 0x8F0($gp)
    ctx->pc = 0x40dbfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
label_40dc00:
    // 0x40dc00: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x40dc00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x40dc04: 0x8c43010c  lw          $v1, 0x10C($v0)
    ctx->pc = 0x40dc04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 268)));
    // 0x40dc08: 0x14640004  bne         $v1, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x40DC08u;
    {
        const bool branch_taken_0x40dc08 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x40DC0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40DC08u;
        // 0x40dc0c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40dc08) {
            ctx->pc = 0x40DC1Cu;
            goto label_40dc1c;
        }
    }
    ctx->pc = 0x40DC10u;
    // 0x40dc10: 0xc10340a  jal         func_40D028
    ctx->pc = 0x40DC10u;
    SET_GPR_U32(ctx, 31, 0x40DC18u);
    ctx->pc = 0x40D028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40D028u, 0x40DC10u, 0x40DC18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40DC18u;
label_40dc18:
    // 0x40dc18: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x40dc18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_40dc1c:
    // 0x40dc1c: 0x3e00008  jr          $ra
    ctx->pc = 0x40DC1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x40DC20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40DC1Cu;
        // 0x40dc20: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x40DC1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x40DC24u;
    // 0x40dc24: 0x0  nop
    ctx->pc = 0x40dc24u;
    // NOP
}
