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

// Function: FUN_00276218
// Address: 0x276218 - 0x2762a0
void FUN_00276218_0x276218(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00276218_0x276218");
#endif

    switch (ctx->pc) {
        case 0x27626cu: goto label_27626c;
        default: break;
    }

    ctx->pc = 0x276218u;

    // 0x276218: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x276218u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x27621c: 0x8f82f0b0  lw          $v0, -0xF50($gp)
    ctx->pc = 0x27621cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963376)));
    // 0x276220: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x276220u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x276224: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x276224u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x276228: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x276228u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x27622c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x27622cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x276230: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x276230u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x276234: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x276234u;
    {
        const bool branch_taken_0x276234 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x276238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276234u;
        // 0x276238: 0xafb00000  sw          $s0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x276234) {
            ctx->pc = 0x27628Cu;
            goto label_27628c;
        }
    }
    ctx->pc = 0x27623Cu;
    // 0x27623c: 0x8f82f0b8  lw          $v0, -0xF48($gp)
    ctx->pc = 0x27623cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963384)));
    // 0x276240: 0x10820012  beq         $a0, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x276240u;
    {
        const bool branch_taken_0x276240 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x276244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276240u;
        // 0x276244: 0x44102b  sltu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x276240) {
            ctx->pc = 0x27628Cu;
            goto label_27628c;
        }
    }
    ctx->pc = 0x276248u;
    // 0x276248: 0x3c060088  lui         $a2, 0x88
    ctx->pc = 0x276248u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
    // 0x27624c: 0x821023  subu        $v0, $a0, $v0
    ctx->pc = 0x27624cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x276250: 0x24c65620  addiu       $a2, $a2, 0x5620
    ctx->pc = 0x276250u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 22048));
    // 0x276254: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x276254u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x276258: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x276258u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27625c: 0xa4c20004  sh          $v0, 0x4($a2)
    ctx->pc = 0x27625cu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 4), (uint16_t)GPR_U32(ctx, 2));
    // 0x276260: 0x24a5f8e8  addiu       $a1, $a1, -0x718
    ctx->pc = 0x276260u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965480));
    // 0x276264: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x276264u;
    SET_GPR_U32(ctx, 31, 0x27626Cu);
    ctx->pc = 0x276268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x276264u;
    // 0x276268: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x276264u, 0x27626Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27626Cu;
label_27626c:
    // 0x27626c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x27626cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x276270: 0x10700004  beq         $v1, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x276270u;
    {
        const bool branch_taken_0x276270 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        ctx->pc = 0x276274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276270u;
        // 0x276274: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x276270) {
            ctx->pc = 0x276284u;
            goto label_276284;
        }
    }
    ctx->pc = 0x276278u;
    // 0x276278: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x276278u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x27627c: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x27627Cu;
    {
        const bool branch_taken_0x27627c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x276280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27627Cu;
        // 0x276280: 0x80182d  daddu       $v1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27627c) {
            ctx->pc = 0x27628Cu;
            goto label_27628c;
        }
    }
    ctx->pc = 0x276284u;
label_276284:
    // 0x276284: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x276284u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x276288: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x276288u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_27628c:
    // 0x27628c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x27628cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x276290: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x276290u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x276294: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x276294u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x276298: 0x3e00008  jr          $ra
    ctx->pc = 0x276298u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x27629Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276298u;
        // 0x27629c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x276298u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2762A0u;
}
