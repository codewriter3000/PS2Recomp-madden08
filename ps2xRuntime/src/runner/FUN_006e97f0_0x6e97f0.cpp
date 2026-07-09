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

// Function: FUN_006e97f0
// Address: 0x6e97f0 - 0x6e98e0
void FUN_006e97f0_0x6e97f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006e97f0_0x6e97f0");
#endif

    switch (ctx->pc) {
        case 0x6e9804u: goto label_6e9804;
        case 0x6e98a4u: goto label_6e98a4;
        case 0x6e98d0u: goto label_6e98d0;
        default: break;
    }

    ctx->pc = 0x6e97f0u;

    // 0x6e97f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6e97f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6e97f4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6e97f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6e97f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6e97f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6e97fc: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x6E97FCu;
    SET_GPR_U32(ctx, 31, 0x6E9804u);
    ctx->pc = 0x6E9800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E97FCu;
    // 0x6e9800: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x6E97FCu, 0x6E9804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E9804u;
label_6e9804:
    // 0x6e9804: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x6E9804u;
    {
        const bool branch_taken_0x6e9804 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E9808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E9804u;
        // 0x6e9808: 0xc78dc640  lwc1        $f13, -0x39C0($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294952512)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e9804) {
            ctx->pc = 0x6E985Cu;
            goto label_6e985c;
        }
    }
    ctx->pc = 0x6E980Cu;
    // 0x6e980c: 0x3c013faa  lui         $at, 0x3FAA
    ctx->pc = 0x6e980cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16298 << 16));
    // 0x6e9810: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x6e9810u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x6e9814: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6e9814u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6e9818: 0x0  nop
    ctx->pc = 0x6e9818u;
    // NOP
    // 0x6e981c: 0x46006832  c.eq.s      $f13, $f0
    ctx->pc = 0x6e981cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[13], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6e9820: 0x0  nop
    ctx->pc = 0x6e9820u;
    // NOP
    // 0x6e9824: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x6E9824u;
    {
        const bool branch_taken_0x6e9824 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x6E9828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E9824u;
        // 0x6e9828: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e9824) {
            ctx->pc = 0x6E9844u;
            goto label_6e9844;
        }
    }
    ctx->pc = 0x6E982Cu;
    // 0x6e982c: 0x3c014234  lui         $at, 0x4234
    ctx->pc = 0x6e982cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16948 << 16));
    // 0x6e9830: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x6e9830u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x6e9834: 0x3c014396  lui         $at, 0x4396
    ctx->pc = 0x6e9834u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17302 << 16));
    // 0x6e9838: 0x44817000  mtc1        $at, $f14
    ctx->pc = 0x6e9838u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x6e983c: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x6E983Cu;
    {
        const bool branch_taken_0x6e983c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E9840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E983Cu;
        // 0x6e9840: 0x46000346  mov.s       $f13, $f0 (Delay Slot)
        ctx->f[13] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e983c) {
            ctx->pc = 0x6E9890u;
            goto label_6e9890;
        }
    }
    ctx->pc = 0x6E9844u;
label_6e9844:
    // 0x6e9844: 0x3c014234  lui         $at, 0x4234
    ctx->pc = 0x6e9844u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16948 << 16));
    // 0x6e9848: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x6e9848u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x6e984c: 0x3c014396  lui         $at, 0x4396
    ctx->pc = 0x6e984cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17302 << 16));
    // 0x6e9850: 0x44817000  mtc1        $at, $f14
    ctx->pc = 0x6e9850u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x6e9854: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x6E9854u;
    {
        const bool branch_taken_0x6e9854 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6e9854) {
            ctx->pc = 0x6E9890u;
            goto label_6e9890;
        }
    }
    ctx->pc = 0x6E985Cu;
label_6e985c:
    // 0x6e985c: 0x3c013faa  lui         $at, 0x3FAA
    ctx->pc = 0x6e985cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16298 << 16));
    // 0x6e9860: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x6e9860u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x6e9864: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6e9864u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6e9868: 0x0  nop
    ctx->pc = 0x6e9868u;
    // NOP
    // 0x6e986c: 0x46006832  c.eq.s      $f13, $f0
    ctx->pc = 0x6e986cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[13], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6e9870: 0x0  nop
    ctx->pc = 0x6e9870u;
    // NOP
    // 0x6e9874: 0x4500000d  bc1f        . + 4 + (0xD << 2)
    ctx->pc = 0x6E9874u;
    {
        const bool branch_taken_0x6e9874 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x6E9878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E9874u;
        // 0x6e9878: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e9874) {
            ctx->pc = 0x6E98ACu;
            goto label_6e98ac;
        }
    }
    ctx->pc = 0x6E987Cu;
    // 0x6e987c: 0x3c014234  lui         $at, 0x4234
    ctx->pc = 0x6e987cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16948 << 16));
    // 0x6e9880: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x6e9880u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x6e9884: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x6e9884u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x6e9888: 0x44817000  mtc1        $at, $f14
    ctx->pc = 0x6e9888u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x6e988c: 0x46000346  mov.s       $f13, $f0
    ctx->pc = 0x6e988cu;
    ctx->f[13] = FPU_MOV_S(ctx->f[0]);
label_6e9890:
    // 0x6e9890: 0x3c01443b  lui         $at, 0x443B
    ctx->pc = 0x6e9890u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17467 << 16));
    // 0x6e9894: 0x34218000  ori         $at, $at, 0x8000
    ctx->pc = 0x6e9894u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32768);
    // 0x6e9898: 0x44817800  mtc1        $at, $f15
    ctx->pc = 0x6e9898u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x6e989c: 0xc1fd2b4  jal         func_7F4AD0
    ctx->pc = 0x6E989Cu;
    SET_GPR_U32(ctx, 31, 0x6E98A4u);
    ctx->pc = 0x7F4AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4AD0u, 0x6E989Cu, 0x6E98A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E98A4u;
label_6e98a4:
    // 0x6e98a4: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x6E98A4u;
    {
        const bool branch_taken_0x6e98a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E98A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E98A4u;
        // 0x6e98a8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e98a4) {
            ctx->pc = 0x6E98D4u;
            goto label_6e98d4;
        }
    }
    ctx->pc = 0x6E98ACu;
label_6e98ac:
    // 0x6e98ac: 0x3c014234  lui         $at, 0x4234
    ctx->pc = 0x6e98acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16948 << 16));
    // 0x6e98b0: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x6e98b0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x6e98b4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x6e98b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x6e98b8: 0x44817000  mtc1        $at, $f14
    ctx->pc = 0x6e98b8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x6e98bc: 0x3c01443b  lui         $at, 0x443B
    ctx->pc = 0x6e98bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17467 << 16));
    // 0x6e98c0: 0x34218000  ori         $at, $at, 0x8000
    ctx->pc = 0x6e98c0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32768);
    // 0x6e98c4: 0x44817800  mtc1        $at, $f15
    ctx->pc = 0x6e98c4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x6e98c8: 0xc1fd2b4  jal         func_7F4AD0
    ctx->pc = 0x6E98C8u;
    SET_GPR_U32(ctx, 31, 0x6E98D0u);
    ctx->pc = 0x6E98CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E98C8u;
    // 0x6e98cc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4AD0u, 0x6E98C8u, 0x6E98D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E98D0u;
label_6e98d0:
    // 0x6e98d0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6e98d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_6e98d4:
    // 0x6e98d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6e98d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6e98d8: 0x3e00008  jr          $ra
    ctx->pc = 0x6E98D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E98DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E98D8u;
        // 0x6e98dc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E98D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E98E0u;
}
