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

// Function: sub_005E1078
// Address: 0x5e1078 - 0x5e10d8
void sub_005E1078_0x5e1078(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005E1078_0x5e1078");
#endif

    switch (ctx->pc) {
        case 0x5e10c8u: goto label_5e10c8;
        default: break;
    }

    ctx->pc = 0x5e1078u;

    // 0x5e1078: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5e1078u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5e107c: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x5e107cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x5e1080: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5e1080u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5e1084: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x5e1084u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x5e1088: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5e1088u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5e108c: 0x14820004  bne         $a0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5E108Cu;
    {
        const bool branch_taken_0x5e108c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x5E1090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E108Cu;
        // 0x5e1090: 0x30c600ff  andi        $a2, $a2, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e108c) {
            ctx->pc = 0x5E10A0u;
            goto label_5e10a0;
        }
    }
    ctx->pc = 0x5E1094u;
    // 0x5e1094: 0x8f829a24  lw          $v0, -0x65DC($gp)
    ctx->pc = 0x5e1094u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941220)));
    // 0x5e1098: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x5E1098u;
    {
        const bool branch_taken_0x5e1098 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E109Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E1098u;
        // 0x5e109c: 0xa445004e  sh          $a1, 0x4E($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 78), (uint16_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e1098) {
            ctx->pc = 0x5E10A8u;
            goto label_5e10a8;
        }
    }
    ctx->pc = 0x5E10A0u;
label_5e10a0:
    // 0x5e10a0: 0x8f829a24  lw          $v0, -0x65DC($gp)
    ctx->pc = 0x5e10a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941220)));
    // 0x5e10a4: 0xa445004c  sh          $a1, 0x4C($v0)
    ctx->pc = 0x5e10a4u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 76), (uint16_t)GPR_U32(ctx, 5));
label_5e10a8:
    // 0x5e10a8: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x5E10A8u;
    {
        const bool branch_taken_0x5e10a8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E10ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E10A8u;
        // 0x5e10ac: 0x8f839a24  lw          $v1, -0x65DC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941220)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e10a8) {
            ctx->pc = 0x5E10B8u;
            goto label_5e10b8;
        }
    }
    ctx->pc = 0x5E10B0u;
    // 0x5e10b0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5e10b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5e10b4: 0xac620050  sw          $v0, 0x50($v1)
    ctx->pc = 0x5e10b4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 80), GPR_U32(ctx, 2));
label_5e10b8:
    // 0x5e10b8: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x5E10B8u;
    {
        const bool branch_taken_0x5e10b8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E10BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E10B8u;
        // 0x5e10bc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e10b8) {
            ctx->pc = 0x5E10CCu;
            goto label_5e10cc;
        }
    }
    ctx->pc = 0x5E10C0u;
    // 0x5e10c0: 0xc1268f4  jal         func_49A3D0
    ctx->pc = 0x5E10C0u;
    SET_GPR_U32(ctx, 31, 0x5E10C8u);
    ctx->pc = 0x49A3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A3D0u, 0x5E10C0u, 0x5E10C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E10C8u;
label_5e10c8:
    // 0x5e10c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5e10c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_5e10cc:
    // 0x5e10cc: 0x3e00008  jr          $ra
    ctx->pc = 0x5E10CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5E10D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E10CCu;
        // 0x5e10d0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E10CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E10D4u;
    // 0x5e10d4: 0x0  nop
    ctx->pc = 0x5e10d4u;
    // NOP
}
