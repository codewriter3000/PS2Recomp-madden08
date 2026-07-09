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

// Function: sub_0023DBB8
// Address: 0x23dbb8 - 0x23dc00
void sub_0023DBB8_0x23dbb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023DBB8_0x23dbb8");
#endif

    switch (ctx->pc) {
        case 0x23dbecu: goto label_23dbec;
        default: break;
    }

    ctx->pc = 0x23dbb8u;

    // 0x23dbb8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x23dbb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x23dbbc: 0x8f82df0c  lw          $v0, -0x20F4($gp)
    ctx->pc = 0x23dbbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958860)));
    // 0x23dbc0: 0x24037fff  addiu       $v1, $zero, 0x7FFF
    ctx->pc = 0x23dbc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x23dbc4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x23dbc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x23dbc8: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x23dbc8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x23dbcc: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x23dbccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x23dbd0: 0xa444000c  sh          $a0, 0xC($v0)
    ctx->pc = 0x23dbd0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 12), (uint16_t)GPR_U32(ctx, 4));
    // 0x23dbd4: 0x24a5c810  addiu       $a1, $a1, -0x37F0
    ctx->pc = 0x23dbd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952976));
    // 0x23dbd8: 0xac440038  sw          $a0, 0x38($v0)
    ctx->pc = 0x23dbd8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 56), GPR_U32(ctx, 4));
    // 0x23dbdc: 0x24460008  addiu       $a2, $v0, 0x8
    ctx->pc = 0x23dbdcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x23dbe0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x23dbe0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23dbe4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x23DBE4u;
    SET_GPR_U32(ctx, 31, 0x23DBECu);
    ctx->pc = 0x23DBE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23DBE4u;
    // 0x23dbe8: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x23DBE4u, 0x23DBECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23DBECu;
label_23dbec:
    // 0x23dbec: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x23dbecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23dbf0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x23dbf0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23dbf4: 0x3e00008  jr          $ra
    ctx->pc = 0x23DBF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23DBF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DBF4u;
        // 0x23dbf8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23DBF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23DBFCu;
    // 0x23dbfc: 0x0  nop
    ctx->pc = 0x23dbfcu;
    // NOP
}
