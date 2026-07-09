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

// Function: sub_0069B2B0
// Address: 0x69b2b0 - 0x69b348
void sub_0069B2B0_0x69b2b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0069B2B0_0x69b2b0");
#endif

    switch (ctx->pc) {
        case 0x69b2e8u: goto label_69b2e8;
        case 0x69b2f0u: goto label_69b2f0;
        case 0x69b304u: goto label_69b304;
        default: break;
    }

    ctx->pc = 0x69b2b0u;

    // 0x69b2b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x69b2b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x69b2b4: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x69b2b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x69b2b8: 0x9784b24c  lhu         $a0, -0x4DB4($gp)
    ctx->pc = 0x69b2b8u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294947404)));
    // 0x69b2bc: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x69b2bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x69b2c0: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x69b2c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x69b2c4: 0x2442bb08  addiu       $v0, $v0, -0x44F8
    ctx->pc = 0x69b2c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949640));
    // 0x69b2c8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x69b2c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x69b2cc: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x69b2ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x69b2d0: 0xa4440004  sh          $a0, 0x4($v0)
    ctx->pc = 0x69b2d0u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x86BB0Cu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x86BB0Cu, _value); } while (0);
    // 0x69b2d4: 0x24a5f658  addiu       $a1, $a1, -0x9A8
    ctx->pc = 0x69b2d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964824));
    // 0x69b2d8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x69b2d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69b2dc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x69b2dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69b2e0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x69B2E0u;
    SET_GPR_U32(ctx, 31, 0x69B2E8u);
    ctx->pc = 0x69B2E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69B2E0u;
    // 0x69b2e4: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x69B2E0u, 0x69B2E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69B2E8u;
label_69b2e8:
    // 0x69b2e8: 0xc1b67ec  jal         func_6D9FB0
    ctx->pc = 0x69B2E8u;
    SET_GPR_U32(ctx, 31, 0x69B2F0u);
    ctx->pc = 0x6D9FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D9FB0u, 0x69B2E8u, 0x69B2F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69B2F0u;
label_69b2f0:
    // 0x69b2f0: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x69b2f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x69b2f4: 0x3c065554  lui         $a2, 0x5554
    ctx->pc = 0x69b2f4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21844 << 16));
    // 0x69b2f8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x69b2f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69b2fc: 0xc1b61e4  jal         func_6D8790
    ctx->pc = 0x69B2FCu;
    SET_GPR_U32(ctx, 31, 0x69B304u);
    ctx->pc = 0x69B300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69B2FCu;
    // 0x69b300: 0x34c65554  ori         $a2, $a2, 0x5554 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)21844);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8790u, 0x69B2FCu, 0x69B304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69B304u;
label_69b304:
    // 0x69b304: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x69b304u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69b308: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x69b308u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x69b30c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x69b30cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x69b310: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x69B310u;
    {
        const bool branch_taken_0x69b310 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x69B314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69B310u;
        // 0x69b314: 0x24020064  addiu       $v0, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69b310) {
            ctx->pc = 0x69B320u;
            goto label_69b320;
        }
    }
    ctx->pc = 0x69B318u;
    // 0x69b318: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x69B318u;
    {
        const bool branch_taken_0x69b318 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69B31Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69B318u;
        // 0x69b31c: 0x24030009  addiu       $v1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69b318) {
            ctx->pc = 0x69B324u;
            goto label_69b324;
        }
    }
    ctx->pc = 0x69B320u;
label_69b320:
    // 0x69b320: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x69b320u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_69b324:
    // 0x69b324: 0x821018  mult        $v0, $a0, $v0
    ctx->pc = 0x69b324u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x69b328: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x69B328u;
    {
        const bool branch_taken_0x69b328 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x69b328) {
            ctx->pc = 0x69B32Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x69B328u;
            // 0x69b32c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x69B330u;
            goto label_69b330;
        }
    }
    ctx->pc = 0x69B330u;
label_69b330:
    // 0x69b330: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x69b330u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x69b334: 0x1012  mflo        $v0
    ctx->pc = 0x69b334u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x69b338: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x69b338u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x69b33c: 0x3e00008  jr          $ra
    ctx->pc = 0x69B33Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x69B340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69B33Cu;
        // 0x69b340: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69B33Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x69B344u;
    // 0x69b344: 0x0  nop
    ctx->pc = 0x69b344u;
    // NOP
}
