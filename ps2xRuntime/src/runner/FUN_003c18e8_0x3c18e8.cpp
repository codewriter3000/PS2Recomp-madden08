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

// Function: FUN_003c18e8
// Address: 0x3c18e8 - 0x3c1988
void FUN_003c18e8_0x3c18e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c18e8_0x3c18e8");
#endif

    switch (ctx->pc) {
        case 0x3c18e8u: goto label_3c18e8;
        case 0x3c18ecu: goto label_3c18ec;
        case 0x3c18f0u: goto label_3c18f0;
        case 0x3c18f4u: goto label_3c18f4;
        case 0x3c18f8u: goto label_3c18f8;
        case 0x3c18fcu: goto label_3c18fc;
        case 0x3c1900u: goto label_3c1900;
        case 0x3c1904u: goto label_3c1904;
        case 0x3c1908u: goto label_3c1908;
        case 0x3c190cu: goto label_3c190c;
        case 0x3c1910u: goto label_3c1910;
        case 0x3c1914u: goto label_3c1914;
        case 0x3c1918u: goto label_3c1918;
        case 0x3c191cu: goto label_3c191c;
        case 0x3c1920u: goto label_3c1920;
        case 0x3c1924u: goto label_3c1924;
        case 0x3c1928u: goto label_3c1928;
        case 0x3c192cu: goto label_3c192c;
        case 0x3c1930u: goto label_3c1930;
        case 0x3c1934u: goto label_3c1934;
        case 0x3c1938u: goto label_3c1938;
        case 0x3c193cu: goto label_3c193c;
        case 0x3c1940u: goto label_3c1940;
        case 0x3c1944u: goto label_3c1944;
        case 0x3c1948u: goto label_3c1948;
        case 0x3c194cu: goto label_3c194c;
        case 0x3c1950u: goto label_3c1950;
        case 0x3c1954u: goto label_3c1954;
        case 0x3c1958u: goto label_3c1958;
        case 0x3c195cu: goto label_3c195c;
        case 0x3c1960u: goto label_3c1960;
        case 0x3c1964u: goto label_3c1964;
        case 0x3c1968u: goto label_3c1968;
        case 0x3c196cu: goto label_3c196c;
        case 0x3c1970u: goto label_3c1970;
        case 0x3c1974u: goto label_3c1974;
        case 0x3c1978u: goto label_3c1978;
        case 0x3c197cu: goto label_3c197c;
        case 0x3c1980u: goto label_3c1980;
        case 0x3c1984u: goto label_3c1984;
        default: break;
    }

    ctx->pc = 0x3c18e8u;

label_3c18e8:
    // 0x3c18e8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3c18e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3c18ec:
    // 0x3c18ec: 0x8f85494c  lw          $a1, 0x494C($gp)
    ctx->pc = 0x3c18ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18764)));
label_3c18f0:
    // 0x3c18f0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3c18f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3c18f4:
    // 0x3c18f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c18f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c18f8:
    // 0x3c18f8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3c18f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3c18fc:
    // 0x3c18fc: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x3c18fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3c1900:
    // 0x3c1900: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x3c1900u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_3c1904:
    // 0x3c1904: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x3c1904u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_3c1908:
    // 0x3c1908: 0x40f809  jalr        $v0
label_3c190c:
    if (ctx->pc == 0x3C190Cu) {
        ctx->pc = 0x3C190Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1908u;
        // 0x3c190c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1910u;
        goto label_3c1910;
    }
    ctx->pc = 0x3C1908u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3C1910u);
        ctx->pc = 0x3C190Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1908u;
        // 0x3c190c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C1908u, 0x3C1910u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C1910u;
label_3c1910:
    // 0x3c1910: 0x8c440010  lw          $a0, 0x10($v0)
    ctx->pc = 0x3c1910u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
label_3c1914:
    // 0x3c1914: 0xc0ff85a  jal         func_3FE168
label_3c1918:
    if (ctx->pc == 0x3C1918u) {
        ctx->pc = 0x3C1918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1914u;
        // 0x3c1918: 0x8e050030  lw          $a1, 0x30($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C191Cu;
        goto label_3c191c;
    }
    ctx->pc = 0x3C1914u;
    SET_GPR_U32(ctx, 31, 0x3C191Cu);
    ctx->pc = 0x3C1918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C1914u;
    // 0x3c1918: 0x8e050030  lw          $a1, 0x30($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FE168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FE168u, 0x3C1914u, 0x3C191Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C191Cu;
label_3c191c:
    // 0x3c191c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3c191cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c1920:
    // 0x3c1920: 0x18c00015  blez        $a2, . + 4 + (0x15 << 2)
label_3c1924:
    if (ctx->pc == 0x3C1924u) {
        ctx->pc = 0x3C1924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1920u;
        // 0x3c1924: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1928u;
        goto label_3c1928;
    }
    ctx->pc = 0x3C1920u;
    {
        const bool branch_taken_0x3c1920 = (GPR_S32(ctx, 6) <= 0);
        ctx->pc = 0x3C1924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1920u;
        // 0x3c1924: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c1920) {
            ctx->pc = 0x3C1978u;
            goto label_3c1978;
        }
    }
    ctx->pc = 0x3C1928u;
label_3c1928:
    // 0x3c1928: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x3c1928u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_3c192c:
    // 0x3c192c: 0x8e030028  lw          $v1, 0x28($s0)
    ctx->pc = 0x3c192cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_3c1930:
    // 0x3c1930: 0x862021  addu        $a0, $a0, $a2
    ctx->pc = 0x3c1930u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
label_3c1934:
    // 0x3c1934: 0x8e020030  lw          $v0, 0x30($s0)
    ctx->pc = 0x3c1934u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
label_3c1938:
    // 0x3c1938: 0x852818  mult        $a1, $a0, $a1
    ctx->pc = 0x3c1938u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
label_3c193c:
    // 0x3c193c: 0xae04002c  sw          $a0, 0x2C($s0)
    ctx->pc = 0x3c193cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 4));
label_3c1940:
    // 0x3c1940: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x3c1940u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
label_3c1944:
    // 0x3c1944: 0xae020030  sw          $v0, 0x30($s0)
    ctx->pc = 0x3c1944u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 2));
label_3c1948:
    // 0x3c1948: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
label_3c194c:
    if (ctx->pc == 0x3C194Cu) {
        ctx->pc = 0x3C194Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1948u;
        // 0x3c194c: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1950u;
        goto label_3c1950;
    }
    ctx->pc = 0x3C1948u;
    {
        const bool branch_taken_0x3c1948 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x3c1948) {
            ctx->pc = 0x3C194Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3C1948u;
            // 0x3c194c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x3C1950u;
            goto label_3c1950;
        }
    }
    ctx->pc = 0x3C1950u;
label_3c1950:
    // 0x3c1950: 0xa3001b  divu        $zero, $a1, $v1
    ctx->pc = 0x3c1950u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 5) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 5) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,5); } }
label_3c1954:
    // 0x3c1954: 0x8e06001c  lw          $a2, 0x1C($s0)
    ctx->pc = 0x3c1954u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_3c1958:
    // 0x3c1958: 0x2812  mflo        $a1
    ctx->pc = 0x3c1958u;
    SET_GPR_U64(ctx, 5, ctx->lo);
label_3c195c:
    // 0x3c195c: 0x10c00007  beqz        $a2, . + 4 + (0x7 << 2)
label_3c1960:
    if (ctx->pc == 0x3C1960u) {
        ctx->pc = 0x3C1960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C195Cu;
        // 0x3c1960: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1964u;
        goto label_3c1964;
    }
    ctx->pc = 0x3C195Cu;
    {
        const bool branch_taken_0x3c195c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C1960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C195Cu;
        // 0x3c1960: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c195c) {
            ctx->pc = 0x3C197Cu;
            goto label_3c197c;
        }
    }
    ctx->pc = 0x3C1964u;
label_3c1964:
    // 0x3c1964: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3c1964u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3c1968:
    // 0x3c1968: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3c1968u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3c196c:
    // 0x3c196c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3c196cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3c1970:
    // 0x3c1970: 0x60f809  jalr        $v1
label_3c1974:
    if (ctx->pc == 0x3C1974u) {
        ctx->pc = 0x3C1974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1970u;
        // 0x3c1974: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1978u;
        goto label_3c1978;
    }
    ctx->pc = 0x3C1970u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3C1978u);
        ctx->pc = 0x3C1974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1970u;
        // 0x3c1974: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C1970u, 0x3C1978u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C1978u;
label_3c1978:
    // 0x3c1978: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3c1978u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c197c:
    // 0x3c197c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c197cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c1980:
    // 0x3c1980: 0x3e00008  jr          $ra
label_3c1984:
    if (ctx->pc == 0x3C1984u) {
        ctx->pc = 0x3C1984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1980u;
        // 0x3c1984: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1988u;
        goto label_fallthrough_0x3c1980;
    }
    ctx->pc = 0x3C1980u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C1984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1980u;
        // 0x3c1984: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C1980u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3c1980:
    ctx->pc = 0x3C1988u;
}
