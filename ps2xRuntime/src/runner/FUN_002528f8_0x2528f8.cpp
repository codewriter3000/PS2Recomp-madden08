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

// Function: FUN_002528f8
// Address: 0x2528f8 - 0x252968
void FUN_002528f8_0x2528f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002528f8_0x2528f8");
#endif

    switch (ctx->pc) {
        case 0x252914u: goto label_252914;
        case 0x25294cu: goto label_25294c;
        default: break;
    }

    ctx->pc = 0x2528f8u;

    // 0x2528f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2528f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2528fc: 0x8f82e688  lw          $v0, -0x1978($gp)
    ctx->pc = 0x2528fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960776)));
    // 0x252900: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x252900u;
    {
        const bool branch_taken_0x252900 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x252904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252900u;
        // 0x252904: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x252900) {
            ctx->pc = 0x25293Cu;
            goto label_25293c;
        }
    }
    ctx->pc = 0x252908u;
    // 0x252908: 0x24040044  addiu       $a0, $zero, 0x44
    ctx->pc = 0x252908u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x25290c: 0xc1f2012  jal         func_7C8048
    ctx->pc = 0x25290Cu;
    SET_GPR_U32(ctx, 31, 0x252914u);
    ctx->pc = 0x252910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25290Cu;
    // 0x252910: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8048u, 0x25290Cu, 0x252914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252914u;
label_252914:
    // 0x252914: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x252914u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x252918: 0xac40003c  sw          $zero, 0x3C($v0)
    ctx->pc = 0x252918u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 60), GPR_U32(ctx, 0));
    // 0x25291c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x25291cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x252920: 0xac430038  sw          $v1, 0x38($v0)
    ctx->pc = 0x252920u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 56), GPR_U32(ctx, 3));
    // 0x252924: 0xaf82e688  sw          $v0, -0x1978($gp)
    ctx->pc = 0x252924u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294960776), GPR_U32(ctx, 2));
    // 0x252928: 0xa0400040  sb          $zero, 0x40($v0)
    ctx->pc = 0x252928u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 64), (uint8_t)GPR_U32(ctx, 0));
    // 0x25292c: 0xac400028  sw          $zero, 0x28($v0)
    ctx->pc = 0x25292cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 40), GPR_U32(ctx, 0));
    // 0x252930: 0xac40002c  sw          $zero, 0x2C($v0)
    ctx->pc = 0x252930u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 44), GPR_U32(ctx, 0));
    // 0x252934: 0xac400030  sw          $zero, 0x30($v0)
    ctx->pc = 0x252934u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 48), GPR_U32(ctx, 0));
    // 0x252938: 0xa4400034  sh          $zero, 0x34($v0)
    ctx->pc = 0x252938u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 52), (uint16_t)GPR_U32(ctx, 0));
label_25293c:
    // 0x25293c: 0x3c054457  lui         $a1, 0x4457
    ctx->pc = 0x25293cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17495 << 16));
    // 0x252940: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x252940u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252944: 0xc19bb5e  jal         func_66ED78
    ctx->pc = 0x252944u;
    SET_GPR_U32(ctx, 31, 0x25294Cu);
    ctx->pc = 0x252948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252944u;
    // 0x252948: 0x34a54150  ori         $a1, $a1, 0x4150 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16720);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ED78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ED78u, 0x252944u, 0x25294Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25294Cu;
label_25294c:
    // 0x25294c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x25294Cu;
    {
        const bool branch_taken_0x25294c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x252950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25294Cu;
        // 0x252950: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25294c) {
            ctx->pc = 0x252960u;
            goto label_252960;
        }
    }
    ctx->pc = 0x252954u;
    // 0x252954: 0x8f83e688  lw          $v1, -0x1978($gp)
    ctx->pc = 0x252954u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960776)));
    // 0x252958: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x252958u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x25295c: 0xa0620040  sb          $v0, 0x40($v1)
    ctx->pc = 0x25295cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 64), (uint8_t)GPR_U32(ctx, 2));
label_252960:
    // 0x252960: 0x3e00008  jr          $ra
    ctx->pc = 0x252960u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x252964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252960u;
        // 0x252964: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x252960u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x252968u;
}
