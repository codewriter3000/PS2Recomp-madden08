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

// Function: sub_002B57E0
// Address: 0x2b57e0 - 0x2b5890
void sub_002B57E0_0x2b57e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B57E0_0x2b57e0");
#endif

    switch (ctx->pc) {
        case 0x2b5820u: goto label_2b5820;
        case 0x2b5844u: goto label_2b5844;
        case 0x2b5860u: goto label_2b5860;
        case 0x2b5878u: goto label_2b5878;
        default: break;
    }

    ctx->pc = 0x2b57e0u;

    // 0x2b57e0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2b57e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2b57e4: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x2b57e4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x2b57e8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2b57e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x2b57ec: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2b57ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x2b57f0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2b57f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b57f4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2b57f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2b57f8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2b57f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b57fc: 0x10c0000a  beqz        $a2, . + 4 + (0xA << 2)
    ctx->pc = 0x2B57FCu;
    {
        const bool branch_taken_0x2b57fc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B5800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B57FCu;
        // 0x2b5800: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b57fc) {
            ctx->pc = 0x2B5828u;
            goto label_2b5828;
        }
    }
    ctx->pc = 0x2B5804u;
    // 0x2b5804: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x2b5804u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x2b5808: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b5808u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b580c: 0x8c476354  lw          $a3, 0x6354($v0)
    ctx->pc = 0x2b580cu;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x886354u));
    // 0x2b5810: 0x24a52c20  addiu       $a1, $a1, 0x2C20
    ctx->pc = 0x2b5810u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11296));
    // 0x2b5814: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b5814u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b5818: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B5818u;
    SET_GPR_U32(ctx, 31, 0x2B5820u);
    ctx->pc = 0x2B581Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B5818u;
    // 0x2b581c: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B5818u, 0x2B5820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B5820u;
label_2b5820:
    // 0x2b5820: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2B5820u;
    {
        const bool branch_taken_0x2b5820 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b5820) {
            ctx->pc = 0x2B5844u;
            goto label_2b5844;
        }
    }
    ctx->pc = 0x2B5828u;
label_2b5828:
    // 0x2b5828: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x2b5828u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x2b582c: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b582cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b5830: 0x8c476354  lw          $a3, 0x6354($v0)
    ctx->pc = 0x2b5830u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x886354u));
    // 0x2b5834: 0x24a52bd0  addiu       $a1, $a1, 0x2BD0
    ctx->pc = 0x2b5834u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11216));
    // 0x2b5838: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b5838u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b583c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B583Cu;
    SET_GPR_U32(ctx, 31, 0x2B5844u);
    ctx->pc = 0x2B5840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B583Cu;
    // 0x2b5840: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B583Cu, 0x2B5844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B5844u;
label_2b5844:
    // 0x2b5844: 0x5440000d  bnel        $v0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x2B5844u;
    {
        const bool branch_taken_0x2b5844 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b5844) {
            ctx->pc = 0x2B5848u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B5844u;
            // 0x2b5848: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B587Cu;
            goto label_2b587c;
        }
    }
    ctx->pc = 0x2B584Cu;
    // 0x2b584c: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x2b584cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b5850: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x2b5850u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2b5854: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2b5854u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b5858: 0xc1b73e2  jal         func_6DCF88
    ctx->pc = 0x2B5858u;
    SET_GPR_U32(ctx, 31, 0x2B5860u);
    ctx->pc = 0x2B585Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B5858u;
    // 0x2b585c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DCF88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DCF88u, 0x2B5858u, 0x2B5860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B5860u;
label_2b5860:
    // 0x2b5860: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x2b5860u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x2b5864: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2b5864u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b5868: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2b5868u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b586c: 0x24c62c58  addiu       $a2, $a2, 0x2C58
    ctx->pc = 0x2b586cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 11352));
    // 0x2b5870: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x2B5870u;
    SET_GPR_U32(ctx, 31, 0x2B5878u);
    ctx->pc = 0x2B5874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B5870u;
    // 0x2b5874: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x2B5870u, 0x2B5878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B5878u;
label_2b5878:
    // 0x2b5878: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2b5878u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2b587c:
    // 0x2b587c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2b587cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2b5880: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2b5880u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2b5884: 0x3e00008  jr          $ra
    ctx->pc = 0x2B5884u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B5888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B5884u;
        // 0x2b5888: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B5884u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B588Cu;
    // 0x2b588c: 0x0  nop
    ctx->pc = 0x2b588cu;
    // NOP
}
