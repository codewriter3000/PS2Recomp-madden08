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

// Function: FUN_003c2248
// Address: 0x3c2248 - 0x3c22e8
void FUN_003c2248_0x3c2248(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c2248_0x3c2248");
#endif

    switch (ctx->pc) {
        case 0x3c2248u: goto label_3c2248;
        case 0x3c224cu: goto label_3c224c;
        case 0x3c2250u: goto label_3c2250;
        case 0x3c2254u: goto label_3c2254;
        case 0x3c2258u: goto label_3c2258;
        case 0x3c225cu: goto label_3c225c;
        case 0x3c2260u: goto label_3c2260;
        case 0x3c2264u: goto label_3c2264;
        case 0x3c2268u: goto label_3c2268;
        case 0x3c226cu: goto label_3c226c;
        case 0x3c2270u: goto label_3c2270;
        case 0x3c2274u: goto label_3c2274;
        case 0x3c2278u: goto label_3c2278;
        case 0x3c227cu: goto label_3c227c;
        case 0x3c2280u: goto label_3c2280;
        case 0x3c2284u: goto label_3c2284;
        case 0x3c2288u: goto label_3c2288;
        case 0x3c228cu: goto label_3c228c;
        case 0x3c2290u: goto label_3c2290;
        case 0x3c2294u: goto label_3c2294;
        case 0x3c2298u: goto label_3c2298;
        case 0x3c229cu: goto label_3c229c;
        case 0x3c22a0u: goto label_3c22a0;
        case 0x3c22a4u: goto label_3c22a4;
        case 0x3c22a8u: goto label_3c22a8;
        case 0x3c22acu: goto label_3c22ac;
        case 0x3c22b0u: goto label_3c22b0;
        case 0x3c22b4u: goto label_3c22b4;
        case 0x3c22b8u: goto label_3c22b8;
        case 0x3c22bcu: goto label_3c22bc;
        case 0x3c22c0u: goto label_3c22c0;
        case 0x3c22c4u: goto label_3c22c4;
        case 0x3c22c8u: goto label_3c22c8;
        case 0x3c22ccu: goto label_3c22cc;
        case 0x3c22d0u: goto label_3c22d0;
        case 0x3c22d4u: goto label_3c22d4;
        case 0x3c22d8u: goto label_3c22d8;
        case 0x3c22dcu: goto label_3c22dc;
        case 0x3c22e0u: goto label_3c22e0;
        case 0x3c22e4u: goto label_3c22e4;
        default: break;
    }

    ctx->pc = 0x3c2248u;

label_3c2248:
    // 0x3c2248: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3c2248u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3c224c:
    // 0x3c224c: 0x8f85494c  lw          $a1, 0x494C($gp)
    ctx->pc = 0x3c224cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18764)));
label_3c2250:
    // 0x3c2250: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3c2250u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3c2254:
    // 0x3c2254: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c2254u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c2258:
    // 0x3c2258: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3c2258u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3c225c:
    // 0x3c225c: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x3c225cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3c2260:
    // 0x3c2260: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x3c2260u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_3c2264:
    // 0x3c2264: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x3c2264u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_3c2268:
    // 0x3c2268: 0x40f809  jalr        $v0
label_3c226c:
    if (ctx->pc == 0x3C226Cu) {
        ctx->pc = 0x3C226Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2268u;
        // 0x3c226c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C2270u;
        goto label_3c2270;
    }
    ctx->pc = 0x3C2268u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3C2270u);
        ctx->pc = 0x3C226Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2268u;
        // 0x3c226c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C2268u, 0x3C2270u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C2270u;
label_3c2270:
    // 0x3c2270: 0x8c440010  lw          $a0, 0x10($v0)
    ctx->pc = 0x3c2270u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
label_3c2274:
    // 0x3c2274: 0xc0ff7ce  jal         func_3FDF38
label_3c2278:
    if (ctx->pc == 0x3C2278u) {
        ctx->pc = 0x3C2278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2274u;
        // 0x3c2278: 0x8e050028  lw          $a1, 0x28($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C227Cu;
        goto label_3c227c;
    }
    ctx->pc = 0x3C2274u;
    SET_GPR_U32(ctx, 31, 0x3C227Cu);
    ctx->pc = 0x3C2278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C2274u;
    // 0x3c2278: 0x8e050028  lw          $a1, 0x28($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FDF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FDF38u, 0x3C2274u, 0x3C227Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C227Cu;
label_3c227c:
    // 0x3c227c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3c227cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c2280:
    // 0x3c2280: 0x18c00015  blez        $a2, . + 4 + (0x15 << 2)
label_3c2284:
    if (ctx->pc == 0x3C2284u) {
        ctx->pc = 0x3C2284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2280u;
        // 0x3c2284: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C2288u;
        goto label_3c2288;
    }
    ctx->pc = 0x3C2280u;
    {
        const bool branch_taken_0x3c2280 = (GPR_S32(ctx, 6) <= 0);
        ctx->pc = 0x3C2284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2280u;
        // 0x3c2284: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c2280) {
            ctx->pc = 0x3C22D8u;
            goto label_3c22d8;
        }
    }
    ctx->pc = 0x3C2288u;
label_3c2288:
    // 0x3c2288: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x3c2288u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_3c228c:
    // 0x3c228c: 0x8e030030  lw          $v1, 0x30($s0)
    ctx->pc = 0x3c228cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
label_3c2290:
    // 0x3c2290: 0x862021  addu        $a0, $a0, $a2
    ctx->pc = 0x3c2290u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
label_3c2294:
    // 0x3c2294: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x3c2294u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_3c2298:
    // 0x3c2298: 0x852818  mult        $a1, $a0, $a1
    ctx->pc = 0x3c2298u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
label_3c229c:
    // 0x3c229c: 0xae04002c  sw          $a0, 0x2C($s0)
    ctx->pc = 0x3c229cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 4));
label_3c22a0:
    // 0x3c22a0: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x3c22a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
label_3c22a4:
    // 0x3c22a4: 0xae020028  sw          $v0, 0x28($s0)
    ctx->pc = 0x3c22a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 2));
label_3c22a8:
    // 0x3c22a8: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
label_3c22ac:
    if (ctx->pc == 0x3C22ACu) {
        ctx->pc = 0x3C22ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C22A8u;
        // 0x3c22ac: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C22B0u;
        goto label_3c22b0;
    }
    ctx->pc = 0x3C22A8u;
    {
        const bool branch_taken_0x3c22a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x3c22a8) {
            ctx->pc = 0x3C22ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3C22A8u;
            // 0x3c22ac: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x3C22B0u;
            goto label_3c22b0;
        }
    }
    ctx->pc = 0x3C22B0u;
label_3c22b0:
    // 0x3c22b0: 0xa3001b  divu        $zero, $a1, $v1
    ctx->pc = 0x3c22b0u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 5) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 5) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,5); } }
label_3c22b4:
    // 0x3c22b4: 0x8e06001c  lw          $a2, 0x1C($s0)
    ctx->pc = 0x3c22b4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_3c22b8:
    // 0x3c22b8: 0x2812  mflo        $a1
    ctx->pc = 0x3c22b8u;
    SET_GPR_U64(ctx, 5, ctx->lo);
label_3c22bc:
    // 0x3c22bc: 0x10c00007  beqz        $a2, . + 4 + (0x7 << 2)
label_3c22c0:
    if (ctx->pc == 0x3C22C0u) {
        ctx->pc = 0x3C22C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C22BCu;
        // 0x3c22c0: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C22C4u;
        goto label_3c22c4;
    }
    ctx->pc = 0x3C22BCu;
    {
        const bool branch_taken_0x3c22bc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C22C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C22BCu;
        // 0x3c22c0: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c22bc) {
            ctx->pc = 0x3C22DCu;
            goto label_3c22dc;
        }
    }
    ctx->pc = 0x3C22C4u;
label_3c22c4:
    // 0x3c22c4: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3c22c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3c22c8:
    // 0x3c22c8: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3c22c8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3c22cc:
    // 0x3c22cc: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3c22ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3c22d0:
    // 0x3c22d0: 0x60f809  jalr        $v1
label_3c22d4:
    if (ctx->pc == 0x3C22D4u) {
        ctx->pc = 0x3C22D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C22D0u;
        // 0x3c22d4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C22D8u;
        goto label_3c22d8;
    }
    ctx->pc = 0x3C22D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3C22D8u);
        ctx->pc = 0x3C22D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C22D0u;
        // 0x3c22d4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C22D0u, 0x3C22D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C22D8u;
label_3c22d8:
    // 0x3c22d8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3c22d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c22dc:
    // 0x3c22dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c22dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c22e0:
    // 0x3c22e0: 0x3e00008  jr          $ra
label_3c22e4:
    if (ctx->pc == 0x3C22E4u) {
        ctx->pc = 0x3C22E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C22E0u;
        // 0x3c22e4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C22E8u;
        goto label_fallthrough_0x3c22e0;
    }
    ctx->pc = 0x3C22E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C22E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C22E0u;
        // 0x3c22e4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C22E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3c22e0:
    ctx->pc = 0x3C22E8u;
}
