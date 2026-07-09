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

// Function: sub_00490210
// Address: 0x490210 - 0x490758
void sub_00490210_0x490210(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00490210_0x490210");
#endif

    switch (ctx->pc) {
        case 0x490228u: goto label_490228;
        case 0x490288u: goto label_490288;
        case 0x490330u: goto label_490330;
        case 0x490344u: goto label_490344;
        case 0x49035cu: goto label_49035c;
        case 0x490394u: goto label_490394;
        case 0x49039cu: goto label_49039c;
        case 0x490440u: goto label_490440;
        case 0x490474u: goto label_490474;
        case 0x490498u: goto label_490498;
        case 0x4904acu: goto label_4904ac;
        case 0x49050cu: goto label_49050c;
        case 0x490538u: goto label_490538;
        case 0x49055cu: goto label_49055c;
        case 0x4905bcu: goto label_4905bc;
        case 0x490640u: goto label_490640;
        case 0x490658u: goto label_490658;
        case 0x4906e8u: goto label_4906e8;
        case 0x490710u: goto label_490710;
        default: break;
    }

    ctx->pc = 0x490210u;

label_490210:
    // 0x490210: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x490210u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x490214: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x490214u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x490218: 0x24434d98  addiu       $v1, $v0, 0x4D98
    ctx->pc = 0x490218u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 19864));
    // 0x49021c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x49021cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x490220: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x490220u;
    {
        const bool branch_taken_0x490220 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x490224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x490220u;
        // 0x490224: 0x24680064  addiu       $t0, $v1, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x490220) {
            ctx->pc = 0x49022Cu;
            goto label_49022c;
        }
    }
    ctx->pc = 0x490228u;
label_490228:
    // 0x490228: 0x24630014  addiu       $v1, $v1, 0x14
    ctx->pc = 0x490228u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 20));
label_49022c:
    // 0x49022c: 0x68102b  sltu        $v0, $v1, $t0
    ctx->pc = 0x49022cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x490230: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x490230u;
    {
        const bool branch_taken_0x490230 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x490230) {
            ctx->pc = 0x490260u;
            goto label_490260;
        }
    }
    ctx->pc = 0x490238u;
    // 0x490238: 0x14800004  bnez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x490238u;
    {
        const bool branch_taken_0x490238 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x490238) {
            ctx->pc = 0x49024Cu;
            goto label_49024c;
        }
    }
    ctx->pc = 0x490240u;
    // 0x490240: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x490240u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x490244: 0x10450006  beq         $v0, $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x490244u;
    {
        const bool branch_taken_0x490244 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x490244) {
            ctx->pc = 0x490260u;
            goto label_490260;
        }
    }
    ctx->pc = 0x49024Cu;
label_49024c:
    // 0x49024c: 0x5487fff6  bnel        $a0, $a3, . + 4 + (-0xA << 2)
    ctx->pc = 0x49024Cu;
    {
        const bool branch_taken_0x49024c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 7));
        if (branch_taken_0x49024c) {
            ctx->pc = 0x490250u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x49024Cu;
            // 0x490250: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x490228u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_490228;
        }
    }
    ctx->pc = 0x490254u;
    // 0x490254: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x490254u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x490258: 0x5445fff3  bnel        $v0, $a1, . + 4 + (-0xD << 2)
    ctx->pc = 0x490258u;
    {
        const bool branch_taken_0x490258 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x490258) {
            ctx->pc = 0x49025Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x490258u;
            // 0x49025c: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x490228u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_490228;
        }
    }
    ctx->pc = 0x490260u;
label_490260:
    // 0x490260: 0x3e00008  jr          $ra
    ctx->pc = 0x490260u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x490264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x490260u;
        // 0x490264: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x490260u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x490268u;
    // 0x490268: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x490268u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x49026c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x49026cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x490270: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x490270u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x490274: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x490274u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x490278: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x490278u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49027c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x49027cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x490280: 0xc124084  jal         func_490210
    ctx->pc = 0x490280u;
    SET_GPR_U32(ctx, 31, 0x490288u);
    ctx->pc = 0x490284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x490280u;
    // 0x490284: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x490210u;
    goto label_490210;
    ctx->pc = 0x490288u;
label_490288:
    // 0x490288: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x490288u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x49028c: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x49028cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x490290: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x490290u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x490294: 0x24634d98  addiu       $v1, $v1, 0x4D98
    ctx->pc = 0x490294u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 19864));
    // 0x490298: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x490298u;
    {
        const bool branch_taken_0x490298 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x49029Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x490298u;
        // 0x49029c: 0x431821  addu        $v1, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x490298) {
            ctx->pc = 0x4902B4u;
            goto label_4902b4;
        }
    }
    ctx->pc = 0x4902A0u;
    // 0x4902a0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4902a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4902a4: 0x52020007  beql        $s0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4902A4u;
    {
        const bool branch_taken_0x4902a4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x4902a4) {
            ctx->pc = 0x4902A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4902A4u;
            // 0x4902a8: 0xa0700011  sb          $s0, 0x11($v1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 3), 17), (uint8_t)GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4902C4u;
            goto label_4902c4;
        }
    }
    ctx->pc = 0x4902ACu;
    // 0x4902ac: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x4902ACu;
    {
        const bool branch_taken_0x4902ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4902B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4902ACu;
        // 0x4902b0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4902ac) {
            ctx->pc = 0x4902CCu;
            goto label_4902cc;
        }
    }
    ctx->pc = 0x4902B4u;
label_4902b4:
    // 0x4902b4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4902b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4902b8: 0xac710008  sw          $s1, 0x8($v1)
    ctx->pc = 0x4902b8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 17));
    // 0x4902bc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4902BCu;
    {
        const bool branch_taken_0x4902bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4902C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4902BCu;
        // 0x4902c0: 0xa0620010  sb          $v0, 0x10($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 16), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4902bc) {
            ctx->pc = 0x4902C8u;
            goto label_4902c8;
        }
    }
    ctx->pc = 0x4902C4u;
label_4902c4:
    // 0x4902c4: 0xac71000c  sw          $s1, 0xC($v1)
    ctx->pc = 0x4902c4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 17));
label_4902c8:
    // 0x4902c8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x4902c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_4902cc:
    // 0x4902cc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x4902ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4902d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4902d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4902d4: 0x3e00008  jr          $ra
    ctx->pc = 0x4902D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4902D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4902D4u;
        // 0x4902d8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4902D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4902DCu;
    // 0x4902dc: 0x0  nop
    ctx->pc = 0x4902dcu;
    // NOP
    // 0x4902e0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x4902e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x4902e4: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x4902e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x4902e8: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x4902e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x4902ec: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4902ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4902f0: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x4902f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x4902f4: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x4902f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x4902f8: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x4902f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x4902fc: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x4902fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x490300: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x490300u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x490304: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x490304u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x490308: 0xe7b40080  swc1        $f20, 0x80($sp)
    ctx->pc = 0x490308u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x49030c: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x49030cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x490310: 0x10400026  beqz        $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x490310u;
    {
        const bool branch_taken_0x490310 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x490314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x490310u;
        // 0x490314: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x490310) {
            ctx->pc = 0x4903ACu;
            goto label_4903ac;
        }
    }
    ctx->pc = 0x490318u;
    // 0x490318: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x490318u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x49031c: 0x26350050  addiu       $s5, $s1, 0x50
    ctx->pc = 0x49031cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 17), 80));
    // 0x490320: 0x26340018  addiu       $s4, $s1, 0x18
    ctx->pc = 0x490320u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
    // 0x490324: 0x26300044  addiu       $s0, $s1, 0x44
    ctx->pc = 0x490324u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 68));
    // 0x490328: 0x26330064  addiu       $s3, $s1, 0x64
    ctx->pc = 0x490328u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 100));
    // 0x49032c: 0x26320004  addiu       $s2, $s1, 0x4
    ctx->pc = 0x49032cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
label_490330:
    // 0x490330: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x490330u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x490334: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x490334u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x490338: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x490338u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x49033c: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x49033Cu;
    SET_GPR_U32(ctx, 31, 0x490344u);
    ctx->pc = 0x490340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49033Cu;
    // 0x490340: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x49033Cu, 0x490344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x490344u;
label_490344:
    // 0x490344: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x490344u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x490348: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x490348u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
    // 0x49034c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x49034cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x490350: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x490350u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x490354: 0xc14df54  jal         func_537D50
    ctx->pc = 0x490354u;
    SET_GPR_U32(ctx, 31, 0x49035Cu);
    ctx->pc = 0x490358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x490354u;
    // 0x490358: 0x26730064  addiu       $s3, $s3, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x490354u, 0x49035Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49035Cu;
label_49035c:
    // 0x49035c: 0x26520064  addiu       $s2, $s2, 0x64
    ctx->pc = 0x49035cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 100));
    // 0x490360: 0xe614ffd0  swc1        $f20, -0x30($s0)
    ctx->pc = 0x490360u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4294967248), bits); }
    // 0x490364: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x490364u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x490368: 0xe614ffcc  swc1        $f20, -0x34($s0)
    ctx->pc = 0x490368u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4294967244), bits); }
    // 0x49036c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x49036cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x490370: 0xe614ffc8  swc1        $f20, -0x38($s0)
    ctx->pc = 0x490370u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4294967240), bits); }
    // 0x490374: 0x3c06ffc0  lui         $a2, 0xFFC0
    ctx->pc = 0x490374u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)65472 << 16));
    // 0x490378: 0xe6140008  swc1        $f20, 0x8($s0)
    ctx->pc = 0x490378u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x49037c: 0x3c07ffc0  lui         $a3, 0xFFC0
    ctx->pc = 0x49037cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65472 << 16));
    // 0x490380: 0xe6140004  swc1        $f20, 0x4($s0)
    ctx->pc = 0x490380u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x490384: 0x26940064  addiu       $s4, $s4, 0x64
    ctx->pc = 0x490384u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 100));
    // 0x490388: 0xe6140000  swc1        $f20, 0x0($s0)
    ctx->pc = 0x490388u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x49038c: 0xc1f4da4  jal         func_7D3690
    ctx->pc = 0x49038Cu;
    SET_GPR_U32(ctx, 31, 0x490394u);
    ctx->pc = 0x490390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49038Cu;
    // 0x490390: 0x26100064  addiu       $s0, $s0, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D3690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D3690u, 0x49038Cu, 0x490394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x490394u;
label_490394:
    // 0x490394: 0xc1f4b12  jal         func_7D2C48
    ctx->pc = 0x490394u;
    SET_GPR_U32(ctx, 31, 0x49039Cu);
    ctx->pc = 0x490398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x490394u;
    // 0x490398: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D2C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D2C48u, 0x490394u, 0x49039Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49039Cu;
label_49039c:
    // 0x49039c: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x49039cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x4903a0: 0x2c2102b  sltu        $v0, $s6, $v0
    ctx->pc = 0x4903a0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x4903a4: 0x1440ffe2  bnez        $v0, . + 4 + (-0x1E << 2)
    ctx->pc = 0x4903A4u;
    {
        const bool branch_taken_0x4903a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4903A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4903A4u;
        // 0x4903a8: 0x26b50064  addiu       $s5, $s5, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4903a4) {
            ctx->pc = 0x490330u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_490330;
        }
    }
    ctx->pc = 0x4903ACu;
label_4903ac:
    // 0x4903ac: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x4903acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4903b0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4903b0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4903b4: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x4903b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4903b8: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x4903b8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4903bc: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x4903bcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4903c0: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x4903c0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4903c4: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x4903c4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4903c8: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x4903c8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4903cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4903ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4903d0: 0xc7b40080  lwc1        $f20, 0x80($sp)
    ctx->pc = 0x4903d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4903d4: 0x3e00008  jr          $ra
    ctx->pc = 0x4903D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4903D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4903D4u;
        // 0x4903d8: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4903D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4903DCu;
    // 0x4903dc: 0x0  nop
    ctx->pc = 0x4903dcu;
    // NOP
    // 0x4903e0: 0x3e00008  jr          $ra
    ctx->pc = 0x4903E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4903E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4903E0u;
        // 0x4903e4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4903E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4903E8u;
    // 0x4903e8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x4903e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x4903ec: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x4903ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x4903f0: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x4903f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x4903f4: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x4903f4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4903f8: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x4903f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x4903fc: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x4903fcu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x490400: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x490400u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x490404: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x490404u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x490408: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x490408u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x49040c: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x49040cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x490410: 0x10a0001f  beqz        $a1, . + 4 + (0x1F << 2)
    ctx->pc = 0x490410u;
    {
        const bool branch_taken_0x490410 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x490414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x490410u;
        // 0x490414: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x490410) {
            ctx->pc = 0x490490u;
            goto label_490490;
        }
    }
    ctx->pc = 0x490418u;
    // 0x490418: 0x8ec30000  lw          $v1, 0x0($s6)
    ctx->pc = 0x490418u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x49041c: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x49041cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x490420: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x490420u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x490424: 0x621026  xor         $v0, $v1, $v0
    ctx->pc = 0x490424u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x490428: 0x10600024  beqz        $v1, . + 4 + (0x24 << 2)
    ctx->pc = 0x490428u;
    {
        const bool branch_taken_0x490428 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x49042Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x490428u;
        // 0x49042c: 0x2982b  sltu        $s3, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 19, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x490428) {
            ctx->pc = 0x4904BCu;
            goto label_4904bc;
        }
    }
    ctx->pc = 0x490430u;
    // 0x490430: 0x24b40004  addiu       $s4, $a1, 0x4
    ctx->pc = 0x490430u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x490434: 0x24b20008  addiu       $s2, $a1, 0x8
    ctx->pc = 0x490434u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    // 0x490438: 0x26d10008  addiu       $s1, $s6, 0x8
    ctx->pc = 0x490438u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 22), 8));
    // 0x49043c: 0x26d00004  addiu       $s0, $s6, 0x4
    ctx->pc = 0x49043cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), 4));
label_490440:
    // 0x490440: 0x8e830000  lw          $v1, 0x0($s4)
    ctx->pc = 0x490440u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x490444: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x490444u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x490448: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x490448u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x49044c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x49044cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x490450: 0x24060060  addiu       $a2, $zero, 0x60
    ctx->pc = 0x490450u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x490454: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x490454u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x490458: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x490458u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x49045c: 0x26520064  addiu       $s2, $s2, 0x64
    ctx->pc = 0x49045cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 100));
    // 0x490460: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x490460u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x490464: 0x26310064  addiu       $s1, $s1, 0x64
    ctx->pc = 0x490464u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 100));
    // 0x490468: 0x2629825  or          $s3, $s3, $v0
    ctx->pc = 0x490468u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | GPR_U64(ctx, 2));
    // 0x49046c: 0xc20687e  jal         func_81A1F8
    ctx->pc = 0x49046Cu;
    SET_GPR_U32(ctx, 31, 0x490474u);
    ctx->pc = 0x490470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49046Cu;
    // 0x490470: 0x26940064  addiu       $s4, $s4, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A1F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A1F8u, 0x49046Cu, 0x490474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x490474u;
label_490474:
    // 0x490474: 0x26100064  addiu       $s0, $s0, 0x64
    ctx->pc = 0x490474u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 100));
    // 0x490478: 0x8ec30000  lw          $v1, 0x0($s6)
    ctx->pc = 0x490478u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x49047c: 0x2a3182b  sltu        $v1, $s5, $v1
    ctx->pc = 0x49047cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x490480: 0x1460ffef  bnez        $v1, . + 4 + (-0x11 << 2)
    ctx->pc = 0x490480u;
    {
        const bool branch_taken_0x490480 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x490484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x490480u;
        // 0x490484: 0x2629825  or          $s3, $s3, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x490480) {
            ctx->pc = 0x490440u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_490440;
        }
    }
    ctx->pc = 0x490488u;
    // 0x490488: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x490488u;
    {
        const bool branch_taken_0x490488 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x49048Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x490488u;
        // 0x49048c: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x490488) {
            ctx->pc = 0x4904C0u;
            goto label_4904c0;
        }
    }
    ctx->pc = 0x490490u;
label_490490:
    // 0x490490: 0x26d00008  addiu       $s0, $s6, 0x8
    ctx->pc = 0x490490u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), 8));
    // 0x490494: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x490494u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_490498:
    // 0x490498: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x490498u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49049c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x49049cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4904a0: 0x24050060  addiu       $a1, $zero, 0x60
    ctx->pc = 0x4904a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x4904a4: 0xc206886  jal         func_81A218
    ctx->pc = 0x4904A4u;
    SET_GPR_U32(ctx, 31, 0x4904ACu);
    ctx->pc = 0x4904A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4904A4u;
    // 0x4904a8: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A218u, 0x4904A4u, 0x4904ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4904ACu;
label_4904ac:
    // 0x4904ac: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x4904acu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4904b0: 0x2e22000d  sltiu       $v0, $s1, 0xD
    ctx->pc = 0x4904b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
    // 0x4904b4: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x4904B4u;
    {
        const bool branch_taken_0x4904b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4904B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4904B4u;
        // 0x4904b8: 0x26100064  addiu       $s0, $s0, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4904b4) {
            ctx->pc = 0x490498u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_490498;
        }
    }
    ctx->pc = 0x4904BCu;
label_4904bc:
    // 0x4904bc: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x4904bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_4904c0:
    // 0x4904c0: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x4904c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4904c4: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x4904c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4904c8: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x4904c8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4904cc: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x4904ccu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4904d0: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x4904d0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4904d4: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x4904d4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4904d8: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x4904d8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4904dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4904dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4904e0: 0x3e00008  jr          $ra
    ctx->pc = 0x4904E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4904E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4904E0u;
        // 0x4904e4: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4904E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4904E8u;
    // 0x4904e8: 0x3e00008  jr          $ra
    ctx->pc = 0x4904E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4904ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4904E8u;
        // 0x4904ec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4904E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4904F0u;
    // 0x4904f0: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x4904f0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4904f4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4904f4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4904f8: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x4904f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4904fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4904fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x490500: 0x24060518  addiu       $a2, $zero, 0x518
    ctx->pc = 0x490500u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1304));
    // 0x490504: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x490504u;
    SET_GPR_U32(ctx, 31, 0x49050Cu);
    ctx->pc = 0x490508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x490504u;
    // 0x490508: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x490504u, 0x49050Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49050Cu;
label_49050c:
    // 0x49050c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x49050cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x490510: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x490510u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x490514: 0x3e00008  jr          $ra
    ctx->pc = 0x490514u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x490518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x490514u;
        // 0x490518: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x490514u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x49051Cu;
    // 0x49051c: 0x0  nop
    ctx->pc = 0x49051cu;
    // NOP
    // 0x490520: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x490520u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x490524: 0x24880004  addiu       $t0, $a0, 0x4
    ctx->pc = 0x490524u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x490528: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x490528u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x49052c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x49052cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x490530: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x490530u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x490534: 0x0  nop
    ctx->pc = 0x490534u;
    // NOP
label_490538:
    // 0x490538: 0x25060004  addiu       $a2, $t0, 0x4
    ctx->pc = 0x490538u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
    // 0x49053c: 0x24a30004  addiu       $v1, $a1, 0x4
    ctx->pc = 0x49053cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x490540: 0x661025  or          $v0, $v1, $a2
    ctx->pc = 0x490540u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 6));
    // 0x490544: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x490544u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x490548: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x490548u;
    {
        const bool branch_taken_0x490548 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x49054Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x490548u;
        // 0x49054c: 0x24e20001  addiu       $v0, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x490548) {
            ctx->pc = 0x4905B0u;
            goto label_4905b0;
        }
    }
    ctx->pc = 0x490550u;
    // 0x490550: 0x24a50064  addiu       $a1, $a1, 0x64
    ctx->pc = 0x490550u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 100));
    // 0x490554: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x490554u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x490558: 0x25040064  addiu       $a0, $t0, 0x64
    ctx->pc = 0x490558u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), 100));
label_49055c:
    // 0x49055c: 0x68680007  ldl         $t0, 0x7($v1)
    ctx->pc = 0x49055cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x490560: 0x6c680000  ldr         $t0, 0x0($v1)
    ctx->pc = 0x490560u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x490564: 0x6869000f  ldl         $t1, 0xF($v1)
    ctx->pc = 0x490564u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x490568: 0x6c690008  ldr         $t1, 0x8($v1)
    ctx->pc = 0x490568u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x49056c: 0x686a0017  ldl         $t2, 0x17($v1)
    ctx->pc = 0x49056cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x490570: 0x6c6a0010  ldr         $t2, 0x10($v1)
    ctx->pc = 0x490570u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x490574: 0x686b001f  ldl         $t3, 0x1F($v1)
    ctx->pc = 0x490574u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem << shift)); }
    // 0x490578: 0x6c6b0018  ldr         $t3, 0x18($v1)
    ctx->pc = 0x490578u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem >> shift)); }
    // 0x49057c: 0xb0c80007  sdl         $t0, 0x7($a2)
    ctx->pc = 0x49057cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x490580: 0xb4c80000  sdr         $t0, 0x0($a2)
    ctx->pc = 0x490580u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x490584: 0xb0c9000f  sdl         $t1, 0xF($a2)
    ctx->pc = 0x490584u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x490588: 0xb4c90008  sdr         $t1, 0x8($a2)
    ctx->pc = 0x490588u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x49058c: 0xb0ca0017  sdl         $t2, 0x17($a2)
    ctx->pc = 0x49058cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x490590: 0xb4ca0010  sdr         $t2, 0x10($a2)
    ctx->pc = 0x490590u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x490594: 0xb0cb001f  sdl         $t3, 0x1F($a2)
    ctx->pc = 0x490594u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x490598: 0xb4cb0018  sdr         $t3, 0x18($a2)
    ctx->pc = 0x490598u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x49059c: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x49059cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x4905a0: 0x1467ffee  bne         $v1, $a3, . + 4 + (-0x12 << 2)
    ctx->pc = 0x4905A0u;
    {
        const bool branch_taken_0x4905a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 7));
        ctx->pc = 0x4905A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4905A0u;
        // 0x4905a4: 0x24c60020  addiu       $a2, $a2, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4905a0) {
            ctx->pc = 0x49055Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_49055c;
        }
    }
    ctx->pc = 0x4905A8u;
    // 0x4905a8: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x4905A8u;
    {
        const bool branch_taken_0x4905a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4905ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4905A8u;
        // 0x4905ac: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4905a8) {
            ctx->pc = 0x4905ECu;
            goto label_4905ec;
        }
    }
    ctx->pc = 0x4905B0u;
label_4905b0:
    // 0x4905b0: 0x24a50064  addiu       $a1, $a1, 0x64
    ctx->pc = 0x4905b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 100));
    // 0x4905b4: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x4905b4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4905b8: 0x25040064  addiu       $a0, $t0, 0x64
    ctx->pc = 0x4905b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), 100));
label_4905bc:
    // 0x4905bc: 0xdc680000  ld          $t0, 0x0($v1)
    ctx->pc = 0x4905bcu;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4905c0: 0xdc690008  ld          $t1, 0x8($v1)
    ctx->pc = 0x4905c0u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x4905c4: 0xdc6a0010  ld          $t2, 0x10($v1)
    ctx->pc = 0x4905c4u;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x4905c8: 0xdc6b0018  ld          $t3, 0x18($v1)
    ctx->pc = 0x4905c8u;
    SET_GPR_U64(ctx, 11, READ64(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x4905cc: 0xfcc80000  sd          $t0, 0x0($a2)
    ctx->pc = 0x4905ccu;
    WRITE64(ADD32(GPR_U32(ctx, 6), 0), GPR_U64(ctx, 8));
    // 0x4905d0: 0xfcc90008  sd          $t1, 0x8($a2)
    ctx->pc = 0x4905d0u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 8), GPR_U64(ctx, 9));
    // 0x4905d4: 0xfcca0010  sd          $t2, 0x10($a2)
    ctx->pc = 0x4905d4u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 16), GPR_U64(ctx, 10));
    // 0x4905d8: 0xfccb0018  sd          $t3, 0x18($a2)
    ctx->pc = 0x4905d8u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 24), GPR_U64(ctx, 11));
    // 0x4905dc: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x4905dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x4905e0: 0x1467fff6  bne         $v1, $a3, . + 4 + (-0xA << 2)
    ctx->pc = 0x4905E0u;
    {
        const bool branch_taken_0x4905e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 7));
        ctx->pc = 0x4905E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4905E0u;
        // 0x4905e4: 0x24c60020  addiu       $a2, $a2, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4905e0) {
            ctx->pc = 0x4905BCu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4905bc;
        }
    }
    ctx->pc = 0x4905E8u;
    // 0x4905e8: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x4905e8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4905ec:
    // 0x4905ec: 0x2ce2000d  sltiu       $v0, $a3, 0xD
    ctx->pc = 0x4905ecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
    // 0x4905f0: 0x1440ffd1  bnez        $v0, . + 4 + (-0x2F << 2)
    ctx->pc = 0x4905F0u;
    {
        const bool branch_taken_0x4905f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4905F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4905F0u;
        // 0x4905f4: 0x80402d  daddu       $t0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4905f0) {
            ctx->pc = 0x490538u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_490538;
        }
    }
    ctx->pc = 0x4905F8u;
    // 0x4905f8: 0x3e00008  jr          $ra
    ctx->pc = 0x4905F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4905FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4905F8u;
        // 0x4905fc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4905F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x490600u;
    // 0x490600: 0x3e00008  jr          $ra
    ctx->pc = 0x490600u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x490604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x490600u;
        // 0x490604: 0x24020518  addiu       $v0, $zero, 0x518 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1304));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x490600u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x490608u;
    // 0x490608: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x490608u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x49060c: 0x8f8389f4  lw          $v1, -0x760C($gp)
    ctx->pc = 0x49060cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937076)));
    // 0x490610: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x490610u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x490614: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x490614u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x490618: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x490618u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49061c: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x49061cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x490620: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x490620u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x490624: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x490624u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x490628: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x490628u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x49062c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x49062cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x490630: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x490630u;
    {
        const bool branch_taken_0x490630 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x490634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x490630u;
        // 0x490634: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x490630) {
            ctx->pc = 0x490670u;
            goto label_490670;
        }
    }
    ctx->pc = 0x490638u;
    // 0x490638: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x490638u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49063c: 0x0  nop
    ctx->pc = 0x49063cu;
    // NOP
label_490640:
    // 0x490640: 0x711021  addu        $v0, $v1, $s1
    ctx->pc = 0x490640u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x490644: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x490644u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x490648: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x490648u;
    {
        const bool branch_taken_0x490648 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x49064Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x490648u;
        // 0x49064c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x490648) {
            ctx->pc = 0x490658u;
            goto label_490658;
        }
    }
    ctx->pc = 0x490650u;
    // 0x490650: 0xc15f086  jal         func_57C218
    ctx->pc = 0x490650u;
    SET_GPR_U32(ctx, 31, 0x490658u);
    ctx->pc = 0x490654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x490650u;
    // 0x490654: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57C218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57C218u, 0x490650u, 0x490658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x490658u;
label_490658:
    // 0x490658: 0x8f8389f4  lw          $v1, -0x760C($gp)
    ctx->pc = 0x490658u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937076)));
    // 0x49065c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x49065cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x490660: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x490660u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x490664: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x490664u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x490668: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x490668u;
    {
        const bool branch_taken_0x490668 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x49066Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x490668u;
        // 0x49066c: 0x26310064  addiu       $s1, $s1, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x490668) {
            ctx->pc = 0x490640u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_490640;
        }
    }
    ctx->pc = 0x490670u;
label_490670:
    // 0x490670: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x490670u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x490674: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x490674u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x490678: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x490678u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x49067c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x49067cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x490680: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x490680u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x490684: 0x3e00008  jr          $ra
    ctx->pc = 0x490684u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x490688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x490684u;
        // 0x490688: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x490684u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x49068Cu;
    // 0x49068c: 0x0  nop
    ctx->pc = 0x49068cu;
    // NOP
    // 0x490690: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x490690u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x490694: 0x8f8389f4  lw          $v1, -0x760C($gp)
    ctx->pc = 0x490694u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937076)));
    // 0x490698: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x490698u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x49069c: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x49069cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x4906a0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x4906a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4906a4: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x4906a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x4906a8: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x4906a8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4906ac: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x4906acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x4906b0: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x4906b0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4906b4: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x4906b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x4906b8: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x4906b8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4906bc: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x4906bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x4906c0: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x4906c0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4906c4: 0xe7b40080  swc1        $f20, 0x80($sp)
    ctx->pc = 0x4906c4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x4906c8: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x4906c8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4906cc: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x4906ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x4906d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4906d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4906d4: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x4906d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4906d8: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x4906D8u;
    {
        const bool branch_taken_0x4906d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4906DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4906D8u;
        // 0x4906dc: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4906d8) {
            ctx->pc = 0x490728u;
            goto label_490728;
        }
    }
    ctx->pc = 0x4906E0u;
    // 0x4906e0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x4906e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4906e4: 0x0  nop
    ctx->pc = 0x4906e4u;
    // NOP
label_4906e8:
    // 0x4906e8: 0x711021  addu        $v0, $v1, $s1
    ctx->pc = 0x4906e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x4906ec: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x4906ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x4906f0: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4906F0u;
    {
        const bool branch_taken_0x4906f0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x4906F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4906F0u;
        // 0x4906f4: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4906f0) {
            ctx->pc = 0x490710u;
            goto label_490710;
        }
    }
    ctx->pc = 0x4906F8u;
    // 0x4906f8: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x4906f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4906fc: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x4906fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x490700: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x490700u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x490704: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x490704u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x490708: 0xc15f0bc  jal         func_57C2F0
    ctx->pc = 0x490708u;
    SET_GPR_U32(ctx, 31, 0x490710u);
    ctx->pc = 0x49070Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x490708u;
    // 0x49070c: 0x240482d  daddu       $t1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57C2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57C2F0u, 0x490708u, 0x490710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x490710u;
label_490710:
    // 0x490710: 0x8f8389f4  lw          $v1, -0x760C($gp)
    ctx->pc = 0x490710u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937076)));
    // 0x490714: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x490714u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x490718: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x490718u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x49071c: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x49071cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x490720: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x490720u;
    {
        const bool branch_taken_0x490720 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x490724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x490720u;
        // 0x490724: 0x26310064  addiu       $s1, $s1, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x490720) {
            ctx->pc = 0x4906E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4906e8;
        }
    }
    ctx->pc = 0x490728u;
label_490728:
    // 0x490728: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x490728u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x49072c: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x49072cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x490730: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x490730u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x490734: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x490734u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x490738: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x490738u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x49073c: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x49073cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x490740: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x490740u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x490744: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x490744u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x490748: 0xc7b40080  lwc1        $f20, 0x80($sp)
    ctx->pc = 0x490748u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x49074c: 0x3e00008  jr          $ra
    ctx->pc = 0x49074Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x490750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49074Cu;
        // 0x490750: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x49074Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x490754u;
    // 0x490754: 0x0  nop
    ctx->pc = 0x490754u;
    // NOP
}
