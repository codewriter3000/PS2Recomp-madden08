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

// Function: sub_006AE070
// Address: 0x6ae070 - 0x6ae0f8
void sub_006AE070_0x6ae070(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006AE070_0x6ae070");
#endif

    switch (ctx->pc) {
        case 0x6ae0c8u: goto label_6ae0c8;
        case 0x6ae0e4u: goto label_6ae0e4;
        default: break;
    }

    ctx->pc = 0x6ae070u;

    // 0x6ae070: 0x8f82b6ec  lw          $v0, -0x4914($gp)
    ctx->pc = 0x6ae070u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948588)));
    // 0x6ae074: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6ae074u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6ae078: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6ae078u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6ae07c: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x6ae07cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6ae080: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x6AE080u;
    {
        const bool branch_taken_0x6ae080 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AE084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AE080u;
        // 0x6ae084: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ae080) {
            ctx->pc = 0x6AE0E4u;
            goto label_6ae0e4;
        }
    }
    ctx->pc = 0x6AE088u;
    // 0x6ae088: 0x2ca20006  sltiu       $v0, $a1, 0x6
    ctx->pc = 0x6ae088u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x6ae08c: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x6AE08Cu;
    {
        const bool branch_taken_0x6ae08c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AE090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AE08Cu;
        // 0x6ae090: 0x8f82b6fc  lw          $v0, -0x4904($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948604)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ae08c) {
            ctx->pc = 0x6AE0E4u;
            goto label_6ae0e4;
        }
    }
    ctx->pc = 0x6AE094u;
    // 0x6ae094: 0xc2102b  sltu        $v0, $a2, $v0
    ctx->pc = 0x6ae094u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6ae098: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x6AE098u;
    {
        const bool branch_taken_0x6ae098 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AE09Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AE098u;
        // 0x6ae09c: 0x8f82b700  lw          $v0, -0x4900($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948608)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ae098) {
            ctx->pc = 0x6AE0E4u;
            goto label_6ae0e4;
        }
    }
    ctx->pc = 0x6AE0A0u;
    // 0x6ae0a0: 0xe2102b  sltu        $v0, $a3, $v0
    ctx->pc = 0x6ae0a0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6ae0a4: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x6AE0A4u;
    {
        const bool branch_taken_0x6ae0a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AE0A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AE0A4u;
        // 0x6ae0a8: 0x2d02000b  sltiu       $v0, $t0, 0xB (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ae0a4) {
            ctx->pc = 0x6AE0E4u;
            goto label_6ae0e4;
        }
    }
    ctx->pc = 0x6AE0ACu;
    // 0x6ae0ac: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x6AE0ACu;
    {
        const bool branch_taken_0x6ae0ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AE0B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AE0ACu;
        // 0x6ae0b0: 0x8f82b70c  lw          $v0, -0x48F4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948620)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ae0ac) {
            ctx->pc = 0x6AE0E4u;
            goto label_6ae0e4;
        }
    }
    ctx->pc = 0x6AE0B4u;
    // 0x6ae0b4: 0x142102b  sltu        $v0, $t2, $v0
    ctx->pc = 0x6ae0b4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 10) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6ae0b8: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x6AE0B8u;
    {
        const bool branch_taken_0x6ae0b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AE0BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AE0B8u;
        // 0x6ae0bc: 0x8f90b6f8  lw          $s0, -0x4908($gp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948600)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ae0b8) {
            ctx->pc = 0x6AE0E4u;
            goto label_6ae0e4;
        }
    }
    ctx->pc = 0x6AE0C0u;
    // 0x6ae0c0: 0xc1ab3c0  jal         func_6ACF00
    ctx->pc = 0x6AE0C0u;
    SET_GPR_U32(ctx, 31, 0x6AE0C8u);
    ctx->pc = 0x6AE0C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AE0C0u;
    // 0x6ae0c4: 0x2610003c  addiu       $s0, $s0, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6ACF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6ACF00u, 0x6AE0C0u, 0x6AE0C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AE0C8u;
label_6ae0c8:
    // 0x6ae0c8: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6ae0c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6ae0cc: 0x8e081554  lw          $t0, 0x1554($s0)
    ctx->pc = 0x6ae0ccu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 5460)));
    // 0x6ae0d0: 0x9207158c  lbu         $a3, 0x158C($s0)
    ctx->pc = 0x6ae0d0u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5516)));
    // 0x6ae0d4: 0x24a53480  addiu       $a1, $a1, 0x3480
    ctx->pc = 0x6ae0d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13440));
    // 0x6ae0d8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x6ae0d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ae0dc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6AE0DCu;
    SET_GPR_U32(ctx, 31, 0x6AE0E4u);
    ctx->pc = 0x6AE0E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AE0DCu;
    // 0x6ae0e0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6AE0DCu, 0x6AE0E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AE0E4u;
label_6ae0e4:
    // 0x6ae0e4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6ae0e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6ae0e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6ae0e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6ae0ec: 0x3e00008  jr          $ra
    ctx->pc = 0x6AE0ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6AE0F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AE0ECu;
        // 0x6ae0f0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6AE0ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6AE0F4u;
    // 0x6ae0f4: 0x0  nop
    ctx->pc = 0x6ae0f4u;
    // NOP
}
