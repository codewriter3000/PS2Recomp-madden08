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

// Function: sub_0072A5A0
// Address: 0x72a5a0 - 0x72a620
void sub_0072A5A0_0x72a5a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0072A5A0_0x72a5a0");
#endif

    switch (ctx->pc) {
        case 0x72a5c0u: goto label_72a5c0;
        case 0x72a5c8u: goto label_72a5c8;
        default: break;
    }

    ctx->pc = 0x72a5a0u;

    // 0x72a5a0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x72a5a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x72a5a4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x72a5a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x72a5a8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x72a5a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x72a5ac: 0x30b000ff  andi        $s0, $a1, 0xFF
    ctx->pc = 0x72a5acu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x72a5b0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x72a5b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x72a5b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x72a5b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x72a5b8: 0xc1268b8  jal         func_49A2E0
    ctx->pc = 0x72A5B8u;
    SET_GPR_U32(ctx, 31, 0x72A5C0u);
    ctx->pc = 0x72A5BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72A5B8u;
    // 0x72a5bc: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A2E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A2E0u, 0x72A5B8u, 0x72A5C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72A5C0u;
label_72a5c0:
    // 0x72a5c0: 0xc1268d6  jal         func_49A358
    ctx->pc = 0x72A5C0u;
    SET_GPR_U32(ctx, 31, 0x72A5C8u);
    ctx->pc = 0x72A5C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72A5C0u;
    // 0x72a5c4: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A358u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A358u, 0x72A5C0u, 0x72A5C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72A5C8u;
label_72a5c8:
    // 0x72a5c8: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x72A5C8u;
    {
        const bool branch_taken_0x72a5c8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x72A5CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72A5C8u;
        // 0x72a5cc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72a5c8) {
            ctx->pc = 0x72A5DCu;
            goto label_72a5dc;
        }
    }
    ctx->pc = 0x72A5D0u;
    // 0x72a5d0: 0x220182d  daddu       $v1, $s1, $zero
    ctx->pc = 0x72a5d0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72a5d4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x72A5D4u;
    {
        const bool branch_taken_0x72a5d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72A5D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72A5D4u;
        // 0x72a5d8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72a5d4) {
            ctx->pc = 0x72A5E0u;
            goto label_72a5e0;
        }
    }
    ctx->pc = 0x72A5DCu;
label_72a5dc:
    // 0x72a5dc: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x72a5dcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_72a5e0:
    // 0x72a5e0: 0x83102b  sltu        $v0, $a0, $v1
    ctx->pc = 0x72a5e0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x72a5e4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x72A5E4u;
    {
        const bool branch_taken_0x72a5e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72A5E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72A5E4u;
        // 0x72a5e8: 0x64182b  sltu        $v1, $v1, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72a5e4) {
            ctx->pc = 0x72A5F4u;
            goto label_72a5f4;
        }
    }
    ctx->pc = 0x72A5ECu;
    // 0x72a5ec: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x72A5ECu;
    {
        const bool branch_taken_0x72a5ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72A5F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72A5ECu;
        // 0x72a5f0: 0x24040093  addiu       $a0, $zero, 0x93 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 147));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72a5ec) {
            ctx->pc = 0x72A600u;
            goto label_72a600;
        }
    }
    ctx->pc = 0x72A5F4u;
label_72a5f4:
    // 0x72a5f4: 0x240200a5  addiu       $v0, $zero, 0xA5
    ctx->pc = 0x72a5f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 165));
    // 0x72a5f8: 0x24040039  addiu       $a0, $zero, 0x39
    ctx->pc = 0x72a5f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
    // 0x72a5fc: 0x43200b  movn        $a0, $v0, $v1
    ctx->pc = 0x72a5fcu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 2));
label_72a600:
    // 0x72a600: 0xae440000  sw          $a0, 0x0($s2)
    ctx->pc = 0x72a600u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 4));
    // 0x72a604: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x72a604u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x72a608: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x72a608u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x72a60c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x72a60cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x72a610: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x72a610u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x72a614: 0x3e00008  jr          $ra
    ctx->pc = 0x72A614u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x72A618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72A614u;
        // 0x72a618: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x72A614u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x72A61Cu;
    // 0x72a61c: 0x0  nop
    ctx->pc = 0x72a61cu;
    // NOP
}
