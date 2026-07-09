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

// Function: FUN_00326aa8
// Address: 0x326aa8 - 0x326b10
void FUN_00326aa8_0x326aa8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00326aa8_0x326aa8");
#endif

    switch (ctx->pc) {
        case 0x326adcu: goto label_326adc;
        case 0x326ae8u: goto label_326ae8;
        case 0x326afcu: goto label_326afc;
        default: break;
    }

    ctx->pc = 0x326aa8u;

    // 0x326aa8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x326aa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x326aac: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x326aacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x326ab0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x326ab0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x326ab4: 0x244276f8  addiu       $v0, $v0, 0x76F8
    ctx->pc = 0x326ab4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 30456));
    // 0x326ab8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x326ab8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x326abc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x326abcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x326ac0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x326ac0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x326ac4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x326ac4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x326ac8: 0xae20001c  sw          $zero, 0x1C($s1)
    ctx->pc = 0x326ac8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 0));
    // 0x326acc: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x326accu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x326ad0: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x326ad0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x326ad4: 0xc0c4480  jal         func_311200
    ctx->pc = 0x326AD4u;
    SET_GPR_U32(ctx, 31, 0x326ADCu);
    ctx->pc = 0x326AD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x326AD4u;
    // 0x326ad8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311200u, 0x326AD4u, 0x326ADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x326ADCu;
label_326adc:
    // 0x326adc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x326adcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x326ae0: 0xc0ca372  jal         func_328DC8
    ctx->pc = 0x326AE0u;
    SET_GPR_U32(ctx, 31, 0x326AE8u);
    ctx->pc = 0x326AE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x326AE0u;
    // 0x326ae4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328DC8u, 0x326AE0u, 0x326AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x326AE8u;
label_326ae8:
    // 0x326ae8: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x326ae8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x326aec: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x326AECu;
    {
        const bool branch_taken_0x326aec = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x326AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326AECu;
        // 0x326af0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x326aec) {
            ctx->pc = 0x326AFCu;
            goto label_326afc;
        }
    }
    ctx->pc = 0x326AF4u;
    // 0x326af4: 0xc0b615a  jal         func_2D8568
    ctx->pc = 0x326AF4u;
    SET_GPR_U32(ctx, 31, 0x326AFCu);
    ctx->pc = 0x326AF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x326AF4u;
    // 0x326af8: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8568u, 0x326AF4u, 0x326AFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x326AFCu;
label_326afc:
    // 0x326afc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x326afcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x326b00: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x326b00u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x326b04: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x326b04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x326b08: 0x3e00008  jr          $ra
    ctx->pc = 0x326B08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x326B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326B08u;
        // 0x326b0c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x326B08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x326B10u;
}
