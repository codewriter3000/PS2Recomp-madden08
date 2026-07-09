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

// Function: FUN_004f3110
// Address: 0x4f3110 - 0x4f3170
void FUN_004f3110_0x4f3110(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004f3110_0x4f3110");
#endif

    ctx->pc = 0x4f3110u;

    // 0x4f3110: 0x10800015  beqz        $a0, . + 4 + (0x15 << 2)
    ctx->pc = 0x4F3110u;
    {
        const bool branch_taken_0x4f3110 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x4f3110) {
            ctx->pc = 0x4F3168u;
            goto label_4f3168;
        }
    }
    ctx->pc = 0x4F3118u;
    // 0x4f3118: 0x10a00013  beqz        $a1, . + 4 + (0x13 << 2)
    ctx->pc = 0x4F3118u;
    {
        const bool branch_taken_0x4f3118 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x4f3118) {
            ctx->pc = 0x4F3168u;
            goto label_4f3168;
        }
    }
    ctx->pc = 0x4F3120u;
    // 0x4f3120: 0x84840ba6  lh          $a0, 0xBA6($a0)
    ctx->pc = 0x4f3120u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 2982)));
    // 0x4f3124: 0x288200b4  slti        $v0, $a0, 0xB4
    ctx->pc = 0x4f3124u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)180) ? 1 : 0);
    // 0x4f3128: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4F3128u;
    {
        const bool branch_taken_0x4f3128 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4F312Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F3128u;
        // 0x4f312c: 0x240200b4  addiu       $v0, $zero, 0xB4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 180));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f3128) {
            ctx->pc = 0x4F3144u;
            goto label_4f3144;
        }
    }
    ctx->pc = 0x4F3130u;
    // 0x4f3130: 0x28820100  slti        $v0, $a0, 0x100
    ctx->pc = 0x4f3130u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x4f3134: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x4F3134u;
    {
        const bool branch_taken_0x4f3134 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4f3134) {
            ctx->pc = 0x4F3138u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F3134u;
            // 0x4f3138: 0x240400ff  addiu       $a0, $zero, 0xFF (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F313Cu;
            goto label_4f313c;
        }
    }
    ctx->pc = 0x4F313Cu;
label_4f313c:
    // 0x4f313c: 0x41400  sll         $v0, $a0, 16
    ctx->pc = 0x4f313cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
    // 0x4f3140: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x4f3140u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
label_4f3144:
    // 0x4f3144: 0x2442ff4c  addiu       $v0, $v0, -0xB4
    ctx->pc = 0x4f3144u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967116));
    // 0x4f3148: 0x3c013c5a  lui         $at, 0x3C5A
    ctx->pc = 0x4f3148u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15450 << 16));
    // 0x4f314c: 0x3421740e  ori         $at, $at, 0x740E
    ctx->pc = 0x4f314cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)29710);
    // 0x4f3150: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4f3150u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4f3154: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x4f3154u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4f3158: 0x0  nop
    ctx->pc = 0x4f3158u;
    // NOP
    // 0x4f315c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x4f315cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x4f3160: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x4f3160u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x4f3164: 0xe4a00000  swc1        $f0, 0x0($a1)
    ctx->pc = 0x4f3164u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
label_4f3168:
    // 0x4f3168: 0x3e00008  jr          $ra
    ctx->pc = 0x4F3168u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4F3168u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4F3170u;
}
