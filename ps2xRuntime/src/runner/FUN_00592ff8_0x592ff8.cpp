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

// Function: FUN_00592ff8
// Address: 0x592ff8 - 0x593098
void FUN_00592ff8_0x592ff8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00592ff8_0x592ff8");
#endif

    switch (ctx->pc) {
        case 0x59301cu: goto label_59301c;
        case 0x593050u: goto label_593050;
        case 0x593070u: goto label_593070;
        case 0x593080u: goto label_593080;
        default: break;
    }

    ctx->pc = 0x592ff8u;

    // 0x592ff8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x592ff8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x592ffc: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x592ffcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x593000: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x593000u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x593004: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x593004u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x593008: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x593008u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x59300c: 0x1240001c  beqz        $s2, . + 4 + (0x1C << 2)
    ctx->pc = 0x59300Cu;
    {
        const bool branch_taken_0x59300c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x593010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59300Cu;
        // 0x593010: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59300c) {
            ctx->pc = 0x593080u;
            goto label_593080;
        }
    }
    ctx->pc = 0x593014u;
    // 0x593014: 0xc164b72  jal         func_592DC8
    ctx->pc = 0x593014u;
    SET_GPR_U32(ctx, 31, 0x59301Cu);
    ctx->pc = 0x592DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x592DC8u, 0x593014u, 0x59301Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59301Cu;
label_59301c:
    // 0x59301c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x59301cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x593020: 0x12200017  beqz        $s1, . + 4 + (0x17 << 2)
    ctx->pc = 0x593020u;
    {
        const bool branch_taken_0x593020 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x593024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x593020u;
        // 0x593024: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x593020) {
            ctx->pc = 0x593080u;
            goto label_593080;
        }
    }
    ctx->pc = 0x593028u;
    // 0x593028: 0x8e220028  lw          $v0, 0x28($s1)
    ctx->pc = 0x593028u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
    // 0x59302c: 0x8e4300c4  lw          $v1, 0xC4($s2)
    ctx->pc = 0x59302cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 196)));
    // 0x593030: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x593030u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x593034: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x593034u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x593038: 0x34420142  ori         $v0, $v0, 0x142
    ctx->pc = 0x593038u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)322);
    // 0x59303c: 0xae200014  sw          $zero, 0x14($s1)
    ctx->pc = 0x59303cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 0));
    // 0x593040: 0xae2300c4  sw          $v1, 0xC4($s1)
    ctx->pc = 0x593040u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 196), GPR_U32(ctx, 3));
    // 0x593044: 0xae220028  sw          $v0, 0x28($s1)
    ctx->pc = 0x593044u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 2));
    // 0x593048: 0xc164710  jal         func_591C40
    ctx->pc = 0x593048u;
    SET_GPR_U32(ctx, 31, 0x593050u);
    ctx->pc = 0x59304Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x593048u;
    // 0x59304c: 0xe620001c  swc1        $f0, 0x1C($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 28), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x591C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x591C40u, 0x593048u, 0x593050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x593050u;
label_593050:
    // 0x593050: 0xe6200020  swc1        $f0, 0x20($s1)
    ctx->pc = 0x593050u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 32), bits); }
    // 0x593054: 0x8e3000c4  lw          $s0, 0xC4($s1)
    ctx->pc = 0x593054u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 196)));
    // 0x593058: 0x92420030  lbu         $v0, 0x30($s2)
    ctx->pc = 0x593058u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 48)));
    // 0x59305c: 0xa2200033  sb          $zero, 0x33($s1)
    ctx->pc = 0x59305cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 51), (uint8_t)GPR_U32(ctx, 0));
    // 0x593060: 0x261001b0  addiu       $s0, $s0, 0x1B0
    ctx->pc = 0x593060u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    // 0x593064: 0xa2200032  sb          $zero, 0x32($s1)
    ctx->pc = 0x593064u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 50), (uint8_t)GPR_U32(ctx, 0));
    // 0x593068: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x593068u;
    SET_GPR_U32(ctx, 31, 0x593070u);
    ctx->pc = 0x59306Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x593068u;
    // 0x59306c: 0xa2220030  sb          $v0, 0x30($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 48), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x593068u, 0x593070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x593070u;
label_593070:
    // 0x593070: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x593070u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x593074: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x593074u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x593078: 0xc16459e  jal         func_591678
    ctx->pc = 0x593078u;
    SET_GPR_U32(ctx, 31, 0x593080u);
    ctx->pc = 0x59307Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x593078u;
    // 0x59307c: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x591678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x591678u, 0x593078u, 0x593080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x593080u;
label_593080:
    // 0x593080: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x593080u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x593084: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x593084u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x593088: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x593088u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x59308c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x59308cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x593090: 0x3e00008  jr          $ra
    ctx->pc = 0x593090u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x593094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x593090u;
        // 0x593094: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x593090u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x593098u;
}
