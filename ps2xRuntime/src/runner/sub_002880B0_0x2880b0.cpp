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

// Function: sub_002880B0
// Address: 0x2880b0 - 0x288140
void sub_002880B0_0x2880b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002880B0_0x2880b0");
#endif

    switch (ctx->pc) {
        case 0x288120u: goto label_288120;
        default: break;
    }

    ctx->pc = 0x2880b0u;

    // 0x2880b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2880b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2880b4: 0x8f83f77c  lw          $v1, -0x884($gp)
    ctx->pc = 0x2880b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965116)));
    // 0x2880b8: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x2880b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x2880bc: 0x1062001c  beq         $v1, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x2880BCu;
    {
        const bool branch_taken_0x2880bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2880C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2880BCu;
        // 0x2880c0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2880bc) {
            ctx->pc = 0x288130u;
            goto label_288130;
        }
    }
    ctx->pc = 0x2880C4u;
    // 0x2880c4: 0x8f83f794  lw          $v1, -0x86C($gp)
    ctx->pc = 0x2880c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965140)));
    // 0x2880c8: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x2880c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x2880cc: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x2880ccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x2880d0: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x2880D0u;
    {
        const bool branch_taken_0x2880d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2880D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2880D0u;
        // 0x2880d4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2880d0) {
            ctx->pc = 0x288104u;
            goto label_288104;
        }
    }
    ctx->pc = 0x2880D8u;
    // 0x2880d8: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x2880d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2880dc: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2880DCu;
    {
        const bool branch_taken_0x2880dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2880E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2880DCu;
        // 0x2880e0: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2880dc) {
            ctx->pc = 0x288104u;
            goto label_288104;
        }
    }
    ctx->pc = 0x2880E4u;
    // 0x2880e4: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2880E4u;
    {
        const bool branch_taken_0x2880e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2880E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2880E4u;
        // 0x2880e8: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2880e4) {
            ctx->pc = 0x288104u;
            goto label_288104;
        }
    }
    ctx->pc = 0x2880ECu;
    // 0x2880ec: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2880ECu;
    {
        const bool branch_taken_0x2880ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2880F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2880ECu;
        // 0x2880f0: 0x24020016  addiu       $v0, $zero, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2880ec) {
            ctx->pc = 0x288104u;
            goto label_288104;
        }
    }
    ctx->pc = 0x2880F4u;
    // 0x2880f4: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2880F4u;
    {
        const bool branch_taken_0x2880f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2880F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2880F4u;
        // 0x2880f8: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2880f4) {
            ctx->pc = 0x288104u;
            goto label_288104;
        }
    }
    ctx->pc = 0x2880FCu;
    // 0x2880fc: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2880FCu;
    {
        const bool branch_taken_0x2880fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x288100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2880FCu;
        // 0x288100: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2880fc) {
            ctx->pc = 0x28810Cu;
            goto label_28810c;
        }
    }
    ctx->pc = 0x288104u;
label_288104:
    // 0x288104: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x288104u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x288108: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x288108u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_28810c:
    // 0x28810c: 0x14820005  bne         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x28810Cu;
    {
        const bool branch_taken_0x28810c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x288110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28810Cu;
        // 0x288110: 0x24027fff  addiu       $v0, $zero, 0x7FFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28810c) {
            ctx->pc = 0x288124u;
            goto label_288124;
        }
    }
    ctx->pc = 0x288114u;
    // 0x288114: 0x8f84f77c  lw          $a0, -0x884($gp)
    ctx->pc = 0x288114u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965116)));
    // 0x288118: 0xc074f3a  jal         func_1D3CE8
    ctx->pc = 0x288118u;
    SET_GPR_U32(ctx, 31, 0x288120u);
    ctx->pc = 0x28811Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x288118u;
    // 0x28811c: 0x8f85f778  lw          $a1, -0x888($gp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965112)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3CE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3CE8u, 0x288118u, 0x288120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x288120u;
label_288120:
    // 0x288120: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x288120u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
label_288124:
    // 0x288124: 0x2403003f  addiu       $v1, $zero, 0x3F
    ctx->pc = 0x288124u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x288128: 0xaf82f77c  sw          $v0, -0x884($gp)
    ctx->pc = 0x288128u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294965116), GPR_U32(ctx, 2));
    // 0x28812c: 0xaf83f790  sw          $v1, -0x870($gp)
    ctx->pc = 0x28812cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294965136), GPR_U32(ctx, 3));
label_288130:
    // 0x288130: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x288130u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x288134: 0x3e00008  jr          $ra
    ctx->pc = 0x288134u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x288138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x288134u;
        // 0x288138: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x288134u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28813Cu;
    // 0x28813c: 0x0  nop
    ctx->pc = 0x28813cu;
    // NOP
}
