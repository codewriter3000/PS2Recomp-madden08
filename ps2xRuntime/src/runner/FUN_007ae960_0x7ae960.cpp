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

// Function: FUN_007ae960
// Address: 0x7ae960 - 0x7ae9e0
void FUN_007ae960_0x7ae960(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007ae960_0x7ae960");
#endif

    switch (ctx->pc) {
        case 0x7ae990u: goto label_7ae990;
        case 0x7ae9b0u: goto label_7ae9b0;
        default: break;
    }

    ctx->pc = 0x7ae960u;

    // 0x7ae960: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7ae960u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7ae964: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7ae964u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7ae968: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7ae968u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7ae96c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7ae96cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x7ae970: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7ae970u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ae974: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7ae974u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7ae978: 0x82220000  lb          $v0, 0x0($s1)
    ctx->pc = 0x7ae978u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x7ae97c: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x7AE97Cu;
    {
        const bool branch_taken_0x7ae97c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AE980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AE97Cu;
        // 0x7ae980: 0x220802d  daddu       $s0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ae97c) {
            ctx->pc = 0x7AE9C4u;
            goto label_7ae9c4;
        }
    }
    ctx->pc = 0x7AE984u;
    // 0x7ae984: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x7ae984u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x7ae988: 0x2452fcd9  addiu       $s2, $v0, -0x327
    ctx->pc = 0x7ae988u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966489));
    // 0x7ae98c: 0x92040000  lbu         $a0, 0x0($s0)
    ctx->pc = 0x7ae98cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
label_7ae990:
    // 0x7ae990: 0x921821  addu        $v1, $a0, $s2
    ctx->pc = 0x7ae990u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
    // 0x7ae994: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x7ae994u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7ae998: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x7ae998u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x7ae99c: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x7AE99Cu;
    {
        const bool branch_taken_0x7ae99c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7ae99c) {
            ctx->pc = 0x7AE9A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7AE99Cu;
            // 0x7ae9a0: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7AE9B8u;
            goto label_7ae9b8;
        }
    }
    ctx->pc = 0x7AE9A4u;
    // 0x7ae9a4: 0x42600  sll         $a0, $a0, 24
    ctx->pc = 0x7ae9a4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
    // 0x7ae9a8: 0xc1eb530  jal         func_7AD4C0
    ctx->pc = 0x7AE9A8u;
    SET_GPR_U32(ctx, 31, 0x7AE9B0u);
    ctx->pc = 0x7AE9ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AE9A8u;
    // 0x7ae9ac: 0x42603  sra         $a0, $a0, 24 (Delay Slot)
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4C0u, 0x7AE9A8u, 0x7AE9B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AE9B0u;
label_7ae9b0:
    // 0x7ae9b0: 0xa2020000  sb          $v0, 0x0($s0)
    ctx->pc = 0x7ae9b0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x7ae9b4: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x7ae9b4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_7ae9b8:
    // 0x7ae9b8: 0x82020000  lb          $v0, 0x0($s0)
    ctx->pc = 0x7ae9b8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7ae9bc: 0x5440fff4  bnel        $v0, $zero, . + 4 + (-0xC << 2)
    ctx->pc = 0x7AE9BCu;
    {
        const bool branch_taken_0x7ae9bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7ae9bc) {
            ctx->pc = 0x7AE9C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7AE9BCu;
            // 0x7ae9c0: 0x92040000  lbu         $a0, 0x0($s0) (Delay Slot)
            SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7AE990u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7ae990;
        }
    }
    ctx->pc = 0x7AE9C4u;
label_7ae9c4:
    // 0x7ae9c4: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x7ae9c4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ae9c8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7ae9c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7ae9cc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7ae9ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7ae9d0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x7ae9d0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7ae9d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7ae9d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7ae9d8: 0x3e00008  jr          $ra
    ctx->pc = 0x7AE9D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7AE9DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AE9D8u;
        // 0x7ae9dc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AE9D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7AE9E0u;
}
