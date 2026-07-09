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

// Function: sub_00505980
// Address: 0x505980 - 0x505a08
void sub_00505980_0x505980(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00505980_0x505980");
#endif

    switch (ctx->pc) {
        case 0x5059b4u: goto label_5059b4;
        case 0x5059d0u: goto label_5059d0;
        default: break;
    }

    ctx->pc = 0x505980u;

    // 0x505980: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x505980u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x505984: 0x24060061  addiu       $a2, $zero, 0x61
    ctx->pc = 0x505984u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 97));
    // 0x505988: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x505988u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x50598c: 0x3407ffff  ori         $a3, $zero, 0xFFFF
    ctx->pc = 0x50598cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x505990: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x505990u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x505994: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x505994u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x505998: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x505998u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x50599c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x50599cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5059a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5059a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5059a4: 0x24120008  addiu       $s2, $zero, 0x8
    ctx->pc = 0x5059a4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x5059a8: 0x3411ffff  ori         $s1, $zero, 0xFFFF
    ctx->pc = 0x5059a8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x5059ac: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x5059ACu;
    SET_GPR_U32(ctx, 31, 0x5059B4u);
    ctx->pc = 0x5059B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5059ACu;
    // 0x5059b0: 0x8e05031c  lw          $a1, 0x31C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x5059ACu, 0x5059B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5059B4u;
label_5059b4:
    // 0x5059b4: 0x54510009  bnel        $v0, $s1, . + 4 + (0x9 << 2)
    ctx->pc = 0x5059B4u;
    {
        const bool branch_taken_0x5059b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x5059b4) {
            ctx->pc = 0x5059B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5059B4u;
            // 0x5059b8: 0x8e03031c  lw          $v1, 0x31C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5059DCu;
            goto label_5059dc;
        }
    }
    ctx->pc = 0x5059BCu;
    // 0x5059bc: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x5059bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x5059c0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5059c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5059c4: 0x24060062  addiu       $a2, $zero, 0x62
    ctx->pc = 0x5059c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 98));
    // 0x5059c8: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x5059C8u;
    SET_GPR_U32(ctx, 31, 0x5059D0u);
    ctx->pc = 0x5059CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5059C8u;
    // 0x5059cc: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x5059C8u, 0x5059D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5059D0u;
label_5059d0:
    // 0x5059d0: 0x50510006  beql        $v0, $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x5059D0u;
    {
        const bool branch_taken_0x5059d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        if (branch_taken_0x5059d0) {
            ctx->pc = 0x5059D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5059D0u;
            // 0x5059d4: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5059ECu;
            goto label_5059ec;
        }
    }
    ctx->pc = 0x5059D8u;
    // 0x5059d8: 0x8e03031c  lw          $v1, 0x31C($s0)
    ctx->pc = 0x5059d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
label_5059dc:
    // 0x5059dc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x5059dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x5059e0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x5059e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5059e4: 0x90520003  lbu         $s2, 0x3($v0)
    ctx->pc = 0x5059e4u;
    SET_GPR_U32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x5059e8: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x5059e8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_5059ec:
    // 0x5059ec: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x5059ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5059f0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x5059f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5059f4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x5059f4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5059f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5059f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5059fc: 0x3e00008  jr          $ra
    ctx->pc = 0x5059FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x505A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5059FCu;
        // 0x505a00: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5059FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x505A04u;
    // 0x505a04: 0x0  nop
    ctx->pc = 0x505a04u;
    // NOP
}
