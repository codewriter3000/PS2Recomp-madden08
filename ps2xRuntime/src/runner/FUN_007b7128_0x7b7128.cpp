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

// Function: FUN_007b7128
// Address: 0x7b7128 - 0x7b71a8
void FUN_007b7128_0x7b7128(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007b7128_0x7b7128");
#endif

    switch (ctx->pc) {
        case 0x7b7170u: goto label_7b7170;
        case 0x7b7184u: goto label_7b7184;
        case 0x7b7190u: goto label_7b7190;
        default: break;
    }

    ctx->pc = 0x7b7128u;

    // 0x7b7128: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x7b7128u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x7b712c: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x7b712cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x7b7130: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x7b7130u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x7b7134: 0xafa50004  sw          $a1, 0x4($sp)
    ctx->pc = 0x7b7134u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 5));
    // 0x7b7138: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7b7138u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b713c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x7b713cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x7b7140: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x7b7140u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7b7144: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x7b7144u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x7b7148: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x7b7148u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x7b714c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x7b714cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b7150: 0xafa60008  sw          $a2, 0x8($sp)
    ctx->pc = 0x7b7150u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 6));
    // 0x7b7154: 0xafa2000c  sw          $v0, 0xC($sp)
    ctx->pc = 0x7b7154u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
    // 0x7b7158: 0xafa80018  sw          $t0, 0x18($sp)
    ctx->pc = 0x7b7158u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 8));
    // 0x7b715c: 0xafa9001c  sw          $t1, 0x1C($sp)
    ctx->pc = 0x7b715cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 9));
    // 0x7b7160: 0xafa70010  sw          $a3, 0x10($sp)
    ctx->pc = 0x7b7160u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 7));
    // 0x7b7164: 0xa3a00028  sb          $zero, 0x28($sp)
    ctx->pc = 0x7b7164u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 40), (uint8_t)GPR_U32(ctx, 0));
    // 0x7b7168: 0xc1ed946  jal         func_7B6518
    ctx->pc = 0x7B7168u;
    SET_GPR_U32(ctx, 31, 0x7B7170u);
    ctx->pc = 0x7B716Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B7168u;
    // 0x7b716c: 0xafa00014  sw          $zero, 0x14($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B6518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B6518u, 0x7B7168u, 0x7B7170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B7170u;
label_7b7170:
    // 0x7b7170: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7b7170u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b7174: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7B7174u;
    {
        const bool branch_taken_0x7b7174 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x7b7174) {
            ctx->pc = 0x7B7188u;
            goto label_7b7188;
        }
    }
    ctx->pc = 0x7B717Cu;
    // 0x7b717c: 0xc1f808e  jal         func_7E0238
    ctx->pc = 0x7B717Cu;
    SET_GPR_U32(ctx, 31, 0x7B7184u);
    ctx->pc = 0x7E0238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0238u, 0x7B717Cu, 0x7B7184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B7184u;
label_7b7184:
    // 0x7b7184: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7b7184u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7b7188:
    // 0x7b7188: 0xc1f8062  jal         func_7E0188
    ctx->pc = 0x7B7188u;
    SET_GPR_U32(ctx, 31, 0x7B7190u);
    ctx->pc = 0x7B718Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B7188u;
    // 0x7b718c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7B7188u, 0x7B7190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B7190u;
label_7b7190:
    // 0x7b7190: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7b7190u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b7194: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x7b7194u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7b7198: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x7b7198u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7b719c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x7b719cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7b71a0: 0x3e00008  jr          $ra
    ctx->pc = 0x7B71A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B71A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B71A0u;
        // 0x7b71a4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B71A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B71A8u;
}
