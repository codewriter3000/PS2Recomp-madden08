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

// Function: FUN_0041e0e0
// Address: 0x41e0e0 - 0x41e198
void FUN_0041e0e0_0x41e0e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0041e0e0_0x41e0e0");
#endif

    switch (ctx->pc) {
        case 0x41e118u: goto label_41e118;
        case 0x41e138u: goto label_41e138;
        case 0x41e148u: goto label_41e148;
        case 0x41e160u: goto label_41e160;
        case 0x41e180u: goto label_41e180;
        default: break;
    }

    ctx->pc = 0x41e0e0u;

    // 0x41e0e0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x41e0e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x41e0e4: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x41e0e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x41e0e8: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x41e0e8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x41e0ec: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x41e0ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x41e0f0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x41e0f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x41e0f4: 0x24101770  addiu       $s0, $zero, 0x1770
    ctx->pc = 0x41e0f4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 6000));
    // 0x41e0f8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x41e0f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x41e0fc: 0x2068023  subu        $s0, $s0, $a2
    ctx->pc = 0x41e0fcu;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 6)));
    // 0x41e100: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x41e100u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x41e104: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x41e104u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x41e108: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x41e108u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41e10c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x41e10cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x41e110: 0xc1e1fba  jal         func_787EE8
    ctx->pc = 0x41E110u;
    SET_GPR_U32(ctx, 31, 0x41E118u);
    ctx->pc = 0x41E114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41E110u;
    // 0x41e114: 0xe0882d  daddu       $s1, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x787EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x787EE8u, 0x41E110u, 0x41E118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41E118u;
label_41e118:
    // 0x41e118: 0x44906000  mtc1        $s0, $f12
    ctx->pc = 0x41e118u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x41e11c: 0x0  nop
    ctx->pc = 0x41e11cu;
    // NOP
    // 0x41e120: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x41e120u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x41e124: 0x0  nop
    ctx->pc = 0x41e124u;
    // NOP
    // 0x41e128: 0x0  nop
    ctx->pc = 0x41e128u;
    // NOP
    // 0x41e12c: 0x46006303  div.s       $f12, $f12, $f0
    ctx->pc = 0x41e12cu;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[12] * 0.0f); } else ctx->f[12] = ctx->f[12] / ctx->f[0];
    // 0x41e130: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x41E130u;
    SET_GPR_U32(ctx, 31, 0x41E138u);
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x41E130u, 0x41E138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41E138u;
label_41e138:
    // 0x41e138: 0x8f850b48  lw          $a1, 0xB48($gp)
    ctx->pc = 0x41e138u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2888)));
    // 0x41e13c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x41e13cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41e140: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x41E140u;
    SET_GPR_U32(ctx, 31, 0x41E148u);
    ctx->pc = 0x41E144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41E140u;
    // 0x41e144: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x41E140u, 0x41E148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41E148u;
label_41e148:
    // 0x41e148: 0x16400007  bnez        $s2, . + 4 + (0x7 << 2)
    ctx->pc = 0x41E148u;
    {
        const bool branch_taken_0x41e148 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x41E14Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41E148u;
        // 0x41e14c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41e148) {
            ctx->pc = 0x41E168u;
            goto label_41e168;
        }
    }
    ctx->pc = 0x41E150u;
    // 0x41e150: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x41e150u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x41e154: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x41e154u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41e158: 0xc1eb8f2  jal         func_7AE3C8
    ctx->pc = 0x41E158u;
    SET_GPR_U32(ctx, 31, 0x41E160u);
    ctx->pc = 0x41E15Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41E158u;
    // 0x41e15c: 0x24a57c50  addiu       $a1, $a1, 0x7C50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31824));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE3C8u, 0x41E158u, 0x41E160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41E160u;
label_41e160:
    // 0x41e160: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x41E160u;
    {
        const bool branch_taken_0x41e160 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x41E164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41E160u;
        // 0x41e164: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41e160) {
            ctx->pc = 0x41E184u;
            goto label_41e184;
        }
    }
    ctx->pc = 0x41E168u;
label_41e168:
    // 0x41e168: 0x16420006  bne         $s2, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x41E168u;
    {
        const bool branch_taken_0x41e168 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x41E16Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41E168u;
        // 0x41e16c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41e168) {
            ctx->pc = 0x41E184u;
            goto label_41e184;
        }
    }
    ctx->pc = 0x41E170u;
    // 0x41e170: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x41e170u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x41e174: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x41e174u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41e178: 0xc1eb8f2  jal         func_7AE3C8
    ctx->pc = 0x41E178u;
    SET_GPR_U32(ctx, 31, 0x41E180u);
    ctx->pc = 0x41E17Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41E178u;
    // 0x41e17c: 0x24a5e2c0  addiu       $a1, $a1, -0x1D40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959808));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE3C8u, 0x41E178u, 0x41E180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41E180u;
label_41e180:
    // 0x41e180: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x41e180u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_41e184:
    // 0x41e184: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x41e184u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x41e188: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x41e188u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x41e18c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x41e18cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x41e190: 0x3e00008  jr          $ra
    ctx->pc = 0x41E190u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41E194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41E190u;
        // 0x41e194: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41E190u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41E198u;
}
