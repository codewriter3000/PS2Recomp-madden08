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

// Function: sub_007E19A0
// Address: 0x7e19a0 - 0x7e1a20
void sub_007E19A0_0x7e19a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007E19A0_0x7e19a0");
#endif

    switch (ctx->pc) {
        case 0x7e19ccu: goto label_7e19cc;
        case 0x7e19e4u: goto label_7e19e4;
        case 0x7e1a00u: goto label_7e1a00;
        default: break;
    }

    ctx->pc = 0x7e19a0u;

    // 0x7e19a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7e19a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7e19a4: 0x93821f28  lbu         $v0, 0x1F28($gp)
    ctx->pc = 0x7e19a4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 7976)));
    // 0x7e19a8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7e19a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7e19ac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7e19acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7e19b0: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x7E19B0u;
    {
        const bool branch_taken_0x7e19b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E19B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E19B0u;
        // 0x7e19b4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e19b0) {
            ctx->pc = 0x7E19F0u;
            goto label_7e19f0;
        }
    }
    ctx->pc = 0x7E19B8u;
    // 0x7e19b8: 0x8f841f38  lw          $a0, 0x1F38($gp)
    ctx->pc = 0x7e19b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7992)));
    // 0x7e19bc: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x7E19BCu;
    {
        const bool branch_taken_0x7e19bc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x7e19bc) {
            ctx->pc = 0x7E19C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E19BCu;
            // 0x7e19c0: 0x8f841f40  lw          $a0, 0x1F40($gp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8000)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E19D4u;
            goto label_7e19d4;
        }
    }
    ctx->pc = 0x7E19C4u;
    // 0x7e19c4: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7E19C4u;
    SET_GPR_U32(ctx, 31, 0x7E19CCu);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7E19C4u, 0x7E19CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E19CCu;
label_7e19cc:
    // 0x7e19cc: 0xaf801f38  sw          $zero, 0x1F38($gp)
    ctx->pc = 0x7e19ccu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 7992), GPR_U32(ctx, 0));
    // 0x7e19d0: 0x8f841f40  lw          $a0, 0x1F40($gp)
    ctx->pc = 0x7e19d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8000)));
label_7e19d4:
    // 0x7e19d4: 0x50800008  beql        $a0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x7E19D4u;
    {
        const bool branch_taken_0x7e19d4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x7e19d4) {
            ctx->pc = 0x7E19D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E19D4u;
            // 0x7e19d8: 0xa3801f28  sb          $zero, 0x1F28($gp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 28), 7976), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E19F8u;
            goto label_7e19f8;
        }
    }
    ctx->pc = 0x7E19DCu;
    // 0x7e19dc: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7E19DCu;
    SET_GPR_U32(ctx, 31, 0x7E19E4u);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7E19DCu, 0x7E19E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E19E4u;
label_7e19e4:
    // 0x7e19e4: 0xaf801f40  sw          $zero, 0x1F40($gp)
    ctx->pc = 0x7e19e4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 8000), GPR_U32(ctx, 0));
    // 0x7e19e8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7E19E8u;
    {
        const bool branch_taken_0x7e19e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E19ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E19E8u;
        // 0x7e19ec: 0xa3801f28  sb          $zero, 0x1F28($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 7976), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e19e8) {
            ctx->pc = 0x7E19F8u;
            goto label_7e19f8;
        }
    }
    ctx->pc = 0x7E19F0u;
label_7e19f0:
    // 0x7e19f0: 0x3c100010  lui         $s0, 0x10
    ctx->pc = 0x7e19f0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)16 << 16));
    // 0x7e19f4: 0x36100002  ori         $s0, $s0, 0x2
    ctx->pc = 0x7e19f4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)2);
label_7e19f8:
    // 0x7e19f8: 0xc1f8062  jal         func_7E0188
    ctx->pc = 0x7E19F8u;
    SET_GPR_U32(ctx, 31, 0x7E1A00u);
    ctx->pc = 0x7E19FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E19F8u;
    // 0x7e19fc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7E19F8u, 0x7E1A00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E1A00u;
label_7e1a00:
    // 0x7e1a00: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7e1a00u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e1a04: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7e1a04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7e1a08: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7e1a08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7e1a0c: 0x3e00008  jr          $ra
    ctx->pc = 0x7E1A0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E1A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E1A0Cu;
        // 0x7e1a10: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E1A0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E1A14u;
    // 0x7e1a14: 0x0  nop
    ctx->pc = 0x7e1a14u;
    // NOP
    // 0x7e1a18: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x7e1a18u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7e1a1c: 0x0  nop
    ctx->pc = 0x7e1a1cu;
    // NOP
}
