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

// Function: FUN_002d31f0
// Address: 0x2d31f0 - 0x2d3280
void FUN_002d31f0_0x2d31f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002d31f0_0x2d31f0");
#endif

    ctx->pc = 0x2d31f0u;

    // 0x2d31f0: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x2d31f0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d31f4: 0x2402009e  addiu       $v0, $zero, 0x9E
    ctx->pc = 0x2d31f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 158));
    // 0x2d31f8: 0x1062000f  beq         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x2D31F8u;
    {
        const bool branch_taken_0x2d31f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2D31FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D31F8u;
        // 0x2d31fc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d31f8) {
            ctx->pc = 0x2D3238u;
            goto label_2d3238;
        }
    }
    ctx->pc = 0x2D3200u;
    // 0x2d3200: 0x2c62009f  sltiu       $v0, $v1, 0x9F
    ctx->pc = 0x2d3200u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)159) ? 1 : 0);
    // 0x2d3204: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2D3204u;
    {
        const bool branch_taken_0x2d3204 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D3208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3204u;
        // 0x2d3208: 0x2402009d  addiu       $v0, $zero, 0x9D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 157));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d3204) {
            ctx->pc = 0x2D321Cu;
            goto label_2d321c;
        }
    }
    ctx->pc = 0x2D320Cu;
    // 0x2d320c: 0x5062000d  beql        $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x2D320Cu;
    {
        const bool branch_taken_0x2d320c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2d320c) {
            ctx->pc = 0x2D3210u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D320Cu;
            // 0x2d3210: 0x24030010  addiu       $v1, $zero, 0x10 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D3244u;
            goto label_2d3244;
        }
    }
    ctx->pc = 0x2D3214u;
    // 0x2d3214: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x2D3214u;
    {
        const bool branch_taken_0x2d3214 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D3218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3214u;
        // 0x2d3218: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d3214) {
            ctx->pc = 0x2D3244u;
            goto label_2d3244;
        }
    }
    ctx->pc = 0x2D321Cu;
label_2d321c:
    // 0x2d321c: 0x2402009f  addiu       $v0, $zero, 0x9F
    ctx->pc = 0x2d321cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 159));
    // 0x2d3220: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2D3220u;
    {
        const bool branch_taken_0x2d3220 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2D3224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3220u;
        // 0x2d3224: 0x240200a0  addiu       $v0, $zero, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 160));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d3220) {
            ctx->pc = 0x2D3240u;
            goto label_2d3240;
        }
    }
    ctx->pc = 0x2D3228u;
    // 0x2d3228: 0x50620006  beql        $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2D3228u;
    {
        const bool branch_taken_0x2d3228 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2d3228) {
            ctx->pc = 0x2D322Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D3228u;
            // 0x2d322c: 0x24030013  addiu       $v1, $zero, 0x13 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D3244u;
            goto label_2d3244;
        }
    }
    ctx->pc = 0x2D3230u;
    // 0x2d3230: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2D3230u;
    {
        const bool branch_taken_0x2d3230 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D3234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3230u;
        // 0x2d3234: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d3230) {
            ctx->pc = 0x2D3244u;
            goto label_2d3244;
        }
    }
    ctx->pc = 0x2D3238u;
label_2d3238:
    // 0x2d3238: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2D3238u;
    {
        const bool branch_taken_0x2d3238 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D323Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3238u;
        // 0x2d323c: 0x24030011  addiu       $v1, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d3238) {
            ctx->pc = 0x2D3244u;
            goto label_2d3244;
        }
    }
    ctx->pc = 0x2D3240u;
label_2d3240:
    // 0x2d3240: 0x24030012  addiu       $v1, $zero, 0x12
    ctx->pc = 0x2d3240u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_2d3244:
    // 0x2d3244: 0x1080000c  beqz        $a0, . + 4 + (0xC << 2)
    ctx->pc = 0x2D3244u;
    {
        const bool branch_taken_0x2d3244 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D3248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3244u;
        // 0x2d3248: 0x24040230  addiu       $a0, $zero, 0x230 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 560));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d3244) {
            ctx->pc = 0x2D3278u;
            goto label_2d3278;
        }
    }
    ctx->pc = 0x2D324Cu;
    // 0x2d324c: 0xacc00000  sw          $zero, 0x0($a2)
    ctx->pc = 0x2d324cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 0));
    // 0x2d3250: 0xa42018  mult        $a0, $a1, $a0
    ctx->pc = 0x2d3250u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x2d3254: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x2d3254u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2d3258: 0x8f830868  lw          $v1, 0x868($gp)
    ctx->pc = 0x2d3258u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2152)));
    // 0x2d325c: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x2d325cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
    // 0x2d3260: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x2d3260u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2d3264: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2d3264u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2d3268: 0x622821  addu        $a1, $v1, $v0
    ctx->pc = 0x2d3268u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2d326c: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x2d326cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d3270: 0xaca00004  sw          $zero, 0x4($a1)
    ctx->pc = 0x2d3270u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 0));
    // 0x2d3274: 0xe4600008  swc1        $f0, 0x8($v1)
    ctx->pc = 0x2d3274u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 8), bits); }
label_2d3278:
    // 0x2d3278: 0x3e00008  jr          $ra
    ctx->pc = 0x2D3278u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D3278u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D3280u;
}
