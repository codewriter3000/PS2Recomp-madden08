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

// Function: sub_00824068
// Address: 0x824068 - 0x8240f8
void sub_00824068_0x824068(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00824068_0x824068");
#endif

    switch (ctx->pc) {
        case 0x8240a4u: goto label_8240a4;
        case 0x8240bcu: goto label_8240bc;
        case 0x8240d0u: goto label_8240d0;
        default: break;
    }

    ctx->pc = 0x824068u;

    // 0x824068: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x824068u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x82406c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x82406cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x824070: 0xffb30030  sd          $s3, 0x30($sp)
    ctx->pc = 0x824070u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 19));
    // 0x824074: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x824074u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
    // 0x824078: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x824078u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x82407c: 0x2453fc5c  addiu       $s3, $v0, -0x3A4
    ctx->pc = 0x82407cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966364));
    // 0x824080: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x824080u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x824084: 0x24719428  addiu       $s1, $v1, -0x6BD8
    ctx->pc = 0x824084u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 4294939688));
    // 0x824088: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x824088u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x82408c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x82408cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x824090: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x824090u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x824094: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x824094u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x824098: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x824098u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82409c: 0xc1eb582  jal         func_7AD608
    ctx->pc = 0x82409Cu;
    SET_GPR_U32(ctx, 31, 0x8240A4u);
    ctx->pc = 0x8240A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82409Cu;
    // 0x8240a0: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD608u, 0x82409Cu, 0x8240A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8240A4u;
label_8240a4:
    // 0x8240a4: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x8240A4u;
    {
        const bool branch_taken_0x8240a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8240A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8240A4u;
        // 0x8240a8: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8240a4) {
            ctx->pc = 0x8240D4u;
            goto label_8240d4;
        }
    }
    ctx->pc = 0x8240ACu;
    // 0x8240ac: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x8240acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8240b0: 0x8e05fd1c  lw          $a1, -0x2E4($s0)
    ctx->pc = 0x8240b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294966556)));
    // 0x8240b4: 0xc1eb582  jal         func_7AD608
    ctx->pc = 0x8240B4u;
    SET_GPR_U32(ctx, 31, 0x8240BCu);
    ctx->pc = 0x8240B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8240B4u;
    // 0x8240b8: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD608u, 0x8240B4u, 0x8240BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8240BCu;
label_8240bc:
    // 0x8240bc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x8240BCu;
    {
        const bool branch_taken_0x8240bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8240C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8240BCu;
        // 0x8240c0: 0x8e05fd1c  lw          $a1, -0x2E4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294966556)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8240bc) {
            ctx->pc = 0x8240D4u;
            goto label_8240d4;
        }
    }
    ctx->pc = 0x8240C4u;
    // 0x8240c4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x8240c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8240c8: 0xc1eb582  jal         func_7AD608
    ctx->pc = 0x8240C8u;
    SET_GPR_U32(ctx, 31, 0x8240D0u);
    ctx->pc = 0x8240CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8240C8u;
    // 0x8240cc: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD608u, 0x8240C8u, 0x8240D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8240D0u;
label_8240d0:
    // 0x8240d0: 0x2902b  sltu        $s2, $zero, $v0
    ctx->pc = 0x8240d0u;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_8240d4:
    // 0x8240d4: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x8240d4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8240d8: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x8240d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x8240dc: 0xdfb30030  ld          $s3, 0x30($sp)
    ctx->pc = 0x8240dcu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x8240e0: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x8240e0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x8240e4: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x8240e4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x8240e8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x8240e8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8240ec: 0x3e00008  jr          $ra
    ctx->pc = 0x8240ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8240F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8240ECu;
        // 0x8240f0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8240ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8240F4u;
    // 0x8240f4: 0x0  nop
    ctx->pc = 0x8240f4u;
    // NOP
}
