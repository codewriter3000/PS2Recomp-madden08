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

// Function: sub_002B1878
// Address: 0x2b1878 - 0x2b18c0
void sub_002B1878_0x2b1878(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B1878_0x2b1878");
#endif

    switch (ctx->pc) {
        case 0x2b18a0u: goto label_2b18a0;
        default: break;
    }

    ctx->pc = 0x2b1878u;

    // 0x2b1878: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2b1878u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2b187c: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b187cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b1880: 0x3c060088  lui         $a2, 0x88
    ctx->pc = 0x2b1880u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
    // 0x2b1884: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x2b1884u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b1888: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2b1888u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2b188c: 0x24a51898  addiu       $a1, $a1, 0x1898
    ctx->pc = 0x2b188cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6296));
    // 0x2b1890: 0x24c662c8  addiu       $a2, $a2, 0x62C8
    ctx->pc = 0x2b1890u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 25288));
    // 0x2b1894: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2b1894u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b1898: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B1898u;
    SET_GPR_U32(ctx, 31, 0x2B18A0u);
    ctx->pc = 0x2B189Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B1898u;
    // 0x2b189c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B1898u, 0x2B18A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B18A0u;
label_2b18a0:
    // 0x2b18a0: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2B18A0u;
    {
        const bool branch_taken_0x2b18a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b18a0) {
            ctx->pc = 0x2B18A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B18A0u;
            // 0x2b18a4: 0xaf800228  sw          $zero, 0x228($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 552), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B18B0u;
            goto label_2b18b0;
        }
    }
    ctx->pc = 0x2B18A8u;
    // 0x2b18a8: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x2b18a8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b18ac: 0xaf820228  sw          $v0, 0x228($gp)
    ctx->pc = 0x2b18acu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 552), GPR_U32(ctx, 2));
label_2b18b0:
    // 0x2b18b0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2b18b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b18b4: 0x3e00008  jr          $ra
    ctx->pc = 0x2B18B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B18B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B18B4u;
        // 0x2b18b8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B18B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B18BCu;
    // 0x2b18bc: 0x0  nop
    ctx->pc = 0x2b18bcu;
    // NOP
}
