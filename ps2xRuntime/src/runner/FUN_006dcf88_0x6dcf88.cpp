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

// Function: FUN_006dcf88
// Address: 0x6dcf88 - 0x6dd180
void FUN_006dcf88_0x6dcf88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006dcf88_0x6dcf88");
#endif

    switch (ctx->pc) {
        case 0x6dcfccu: goto label_6dcfcc;
        case 0x6dcfe4u: goto label_6dcfe4;
        case 0x6dcff4u: goto label_6dcff4;
        case 0x6dd048u: goto label_6dd048;
        case 0x6dd0a4u: goto label_6dd0a4;
        case 0x6dd138u: goto label_6dd138;
        case 0x6dd150u: goto label_6dd150;
        case 0x6dd160u: goto label_6dd160;
        default: break;
    }

    ctx->pc = 0x6dcf88u;

    // 0x6dcf88: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x6dcf88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x6dcf8c: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x6dcf8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x6dcf90: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x6dcf90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x6dcf94: 0x30f000ff  andi        $s0, $a3, 0xFF
    ctx->pc = 0x6dcf94u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x6dcf98: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x6dcf98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x6dcf9c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x6dcf9cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dcfa0: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x6dcfa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x6dcfa4: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x6dcfa4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dcfa8: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x6dcfa8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dcfac: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x6dcfacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x6dcfb0: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x6dcfb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x6dcfb4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6dcfb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dcfb8: 0x24050028  addiu       $a1, $zero, 0x28
    ctx->pc = 0x6dcfb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x6dcfbc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6dcfbcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dcfc0: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x6dcfc0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6dcfc4: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x6DCFC4u;
    SET_GPR_U32(ctx, 31, 0x6DCFCCu);
    ctx->pc = 0x6DCFC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DCFC4u;
    // 0x6dcfc8: 0x128823  negu        $s1, $s2 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 18)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x6DCFC4u, 0x6DCFCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DCFCCu;
label_6dcfcc:
    // 0x6dcfcc: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x6dcfccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6dcfd0: 0x52102a  slt         $v0, $v0, $s2
    ctx->pc = 0x6dcfd0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x6dcfd4: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6DCFD4u;
    {
        const bool branch_taken_0x6dcfd4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DCFD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DCFD4u;
        // 0x6dcfd8: 0x242880b  movn        $s1, $s2, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dcfd4) {
            ctx->pc = 0x6DCFECu;
            goto label_6dcfec;
        }
    }
    ctx->pc = 0x6DCFDCu;
    // 0x6dcfdc: 0xc07bc26  jal         func_1EF098
    ctx->pc = 0x6DCFDCu;
    SET_GPR_U32(ctx, 31, 0x6DCFE4u);
    ctx->pc = 0x1EF098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EF098u, 0x6DCFDCu, 0x6DCFE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DCFE4u;
label_6dcfe4:
    // 0x6dcfe4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6DCFE4u;
    {
        const bool branch_taken_0x6dcfe4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DCFE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DCFE4u;
        // 0x6dcfe8: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dcfe4) {
            ctx->pc = 0x6DCFF8u;
            goto label_6dcff8;
        }
    }
    ctx->pc = 0x6DCFECu;
label_6dcfec:
    // 0x6dcfec: 0xc07bc28  jal         func_1EF0A0
    ctx->pc = 0x6DCFECu;
    SET_GPR_U32(ctx, 31, 0x6DCFF4u);
    ctx->pc = 0x1EF0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EF0A0u, 0x6DCFECu, 0x6DCFF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DCFF4u;
label_6dcff4:
    // 0x6dcff4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x6dcff4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6dcff8:
    // 0x6dcff8: 0x3c02000f  lui         $v0, 0xF
    ctx->pc = 0x6dcff8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15 << 16));
    // 0x6dcffc: 0x3c033b9a  lui         $v1, 0x3B9A
    ctx->pc = 0x6dcffcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15258 << 16));
    // 0x6dd000: 0x34424240  ori         $v0, $v0, 0x4240
    ctx->pc = 0x6dd000u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16960);
    // 0x6dd004: 0x3463ca00  ori         $v1, $v1, 0xCA00
    ctx->pc = 0x6dd004u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)51712);
    // 0x6dd008: 0x47001b  divu        $zero, $v0, $a3
    ctx->pc = 0x6dd008u;
    { uint32_t divisor = GPR_U32(ctx, 7); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x6dd00c: 0x50e00001  beql        $a3, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6DD00Cu;
    {
        const bool branch_taken_0x6dd00c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x6dd00c) {
            ctx->pc = 0x6DD010u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6DD00Cu;
            // 0x6dd010: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6DD014u;
            goto label_6dd014;
        }
    }
    ctx->pc = 0x6DD014u;
label_6dd014:
    // 0x6dd014: 0x1012  mflo        $v0
    ctx->pc = 0x6dd014u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x6dd018: 0x67001b  divu        $zero, $v1, $a3
    ctx->pc = 0x6dd018u;
    { uint32_t divisor = GPR_U32(ctx, 7); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x6dd01c: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x6dd01cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dd020: 0x228102b  sltu        $v0, $s1, $t0
    ctx->pc = 0x6dd020u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x6dd024: 0x1812  mflo        $v1
    ctx->pc = 0x6dd024u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x6dd028: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x6DD028u;
    {
        const bool branch_taken_0x6dd028 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DD02Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DD028u;
        // 0x6dd02c: 0x223102b  sltu        $v0, $s1, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dd028) {
            ctx->pc = 0x6DD0ACu;
            goto label_6dd0ac;
        }
    }
    ctx->pc = 0x6DD030u;
    // 0x6dd030: 0x16200007  bnez        $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x6DD030u;
    {
        const bool branch_taken_0x6dd030 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x6DD034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DD030u;
        // 0x6dd034: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dd030) {
            ctx->pc = 0x6DD050u;
            goto label_6dd050;
        }
    }
    ctx->pc = 0x6DD038u;
    // 0x6dd038: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6dd038u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dd03c: 0x24a599a8  addiu       $a1, $a1, -0x6658
    ctx->pc = 0x6dd03cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941096));
    // 0x6dd040: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6DD040u;
    SET_GPR_U32(ctx, 31, 0x6DD048u);
    ctx->pc = 0x6DD044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DD040u;
    // 0x6dd044: 0x24060028  addiu       $a2, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6DD040u, 0x6DD048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DD048u;
label_6dd048:
    // 0x6dd048: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x6DD048u;
    {
        const bool branch_taken_0x6dd048 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DD04Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DD048u;
        // 0x6dd04c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dd048) {
            ctx->pc = 0x6DD154u;
            goto label_6dd154;
        }
    }
    ctx->pc = 0x6DD050u;
label_6dd050:
    // 0x6dd050: 0x6410007  bgez        $s2, . + 4 + (0x7 << 2)
    ctx->pc = 0x6DD050u;
    {
        const bool branch_taken_0x6dd050 = (GPR_S32(ctx, 18) >= 0);
        ctx->pc = 0x6DD054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DD050u;
        // 0x6dd054: 0x228001b  divu        $zero, $s1, $t0 (Delay Slot)
        { uint32_t divisor = GPR_U32(ctx, 8); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 17) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 17) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,17); } }
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dd050) {
            ctx->pc = 0x6DD070u;
            goto label_6dd070;
        }
    }
    ctx->pc = 0x6DD058u;
    // 0x6dd058: 0x240203e8  addiu       $v0, $zero, 0x3E8
    ctx->pc = 0x6dd058u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
    // 0x6dd05c: 0x51000001  beql        $t0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6DD05Cu;
    {
        const bool branch_taken_0x6dd05c = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        if (branch_taken_0x6dd05c) {
            ctx->pc = 0x6DD060u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6DD05Cu;
            // 0x6dd060: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6DD064u;
            goto label_6dd064;
        }
    }
    ctx->pc = 0x6DD064u;
label_6dd064:
    // 0x6dd064: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x6dd064u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x6dd068: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x6DD068u;
    {
        const bool branch_taken_0x6dd068 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DD06Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DD068u;
        // 0x6dd06c: 0x24c699b0  addiu       $a2, $a2, -0x6650 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294941104));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dd068) {
            ctx->pc = 0x6DD084u;
            goto label_6dd084;
        }
    }
    ctx->pc = 0x6DD070u;
label_6dd070:
    // 0x6dd070: 0x240203e8  addiu       $v0, $zero, 0x3E8
    ctx->pc = 0x6dd070u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
    // 0x6dd074: 0x51000001  beql        $t0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6DD074u;
    {
        const bool branch_taken_0x6dd074 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        if (branch_taken_0x6dd074) {
            ctx->pc = 0x6DD078u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6DD074u;
            // 0x6dd078: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6DD07Cu;
            goto label_6dd07c;
        }
    }
    ctx->pc = 0x6DD07Cu;
label_6dd07c:
    // 0x6dd07c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x6dd07cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x6dd080: 0x24c699b8  addiu       $a2, $a2, -0x6648
    ctx->pc = 0x6dd080u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294941112));
label_6dd084:
    // 0x6dd084: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6dd084u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dd088: 0x1810  mfhi        $v1
    ctx->pc = 0x6dd088u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x6dd08c: 0xe2001b  divu        $zero, $a3, $v0
    ctx->pc = 0x6dd08cu;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 7) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 7) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,7); } }
    // 0x6dd090: 0x3812  mflo        $a3
    ctx->pc = 0x6dd090u;
    SET_GPR_U64(ctx, 7, ctx->lo);
    // 0x6dd094: 0x670018  mult        $zero, $v1, $a3
    ctx->pc = 0x6dd094u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x6dd098: 0x3812  mflo        $a3
    ctx->pc = 0x6dd098u;
    SET_GPR_U64(ctx, 7, ctx->lo);
    // 0x6dd09c: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6DD09Cu;
    SET_GPR_U32(ctx, 31, 0x6DD0A4u);
    ctx->pc = 0x6DD0A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DD09Cu;
    // 0x6dd0a0: 0x24050028  addiu       $a1, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6DD09Cu, 0x6DD0A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DD0A4u;
label_6dd0a4:
    // 0x6dd0a4: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x6DD0A4u;
    {
        const bool branch_taken_0x6dd0a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DD0A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DD0A4u;
        // 0x6dd0a8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dd0a4) {
            ctx->pc = 0x6DD154u;
            goto label_6dd154;
        }
    }
    ctx->pc = 0x6DD0ACu;
label_6dd0ac:
    // 0x6dd0ac: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x6DD0ACu;
    {
        const bool branch_taken_0x6dd0ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DD0B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DD0ACu;
        // 0x6dd0b0: 0x24022710  addiu       $v0, $zero, 0x2710 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10000));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dd0ac) {
            ctx->pc = 0x6DD100u;
            goto label_6dd100;
        }
    }
    ctx->pc = 0x6DD0B4u;
    // 0x6dd0b4: 0x228001b  divu        $zero, $s1, $t0
    ctx->pc = 0x6dd0b4u;
    { uint32_t divisor = GPR_U32(ctx, 8); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 17) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 17) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,17); } }
    // 0x6dd0b8: 0x51000001  beql        $t0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6DD0B8u;
    {
        const bool branch_taken_0x6dd0b8 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        if (branch_taken_0x6dd0b8) {
            ctx->pc = 0x6DD0BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6DD0B8u;
            // 0x6dd0bc: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6DD0C0u;
            goto label_6dd0c0;
        }
    }
    ctx->pc = 0x6DD0C0u;
label_6dd0c0:
    // 0x6dd0c0: 0x2010  mfhi        $a0
    ctx->pc = 0x6dd0c0u;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x6dd0c4: 0x2812  mflo        $a1
    ctx->pc = 0x6dd0c4u;
    SET_GPR_U64(ctx, 5, ctx->lo);
    // 0x6dd0c8: 0xe2001b  divu        $zero, $a3, $v0
    ctx->pc = 0x6dd0c8u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 7) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 7) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,7); } }
    // 0x6dd0cc: 0x1812  mflo        $v1
    ctx->pc = 0x6dd0ccu;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x6dd0d0: 0x6410006  bgez        $s2, . + 4 + (0x6 << 2)
    ctx->pc = 0x6DD0D0u;
    {
        const bool branch_taken_0x6dd0d0 = (GPR_S32(ctx, 18) >= 0);
        ctx->pc = 0x6DD0D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DD0D0u;
        // 0x6dd0d4: 0x834018  mult        $t0, $a0, $v1 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 8, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dd0d0) {
            ctx->pc = 0x6DD0ECu;
            goto label_6dd0ec;
        }
    }
    ctx->pc = 0x6DD0D8u;
    // 0x6dd0d8: 0x3c06008f  lui         $a2, 0x8F
    ctx->pc = 0x6dd0d8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)143 << 16));
    // 0x6dd0dc: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x6dd0dcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dd0e0: 0x24c6b550  addiu       $a2, $a2, -0x4AB0
    ctx->pc = 0x6dd0e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294948176));
    // 0x6dd0e4: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x6DD0E4u;
    {
        const bool branch_taken_0x6dd0e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DD0E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DD0E4u;
        // 0x6dd0e8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dd0e4) {
            ctx->pc = 0x6DD130u;
            goto label_6dd130;
        }
    }
    ctx->pc = 0x6DD0ECu;
label_6dd0ec:
    // 0x6dd0ec: 0x3c06008f  lui         $a2, 0x8F
    ctx->pc = 0x6dd0ecu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)143 << 16));
    // 0x6dd0f0: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x6dd0f0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dd0f4: 0x24c6b570  addiu       $a2, $a2, -0x4A90
    ctx->pc = 0x6dd0f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294948208));
    // 0x6dd0f8: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x6DD0F8u;
    {
        const bool branch_taken_0x6dd0f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DD0FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DD0F8u;
        // 0x6dd0fc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dd0f8) {
            ctx->pc = 0x6DD130u;
            goto label_6dd130;
        }
    }
    ctx->pc = 0x6DD100u;
label_6dd100:
    // 0x6dd100: 0x223001b  divu        $zero, $s1, $v1
    ctx->pc = 0x6dd100u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 17) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 17) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,17); } }
    // 0x6dd104: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6DD104u;
    {
        const bool branch_taken_0x6dd104 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x6dd104) {
            ctx->pc = 0x6DD108u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6DD104u;
            // 0x6dd108: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6DD10Cu;
            goto label_6dd10c;
        }
    }
    ctx->pc = 0x6DD10Cu;
label_6dd10c:
    // 0x6dd10c: 0x3812  mflo        $a3
    ctx->pc = 0x6dd10cu;
    SET_GPR_U64(ctx, 7, ctx->lo);
    // 0x6dd110: 0x1010  mfhi        $v0
    ctx->pc = 0x6dd110u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x6dd114: 0x48001b  divu        $zero, $v0, $t0
    ctx->pc = 0x6dd114u;
    { uint32_t divisor = GPR_U32(ctx, 8); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x6dd118: 0x4012  mflo        $t0
    ctx->pc = 0x6dd118u;
    SET_GPR_U64(ctx, 8, ctx->lo);
    // 0x6dd11c: 0x6410008  bgez        $s2, . + 4 + (0x8 << 2)
    ctx->pc = 0x6DD11Cu;
    {
        const bool branch_taken_0x6dd11c = (GPR_S32(ctx, 18) >= 0);
        ctx->pc = 0x6DD120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DD11Cu;
        // 0x6dd120: 0x3c06008f  lui         $a2, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dd11c) {
            ctx->pc = 0x6DD140u;
            goto label_6dd140;
        }
    }
    ctx->pc = 0x6DD124u;
    // 0x6dd124: 0x3c06008f  lui         $a2, 0x8F
    ctx->pc = 0x6dd124u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)143 << 16));
    // 0x6dd128: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6dd128u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dd12c: 0x24c6b6c8  addiu       $a2, $a2, -0x4938
    ctx->pc = 0x6dd12cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294948552));
label_6dd130:
    // 0x6dd130: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6DD130u;
    SET_GPR_U32(ctx, 31, 0x6DD138u);
    ctx->pc = 0x6DD134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DD130u;
    // 0x6dd134: 0x24050028  addiu       $a1, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6DD130u, 0x6DD138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DD138u;
label_6dd138:
    // 0x6dd138: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x6DD138u;
    {
        const bool branch_taken_0x6dd138 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DD13Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DD138u;
        // 0x6dd13c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dd138) {
            ctx->pc = 0x6DD154u;
            goto label_6dd154;
        }
    }
    ctx->pc = 0x6DD140u;
label_6dd140:
    // 0x6dd140: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6dd140u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dd144: 0x24c6b6d8  addiu       $a2, $a2, -0x4928
    ctx->pc = 0x6dd144u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294948568));
    // 0x6dd148: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6DD148u;
    SET_GPR_U32(ctx, 31, 0x6DD150u);
    ctx->pc = 0x6DD14Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DD148u;
    // 0x6dd14c: 0x24050028  addiu       $a1, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6DD148u, 0x6DD150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DD150u;
label_6dd150:
    // 0x6dd150: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6dd150u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_6dd154:
    // 0x6dd154: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x6dd154u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dd158: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6DD158u;
    SET_GPR_U32(ctx, 31, 0x6DD160u);
    ctx->pc = 0x6DD15Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DD158u;
    // 0x6dd15c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6DD158u, 0x6DD160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DD160u;
label_6dd160:
    // 0x6dd160: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x6dd160u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6dd164: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x6dd164u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6dd168: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x6dd168u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6dd16c: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x6dd16cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6dd170: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x6dd170u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6dd174: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x6dd174u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6dd178: 0x3e00008  jr          $ra
    ctx->pc = 0x6DD178u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6DD17Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DD178u;
        // 0x6dd17c: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6DD178u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6DD180u;
}
