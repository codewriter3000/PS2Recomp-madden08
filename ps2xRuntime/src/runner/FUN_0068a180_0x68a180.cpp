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

// Function: FUN_0068a180
// Address: 0x68a180 - 0x68a270
void FUN_0068a180_0x68a180(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0068a180_0x68a180");
#endif

    switch (ctx->pc) {
        case 0x68a1d8u: goto label_68a1d8;
        case 0x68a210u: goto label_68a210;
        case 0x68a21cu: goto label_68a21c;
        default: break;
    }

    ctx->pc = 0x68a180u;

    // 0x68a180: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x68a180u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x68a184: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x68a184u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x68a188: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x68a188u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x68a18c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x68a18cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x68a190: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x68a190u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68a194: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x68a194u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x68a198: 0x30b100ff  andi        $s1, $a1, 0xFF
    ctx->pc = 0x68a198u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x68a19c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x68a19cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x68a1a0: 0x1622000f  bne         $s1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x68A1A0u;
    {
        const bool branch_taken_0x68a1a0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x68A1A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68A1A0u;
        // 0x68a1a4: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68a1a0) {
            ctx->pc = 0x68A1E0u;
            goto label_68a1e0;
        }
    }
    ctx->pc = 0x68A1A8u;
    // 0x68a1a8: 0x2403007c  addiu       $v1, $zero, 0x7C
    ctx->pc = 0x68a1a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x68a1ac: 0x3c070087  lui         $a3, 0x87
    ctx->pc = 0x68a1acu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)135 << 16));
    // 0x68a1b0: 0x2031818  mult        $v1, $s0, $v1
    ctx->pc = 0x68a1b0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x68a1b4: 0x24e2b4d0  addiu       $v0, $a3, -0x4B30
    ctx->pc = 0x68a1b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 4294948048));
    // 0x68a1b8: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x68a1b8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68a1bc: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x68a1bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x68a1c0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x68a1c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68a1c4: 0x24a5c390  addiu       $a1, $a1, -0x3C70
    ctx->pc = 0x68a1c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951824));
    // 0x68a1c8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x68a1c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68a1cc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x68a1ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x68a1d0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x68A1D0u;
    SET_GPR_U32(ctx, 31, 0x68A1D8u);
    ctx->pc = 0x68A1D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68A1D0u;
    // 0x68a1d4: 0x8c470070  lw          $a3, 0x70($v0) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 112)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x68A1D0u, 0x68A1D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68A1D8u;
label_68a1d8:
    // 0x68a1d8: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x68A1D8u;
    {
        const bool branch_taken_0x68a1d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68A1DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68A1D8u;
        // 0x68a1dc: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68a1d8) {
            ctx->pc = 0x68A214u;
            goto label_68a214;
        }
    }
    ctx->pc = 0x68A1E0u;
label_68a1e0:
    // 0x68a1e0: 0x2403007c  addiu       $v1, $zero, 0x7C
    ctx->pc = 0x68a1e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x68a1e4: 0x3c070087  lui         $a3, 0x87
    ctx->pc = 0x68a1e4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)135 << 16));
    // 0x68a1e8: 0x2031818  mult        $v1, $s0, $v1
    ctx->pc = 0x68a1e8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x68a1ec: 0x24e2b4d0  addiu       $v0, $a3, -0x4B30
    ctx->pc = 0x68a1ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 4294948048));
    // 0x68a1f0: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x68a1f0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68a1f4: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x68a1f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x68a1f8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x68a1f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68a1fc: 0x24a5c3c8  addiu       $a1, $a1, -0x3C38
    ctx->pc = 0x68a1fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951880));
    // 0x68a200: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x68a200u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68a204: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x68a204u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x68a208: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x68A208u;
    SET_GPR_U32(ctx, 31, 0x68A210u);
    ctx->pc = 0x68A20Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68A208u;
    // 0x68a20c: 0x8c470070  lw          $a3, 0x70($v0) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 112)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x68A208u, 0x68A210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68A210u;
label_68a210:
    // 0x68a210: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x68a210u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_68a214:
    // 0x68a214: 0xc1bd422  jal         func_6F5088
    ctx->pc = 0x68A214u;
    SET_GPR_U32(ctx, 31, 0x68A21Cu);
    ctx->pc = 0x68A218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68A214u;
    // 0x68a218: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F5088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F5088u, 0x68A214u, 0x68A21Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68A21Cu;
label_68a21c:
    // 0x68a21c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x68a21cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68a220: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x68a220u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x68a224: 0x16220007  bne         $s1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x68A224u;
    {
        const bool branch_taken_0x68a224 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x68A228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68A224u;
        // 0x68a228: 0xafa50000  sw          $a1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68a224) {
            ctx->pc = 0x68A244u;
            goto label_68a244;
        }
    }
    ctx->pc = 0x68A22Cu;
    // 0x68a22c: 0x2402007c  addiu       $v0, $zero, 0x7C
    ctx->pc = 0x68a22cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x68a230: 0x2643b4d0  addiu       $v1, $s2, -0x4B30
    ctx->pc = 0x68a230u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 4294948048));
    // 0x68a234: 0x2021018  mult        $v0, $s0, $v0
    ctx->pc = 0x68a234u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x68a238: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x68a238u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x68a23c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x68A23Cu;
    {
        const bool branch_taken_0x68a23c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68A240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68A23Cu;
        // 0x68a240: 0xac65001c  sw          $a1, 0x1C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 28), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68a23c) {
            ctx->pc = 0x68A258u;
            goto label_68a258;
        }
    }
    ctx->pc = 0x68A244u;
label_68a244:
    // 0x68a244: 0x2402007c  addiu       $v0, $zero, 0x7C
    ctx->pc = 0x68a244u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x68a248: 0x2643b4d0  addiu       $v1, $s2, -0x4B30
    ctx->pc = 0x68a248u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 4294948048));
    // 0x68a24c: 0x2021018  mult        $v0, $s0, $v0
    ctx->pc = 0x68a24cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x68a250: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x68a250u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x68a254: 0xac650020  sw          $a1, 0x20($v1)
    ctx->pc = 0x68a254u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 5));
label_68a258:
    // 0x68a258: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x68a258u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x68a25c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x68a25cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x68a260: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x68a260u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x68a264: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x68a264u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x68a268: 0x3e00008  jr          $ra
    ctx->pc = 0x68A268u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x68A26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68A268u;
        // 0x68a26c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68A268u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68A270u;
}
