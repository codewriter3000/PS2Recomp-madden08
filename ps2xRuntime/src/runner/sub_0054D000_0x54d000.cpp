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

// Function: sub_0054D000
// Address: 0x54d000 - 0x54d090
void sub_0054D000_0x54d000(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0054D000_0x54d000");
#endif

    switch (ctx->pc) {
        case 0x54d024u: goto label_54d024;
        case 0x54d030u: goto label_54d030;
        case 0x54d03cu: goto label_54d03c;
        case 0x54d058u: goto label_54d058;
        default: break;
    }

    ctx->pc = 0x54d000u;

    // 0x54d000: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x54d000u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x54d004: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x54d004u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x54d008: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x54d008u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54d00c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x54d00cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x54d010: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x54d010u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54d014: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x54d014u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x54d018: 0x260601b0  addiu       $a2, $s0, 0x1B0
    ctx->pc = 0x54d018u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    // 0x54d01c: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x54D01Cu;
    SET_GPR_U32(ctx, 31, 0x54D024u);
    ctx->pc = 0x54D020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54D01Cu;
    // 0x54d020: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x54D01Cu, 0x54D024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54D024u;
label_54d024:
    // 0x54d024: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x54d024u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x54d028: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x54D028u;
    SET_GPR_U32(ctx, 31, 0x54D030u);
    ctx->pc = 0x54D02Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54D028u;
    // 0x54d02c: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x54D028u, 0x54D030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54D030u;
label_54d030:
    // 0x54d030: 0x8e0501c8  lw          $a1, 0x1C8($s0)
    ctx->pc = 0x54d030u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x54d034: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x54D034u;
    SET_GPR_U32(ctx, 31, 0x54D03Cu);
    ctx->pc = 0x54D038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54D034u;
    // 0x54d038: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x54D034u, 0x54D03Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54D03Cu;
label_54d03c:
    // 0x54d03c: 0x3c030023  lui         $v1, 0x23
    ctx->pc = 0x54d03cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)35 << 16));
    // 0x54d040: 0x34638e38  ori         $v1, $v1, 0x8E38
    ctx->pc = 0x54d040u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)36408);
    // 0x54d044: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x54d044u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x54d048: 0x1460000b  bnez        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x54D048u;
    {
        const bool branch_taken_0x54d048 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x54D04Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54D048u;
        // 0x54d04c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54d048) {
            ctx->pc = 0x54D078u;
            goto label_54d078;
        }
    }
    ctx->pc = 0x54D050u;
    // 0x54d050: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x54D050u;
    SET_GPR_U32(ctx, 31, 0x54D058u);
    ctx->pc = 0x54D054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54D050u;
    // 0x54d054: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x54D050u, 0x54D058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54D058u;
label_54d058:
    // 0x54d058: 0x3c0141a0  lui         $at, 0x41A0
    ctx->pc = 0x54d058u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16800 << 16));
    // 0x54d05c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x54d05cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x54d060: 0x0  nop
    ctx->pc = 0x54d060u;
    // NOP
    // 0x54d064: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x54d064u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x54d068: 0x0  nop
    ctx->pc = 0x54d068u;
    // NOP
    // 0x54d06c: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x54D06Cu;
    {
        const bool branch_taken_0x54d06c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x54d06c) {
            ctx->pc = 0x54D070u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x54D06Cu;
            // 0x54d070: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x54D074u;
            goto label_54d074;
        }
    }
    ctx->pc = 0x54D074u;
label_54d074:
    // 0x54d074: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x54d074u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_54d078:
    // 0x54d078: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x54d078u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x54d07c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x54d07cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x54d080: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x54d080u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x54d084: 0x3e00008  jr          $ra
    ctx->pc = 0x54D084u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x54D088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54D084u;
        // 0x54d088: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x54D084u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x54D08Cu;
    // 0x54d08c: 0x0  nop
    ctx->pc = 0x54d08cu;
    // NOP
}
