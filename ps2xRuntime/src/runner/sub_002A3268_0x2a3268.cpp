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

// Function: sub_002A3268
// Address: 0x2a3268 - 0x2a3310
void sub_002A3268_0x2a3268(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002A3268_0x2a3268");
#endif

    switch (ctx->pc) {
        case 0x2a32a0u: goto label_2a32a0;
        case 0x2a32f0u: goto label_2a32f0;
        default: break;
    }

    ctx->pc = 0x2a3268u;

    // 0x2a3268: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2a3268u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2a326c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2a326cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x2a3270: 0x37a70008  ori         $a3, $sp, 0x8
    ctx->pc = 0x2a3270u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x2a3274: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2a3274u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2a3278: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2a3278u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a327c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x2a327cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3280: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2a3280u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x2a3284: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2a3284u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3288: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x2a3288u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x2a328c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2a328cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2a3290: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x2a3290u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x2a3294: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x2a3294u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x2a3298: 0xc1b8842  jal         func_6E2108
    ctx->pc = 0x2A3298u;
    SET_GPR_U32(ctx, 31, 0x2A32A0u);
    ctx->pc = 0x2A329Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A3298u;
    // 0x2a329c: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E2108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E2108u, 0x2A3298u, 0x2A32A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A32A0u;
label_2a32a0:
    // 0x2a32a0: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x2a32a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2a32a4: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x2a32a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x2a32a8: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x2a32a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2a32ac: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2a32acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2a32b0: 0x621018  mult        $v0, $v1, $v0
    ctx->pc = 0x2a32b0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x2a32b4: 0x8fa40008  lw          $a0, 0x8($sp)
    ctx->pc = 0x2a32b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x2a32b8: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x2a32b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2a32bc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2a32bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2a32c0: 0xc3180a  movz        $v1, $a2, $v1
    ctx->pc = 0x2a32c0u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 6));
    // 0x2a32c4: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x2a32c4u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x2a32c8: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2A32C8u;
    {
        const bool branch_taken_0x2a32c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a32c8) {
            ctx->pc = 0x2A32CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A32C8u;
            // 0x2a32cc: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A32D0u;
            goto label_2a32d0;
        }
    }
    ctx->pc = 0x2A32D0u;
label_2a32d0:
    // 0x2a32d0: 0x8012  mflo        $s0
    ctx->pc = 0x2a32d0u;
    SET_GPR_U64(ctx, 16, ctx->lo);
    // 0x2a32d4: 0x12200006  beqz        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2A32D4u;
    {
        const bool branch_taken_0x2a32d4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A32D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A32D4u;
        // 0x2a32d8: 0x3c060091  lui         $a2, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a32d4) {
            ctx->pc = 0x2A32F0u;
            goto label_2a32f0;
        }
    }
    ctx->pc = 0x2A32DCu;
    // 0x2a32dc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2a32dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a32e0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2a32e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a32e4: 0x24c6d660  addiu       $a2, $a2, -0x29A0
    ctx->pc = 0x2a32e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294956640));
    // 0x2a32e8: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x2A32E8u;
    SET_GPR_U32(ctx, 31, 0x2A32F0u);
    ctx->pc = 0x2A32ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A32E8u;
    // 0x2a32ec: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x2A32E8u, 0x2A32F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A32F0u;
label_2a32f0:
    // 0x2a32f0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2a32f0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a32f4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2a32f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2a32f8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2a32f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2a32fc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2a32fcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2a3300: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2a3300u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2a3304: 0x3e00008  jr          $ra
    ctx->pc = 0x2A3304u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A3308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A3304u;
        // 0x2a3308: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A3304u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A330Cu;
    // 0x2a330c: 0x0  nop
    ctx->pc = 0x2a330cu;
    // NOP
}
