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

// Function: FUN_008291b0
// Address: 0x8291b0 - 0x829228
void FUN_008291b0_0x8291b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_008291b0_0x8291b0");
#endif

    switch (ctx->pc) {
        case 0x8291b0u: goto label_8291b0;
        case 0x8291b4u: goto label_8291b4;
        case 0x8291b8u: goto label_8291b8;
        case 0x8291bcu: goto label_8291bc;
        case 0x8291c0u: goto label_8291c0;
        case 0x8291c4u: goto label_8291c4;
        case 0x8291c8u: goto label_8291c8;
        case 0x8291ccu: goto label_8291cc;
        case 0x8291d0u: goto label_8291d0;
        case 0x8291d4u: goto label_8291d4;
        case 0x8291d8u: goto label_8291d8;
        case 0x8291dcu: goto label_8291dc;
        case 0x8291e0u: goto label_8291e0;
        case 0x8291e4u: goto label_8291e4;
        case 0x8291e8u: goto label_8291e8;
        case 0x8291ecu: goto label_8291ec;
        case 0x8291f0u: goto label_8291f0;
        case 0x8291f4u: goto label_8291f4;
        case 0x8291f8u: goto label_8291f8;
        case 0x8291fcu: goto label_8291fc;
        case 0x829200u: goto label_829200;
        case 0x829204u: goto label_829204;
        case 0x829208u: goto label_829208;
        case 0x82920cu: goto label_82920c;
        case 0x829210u: goto label_829210;
        case 0x829214u: goto label_829214;
        case 0x829218u: goto label_829218;
        case 0x82921cu: goto label_82921c;
        case 0x829220u: goto label_829220;
        case 0x829224u: goto label_829224;
        default: break;
    }

    ctx->pc = 0x8291b0u;

label_8291b0:
    // 0x8291b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x8291b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_8291b4:
    // 0x8291b4: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x8291b4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_8291b8:
    // 0x8291b8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x8291b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_8291bc:
    // 0x8291bc: 0x10800015  beqz        $a0, . + 4 + (0x15 << 2)
label_8291c0:
    if (ctx->pc == 0x8291C0u) {
        ctx->pc = 0x8291C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8291BCu;
        // 0x8291c0: 0xffb00000  sd          $s0, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8291C4u;
        goto label_8291c4;
    }
    ctx->pc = 0x8291BCu;
    {
        const bool branch_taken_0x8291bc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x8291C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8291BCu;
        // 0x8291c0: 0xffb00000  sd          $s0, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8291bc) {
            ctx->pc = 0x829214u;
            goto label_829214;
        }
    }
    ctx->pc = 0x8291C4u;
label_8291c4:
    // 0x8291c4: 0x8c860040  lw          $a2, 0x40($a0)
    ctx->pc = 0x8291c4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
label_8291c8:
    // 0x8291c8: 0x10c00012  beqz        $a2, . + 4 + (0x12 << 2)
label_8291cc:
    if (ctx->pc == 0x8291CCu) {
        ctx->pc = 0x8291CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8291C8u;
        // 0x8291cc: 0x2408000c  addiu       $t0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8291D0u;
        goto label_8291d0;
    }
    ctx->pc = 0x8291C8u;
    {
        const bool branch_taken_0x8291c8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x8291CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8291C8u;
        // 0x8291cc: 0x2408000c  addiu       $t0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8291c8) {
            ctx->pc = 0x829214u;
            goto label_829214;
        }
    }
    ctx->pc = 0x8291D0u;
label_8291d0:
    // 0x8291d0: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x8291d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_8291d4:
    // 0x8291d4: 0x681818  mult        $v1, $v1, $t0
    ctx->pc = 0x8291d4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_8291d8:
    // 0x8291d8: 0xc31021  addu        $v0, $a2, $v1
    ctx->pc = 0x8291d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
label_8291dc:
    // 0x8291dc: 0x8c47000c  lw          $a3, 0xC($v0)
    ctx->pc = 0x8291dcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_8291e0:
    // 0x8291e0: 0x10e0000d  beqz        $a3, . + 4 + (0xD << 2)
label_8291e4:
    if (ctx->pc == 0x8291E4u) {
        ctx->pc = 0x8291E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8291E0u;
        // 0x8291e4: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8291E8u;
        goto label_8291e8;
    }
    ctx->pc = 0x8291E0u;
    {
        const bool branch_taken_0x8291e0 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x8291E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8291E0u;
        // 0x8291e4: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8291e0) {
            ctx->pc = 0x829218u;
            goto label_829218;
        }
    }
    ctx->pc = 0x8291E8u;
label_8291e8:
    // 0x8291e8: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x8291e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_8291ec:
    // 0x8291ec: 0x380802d  daddu       $s0, $gp, $zero
    ctx->pc = 0x8291ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 28) + (uint64_t)GPR_U64(ctx, 0));
label_8291f0:
    // 0x8291f0: 0x60e02d  daddu       $gp, $v1, $zero
    ctx->pc = 0x8291f0u;
    SET_GPR_U64(ctx, 28, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_8291f4:
    // 0x8291f4: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x8291f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_8291f8:
    // 0x8291f8: 0x481818  mult        $v1, $v0, $t0
    ctx->pc = 0x8291f8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_8291fc:
    // 0x8291fc: 0x661021  addu        $v0, $v1, $a2
    ctx->pc = 0x8291fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
label_829200:
    // 0x829200: 0xe0f809  jalr        $a3
label_829204:
    if (ctx->pc == 0x829204u) {
        ctx->pc = 0x829204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x829200u;
        // 0x829204: 0x8c460010  lw          $a2, 0x10($v0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x829208u;
        goto label_829208;
    }
    ctx->pc = 0x829200u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x829208u);
        ctx->pc = 0x829204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x829200u;
        // 0x829204: 0x8c460010  lw          $a2, 0x10($v0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x829200u, 0x829208u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x829208u;
label_829208:
    // 0x829208: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x829208u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_82920c:
    // 0x82920c: 0x380102d  daddu       $v0, $gp, $zero
    ctx->pc = 0x82920cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 28) + (uint64_t)GPR_U64(ctx, 0));
label_829210:
    // 0x829210: 0x200e02d  daddu       $gp, $s0, $zero
    ctx->pc = 0x829210u;
    SET_GPR_U64(ctx, 28, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_829214:
    // 0x829214: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x829214u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_829218:
    // 0x829218: 0x120102d  daddu       $v0, $t1, $zero
    ctx->pc = 0x829218u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_82921c:
    // 0x82921c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x82921cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_829220:
    // 0x829220: 0x3e00008  jr          $ra
label_829224:
    if (ctx->pc == 0x829224u) {
        ctx->pc = 0x829224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x829220u;
        // 0x829224: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x829228u;
        goto label_fallthrough_0x829220;
    }
    ctx->pc = 0x829220u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x829224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x829220u;
        // 0x829224: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x829220u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x829220:
    ctx->pc = 0x829228u;
}
