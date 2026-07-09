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

// Function: sub_00203010
// Address: 0x203010 - 0x2030b0
void sub_00203010_0x203010(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00203010_0x203010");
#endif

    switch (ctx->pc) {
        case 0x203094u: goto label_203094;
        default: break;
    }

    ctx->pc = 0x203010u;

    // 0x203010: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x203010u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x203014: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x203014u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x203018: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x203018u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x20301c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x20301cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x203020: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x203020u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203024: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x203024u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x203028: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x203028u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x20302c: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x20302cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x203030: 0xa21018  mult        $v0, $a1, $v0
    ctx->pc = 0x203030u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x203034: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x203034u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x203038: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x203038u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x20303c: 0x3100a  movz        $v0, $zero, $v1
    ctx->pc = 0x20303cu;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
    // 0x203040: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x203040u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x203044: 0x0  nop
    ctx->pc = 0x203044u;
    // NOP
    // 0x203048: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x203048u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x20304c: 0x4a00006  bltz        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x20304Cu;
    {
        const bool branch_taken_0x20304c = (GPR_S32(ctx, 5) < 0);
        ctx->pc = 0x203050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20304Cu;
        // 0x203050: 0x51842  srl         $v1, $a1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20304c) {
            ctx->pc = 0x203068u;
            goto label_203068;
        }
    }
    ctx->pc = 0x203054u;
    // 0x203054: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x203054u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x203058: 0x0  nop
    ctx->pc = 0x203058u;
    // NOP
    // 0x20305c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x20305cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x203060: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x203060u;
    {
        const bool branch_taken_0x203060 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x203060) {
            ctx->pc = 0x203080u;
            goto label_203080;
        }
    }
    ctx->pc = 0x203068u;
label_203068:
    // 0x203068: 0x30a20001  andi        $v0, $a1, 0x1
    ctx->pc = 0x203068u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x20306c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x20306cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x203070: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x203070u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x203074: 0x0  nop
    ctx->pc = 0x203074u;
    // NOP
    // 0x203078: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x203078u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x20307c: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x20307cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_203080:
    // 0x203080: 0x0  nop
    ctx->pc = 0x203080u;
    // NOP
    // 0x203084: 0x0  nop
    ctx->pc = 0x203084u;
    // NOP
    // 0x203088: 0x46006303  div.s       $f12, $f12, $f0
    ctx->pc = 0x203088u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[12] * 0.0f); } else ctx->f[12] = ctx->f[12] / ctx->f[0];
    // 0x20308c: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x20308Cu;
    SET_GPR_U32(ctx, 31, 0x203094u);
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x20308Cu, 0x203094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203094u;
label_203094:
    // 0x203094: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x203094u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    // 0x203098: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x203098u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20309c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x20309cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2030a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2030a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2030a4: 0x3e00008  jr          $ra
    ctx->pc = 0x2030A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2030A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2030A4u;
        // 0x2030a8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2030A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2030ACu;
    // 0x2030ac: 0x0  nop
    ctx->pc = 0x2030acu;
    // NOP
}
