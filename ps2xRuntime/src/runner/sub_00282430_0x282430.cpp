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

// Function: sub_00282430
// Address: 0x282430 - 0x282490
void sub_00282430_0x282430(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00282430_0x282430");
#endif

    switch (ctx->pc) {
        case 0x28247cu: goto label_28247c;
        default: break;
    }

    ctx->pc = 0x282430u;

    // 0x282430: 0x9782f544  lhu         $v0, -0xABC($gp)
    ctx->pc = 0x282430u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294964548)));
    // 0x282434: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x282434u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x282438: 0x30a7ffff  andi        $a3, $a1, 0xFFFF
    ctx->pc = 0x282438u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x28243c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x28243cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x282440: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x282440u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x282444: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x282444u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x282448: 0xe2102b  sltu        $v0, $a3, $v0
    ctx->pc = 0x282448u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x28244c: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x28244Cu;
    {
        const bool branch_taken_0x28244c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x282450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28244Cu;
        // 0x282450: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28244c) {
            ctx->pc = 0x28247Cu;
            goto label_28247c;
        }
    }
    ctx->pc = 0x282454u;
    // 0x282454: 0x1480000a  bnez        $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x282454u;
    {
        const bool branch_taken_0x282454 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x282458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x282454u;
        // 0x282458: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x282454) {
            ctx->pc = 0x282480u;
            goto label_282480;
        }
    }
    ctx->pc = 0x28245Cu;
    // 0x28245c: 0x3c060088  lui         $a2, 0x88
    ctx->pc = 0x28245cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
    // 0x282460: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x282460u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x282464: 0x24c656f8  addiu       $a2, $a2, 0x56F8
    ctx->pc = 0x282464u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 22264));
    // 0x282468: 0x24a53720  addiu       $a1, $a1, 0x3720
    ctx->pc = 0x282468u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14112));
    // 0x28246c: 0xa4c70004  sh          $a3, 0x4($a2)
    ctx->pc = 0x28246cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x8856FCu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x8856FCu, _value); } while (0);
    // 0x282470: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x282470u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x282474: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x282474u;
    SET_GPR_U32(ctx, 31, 0x28247Cu);
    ctx->pc = 0x282478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x282474u;
    // 0x282478: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x282474u, 0x28247Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28247Cu;
label_28247c:
    // 0x28247c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x28247cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_282480:
    // 0x282480: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x282480u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x282484: 0x3e00008  jr          $ra
    ctx->pc = 0x282484u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x282488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x282484u;
        // 0x282488: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x282484u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28248Cu;
    // 0x28248c: 0x0  nop
    ctx->pc = 0x28248cu;
    // NOP
}
