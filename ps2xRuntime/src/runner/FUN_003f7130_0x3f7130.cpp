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

// Function: FUN_003f7130
// Address: 0x3f7130 - 0x3f71b0
void FUN_003f7130_0x3f7130(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003f7130_0x3f7130");
#endif

    switch (ctx->pc) {
        case 0x3f7170u: goto label_3f7170;
        case 0x3f7194u: goto label_3f7194;
        default: break;
    }

    ctx->pc = 0x3f7130u;

    // 0x3f7130: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3f7130u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x3f7134: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3f7134u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x3f7138: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3f7138u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x3f713c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3f713cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f7140: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3f7140u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x3f7144: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3f7144u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f7148: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3F7148u;
    {
        const bool branch_taken_0x3f7148 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F714Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7148u;
        // 0x3f714c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f7148) {
            ctx->pc = 0x3F715Cu;
            goto label_3f715c;
        }
    }
    ctx->pc = 0x3F7150u;
    // 0x3f7150: 0x82020000  lb          $v0, 0x0($s0)
    ctx->pc = 0x3f7150u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3f7154: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x3F7154u;
    {
        const bool branch_taken_0x3f7154 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3f7154) {
            ctx->pc = 0x3F7158u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F7154u;
            // 0x3f7158: 0x3c05236d  lui         $a1, 0x236D (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)9069 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F7164u;
            goto label_3f7164;
        }
    }
    ctx->pc = 0x3F715Cu;
label_3f715c:
    // 0x3f715c: 0x263000d8  addiu       $s0, $s1, 0xD8
    ctx->pc = 0x3f715cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 216));
    // 0x3f7160: 0x3c05236d  lui         $a1, 0x236D
    ctx->pc = 0x3f7160u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)9069 << 16));
label_3f7164:
    // 0x3f7164: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3f7164u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f7168: 0xc0fd9d8  jal         func_3F6760
    ctx->pc = 0x3F7168u;
    SET_GPR_U32(ctx, 31, 0x3F7170u);
    ctx->pc = 0x3F716Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F7168u;
    // 0x3f716c: 0x34a5656d  ori         $a1, $a1, 0x656D (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)25965);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F6760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F6760u, 0x3F7168u, 0x3F7170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F7170u;
label_3f7170:
    // 0x3f7170: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x3f7170u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f7174: 0x16400008  bnez        $s2, . + 4 + (0x8 << 2)
    ctx->pc = 0x3F7174u;
    {
        const bool branch_taken_0x3f7174 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x3F7178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7174u;
        // 0x3f7178: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f7174) {
            ctx->pc = 0x3F7198u;
            goto label_3f7198;
        }
    }
    ctx->pc = 0x3F717Cu;
    // 0x3f717c: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3f717cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x3f7180: 0x26240108  addiu       $a0, $s1, 0x108
    ctx->pc = 0x3f7180u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 264));
    // 0x3f7184: 0x24c61c48  addiu       $a2, $a2, 0x1C48
    ctx->pc = 0x3f7184u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 7240));
    // 0x3f7188: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x3f7188u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f718c: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x3F718Cu;
    SET_GPR_U32(ctx, 31, 0x3F7194u);
    ctx->pc = 0x3F7190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F718Cu;
    // 0x3f7190: 0x24050400  addiu       $a1, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x3F718Cu, 0x3F7194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F7194u;
label_3f7194:
    // 0x3f7194: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x3f7194u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3f7198:
    // 0x3f7198: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3f7198u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3f719c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3f719cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3f71a0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3f71a0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3f71a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3f71a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3f71a8: 0x3e00008  jr          $ra
    ctx->pc = 0x3F71A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F71ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F71A8u;
        // 0x3f71ac: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F71A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F71B0u;
}
