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

// Function: sub_00494160
// Address: 0x494160 - 0x494230
void sub_00494160_0x494160(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00494160_0x494160");
#endif

    switch (ctx->pc) {
        case 0x4941a0u: goto label_4941a0;
        case 0x4941dcu: goto label_4941dc;
        case 0x4941ecu: goto label_4941ec;
        default: break;
    }

    ctx->pc = 0x494160u;

    // 0x494160: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x494160u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x494164: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x494164u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x494168: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x494168u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x49416c: 0x140902d  daddu       $s2, $t2, $zero
    ctx->pc = 0x49416cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x494170: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x494170u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x494174: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x494174u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x494178: 0x924200ea  lbu         $v0, 0xEA($s2)
    ctx->pc = 0x494178u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 234)));
    // 0x49417c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x49417Cu;
    {
        const bool branch_taken_0x49417c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x494180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49417Cu;
        // 0x494180: 0xa0182d  daddu       $v1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49417c) {
            ctx->pc = 0x49418Cu;
            goto label_49418c;
        }
    }
    ctx->pc = 0x494184u;
    // 0x494184: 0x1466001b  bne         $v1, $a2, . + 4 + (0x1B << 2)
    ctx->pc = 0x494184u;
    {
        const bool branch_taken_0x494184 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 6));
        if (branch_taken_0x494184) {
            ctx->pc = 0x4941F4u;
            goto label_4941f4;
        }
    }
    ctx->pc = 0x49418Cu;
label_49418c:
    // 0x49418c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x49418cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x494190: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x494190u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x494194: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x494194u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x494198: 0xc124d8c  jal         func_493630
    ctx->pc = 0x494198u;
    SET_GPR_U32(ctx, 31, 0x4941A0u);
    ctx->pc = 0x49419Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x494198u;
    // 0x49419c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x493630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x493630u, 0x494198u, 0x4941A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4941A0u;
label_4941a0:
    // 0x4941a0: 0x2651006c  addiu       $s1, $s2, 0x6C
    ctx->pc = 0x4941a0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 108));
    // 0x4941a4: 0x8e460064  lw          $a2, 0x64($s2)
    ctx->pc = 0x4941a4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 100)));
    // 0x4941a8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x4941a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4941ac: 0x8e470054  lw          $a3, 0x54($s2)
    ctx->pc = 0x4941acu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 84)));
    // 0x4941b0: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x4941b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x4941b4: 0x8e48005c  lw          $t0, 0x5C($s2)
    ctx->pc = 0x4941b4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 92)));
    // 0x4941b8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4941b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4941bc: 0xa24500ec  sb          $a1, 0xEC($s2)
    ctx->pc = 0x4941bcu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 236), (uint8_t)GPR_U32(ctx, 5));
    // 0x4941c0: 0x2650008c  addiu       $s0, $s2, 0x8C
    ctx->pc = 0x4941c0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 140));
    // 0x4941c4: 0xae460068  sw          $a2, 0x68($s2)
    ctx->pc = 0x4941c4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 104), GPR_U32(ctx, 6));
    // 0x4941c8: 0xae430020  sw          $v1, 0x20($s2)
    ctx->pc = 0x4941c8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 3));
    // 0x4941cc: 0xae470058  sw          $a3, 0x58($s2)
    ctx->pc = 0x4941ccu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 88), GPR_U32(ctx, 7));
    // 0x4941d0: 0xae480060  sw          $t0, 0x60($s2)
    ctx->pc = 0x4941d0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 96), GPR_U32(ctx, 8));
    // 0x4941d4: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x4941D4u;
    SET_GPR_U32(ctx, 31, 0x4941DCu);
    ctx->pc = 0x4941D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4941D4u;
    // 0x4941d8: 0xae42001c  sw          $v0, 0x1C($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 28), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x4941D4u, 0x4941DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4941DCu;
label_4941dc:
    // 0x4941dc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4941dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4941e0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x4941e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4941e4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x4941E4u;
    SET_GPR_U32(ctx, 31, 0x4941ECu);
    ctx->pc = 0x4941E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4941E4u;
    // 0x4941e8: 0x24460001  addiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x4941E4u, 0x4941ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4941ECu;
label_4941ec:
    // 0x4941ec: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x4941ECu;
    {
        const bool branch_taken_0x4941ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4941F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4941ECu;
        // 0x4941f0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4941ec) {
            ctx->pc = 0x494218u;
            goto label_494218;
        }
    }
    ctx->pc = 0x4941F4u;
label_4941f4:
    // 0x4941f4: 0x15000003  bnez        $t0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4941F4u;
    {
        const bool branch_taken_0x4941f4 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        ctx->pc = 0x4941F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4941F4u;
        // 0x4941f8: 0xae47001c  sw          $a3, 0x1C($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 28), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4941f4) {
            ctx->pc = 0x494204u;
            goto label_494204;
        }
    }
    ctx->pc = 0x4941FCu;
    // 0x4941fc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x4941FCu;
    {
        const bool branch_taken_0x4941fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x494200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4941FCu;
        // 0x494200: 0xae470020  sw          $a3, 0x20($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4941fc) {
            ctx->pc = 0x49420Cu;
            goto label_49420c;
        }
    }
    ctx->pc = 0x494204u;
label_494204:
    // 0x494204: 0x25020054  addiu       $v0, $t0, 0x54
    ctx->pc = 0x494204u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 84));
    // 0x494208: 0xae420020  sw          $v0, 0x20($s2)
    ctx->pc = 0x494208u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 2));
label_49420c:
    // 0x49420c: 0x2522013d  addiu       $v0, $t1, 0x13D
    ctx->pc = 0x49420cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), 317));
    // 0x494210: 0xae420024  sw          $v0, 0x24($s2)
    ctx->pc = 0x494210u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 36), GPR_U32(ctx, 2));
    // 0x494214: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x494214u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_494218:
    // 0x494218: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x494218u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x49421c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x49421cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x494220: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x494220u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x494224: 0x3e00008  jr          $ra
    ctx->pc = 0x494224u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x494228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x494224u;
        // 0x494228: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x494224u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x49422Cu;
    // 0x49422c: 0x0  nop
    ctx->pc = 0x49422cu;
    // NOP
}
