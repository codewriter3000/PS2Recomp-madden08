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

// Function: FUN_007b3278
// Address: 0x7b3278 - 0x7b3328
void FUN_007b3278_0x7b3278(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007b3278_0x7b3278");
#endif

    switch (ctx->pc) {
        case 0x7b32a0u: goto label_7b32a0;
        case 0x7b32b8u: goto label_7b32b8;
        case 0x7b32ccu: goto label_7b32cc;
        case 0x7b32d4u: goto label_7b32d4;
        case 0x7b32e8u: goto label_7b32e8;
        case 0x7b3308u: goto label_7b3308;
        default: break;
    }

    ctx->pc = 0x7b3278u;

    // 0x7b3278: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x7b3278u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x7b327c: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x7b327cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x7b3280: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x7b3280u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b3284: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x7b3284u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x7b3288: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x7b3288u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x7b328c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x7b328cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x7b3290: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x7b3290u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x7b3294: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7b3294u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7b3298: 0xc1ecd42  jal         func_7B3508
    ctx->pc = 0x7B3298u;
    SET_GPR_U32(ctx, 31, 0x7B32A0u);
    ctx->pc = 0x7B329Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B3298u;
    // 0x7b329c: 0x24040080  addiu       $a0, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3508u, 0x7B3298u, 0x7B32A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B32A0u;
label_7b32a0:
    // 0x7b32a0: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x7b32a0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b32a4: 0x96620000  lhu         $v0, 0x0($s3)
    ctx->pc = 0x7b32a4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x7b32a8: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x7B32A8u;
    {
        const bool branch_taken_0x7b32a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B32ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B32A8u;
        // 0x7b32ac: 0x260902d  daddu       $s2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b32a8) {
            ctx->pc = 0x7B32FCu;
            goto label_7b32fc;
        }
    }
    ctx->pc = 0x7B32B0u;
    // 0x7b32b0: 0x96500000  lhu         $s0, 0x0($s2)
    ctx->pc = 0x7b32b0u;
    SET_GPR_U32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x7b32b4: 0x0  nop
    ctx->pc = 0x7b32b4u;
    // NOP
label_7b32b8:
    // 0x7b32b8: 0x96510002  lhu         $s1, 0x2($s2)
    ctx->pc = 0x7b32b8u;
    SET_GPR_U32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x7b32bc: 0x108100  sll         $s0, $s0, 4
    ctx->pc = 0x7b32bcu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x7b32c0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7b32c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b32c4: 0xc1ed150  jal         func_7B4540
    ctx->pc = 0x7B32C4u;
    SET_GPR_U32(ctx, 31, 0x7B32CCu);
    ctx->pc = 0x7B32C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B32C4u;
    // 0x7b32c8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B4540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B4540u, 0x7B32C4u, 0x7B32CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B32CCu;
label_7b32cc:
    // 0x7b32cc: 0xc1ecaea  jal         func_7B2BA8
    ctx->pc = 0x7B32CCu;
    SET_GPR_U32(ctx, 31, 0x7B32D4u);
    ctx->pc = 0x7B32D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B32CCu;
    // 0x7b32d0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B2BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B2BA8u, 0x7B32CCu, 0x7B32D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B32D4u;
label_7b32d4:
    // 0x7b32d4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7b32d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b32d8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7b32d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b32dc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x7b32dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b32e0: 0xc1ed16a  jal         func_7B45A8
    ctx->pc = 0x7B32E0u;
    SET_GPR_U32(ctx, 31, 0x7B32E8u);
    ctx->pc = 0x7B32E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B32E0u;
    // 0x7b32e4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B45A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B45A8u, 0x7B32E0u, 0x7B32E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B32E8u;
label_7b32e8:
    // 0x7b32e8: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x7b32e8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    // 0x7b32ec: 0x26520008  addiu       $s2, $s2, 0x8
    ctx->pc = 0x7b32ecu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x7b32f0: 0x96420000  lhu         $v0, 0x0($s2)
    ctx->pc = 0x7b32f0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x7b32f4: 0x5440fff0  bnel        $v0, $zero, . + 4 + (-0x10 << 2)
    ctx->pc = 0x7B32F4u;
    {
        const bool branch_taken_0x7b32f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7b32f4) {
            ctx->pc = 0x7B32F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B32F4u;
            // 0x7b32f8: 0x96500000  lhu         $s0, 0x0($s2) (Delay Slot)
            SET_GPR_U32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B32B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7b32b8;
        }
    }
    ctx->pc = 0x7B32FCu;
label_7b32fc:
    // 0x7b32fc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x7b32fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b3300: 0xc1ecd42  jal         func_7B3508
    ctx->pc = 0x7B3300u;
    SET_GPR_U32(ctx, 31, 0x7B3308u);
    ctx->pc = 0x7B3304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B3300u;
    // 0x7b3304: 0xaf931ac0  sw          $s3, 0x1AC0($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 6848), GPR_U32(ctx, 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3508u, 0x7B3300u, 0x7B3308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B3308u;
label_7b3308:
    // 0x7b3308: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x7b3308u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7b330c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x7b330cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7b3310: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x7b3310u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7b3314: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x7b3314u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7b3318: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x7b3318u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7b331c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b331cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7b3320: 0x3e00008  jr          $ra
    ctx->pc = 0x7B3320u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B3324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B3320u;
        // 0x7b3324: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B3320u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B3328u;
}
