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

// Function: sub_003CC170
// Address: 0x3cc170 - 0x3cc2f8
void sub_003CC170_0x3cc170(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003CC170_0x3cc170");
#endif

    switch (ctx->pc) {
        case 0x3cc170u: goto label_3cc170;
        case 0x3cc174u: goto label_3cc174;
        case 0x3cc178u: goto label_3cc178;
        case 0x3cc17cu: goto label_3cc17c;
        case 0x3cc180u: goto label_3cc180;
        case 0x3cc184u: goto label_3cc184;
        case 0x3cc188u: goto label_3cc188;
        case 0x3cc18cu: goto label_3cc18c;
        case 0x3cc190u: goto label_3cc190;
        case 0x3cc194u: goto label_3cc194;
        case 0x3cc198u: goto label_3cc198;
        case 0x3cc19cu: goto label_3cc19c;
        case 0x3cc1a0u: goto label_3cc1a0;
        case 0x3cc1a4u: goto label_3cc1a4;
        case 0x3cc1a8u: goto label_3cc1a8;
        case 0x3cc1acu: goto label_3cc1ac;
        case 0x3cc1b0u: goto label_3cc1b0;
        case 0x3cc1b4u: goto label_3cc1b4;
        case 0x3cc1b8u: goto label_3cc1b8;
        case 0x3cc1bcu: goto label_3cc1bc;
        case 0x3cc1c0u: goto label_3cc1c0;
        case 0x3cc1c4u: goto label_3cc1c4;
        case 0x3cc1c8u: goto label_3cc1c8;
        case 0x3cc1ccu: goto label_3cc1cc;
        case 0x3cc1d0u: goto label_3cc1d0;
        case 0x3cc1d4u: goto label_3cc1d4;
        case 0x3cc1d8u: goto label_3cc1d8;
        case 0x3cc1dcu: goto label_3cc1dc;
        case 0x3cc1e0u: goto label_3cc1e0;
        case 0x3cc1e4u: goto label_3cc1e4;
        case 0x3cc1e8u: goto label_3cc1e8;
        case 0x3cc1ecu: goto label_3cc1ec;
        case 0x3cc1f0u: goto label_3cc1f0;
        case 0x3cc1f4u: goto label_3cc1f4;
        case 0x3cc1f8u: goto label_3cc1f8;
        case 0x3cc1fcu: goto label_3cc1fc;
        case 0x3cc200u: goto label_3cc200;
        case 0x3cc204u: goto label_3cc204;
        case 0x3cc208u: goto label_3cc208;
        case 0x3cc20cu: goto label_3cc20c;
        case 0x3cc210u: goto label_3cc210;
        case 0x3cc214u: goto label_3cc214;
        case 0x3cc218u: goto label_3cc218;
        case 0x3cc21cu: goto label_3cc21c;
        case 0x3cc220u: goto label_3cc220;
        case 0x3cc224u: goto label_3cc224;
        case 0x3cc228u: goto label_3cc228;
        case 0x3cc22cu: goto label_3cc22c;
        case 0x3cc230u: goto label_3cc230;
        case 0x3cc234u: goto label_3cc234;
        case 0x3cc238u: goto label_3cc238;
        case 0x3cc23cu: goto label_3cc23c;
        case 0x3cc240u: goto label_3cc240;
        case 0x3cc244u: goto label_3cc244;
        case 0x3cc248u: goto label_3cc248;
        case 0x3cc24cu: goto label_3cc24c;
        case 0x3cc250u: goto label_3cc250;
        case 0x3cc254u: goto label_3cc254;
        case 0x3cc258u: goto label_3cc258;
        case 0x3cc25cu: goto label_3cc25c;
        case 0x3cc260u: goto label_3cc260;
        case 0x3cc264u: goto label_3cc264;
        case 0x3cc268u: goto label_3cc268;
        case 0x3cc26cu: goto label_3cc26c;
        case 0x3cc270u: goto label_3cc270;
        case 0x3cc274u: goto label_3cc274;
        case 0x3cc278u: goto label_3cc278;
        case 0x3cc27cu: goto label_3cc27c;
        case 0x3cc280u: goto label_3cc280;
        case 0x3cc284u: goto label_3cc284;
        case 0x3cc288u: goto label_3cc288;
        case 0x3cc28cu: goto label_3cc28c;
        case 0x3cc290u: goto label_3cc290;
        case 0x3cc294u: goto label_3cc294;
        case 0x3cc298u: goto label_3cc298;
        case 0x3cc29cu: goto label_3cc29c;
        case 0x3cc2a0u: goto label_3cc2a0;
        case 0x3cc2a4u: goto label_3cc2a4;
        case 0x3cc2a8u: goto label_3cc2a8;
        case 0x3cc2acu: goto label_3cc2ac;
        case 0x3cc2b0u: goto label_3cc2b0;
        case 0x3cc2b4u: goto label_3cc2b4;
        case 0x3cc2b8u: goto label_3cc2b8;
        case 0x3cc2bcu: goto label_3cc2bc;
        case 0x3cc2c0u: goto label_3cc2c0;
        case 0x3cc2c4u: goto label_3cc2c4;
        case 0x3cc2c8u: goto label_3cc2c8;
        case 0x3cc2ccu: goto label_3cc2cc;
        case 0x3cc2d0u: goto label_3cc2d0;
        case 0x3cc2d4u: goto label_3cc2d4;
        case 0x3cc2d8u: goto label_3cc2d8;
        case 0x3cc2dcu: goto label_3cc2dc;
        case 0x3cc2e0u: goto label_3cc2e0;
        case 0x3cc2e4u: goto label_3cc2e4;
        case 0x3cc2e8u: goto label_3cc2e8;
        case 0x3cc2ecu: goto label_3cc2ec;
        case 0x3cc2f0u: goto label_3cc2f0;
        case 0x3cc2f4u: goto label_3cc2f4;
        default: break;
    }

    ctx->pc = 0x3cc170u;

label_3cc170:
    // 0x3cc170: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x3cc170u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_3cc174:
    // 0x3cc174: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x3cc174u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
label_3cc178:
    // 0x3cc178: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x3cc178u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_3cc17c:
    // 0x3cc17c: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x3cc17cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3cc180:
    // 0x3cc180: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x3cc180u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
label_3cc184:
    // 0x3cc184: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x3cc184u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3cc188:
    // 0x3cc188: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x3cc188u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
label_3cc18c:
    // 0x3cc18c: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x3cc18cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3cc190:
    // 0x3cc190: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x3cc190u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
label_3cc194:
    // 0x3cc194: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x3cc194u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_3cc198:
    // 0x3cc198: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x3cc198u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
label_3cc19c:
    // 0x3cc19c: 0x100b82d  daddu       $s7, $t0, $zero
    ctx->pc = 0x3cc19cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_3cc1a0:
    // 0x3cc1a0: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x3cc1a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
label_3cc1a4:
    // 0x3cc1a4: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x3cc1a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
label_3cc1a8:
    // 0x3cc1a8: 0x1080000a  beqz        $a0, . + 4 + (0xA << 2)
label_3cc1ac:
    if (ctx->pc == 0x3CC1ACu) {
        ctx->pc = 0x3CC1ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CC1A8u;
        // 0x3cc1ac: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CC1B0u;
        goto label_3cc1b0;
    }
    ctx->pc = 0x3CC1A8u;
    {
        const bool branch_taken_0x3cc1a8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CC1ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CC1A8u;
        // 0x3cc1ac: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cc1a8) {
            ctx->pc = 0x3CC1D4u;
            goto label_3cc1d4;
        }
    }
    ctx->pc = 0x3CC1B0u;
label_3cc1b0:
    // 0x3cc1b0: 0x80830000  lb          $v1, 0x0($a0)
    ctx->pc = 0x3cc1b0u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
label_3cc1b4:
    // 0x3cc1b4: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_3cc1b8:
    if (ctx->pc == 0x3CC1B8u) {
        ctx->pc = 0x3CC1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CC1B4u;
        // 0x3cc1b8: 0x31a00  sll         $v1, $v1, 8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CC1BCu;
        goto label_3cc1bc;
    }
    ctx->pc = 0x3CC1B4u;
    {
        const bool branch_taken_0x3cc1b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CC1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CC1B4u;
        // 0x3cc1b8: 0x31a00  sll         $v1, $v1, 8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cc1b4) {
            ctx->pc = 0x3CC1D4u;
            goto label_3cc1d4;
        }
    }
    ctx->pc = 0x3CC1BCu;
label_3cc1bc:
    // 0x3cc1bc: 0x90820001  lbu         $v0, 0x1($a0)
    ctx->pc = 0x3cc1bcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
label_3cc1c0:
    // 0x3cc1c0: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x3cc1c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_3cc1c4:
    // 0x3cc1c4: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x3cc1c4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
label_3cc1c8:
    // 0x3cc1c8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x3cc1c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_3cc1cc:
    // 0x3cc1cc: 0x10000002  b           . + 4 + (0x2 << 2)
label_3cc1d0:
    if (ctx->pc == 0x3CC1D0u) {
        ctx->pc = 0x3CC1D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CC1CCu;
        // 0x3cc1d0: 0x3052ffff  andi        $s2, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CC1D4u;
        goto label_3cc1d4;
    }
    ctx->pc = 0x3CC1CCu;
    {
        const bool branch_taken_0x3cc1cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CC1D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CC1CCu;
        // 0x3cc1d0: 0x3052ffff  andi        $s2, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cc1cc) {
            ctx->pc = 0x3CC1D8u;
            goto label_3cc1d8;
        }
    }
    ctx->pc = 0x3CC1D4u;
label_3cc1d4:
    // 0x3cc1d4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x3cc1d4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3cc1d8:
    // 0x3cc1d8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x3cc1d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_3cc1dc:
    // 0x3cc1dc: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x3cc1dcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3cc1e0:
    // 0x3cc1e0: 0x24a524f8  addiu       $a1, $a1, 0x24F8
    ctx->pc = 0x3cc1e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9464));
label_3cc1e4:
    // 0x3cc1e4: 0xc1eb932  jal         func_7AE4C8
label_3cc1e8:
    if (ctx->pc == 0x3CC1E8u) {
        ctx->pc = 0x3CC1E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CC1E4u;
        // 0x3cc1e8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CC1ECu;
        goto label_3cc1ec;
    }
    ctx->pc = 0x3CC1E4u;
    SET_GPR_U32(ctx, 31, 0x3CC1ECu);
    ctx->pc = 0x3CC1E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CC1E4u;
    // 0x3cc1e8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x3CC1E4u, 0x3CC1ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CC1ECu;
label_3cc1ec:
    // 0x3cc1ec: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x3cc1ecu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
label_3cc1f0:
    // 0x3cc1f0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3cc1f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_3cc1f4:
    // 0x3cc1f4: 0x26102500  addiu       $s0, $s0, 0x2500
    ctx->pc = 0x3cc1f4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 9472));
label_3cc1f8:
    // 0x3cc1f8: 0x2900a  movz        $s2, $zero, $v0
    ctx->pc = 0x3cc1f8u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
label_3cc1fc:
    // 0x3cc1fc: 0xc1eb932  jal         func_7AE4C8
label_3cc200:
    if (ctx->pc == 0x3CC200u) {
        ctx->pc = 0x3CC200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CC1FCu;
        // 0x3cc200: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CC204u;
        goto label_3cc204;
    }
    ctx->pc = 0x3CC1FCu;
    SET_GPR_U32(ctx, 31, 0x3CC204u);
    ctx->pc = 0x3CC200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CC1FCu;
    // 0x3cc200: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x3CC1FCu, 0x3CC204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CC204u;
label_3cc204:
    // 0x3cc204: 0x262880b  movn        $s1, $s3, $v0
    ctx->pc = 0x3cc204u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 19));
label_3cc208:
    // 0x3cc208: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3cc208u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3cc20c:
    // 0x3cc20c: 0xc1eb932  jal         func_7AE4C8
label_3cc210:
    if (ctx->pc == 0x3CC210u) {
        ctx->pc = 0x3CC210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CC20Cu;
        // 0x3cc210: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CC214u;
        goto label_3cc214;
    }
    ctx->pc = 0x3CC20Cu;
    SET_GPR_U32(ctx, 31, 0x3CC214u);
    ctx->pc = 0x3CC210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CC20Cu;
    // 0x3cc210: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x3CC20Cu, 0x3CC214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CC214u;
label_3cc214:
    // 0x3cc214: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_3cc218:
    if (ctx->pc == 0x3CC218u) {
        ctx->pc = 0x3CC21Cu;
        goto label_3cc21c;
    }
    ctx->pc = 0x3CC214u;
    {
        const bool branch_taken_0x3cc214 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3cc214) {
            ctx->pc = 0x3CC228u;
            goto label_3cc228;
        }
    }
    ctx->pc = 0x3CC21Cu;
label_3cc21c:
    // 0x3cc21c: 0x16330002  bne         $s1, $s3, . + 4 + (0x2 << 2)
label_3cc220:
    if (ctx->pc == 0x3CC220u) {
        ctx->pc = 0x3CC220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CC21Cu;
        // 0x3cc220: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CC224u;
        goto label_3cc224;
    }
    ctx->pc = 0x3CC21Cu;
    {
        const bool branch_taken_0x3cc21c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 19));
        ctx->pc = 0x3CC220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CC21Cu;
        // 0x3cc220: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cc21c) {
            ctx->pc = 0x3CC228u;
            goto label_3cc228;
        }
    }
    ctx->pc = 0x3CC224u;
label_3cc224:
    // 0x3cc224: 0x24110003  addiu       $s1, $zero, 0x3
    ctx->pc = 0x3cc224u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_3cc228:
    // 0x3cc228: 0x12400008  beqz        $s2, . + 4 + (0x8 << 2)
label_3cc22c:
    if (ctx->pc == 0x3CC22Cu) {
        ctx->pc = 0x3CC22Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CC228u;
        // 0x3cc22c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CC230u;
        goto label_3cc230;
    }
    ctx->pc = 0x3CC228u;
    {
        const bool branch_taken_0x3cc228 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CC22Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CC228u;
        // 0x3cc22c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cc228) {
            ctx->pc = 0x3CC24Cu;
            goto label_3cc24c;
        }
    }
    ctx->pc = 0x3CC230u;
label_3cc230:
    // 0x3cc230: 0x16220003  bne         $s1, $v0, . + 4 + (0x3 << 2)
label_3cc234:
    if (ctx->pc == 0x3CC234u) {
        ctx->pc = 0x3CC234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CC230u;
        // 0x3cc234: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CC238u;
        goto label_3cc238;
    }
    ctx->pc = 0x3CC230u;
    {
        const bool branch_taken_0x3cc230 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x3CC234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CC230u;
        // 0x3cc234: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cc230) {
            ctx->pc = 0x3CC240u;
            goto label_3cc240;
        }
    }
    ctx->pc = 0x3CC238u;
label_3cc238:
    // 0x3cc238: 0x10000004  b           . + 4 + (0x4 << 2)
label_3cc23c:
    if (ctx->pc == 0x3CC23Cu) {
        ctx->pc = 0x3CC23Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CC238u;
        // 0x3cc23c: 0x24110005  addiu       $s1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CC240u;
        goto label_3cc240;
    }
    ctx->pc = 0x3CC238u;
    {
        const bool branch_taken_0x3cc238 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CC23Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CC238u;
        // 0x3cc23c: 0x24110005  addiu       $s1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cc238) {
            ctx->pc = 0x3CC24Cu;
            goto label_3cc24c;
        }
    }
    ctx->pc = 0x3CC240u;
label_3cc240:
    // 0x3cc240: 0x56220002  bnel        $s1, $v0, . + 4 + (0x2 << 2)
label_3cc244:
    if (ctx->pc == 0x3CC244u) {
        ctx->pc = 0x3CC244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CC240u;
        // 0x3cc244: 0x24110007  addiu       $s1, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CC248u;
        goto label_3cc248;
    }
    ctx->pc = 0x3CC240u;
    {
        const bool branch_taken_0x3cc240 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x3cc240) {
            ctx->pc = 0x3CC244u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3CC240u;
            // 0x3cc244: 0x24110007  addiu       $s1, $zero, 0x7 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3CC24Cu;
            goto label_3cc24c;
        }
    }
    ctx->pc = 0x3CC248u;
label_3cc248:
    // 0x3cc248: 0x24110006  addiu       $s1, $zero, 0x6
    ctx->pc = 0x3cc248u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_3cc24c:
    // 0x3cc24c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3cc24cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3cc250:
    // 0x3cc250: 0xc117a02  jal         func_45E808
label_3cc254:
    if (ctx->pc == 0x3CC254u) {
        ctx->pc = 0x3CC254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CC250u;
        // 0x3cc254: 0x51880a  movz        $s1, $v0, $s1 (Delay Slot)
        if (GPR_U64(ctx, 17) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CC258u;
        goto label_3cc258;
    }
    ctx->pc = 0x3CC250u;
    SET_GPR_U32(ctx, 31, 0x3CC258u);
    ctx->pc = 0x3CC254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CC250u;
    // 0x3cc254: 0x51880a  movz        $s1, $v0, $s1 (Delay Slot)
    if (GPR_U64(ctx, 17) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x3CC250u, 0x3CC258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CC258u;
label_3cc258:
    // 0x3cc258: 0xc117170  jal         func_45C5C0
label_3cc25c:
    if (ctx->pc == 0x3CC25Cu) {
        ctx->pc = 0x3CC25Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CC258u;
        // 0x3cc25c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CC260u;
        goto label_3cc260;
    }
    ctx->pc = 0x3CC258u;
    SET_GPR_U32(ctx, 31, 0x3CC260u);
    ctx->pc = 0x3CC25Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CC258u;
    // 0x3cc25c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3CC258u, 0x3CC260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CC260u;
label_3cc260:
    // 0x3cc260: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3cc260u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3cc264:
    // 0x3cc264: 0x24040018  addiu       $a0, $zero, 0x18
    ctx->pc = 0x3cc264u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_3cc268:
    // 0x3cc268: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3cc268u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3cc26c:
    // 0x3cc26c: 0xc115ce6  jal         func_457398
label_3cc270:
    if (ctx->pc == 0x3CC270u) {
        ctx->pc = 0x3CC270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CC26Cu;
        // 0x3cc270: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CC274u;
        goto label_3cc274;
    }
    ctx->pc = 0x3CC26Cu;
    SET_GPR_U32(ctx, 31, 0x3CC274u);
    ctx->pc = 0x3CC270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CC26Cu;
    // 0x3cc270: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3CC26Cu, 0x3CC274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CC274u;
label_3cc274:
    // 0x3cc274: 0x8ec50014  lw          $a1, 0x14($s6)
    ctx->pc = 0x3cc274u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 20)));
label_3cc278:
    // 0x3cc278: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x3cc278u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3cc27c:
    // 0x3cc27c: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x3cc27cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3cc280:
    // 0x3cc280: 0x2e0502d  daddu       $t2, $s7, $zero
    ctx->pc = 0x3cc280u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_3cc284:
    // 0x3cc284: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x3cc284u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_3cc288:
    // 0x3cc288: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x3cc288u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_3cc28c:
    // 0x3cc28c: 0xc0f399a  jal         func_3CE668
label_3cc290:
    if (ctx->pc == 0x3CC290u) {
        ctx->pc = 0x3CC290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CC28Cu;
        // 0x3cc290: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CC294u;
        goto label_3cc294;
    }
    ctx->pc = 0x3CC28Cu;
    SET_GPR_U32(ctx, 31, 0x3CC294u);
    ctx->pc = 0x3CC290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CC28Cu;
    // 0x3cc290: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CE668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CE668u, 0x3CC28Cu, 0x3CC294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CC294u;
label_3cc294:
    // 0x3cc294: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3cc294u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3cc298:
    // 0x3cc298: 0xc117a4c  jal         func_45E930
label_3cc29c:
    if (ctx->pc == 0x3CC29Cu) {
        ctx->pc = 0x3CC29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CC298u;
        // 0x3cc29c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CC2A0u;
        goto label_3cc2a0;
    }
    ctx->pc = 0x3CC298u;
    SET_GPR_U32(ctx, 31, 0x3CC2A0u);
    ctx->pc = 0x3CC29Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CC298u;
    // 0x3cc29c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3CC298u, 0x3CC2A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CC2A0u;
label_3cc2a0:
    // 0x3cc2a0: 0x8ec80010  lw          $t0, 0x10($s6)
    ctx->pc = 0x3cc2a0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 16)));
label_3cc2a4:
    // 0x3cc2a4: 0x24460008  addiu       $a2, $v0, 0x8
    ctx->pc = 0x3cc2a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_3cc2a8:
    // 0x3cc2a8: 0x2300a  movz        $a2, $zero, $v0
    ctx->pc = 0x3cc2a8u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 0));
label_3cc2ac:
    // 0x3cc2ac: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3cc2acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3cc2b0:
    // 0x3cc2b0: 0x8d030004  lw          $v1, 0x4($t0)
    ctx->pc = 0x3cc2b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_3cc2b4:
    // 0x3cc2b4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3cc2b4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3cc2b8:
    // 0x3cc2b8: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3cc2b8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3cc2bc:
    // 0x3cc2bc: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x3cc2bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3cc2c0:
    // 0x3cc2c0: 0x40f809  jalr        $v0
label_3cc2c4:
    if (ctx->pc == 0x3CC2C4u) {
        ctx->pc = 0x3CC2C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CC2C0u;
        // 0x3cc2c4: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CC2C8u;
        goto label_3cc2c8;
    }
    ctx->pc = 0x3CC2C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3CC2C8u);
        ctx->pc = 0x3CC2C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CC2C0u;
        // 0x3cc2c4: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CC2C0u, 0x3CC2C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CC2C8u;
label_3cc2c8:
    // 0x3cc2c8: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x3cc2c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_3cc2cc:
    // 0x3cc2cc: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x3cc2ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_3cc2d0:
    // 0x3cc2d0: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x3cc2d0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_3cc2d4:
    // 0x3cc2d4: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x3cc2d4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3cc2d8:
    // 0x3cc2d8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x3cc2d8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3cc2dc:
    // 0x3cc2dc: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x3cc2dcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3cc2e0:
    // 0x3cc2e0: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x3cc2e0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3cc2e4:
    // 0x3cc2e4: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x3cc2e4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3cc2e8:
    // 0x3cc2e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3cc2e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3cc2ec:
    // 0x3cc2ec: 0x3e00008  jr          $ra
label_3cc2f0:
    if (ctx->pc == 0x3CC2F0u) {
        ctx->pc = 0x3CC2F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CC2ECu;
        // 0x3cc2f0: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CC2F4u;
        goto label_3cc2f4;
    }
    ctx->pc = 0x3CC2ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CC2F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CC2ECu;
        // 0x3cc2f0: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CC2ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3CC2F4u;
label_3cc2f4:
    // 0x3cc2f4: 0x0  nop
    ctx->pc = 0x3cc2f4u;
    // NOP
}
