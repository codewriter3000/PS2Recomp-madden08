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

// Function: sub_0057D158
// Address: 0x57d158 - 0x57d220
void sub_0057D158_0x57d158(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0057D158_0x57d158");
#endif

    switch (ctx->pc) {
        case 0x57d1a4u: goto label_57d1a4;
        case 0x57d1b8u: goto label_57d1b8;
        case 0x57d1c4u: goto label_57d1c4;
        case 0x57d1d8u: goto label_57d1d8;
        case 0x57d1fcu: goto label_57d1fc;
        default: break;
    }

    ctx->pc = 0x57d158u;

    // 0x57d158: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x57d158u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x57d15c: 0x2403002c  addiu       $v1, $zero, 0x2C
    ctx->pc = 0x57d15cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x57d160: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x57d160u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x57d164: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x57d164u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x57d168: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x57d168u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57d16c: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x57d16cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x57d170: 0x2831818  mult        $v1, $s4, $v1
    ctx->pc = 0x57d170u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x57d174: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x57d174u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x57d178: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x57d178u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x57d17c: 0x244205f0  addiu       $v0, $v0, 0x5F0
    ctx->pc = 0x57d17cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1520));
    // 0x57d180: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x57d180u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x57d184: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x57d184u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x57d188: 0x629821  addu        $s3, $v1, $v0
    ctx->pc = 0x57d188u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x57d18c: 0x92640028  lbu         $a0, 0x28($s3)
    ctx->pc = 0x57d18cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 40)));
    // 0x57d190: 0x1480001b  bnez        $a0, . + 4 + (0x1B << 2)
    ctx->pc = 0x57D190u;
    {
        const bool branch_taken_0x57d190 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x57D194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57D190u;
        // 0x57d194: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57d190) {
            ctx->pc = 0x57D200u;
            goto label_57d200;
        }
    }
    ctx->pc = 0x57D198u;
    // 0x57d198: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x57d198u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x57d19c: 0xc1c2760  jal         func_709D80
    ctx->pc = 0x57D19Cu;
    SET_GPR_U32(ctx, 31, 0x57D1A4u);
    ctx->pc = 0x57D1A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57D19Cu;
    // 0x57d1a0: 0x24848548  addiu       $a0, $a0, -0x7AB8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935880));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709D80u, 0x57D19Cu, 0x57D1A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57D1A4u;
label_57d1a4:
    // 0x57d1a4: 0x8e720000  lw          $s2, 0x0($s3)
    ctx->pc = 0x57d1a4u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x57d1a8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x57d1a8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57d1ac: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x57d1acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57d1b0: 0xc1f6248  jal         func_7D8920
    ctx->pc = 0x57D1B0u;
    SET_GPR_U32(ctx, 31, 0x57D1B8u);
    ctx->pc = 0x57D1B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57D1B0u;
    // 0x57d1b4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8920u, 0x57D1B0u, 0x57D1B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57D1B8u;
label_57d1b8:
    // 0x57d1b8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x57d1b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57d1bc: 0xc1f201a  jal         func_7C8068
    ctx->pc = 0x57D1BCu;
    SET_GPR_U32(ctx, 31, 0x57D1C4u);
    ctx->pc = 0x57D1C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57D1BCu;
    // 0x57d1c0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8068u, 0x57D1BCu, 0x57D1C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57D1C4u;
label_57d1c4:
    // 0x57d1c4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x57d1c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57d1c8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x57d1c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x57d1cc: 0xae700004  sw          $s0, 0x4($s3)
    ctx->pc = 0x57d1ccu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 16));
    // 0x57d1d0: 0xc1f1ba6  jal         func_7C6E98
    ctx->pc = 0x57D1D0u;
    SET_GPR_U32(ctx, 31, 0x57D1D8u);
    ctx->pc = 0x57D1D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57D1D0u;
    // 0x57d1d4: 0xa2620028  sb          $v0, 0x28($s3) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 19), 40), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6E98u, 0x57D1D0u, 0x57D1D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57D1D8u;
label_57d1d8:
    // 0x57d1d8: 0x3c090058  lui         $t1, 0x58
    ctx->pc = 0x57d1d8u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)88 << 16));
    // 0x57d1dc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x57d1dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57d1e0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x57d1e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57d1e4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x57d1e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57d1e8: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x57d1e8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57d1ec: 0x2529cd10  addiu       $t1, $t1, -0x32F0
    ctx->pc = 0x57d1ecu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294954256));
    // 0x57d1f0: 0x280502d  daddu       $t2, $s4, $zero
    ctx->pc = 0x57d1f0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57d1f4: 0xc1f5ec0  jal         func_7D7B00
    ctx->pc = 0x57D1F4u;
    SET_GPR_U32(ctx, 31, 0x57D1FCu);
    ctx->pc = 0x57D1F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57D1F4u;
    // 0x57d1f8: 0x24080002  addiu       $t0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7B00u, 0x57D1F4u, 0x57D1FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57D1FCu;
label_57d1fc:
    // 0x57d1fc: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x57d1fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_57d200:
    // 0x57d200: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x57d200u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x57d204: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x57d204u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x57d208: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x57d208u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x57d20c: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x57d20cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x57d210: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x57d210u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x57d214: 0x3e00008  jr          $ra
    ctx->pc = 0x57D214u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57D218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57D214u;
        // 0x57d218: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57D214u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57D21Cu;
    // 0x57d21c: 0x0  nop
    ctx->pc = 0x57d21cu;
    // NOP
}
