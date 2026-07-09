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

// Function: FUN_0055c1c8
// Address: 0x55c1c8 - 0x55c268
void FUN_0055c1c8_0x55c1c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0055c1c8_0x55c1c8");
#endif

    switch (ctx->pc) {
        case 0x55c1c8u: goto label_55c1c8;
        case 0x55c1ccu: goto label_55c1cc;
        case 0x55c1d0u: goto label_55c1d0;
        case 0x55c1d4u: goto label_55c1d4;
        case 0x55c1d8u: goto label_55c1d8;
        case 0x55c1dcu: goto label_55c1dc;
        case 0x55c1e0u: goto label_55c1e0;
        case 0x55c1e4u: goto label_55c1e4;
        case 0x55c1e8u: goto label_55c1e8;
        case 0x55c1ecu: goto label_55c1ec;
        case 0x55c1f0u: goto label_55c1f0;
        case 0x55c1f4u: goto label_55c1f4;
        case 0x55c1f8u: goto label_55c1f8;
        case 0x55c1fcu: goto label_55c1fc;
        case 0x55c200u: goto label_55c200;
        case 0x55c204u: goto label_55c204;
        case 0x55c208u: goto label_55c208;
        case 0x55c20cu: goto label_55c20c;
        case 0x55c210u: goto label_55c210;
        case 0x55c214u: goto label_55c214;
        case 0x55c218u: goto label_55c218;
        case 0x55c21cu: goto label_55c21c;
        case 0x55c220u: goto label_55c220;
        case 0x55c224u: goto label_55c224;
        case 0x55c228u: goto label_55c228;
        case 0x55c22cu: goto label_55c22c;
        case 0x55c230u: goto label_55c230;
        case 0x55c234u: goto label_55c234;
        case 0x55c238u: goto label_55c238;
        case 0x55c23cu: goto label_55c23c;
        case 0x55c240u: goto label_55c240;
        case 0x55c244u: goto label_55c244;
        case 0x55c248u: goto label_55c248;
        case 0x55c24cu: goto label_55c24c;
        case 0x55c250u: goto label_55c250;
        case 0x55c254u: goto label_55c254;
        case 0x55c258u: goto label_55c258;
        case 0x55c25cu: goto label_55c25c;
        case 0x55c260u: goto label_55c260;
        case 0x55c264u: goto label_55c264;
        default: break;
    }

    ctx->pc = 0x55c1c8u;

label_55c1c8:
    // 0x55c1c8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x55c1c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_55c1cc:
    // 0x55c1cc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x55c1ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_55c1d0:
    // 0x55c1d0: 0xe7b40040  swc1        $f20, 0x40($sp)
    ctx->pc = 0x55c1d0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
label_55c1d4:
    // 0x55c1d4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x55c1d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_55c1d8:
    // 0x55c1d8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x55c1d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_55c1dc:
    // 0x55c1dc: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x55c1dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_55c1e0:
    // 0x55c1e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x55c1e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_55c1e4:
    // 0x55c1e4: 0xc15cb2c  jal         func_572CB0
label_55c1e8:
    if (ctx->pc == 0x55C1E8u) {
        ctx->pc = 0x55C1E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55C1E4u;
        // 0x55c1e8: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x55C1ECu;
        goto label_55c1ec;
    }
    ctx->pc = 0x55C1E4u;
    SET_GPR_U32(ctx, 31, 0x55C1ECu);
    ctx->pc = 0x55C1E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55C1E4u;
    // 0x55c1e8: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x572CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x572CB0u, 0x55C1E4u, 0x55C1ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55C1ECu;
label_55c1ec:
    // 0x55c1ec: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
label_55c1f0:
    if (ctx->pc == 0x55C1F0u) {
        ctx->pc = 0x55C1F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55C1ECu;
        // 0x55c1f0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x55C1F4u;
        goto label_55c1f4;
    }
    ctx->pc = 0x55C1ECu;
    {
        const bool branch_taken_0x55c1ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x55C1F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55C1ECu;
        // 0x55c1f0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55c1ec) {
            ctx->pc = 0x55C250u;
            goto label_55c250;
        }
    }
    ctx->pc = 0x55C1F4u;
label_55c1f4:
    // 0x55c1f4: 0x8f848fe8  lw          $a0, -0x7018($gp)
    ctx->pc = 0x55c1f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938600)));
label_55c1f8:
    // 0x55c1f8: 0x2412000c  addiu       $s2, $zero, 0xC
    ctx->pc = 0x55c1f8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_55c1fc:
    // 0x55c1fc: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x55c1fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
label_55c200:
    // 0x55c200: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x55c200u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_55c204:
    // 0x55c204: 0x24707000  addiu       $s0, $v1, 0x7000
    ctx->pc = 0x55c204u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 28672));
label_55c208:
    // 0x55c208: 0x521018  mult        $v0, $v0, $s2
    ctx->pc = 0x55c208u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_55c20c:
    // 0x55c20c: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x55c20cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_55c210:
    // 0x55c210: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x55c210u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_55c214:
    // 0x55c214: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_55c218:
    if (ctx->pc == 0x55C218u) {
        ctx->pc = 0x55C218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55C214u;
        // 0x55c218: 0x2321818  mult        $v1, $s1, $s2 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x55C21Cu;
        goto label_55c21c;
    }
    ctx->pc = 0x55C214u;
    {
        const bool branch_taken_0x55c214 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x55C218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55C214u;
        // 0x55c218: 0x2321818  mult        $v1, $s1, $s2 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x55c214) {
            ctx->pc = 0x55C228u;
            goto label_55c228;
        }
    }
    ctx->pc = 0x55C21Cu;
label_55c21c:
    // 0x55c21c: 0x40f809  jalr        $v0
label_55c220:
    if (ctx->pc == 0x55C220u) {
        ctx->pc = 0x55C220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55C21Cu;
        // 0x55c220: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x55C224u;
        goto label_55c224;
    }
    ctx->pc = 0x55C21Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x55C224u);
        ctx->pc = 0x55C220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55C21Cu;
        // 0x55c220: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x55C21Cu, 0x55C224u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x55C224u;
label_55c224:
    // 0x55c224: 0x2321818  mult        $v1, $s1, $s2
    ctx->pc = 0x55c224u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_55c228:
    // 0x55c228: 0x701021  addu        $v0, $v1, $s0
    ctx->pc = 0x55c228u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
label_55c22c:
    // 0x55c22c: 0x8f838fe8  lw          $v1, -0x7018($gp)
    ctx->pc = 0x55c22cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938600)));
label_55c230:
    // 0x55c230: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x55c230u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_55c234:
    // 0x55c234: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x55c234u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_55c238:
    // 0x55c238: 0xac710000  sw          $s1, 0x0($v1)
    ctx->pc = 0x55c238u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 17));
label_55c23c:
    // 0x55c23c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_55c240:
    if (ctx->pc == 0x55C240u) {
        ctx->pc = 0x55C240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55C23Cu;
        // 0x55c240: 0xac640004  sw          $a0, 0x4($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x55C244u;
        goto label_55c244;
    }
    ctx->pc = 0x55C23Cu;
    {
        const bool branch_taken_0x55c23c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x55C240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55C23Cu;
        // 0x55c240: 0xac640004  sw          $a0, 0x4($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55c23c) {
            ctx->pc = 0x55C24Cu;
            goto label_55c24c;
        }
    }
    ctx->pc = 0x55C244u;
label_55c244:
    // 0x55c244: 0x40f809  jalr        $v0
label_55c248:
    if (ctx->pc == 0x55C248u) {
        ctx->pc = 0x55C248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55C244u;
        // 0x55c248: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x55C24Cu;
        goto label_55c24c;
    }
    ctx->pc = 0x55C244u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x55C24Cu);
        ctx->pc = 0x55C248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55C244u;
        // 0x55c248: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x55C244u, 0x55C24Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x55C24Cu;
label_55c24c:
    // 0x55c24c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x55c24cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_55c250:
    // 0x55c250: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x55c250u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_55c254:
    // 0x55c254: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x55c254u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_55c258:
    // 0x55c258: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x55c258u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_55c25c:
    // 0x55c25c: 0xc7b40040  lwc1        $f20, 0x40($sp)
    ctx->pc = 0x55c25cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_55c260:
    // 0x55c260: 0x3e00008  jr          $ra
label_55c264:
    if (ctx->pc == 0x55C264u) {
        ctx->pc = 0x55C264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55C260u;
        // 0x55c264: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x55C268u;
        goto label_fallthrough_0x55c260;
    }
    ctx->pc = 0x55C260u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x55C264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55C260u;
        // 0x55c264: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x55C260u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x55c260:
    ctx->pc = 0x55C268u;
}
