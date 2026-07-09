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

// Function: FUN_00262938
// Address: 0x262938 - 0x2629c8
void FUN_00262938_0x262938(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00262938_0x262938");
#endif

    switch (ctx->pc) {
        case 0x2629a0u: goto label_2629a0;
        case 0x2629bcu: goto label_2629bc;
        default: break;
    }

    ctx->pc = 0x262938u;

    // 0x262938: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x262938u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x26293c: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x26293cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x262940: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x262940u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x262944: 0x1082000d  beq         $a0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x262944u;
    {
        const bool branch_taken_0x262944 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x262948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262944u;
        // 0x262948: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x262944) {
            ctx->pc = 0x26297Cu;
            goto label_26297c;
        }
    }
    ctx->pc = 0x26294Cu;
    // 0x26294c: 0x28820005  slti        $v0, $a0, 0x5
    ctx->pc = 0x26294cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x262950: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x262950u;
    {
        const bool branch_taken_0x262950 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x262954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262950u;
        // 0x262954: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x262950) {
            ctx->pc = 0x262968u;
            goto label_262968;
        }
    }
    ctx->pc = 0x262958u;
    // 0x262958: 0x10820013  beq         $a0, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x262958u;
    {
        const bool branch_taken_0x262958 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x26295Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262958u;
        // 0x26295c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x262958) {
            ctx->pc = 0x2629A8u;
            goto label_2629a8;
        }
    }
    ctx->pc = 0x262960u;
    // 0x262960: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x262960u;
    {
        const bool branch_taken_0x262960 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x262960) {
            ctx->pc = 0x2629C0u;
            goto label_2629c0;
        }
    }
    ctx->pc = 0x262968u;
label_262968:
    // 0x262968: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x262968u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x26296c: 0x10820007  beq         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x26296Cu;
    {
        const bool branch_taken_0x26296c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x262970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26296Cu;
        // 0x262970: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26296c) {
            ctx->pc = 0x26298Cu;
            goto label_26298c;
        }
    }
    ctx->pc = 0x262974u;
    // 0x262974: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x262974u;
    {
        const bool branch_taken_0x262974 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x262974) {
            ctx->pc = 0x2629C0u;
            goto label_2629c0;
        }
    }
    ctx->pc = 0x26297Cu;
label_26297c:
    // 0x26297c: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x26297cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x262980: 0x8f87ed04  lw          $a3, -0x12FC($gp)
    ctx->pc = 0x262980u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962436)));
    // 0x262984: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x262984u;
    {
        const bool branch_taken_0x262984 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x262988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262984u;
        // 0x262988: 0x24a58f28  addiu       $a1, $a1, -0x70D8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938408));
        ctx->in_delay_slot = false;
        if (branch_taken_0x262984) {
            ctx->pc = 0x262998u;
            goto label_262998;
        }
    }
    ctx->pc = 0x26298Cu;
label_26298c:
    // 0x26298c: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x26298cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x262990: 0x8f87ed04  lw          $a3, -0x12FC($gp)
    ctx->pc = 0x262990u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962436)));
    // 0x262994: 0x24a58f58  addiu       $a1, $a1, -0x70A8
    ctx->pc = 0x262994u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938456));
label_262998:
    // 0x262998: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x262998u;
    SET_GPR_U32(ctx, 31, 0x2629A0u);
    ctx->pc = 0x26299Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262998u;
    // 0x26299c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x262998u, 0x2629A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2629A0u;
label_2629a0:
    // 0x2629a0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2629A0u;
    {
        const bool branch_taken_0x2629a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2629A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2629A0u;
        // 0x2629a4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2629a0) {
            ctx->pc = 0x2629C0u;
            goto label_2629c0;
        }
    }
    ctx->pc = 0x2629A8u;
label_2629a8:
    // 0x2629a8: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x2629a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x2629ac: 0x8f87ed04  lw          $a3, -0x12FC($gp)
    ctx->pc = 0x2629acu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962436)));
    // 0x2629b0: 0x24a58f88  addiu       $a1, $a1, -0x7078
    ctx->pc = 0x2629b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938504));
    // 0x2629b4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2629B4u;
    SET_GPR_U32(ctx, 31, 0x2629BCu);
    ctx->pc = 0x2629B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2629B4u;
    // 0x2629b8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2629B4u, 0x2629BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2629BCu;
label_2629bc:
    // 0x2629bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2629bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2629c0:
    // 0x2629c0: 0x3e00008  jr          $ra
    ctx->pc = 0x2629C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2629C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2629C0u;
        // 0x2629c4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2629C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2629C8u;
}
