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

// Function: sub_0069FDB0
// Address: 0x69fdb0 - 0x69fe68
void sub_0069FDB0_0x69fdb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0069FDB0_0x69fdb0");
#endif

    switch (ctx->pc) {
        case 0x69fddcu: goto label_69fddc;
        case 0x69fe04u: goto label_69fe04;
        case 0x69fe24u: goto label_69fe24;
        case 0x69fe30u: goto label_69fe30;
        case 0x69fe38u: goto label_69fe38;
        case 0x69fe40u: goto label_69fe40;
        default: break;
    }

    ctx->pc = 0x69fdb0u;

    // 0x69fdb0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x69fdb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x69fdb4: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x69fdb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x69fdb8: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x69fdb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x69fdbc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x69fdbcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69fdc0: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x69fdc0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69fdc4: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x69fdc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x69fdc8: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x69fdc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x69fdcc: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x69fdccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x69fdd0: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x69fdd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x69fdd4: 0xc1c249c  jal         func_709270
    ctx->pc = 0x69FDD4u;
    SET_GPR_U32(ctx, 31, 0x69FDDCu);
    ctx->pc = 0x69FDD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69FDD4u;
    // 0x69fdd8: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709270u, 0x69FDD4u, 0x69FDDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69FDDCu;
label_69fddc:
    // 0x69fddc: 0x141400  sll         $v0, $s4, 16
    ctx->pc = 0x69fddcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 16));
    // 0x69fde0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x69fde0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69fde4: 0x29c03  sra         $s3, $v0, 16
    ctx->pc = 0x69fde4u;
    SET_GPR_S32(ctx, 19, SRA32(GPR_S32(ctx, 2), 16));
    // 0x69fde8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x69fde8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69fdec: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x69fdecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69fdf0: 0x24070015  addiu       $a3, $zero, 0x15
    ctx->pc = 0x69fdf0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x69fdf4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x69fdf4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69fdf8: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x69fdf8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x69fdfc: 0xc1f2ade  jal         func_7CAB78
    ctx->pc = 0x69FDFCu;
    SET_GPR_U32(ctx, 31, 0x69FE04u);
    ctx->pc = 0x69FE00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69FDFCu;
    // 0x69fe00: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CAB78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CAB78u, 0x69FDFCu, 0x69FE04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69FE04u;
label_69fe04:
    // 0x69fe04: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x69fe04u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69fe08: 0x1220000d  beqz        $s1, . + 4 + (0xD << 2)
    ctx->pc = 0x69FE08u;
    {
        const bool branch_taken_0x69fe08 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x69FE0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69FE08u;
        // 0x69fe0c: 0x27b00020  addiu       $s0, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69fe08) {
            ctx->pc = 0x69FE40u;
            goto label_69fe40;
        }
    }
    ctx->pc = 0x69FE10u;
    // 0x69fe10: 0x24070015  addiu       $a3, $zero, 0x15
    ctx->pc = 0x69fe10u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x69fe14: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x69fe14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69fe18: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x69fe18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69fe1c: 0xc1f2b28  jal         func_7CACA0
    ctx->pc = 0x69FE1Cu;
    SET_GPR_U32(ctx, 31, 0x69FE24u);
    ctx->pc = 0x69FE20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69FE1Cu;
    // 0x69fe20: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CACA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CACA0u, 0x69FE1Cu, 0x69FE24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69FE24u;
label_69fe24:
    // 0x69fe24: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x69fe24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69fe28: 0xc1f29ec  jal         func_7CA7B0
    ctx->pc = 0x69FE28u;
    SET_GPR_U32(ctx, 31, 0x69FE30u);
    ctx->pc = 0x69FE2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69FE28u;
    // 0x69fe2c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA7B0u, 0x69FE28u, 0x69FE30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69FE30u;
label_69fe30:
    // 0x69fe30: 0xc1f2a02  jal         func_7CA808
    ctx->pc = 0x69FE30u;
    SET_GPR_U32(ctx, 31, 0x69FE38u);
    ctx->pc = 0x69FE34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69FE30u;
    // 0x69fe34: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA808u, 0x69FE30u, 0x69FE38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69FE38u;
label_69fe38:
    // 0x69fe38: 0xc1c24ae  jal         func_7092B8
    ctx->pc = 0x69FE38u;
    SET_GPR_U32(ctx, 31, 0x69FE40u);
    ctx->pc = 0x69FE3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69FE38u;
    // 0x69fe3c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7092B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7092B8u, 0x69FE38u, 0x69FE40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69FE40u;
label_69fe40:
    // 0x69fe40: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x69fe40u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69fe44: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x69fe44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x69fe48: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x69fe48u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x69fe4c: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x69fe4cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x69fe50: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x69fe50u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x69fe54: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x69fe54u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x69fe58: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x69fe58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x69fe5c: 0x3e00008  jr          $ra
    ctx->pc = 0x69FE5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x69FE60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69FE5Cu;
        // 0x69fe60: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69FE5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x69FE64u;
    // 0x69fe64: 0x0  nop
    ctx->pc = 0x69fe64u;
    // NOP
}
