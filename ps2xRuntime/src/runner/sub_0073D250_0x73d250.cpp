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

// Function: sub_0073D250
// Address: 0x73d250 - 0x73d2e8
void sub_0073D250_0x73d250(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0073D250_0x73d250");
#endif

    switch (ctx->pc) {
        case 0x73d2a8u: goto label_73d2a8;
        case 0x73d2b8u: goto label_73d2b8;
        case 0x73d2c8u: goto label_73d2c8;
        case 0x73d2d8u: goto label_73d2d8;
        default: break;
    }

    ctx->pc = 0x73d250u;

    // 0x73d250: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x73d250u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x73d254: 0x2402007f  addiu       $v0, $zero, 0x7F
    ctx->pc = 0x73d254u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x73d258: 0x1482001f  bne         $a0, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x73D258u;
    {
        const bool branch_taken_0x73d258 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x73D25Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73D258u;
        // 0x73d25c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73d258) {
            ctx->pc = 0x73D2D8u;
            goto label_73d2d8;
        }
    }
    ctx->pc = 0x73D260u;
    // 0x73d260: 0x8f83cd18  lw          $v1, -0x32E8($gp)
    ctx->pc = 0x73d260u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954264)));
    // 0x73d264: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x73d264u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x73d268: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x73D268u;
    {
        const bool branch_taken_0x73d268 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x73D26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73D268u;
        // 0x73d26c: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x73d268) {
            ctx->pc = 0x73D2B0u;
            goto label_73d2b0;
        }
    }
    ctx->pc = 0x73D270u;
    // 0x73d270: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x73D270u;
    {
        const bool branch_taken_0x73d270 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x73d270) {
            ctx->pc = 0x73D274u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x73D270u;
            // 0x73d274: 0x34028000  ori         $v0, $zero, 0x8000 (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
            ctx->in_delay_slot = false;
            ctx->pc = 0x73D288u;
            goto label_73d288;
        }
    }
    ctx->pc = 0x73D278u;
    // 0x73d278: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x73D278u;
    {
        const bool branch_taken_0x73d278 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x73D27Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73D278u;
        // 0x73d27c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73d278) {
            ctx->pc = 0x73D2A0u;
            goto label_73d2a0;
        }
    }
    ctx->pc = 0x73D280u;
    // 0x73d280: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x73D280u;
    {
        const bool branch_taken_0x73d280 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x73d280) {
            ctx->pc = 0x73D2DCu;
            goto label_73d2dc;
        }
    }
    ctx->pc = 0x73D288u;
label_73d288:
    // 0x73d288: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x73D288u;
    {
        const bool branch_taken_0x73d288 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x73D28Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73D288u;
        // 0x73d28c: 0x34028001  ori         $v0, $zero, 0x8001 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32769);
        ctx->in_delay_slot = false;
        if (branch_taken_0x73d288) {
            ctx->pc = 0x73D2C0u;
            goto label_73d2c0;
        }
    }
    ctx->pc = 0x73D290u;
    // 0x73d290: 0x1062000f  beq         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x73D290u;
    {
        const bool branch_taken_0x73d290 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x73D294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73D290u;
        // 0x73d294: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73d290) {
            ctx->pc = 0x73D2D0u;
            goto label_73d2d0;
        }
    }
    ctx->pc = 0x73D298u;
    // 0x73d298: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x73D298u;
    {
        const bool branch_taken_0x73d298 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x73d298) {
            ctx->pc = 0x73D2DCu;
            goto label_73d2dc;
        }
    }
    ctx->pc = 0x73D2A0u;
label_73d2a0:
    // 0x73d2a0: 0xc1c7462  jal         func_71D188
    ctx->pc = 0x73D2A0u;
    SET_GPR_U32(ctx, 31, 0x73D2A8u);
    ctx->pc = 0x73D2A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73D2A0u;
    // 0x73d2a4: 0x24040100  addiu       $a0, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x71D188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x71D188u, 0x73D2A0u, 0x73D2A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73D2A8u;
label_73d2a8:
    // 0x73d2a8: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x73D2A8u;
    {
        const bool branch_taken_0x73d2a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73D2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73D2A8u;
        // 0x73d2ac: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73d2a8) {
            ctx->pc = 0x73D2DCu;
            goto label_73d2dc;
        }
    }
    ctx->pc = 0x73D2B0u;
label_73d2b0:
    // 0x73d2b0: 0xc1c7462  jal         func_71D188
    ctx->pc = 0x73D2B0u;
    SET_GPR_U32(ctx, 31, 0x73D2B8u);
    ctx->pc = 0x73D2B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73D2B0u;
    // 0x73d2b4: 0x24040200  addiu       $a0, $zero, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x71D188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x71D188u, 0x73D2B0u, 0x73D2B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73D2B8u;
label_73d2b8:
    // 0x73d2b8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x73D2B8u;
    {
        const bool branch_taken_0x73d2b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73D2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73D2B8u;
        // 0x73d2bc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73d2b8) {
            ctx->pc = 0x73D2DCu;
            goto label_73d2dc;
        }
    }
    ctx->pc = 0x73D2C0u;
label_73d2c0:
    // 0x73d2c0: 0xc1c7462  jal         func_71D188
    ctx->pc = 0x73D2C0u;
    SET_GPR_U32(ctx, 31, 0x73D2C8u);
    ctx->pc = 0x73D2C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73D2C0u;
    // 0x73d2c4: 0x24040040  addiu       $a0, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x71D188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x71D188u, 0x73D2C0u, 0x73D2C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73D2C8u;
label_73d2c8:
    // 0x73d2c8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x73D2C8u;
    {
        const bool branch_taken_0x73d2c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73D2CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73D2C8u;
        // 0x73d2cc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73d2c8) {
            ctx->pc = 0x73D2DCu;
            goto label_73d2dc;
        }
    }
    ctx->pc = 0x73D2D0u;
label_73d2d0:
    // 0x73d2d0: 0xc1c7462  jal         func_71D188
    ctx->pc = 0x73D2D0u;
    SET_GPR_U32(ctx, 31, 0x73D2D8u);
    ctx->pc = 0x73D2D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73D2D0u;
    // 0x73d2d4: 0x24040080  addiu       $a0, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x71D188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x71D188u, 0x73D2D0u, 0x73D2D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73D2D8u;
label_73d2d8:
    // 0x73d2d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x73d2d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_73d2dc:
    // 0x73d2dc: 0x3e00008  jr          $ra
    ctx->pc = 0x73D2DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x73D2E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73D2DCu;
        // 0x73d2e0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x73D2DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x73D2E4u;
    // 0x73d2e4: 0x0  nop
    ctx->pc = 0x73d2e4u;
    // NOP
}
