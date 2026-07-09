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

// Function: sub_0031C0C0
// Address: 0x31c0c0 - 0x31c128
void sub_0031C0C0_0x31c0c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0031C0C0_0x31c0c0");
#endif

    switch (ctx->pc) {
        case 0x31c0f0u: goto label_31c0f0;
        case 0x31c0fcu: goto label_31c0fc;
        case 0x31c110u: goto label_31c110;
        default: break;
    }

    ctx->pc = 0x31c0c0u;

    // 0x31c0c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x31c0c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x31c0c4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x31c0c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x31c0c8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x31c0c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x31c0cc: 0x244276f8  addiu       $v0, $v0, 0x76F8
    ctx->pc = 0x31c0ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 30456));
    // 0x31c0d0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x31c0d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x31c0d4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x31c0d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31c0d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x31c0d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x31c0dc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x31c0dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31c0e0: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x31c0e0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x31c0e4: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x31c0e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x31c0e8: 0xc0c4480  jal         func_311200
    ctx->pc = 0x31C0E8u;
    SET_GPR_U32(ctx, 31, 0x31C0F0u);
    ctx->pc = 0x31C0ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31C0E8u;
    // 0x31c0ec: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311200u, 0x31C0E8u, 0x31C0F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31C0F0u;
label_31c0f0:
    // 0x31c0f0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x31c0f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31c0f4: 0xc0ca372  jal         func_328DC8
    ctx->pc = 0x31C0F4u;
    SET_GPR_U32(ctx, 31, 0x31C0FCu);
    ctx->pc = 0x31C0F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31C0F4u;
    // 0x31c0f8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328DC8u, 0x31C0F4u, 0x31C0FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31C0FCu;
label_31c0fc:
    // 0x31c0fc: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x31c0fcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x31c100: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x31C100u;
    {
        const bool branch_taken_0x31c100 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x31C104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C100u;
        // 0x31c104: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31c100) {
            ctx->pc = 0x31C110u;
            goto label_31c110;
        }
    }
    ctx->pc = 0x31C108u;
    // 0x31c108: 0xc0b615a  jal         func_2D8568
    ctx->pc = 0x31C108u;
    SET_GPR_U32(ctx, 31, 0x31C110u);
    ctx->pc = 0x31C10Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31C108u;
    // 0x31c10c: 0x2405002c  addiu       $a1, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8568u, 0x31C108u, 0x31C110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31C110u;
label_31c110:
    // 0x31c110: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x31c110u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x31c114: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x31c114u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x31c118: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x31c118u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x31c11c: 0x3e00008  jr          $ra
    ctx->pc = 0x31C11Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31C120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C11Cu;
        // 0x31c120: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31C11Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31C124u;
    // 0x31c124: 0x0  nop
    ctx->pc = 0x31c124u;
    // NOP
}
