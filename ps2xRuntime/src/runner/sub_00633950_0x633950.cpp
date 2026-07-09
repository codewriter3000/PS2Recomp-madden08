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

// Function: sub_00633950
// Address: 0x633950 - 0x6339e8
void sub_00633950_0x633950(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00633950_0x633950");
#endif

    switch (ctx->pc) {
        case 0x633974u: goto label_633974;
        case 0x63397cu: goto label_63397c;
        case 0x633994u: goto label_633994;
        case 0x6339b4u: goto label_6339b4;
        case 0x6339bcu: goto label_6339bc;
        case 0x6339d0u: goto label_6339d0;
        default: break;
    }

    ctx->pc = 0x633950u;

    // 0x633950: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x633950u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x633954: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x633954u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x633958: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x633958u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x63395c: 0x3c10008c  lui         $s0, 0x8C
    ctx->pc = 0x63395cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)140 << 16));
    // 0x633960: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x633960u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x633964: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x633964u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x633968: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x633968u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x63396c: 0xc19bd06  jal         func_66F418
    ctx->pc = 0x63396Cu;
    SET_GPR_U32(ctx, 31, 0x633974u);
    ctx->pc = 0x633970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63396Cu;
    // 0x633970: 0x261018c0  addiu       $s0, $s0, 0x18C0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 6336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F418u, 0x63396Cu, 0x633974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x633974u;
label_633974:
    // 0x633974: 0xc19bcc8  jal         func_66F320
    ctx->pc = 0x633974u;
    SET_GPR_U32(ctx, 31, 0x63397Cu);
    ctx->pc = 0x633978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x633974u;
    // 0x633978: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F320u, 0x633974u, 0x63397Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63397Cu;
label_63397c:
    // 0x63397c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x63397cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x633980: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x633980u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x633984: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x633984u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x633988: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x633988u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63398c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x63398Cu;
    SET_GPR_U32(ctx, 31, 0x633994u);
    ctx->pc = 0x633990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63398Cu;
    // 0x633990: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x63398Cu, 0x633994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x633994u;
label_633994:
    // 0x633994: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x633994u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x633998: 0x5460000e  bnel        $v1, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x633998u;
    {
        const bool branch_taken_0x633998 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x633998) {
            ctx->pc = 0x63399Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x633998u;
            // 0x63399c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6339D4u;
            goto label_6339d4;
        }
    }
    ctx->pc = 0x6339A0u;
    // 0x6339a0: 0x5440000c  bnel        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x6339A0u;
    {
        const bool branch_taken_0x6339a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6339a0) {
            ctx->pc = 0x6339A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6339A0u;
            // 0x6339a4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6339D4u;
            goto label_6339d4;
        }
    }
    ctx->pc = 0x6339A8u;
    // 0x6339a8: 0x3c10008c  lui         $s0, 0x8C
    ctx->pc = 0x6339a8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)140 << 16));
    // 0x6339ac: 0xc19bd06  jal         func_66F418
    ctx->pc = 0x6339ACu;
    SET_GPR_U32(ctx, 31, 0x6339B4u);
    ctx->pc = 0x6339B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6339ACu;
    // 0x6339b0: 0x26101900  addiu       $s0, $s0, 0x1900 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 6400));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F418u, 0x6339ACu, 0x6339B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6339B4u;
label_6339b4:
    // 0x6339b4: 0xc19bcc8  jal         func_66F320
    ctx->pc = 0x6339B4u;
    SET_GPR_U32(ctx, 31, 0x6339BCu);
    ctx->pc = 0x6339B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6339B4u;
    // 0x6339b8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F320u, 0x6339B4u, 0x6339BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6339BCu;
label_6339bc:
    // 0x6339bc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6339bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6339c0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x6339c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6339c4: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x6339c4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6339c8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6339C8u;
    SET_GPR_U32(ctx, 31, 0x6339D0u);
    ctx->pc = 0x6339CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6339C8u;
    // 0x6339cc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6339C8u, 0x6339D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6339D0u;
label_6339d0:
    // 0x6339d0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6339d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_6339d4:
    // 0x6339d4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6339d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6339d8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6339d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6339dc: 0x3e00008  jr          $ra
    ctx->pc = 0x6339DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6339E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6339DCu;
        // 0x6339e0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6339DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6339E4u;
    // 0x6339e4: 0x0  nop
    ctx->pc = 0x6339e4u;
    // NOP
}
