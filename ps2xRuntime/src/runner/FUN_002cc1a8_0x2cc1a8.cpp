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

// Function: FUN_002cc1a8
// Address: 0x2cc1a8 - 0x2cca50
void FUN_002cc1a8_0x2cc1a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002cc1a8_0x2cc1a8");
#endif

    switch (ctx->pc) {
        case 0x2cc24cu: goto label_2cc24c;
        case 0x2cc25cu: goto label_2cc25c;
        case 0x2cc26cu: goto label_2cc26c;
        case 0x2cc298u: goto label_2cc298;
        case 0x2cc2a4u: goto label_2cc2a4;
        case 0x2cc2b4u: goto label_2cc2b4;
        case 0x2cc2c4u: goto label_2cc2c4;
        case 0x2cc2d4u: goto label_2cc2d4;
        case 0x2cc314u: goto label_2cc314;
        case 0x2cc324u: goto label_2cc324;
        case 0x2cc334u: goto label_2cc334;
        case 0x2cc344u: goto label_2cc344;
        case 0x2cc354u: goto label_2cc354;
        case 0x2cc390u: goto label_2cc390;
        case 0x2cc3a0u: goto label_2cc3a0;
        case 0x2cc3b4u: goto label_2cc3b4;
        case 0x2cc3c4u: goto label_2cc3c4;
        case 0x2cc3d4u: goto label_2cc3d4;
        case 0x2cc3e4u: goto label_2cc3e4;
        case 0x2cc3f4u: goto label_2cc3f4;
        case 0x2cc414u: goto label_2cc414;
        case 0x2cc428u: goto label_2cc428;
        case 0x2cc438u: goto label_2cc438;
        case 0x2cc448u: goto label_2cc448;
        case 0x2cc458u: goto label_2cc458;
        case 0x2cc468u: goto label_2cc468;
        case 0x2cc478u: goto label_2cc478;
        case 0x2cc4a0u: goto label_2cc4a0;
        case 0x2cc4b4u: goto label_2cc4b4;
        case 0x2cc4c8u: goto label_2cc4c8;
        case 0x2cc4d8u: goto label_2cc4d8;
        case 0x2cc4e8u: goto label_2cc4e8;
        case 0x2cc4f8u: goto label_2cc4f8;
        case 0x2cc508u: goto label_2cc508;
        case 0x2cc524u: goto label_2cc524;
        case 0x2cc540u: goto label_2cc540;
        case 0x2cc55cu: goto label_2cc55c;
        case 0x2cc570u: goto label_2cc570;
        case 0x2cc57cu: goto label_2cc57c;
        case 0x2cc594u: goto label_2cc594;
        case 0x2cc5a4u: goto label_2cc5a4;
        case 0x2cc5b4u: goto label_2cc5b4;
        case 0x2cc5c4u: goto label_2cc5c4;
        case 0x2cc5d4u: goto label_2cc5d4;
        case 0x2cc63cu: goto label_2cc63c;
        case 0x2cc64cu: goto label_2cc64c;
        case 0x2cc65cu: goto label_2cc65c;
        case 0x2cc66cu: goto label_2cc66c;
        case 0x2cc67cu: goto label_2cc67c;
        case 0x2cc68cu: goto label_2cc68c;
        case 0x2cc6d0u: goto label_2cc6d0;
        case 0x2cc6f8u: goto label_2cc6f8;
        case 0x2cc718u: goto label_2cc718;
        case 0x2cc724u: goto label_2cc724;
        case 0x2cc734u: goto label_2cc734;
        case 0x2cc744u: goto label_2cc744;
        case 0x2cc754u: goto label_2cc754;
        case 0x2cc764u: goto label_2cc764;
        case 0x2cc774u: goto label_2cc774;
        case 0x2cc7c4u: goto label_2cc7c4;
        case 0x2cc7d0u: goto label_2cc7d0;
        case 0x2cc7e8u: goto label_2cc7e8;
        case 0x2cc808u: goto label_2cc808;
        case 0x2cc830u: goto label_2cc830;
        case 0x2cc844u: goto label_2cc844;
        case 0x2cc850u: goto label_2cc850;
        case 0x2cc868u: goto label_2cc868;
        case 0x2cc87cu: goto label_2cc87c;
        case 0x2cc8acu: goto label_2cc8ac;
        case 0x2cc8c8u: goto label_2cc8c8;
        case 0x2cc8dcu: goto label_2cc8dc;
        case 0x2cc8f0u: goto label_2cc8f0;
        case 0x2cc904u: goto label_2cc904;
        case 0x2cc918u: goto label_2cc918;
        case 0x2cc92cu: goto label_2cc92c;
        case 0x2cc950u: goto label_2cc950;
        case 0x2cc96cu: goto label_2cc96c;
        case 0x2cc98cu: goto label_2cc98c;
        default: break;
    }

    ctx->pc = 0x2cc1a8u;

    // 0x2cc1a8: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x2cc1a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x2cc1ac: 0x24034b94  addiu       $v1, $zero, 0x4B94
    ctx->pc = 0x2cc1acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19348));
    // 0x2cc1b0: 0xafa50000  sw          $a1, 0x0($sp)
    ctx->pc = 0x2cc1b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
    // 0x2cc1b4: 0xa31018  mult        $v0, $a1, $v1
    ctx->pc = 0x2cc1b4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x2cc1b8: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x2cc1b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x2cc1bc: 0x24080064  addiu       $t0, $zero, 0x64
    ctx->pc = 0x2cc1bcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x2cc1c0: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x2cc1c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
    // 0x2cc1c4: 0x38b00001  xori        $s0, $a1, 0x1
    ctx->pc = 0x2cc1c4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 5) ^ (uint64_t)(uint16_t)1);
    // 0x2cc1c8: 0x80f02d  daddu       $fp, $a0, $zero
    ctx->pc = 0x2cc1c8u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cc1cc: 0x2038018  mult        $s0, $s0, $v1
    ctx->pc = 0x2cc1ccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x2cc1d0: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x2cc1d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x2cc1d4: 0x5e1821  addu        $v1, $v0, $fp
    ctx->pc = 0x2cc1d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 30)));
    // 0x2cc1d8: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x2cc1d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x2cc1dc: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x2cc1dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x2cc1e0: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x2cc1e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x2cc1e4: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x2cc1e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x2cc1e8: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x2cc1e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x2cc1ec: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x2cc1ecu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cc1f0: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x2cc1f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x2cc1f4: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x2cc1f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x2cc1f8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2cc1f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2cc1fc: 0x51000001  beql        $t0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2CC1FCu;
    {
        const bool branch_taken_0x2cc1fc = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cc1fc) {
            ctx->pc = 0x2CC200u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2CC1FCu;
            // 0x2cc200: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2CC204u;
            goto label_2cc204;
        }
    }
    ctx->pc = 0x2CC204u;
label_2cc204:
    // 0x2cc204: 0xafa70004  sw          $a3, 0x4($sp)
    ctx->pc = 0x2cc204u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 7));
    // 0x2cc208: 0x3d01021  addu        $v0, $fp, $s0
    ctx->pc = 0x2cc208u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 16)));
    // 0x2cc20c: 0x8c670030  lw          $a3, 0x30($v1)
    ctx->pc = 0x2cc20cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x2cc210: 0x8c49002c  lw          $t1, 0x2C($v0)
    ctx->pc = 0x2cc210u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
    // 0x2cc214: 0x72a00  sll         $a1, $a3, 8
    ctx->pc = 0x2cc214u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 7), 8));
    // 0x2cc218: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x2cc218u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x2cc21c: 0xa72823  subu        $a1, $a1, $a3
    ctx->pc = 0x2cc21cu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x2cc220: 0x93200  sll         $a2, $t1, 8
    ctx->pc = 0x2cc220u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 9), 8));
    // 0x2cc224: 0x24a50063  addiu       $a1, $a1, 0x63
    ctx->pc = 0x2cc224u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 99));
    // 0x2cc228: 0xc93023  subu        $a2, $a2, $t1
    ctx->pc = 0x2cc228u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 9)));
    // 0x2cc22c: 0xa8001a  div         $zero, $a1, $t0
    ctx->pc = 0x2cc22cu;
    { int32_t divisor = GPR_S32(ctx, 8);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2cc230: 0x24c60063  addiu       $a2, $a2, 0x63
    ctx->pc = 0x2cc230u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 99));
    // 0x2cc234: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x2cc234u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x2cc238: 0x2812  mflo        $a1
    ctx->pc = 0x2cc238u;
    SET_GPR_U64(ctx, 5, ctx->lo);
    // 0x2cc23c: 0xc8001a  div         $zero, $a2, $t0
    ctx->pc = 0x2cc23cu;
    { int32_t divisor = GPR_S32(ctx, 8);    int32_t dividend = GPR_S32(ctx, 6);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2cc240: 0x3012  mflo        $a2
    ctx->pc = 0x2cc240u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x2cc244: 0xc0b2c46  jal         func_2CB118
    ctx->pc = 0x2CC244u;
    SET_GPR_U32(ctx, 31, 0x2CC24Cu);
    ctx->pc = 0x2CC248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CC244u;
    // 0x2cc248: 0xafa00014  sw          $zero, 0x14($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CB118u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CB118u, 0x2CC244u, 0x2CC24Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CC24Cu;
label_2cc24c:
    // 0x2cc24c: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x2cc24cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cc250: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x2cc250u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cc254: 0xc0b2d7c  jal         func_2CB5F0
    ctx->pc = 0x2CC254u;
    SET_GPR_U32(ctx, 31, 0x2CC25Cu);
    ctx->pc = 0x2CC258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CC254u;
    // 0x2cc258: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CB5F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CB5F0u, 0x2CC254u, 0x2CC25Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CC25Cu;
label_2cc25c:
    // 0x2cc25c: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x2cc25cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x2cc260: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x2cc260u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x2cc264: 0xc0b4458  jal         func_2D1160
    ctx->pc = 0x2CC264u;
    SET_GPR_U32(ctx, 31, 0x2CC26Cu);
    ctx->pc = 0x2CC268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CC264u;
    // 0x2cc268: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1160u, 0x2CC264u, 0x2CC26Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CC26Cu;
label_2cc26c:
    // 0x2cc26c: 0x3d08021  addu        $s0, $fp, $s0
    ctx->pc = 0x2cc26cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 16)));
    // 0x2cc270: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x2cc270u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x2cc274: 0x8e060038  lw          $a2, 0x38($s0)
    ctx->pc = 0x2cc274u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
    // 0x2cc278: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2cc278u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2cc27c: 0x2831821  addu        $v1, $s4, $v1
    ctx->pc = 0x2cc27cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x2cc280: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2cc280u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cc284: 0x61040  sll         $v0, $a2, 1
    ctx->pc = 0x2cc284u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x2cc288: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x2cc288u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cc28c: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x2cc28cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x2cc290: 0xc0b2ca4  jal         func_2CB290
    ctx->pc = 0x2CC290u;
    SET_GPR_U32(ctx, 31, 0x2CC298u);
    ctx->pc = 0x2CC294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CC290u;
    // 0x2cc294: 0x62a023  subu        $s4, $v1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CB290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CB290u, 0x2CC290u, 0x2CC298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CC298u;
label_2cc298:
    // 0x2cc298: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x2cc298u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cc29c: 0xc0b348c  jal         func_2CD230
    ctx->pc = 0x2CC29Cu;
    SET_GPR_U32(ctx, 31, 0x2CC2A4u);
    ctx->pc = 0x2CC2A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CC29Cu;
    // 0x2cc2a0: 0x24040100  addiu       $a0, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CD230u, 0x2CC29Cu, 0x2CC2A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CC2A4u;
label_2cc2a4:
    // 0x2cc2a4: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x2cc2a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2cc2a8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2cc2a8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cc2ac: 0xc0b4458  jal         func_2D1160
    ctx->pc = 0x2CC2ACu;
    SET_GPR_U32(ctx, 31, 0x2CC2B4u);
    ctx->pc = 0x2CC2B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CC2ACu;
    // 0x2cc2b0: 0x2405000e  addiu       $a1, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1160u, 0x2CC2ACu, 0x2CC2B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CC2B4u;
label_2cc2b4:
    // 0x2cc2b4: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x2cc2b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2cc2b8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2cc2b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cc2bc: 0xc0b4458  jal         func_2D1160
    ctx->pc = 0x2CC2BCu;
    SET_GPR_U32(ctx, 31, 0x2CC2C4u);
    ctx->pc = 0x2CC2C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CC2BCu;
    // 0x2cc2c0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1160u, 0x2CC2BCu, 0x2CC2C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CC2C4u;
label_2cc2c4:
    // 0x2cc2c4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2cc2c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cc2c8: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x2cc2c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cc2cc: 0xc0b4458  jal         func_2D1160
    ctx->pc = 0x2CC2CCu;
    SET_GPR_U32(ctx, 31, 0x2CC2D4u);
    ctx->pc = 0x2CC2D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CC2CCu;
    // 0x2cc2d0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1160u, 0x2CC2CCu, 0x2CC2D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CC2D4u;
label_2cc2d4:
    // 0x2cc2d4: 0x2118021  addu        $s0, $s0, $s1
    ctx->pc = 0x2cc2d4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x2cc2d8: 0x2028023  subu        $s0, $s0, $v0
    ctx->pc = 0x2cc2d8u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x2cc2dc: 0x1017c2  srl         $v0, $s0, 31
    ctx->pc = 0x2cc2dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 16), 31));
    // 0x2cc2e0: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x2cc2e0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x2cc2e4: 0x108043  sra         $s0, $s0, 1
    ctx->pc = 0x2cc2e4u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 1));
    // 0x2cc2e8: 0x250902a  slt         $s2, $s2, $s0
    ctx->pc = 0x2cc2e8u;
    SET_GPR_U64(ctx, 18, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x2cc2ec: 0x12400006  beqz        $s2, . + 4 + (0x6 << 2)
    ctx->pc = 0x2CC2ECu;
    {
        const bool branch_taken_0x2cc2ec = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CC2F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CC2ECu;
        // 0x2cc2f0: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cc2ec) {
            ctx->pc = 0x2CC308u;
            goto label_2cc308;
        }
    }
    ctx->pc = 0x2CC2F4u;
    // 0x2cc2f4: 0x26820100  addiu       $v0, $s4, 0x100
    ctx->pc = 0x2cc2f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 256));
    // 0x2cc2f8: 0xafa30014  sw          $v1, 0x14($sp)
    ctx->pc = 0x2cc2f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
    // 0x2cc2fc: 0x21fc2  srl         $v1, $v0, 31
    ctx->pc = 0x2cc2fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x2cc300: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2cc300u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2cc304: 0x2a043  sra         $s4, $v0, 1
    ctx->pc = 0x2cc304u;
    SET_GPR_S32(ctx, 20, SRA32(GPR_S32(ctx, 2), 1));
label_2cc308:
    // 0x2cc308: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x2cc308u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cc30c: 0xc0b4458  jal         func_2D1160
    ctx->pc = 0x2CC30Cu;
    SET_GPR_U32(ctx, 31, 0x2CC314u);
    ctx->pc = 0x2CC310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CC30Cu;
    // 0x2cc310: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1160u, 0x2CC30Cu, 0x2CC314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CC314u;
label_2cc314:
    // 0x2cc314: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2cc314u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cc318: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x2cc318u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cc31c: 0xc0b4458  jal         func_2D1160
    ctx->pc = 0x2CC31Cu;
    SET_GPR_U32(ctx, 31, 0x2CC324u);
    ctx->pc = 0x2CC320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CC31Cu;
    // 0x2cc320: 0x2405000b  addiu       $a1, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1160u, 0x2CC31Cu, 0x2CC324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CC324u;
label_2cc324:
    // 0x2cc324: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x2cc324u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cc328: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x2cc328u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cc32c: 0xc0b4458  jal         func_2D1160
    ctx->pc = 0x2CC32Cu;
    SET_GPR_U32(ctx, 31, 0x2CC334u);
    ctx->pc = 0x2CC330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CC32Cu;
    // 0x2cc330: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1160u, 0x2CC32Cu, 0x2CC334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CC334u;
label_2cc334:
    // 0x2cc334: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2cc334u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cc338: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x2cc338u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cc33c: 0xc0b4458  jal         func_2D1160
    ctx->pc = 0x2CC33Cu;
    SET_GPR_U32(ctx, 31, 0x2CC344u);
    ctx->pc = 0x2CC340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CC33Cu;
    // 0x2cc340: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1160u, 0x2CC33Cu, 0x2CC344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CC344u;
label_2cc344:
    // 0x2cc344: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2cc344u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cc348: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x2cc348u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cc34c: 0xc0b4458  jal         func_2D1160
    ctx->pc = 0x2CC34Cu;
    SET_GPR_U32(ctx, 31, 0x2CC354u);
    ctx->pc = 0x2CC350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CC34Cu;
    // 0x2cc350: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1160u, 0x2CC34Cu, 0x2CC354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CC354u;
label_2cc354:
    // 0x2cc354: 0x2138021  addu        $s0, $s0, $s3
    ctx->pc = 0x2cc354u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 19)));
    // 0x2cc358: 0x141880  sll         $v1, $s4, 2
    ctx->pc = 0x2cc358u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    // 0x2cc35c: 0x2128021  addu        $s0, $s0, $s2
    ctx->pc = 0x2cc35cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x2cc360: 0x741821  addu        $v1, $v1, $s4
    ctx->pc = 0x2cc360u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x2cc364: 0x2118023  subu        $s0, $s0, $s1
    ctx->pc = 0x2cc364u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x2cc368: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x2cc368u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2cc36c: 0x2028023  subu        $s0, $s0, $v0
    ctx->pc = 0x2cc36cu;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x2cc370: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x2cc370u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2cc374: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x2cc374u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x2cc378: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x2cc378u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cc37c: 0xd0302a  slt         $a2, $a2, $s0
    ctx->pc = 0x2cc37cu;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x2cc380: 0x26020007  addiu       $v0, $s0, 0x7
    ctx->pc = 0x2cc380u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 7));
    // 0x2cc384: 0x206100b  movn        $v0, $s0, $a2
    ctx->pc = 0x2cc384u;
    if (GPR_U64(ctx, 6) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 16));
    // 0x2cc388: 0xc0b41ba  jal         func_2D06E8
    ctx->pc = 0x2CC388u;
    SET_GPR_U32(ctx, 31, 0x2CC390u);
    ctx->pc = 0x2CC38Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CC388u;
    // 0x2cc38c: 0x280c3  sra         $s0, $v0, 3 (Delay Slot)
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D06E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D06E8u, 0x2CC388u, 0x2CC390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CC390u;
label_2cc390:
    // 0x2cc390: 0x10560006  beq         $v0, $s6, . + 4 + (0x6 << 2)
    ctx->pc = 0x2CC390u;
    {
        const bool branch_taken_0x2cc390 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 22));
        ctx->pc = 0x2CC394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CC390u;
        // 0x2cc394: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cc390) {
            ctx->pc = 0x2CC3ACu;
            goto label_2cc3ac;
        }
    }
    ctx->pc = 0x2CC398u;
    // 0x2cc398: 0xc0b348c  jal         func_2CD230
    ctx->pc = 0x2CC398u;
    SET_GPR_U32(ctx, 31, 0x2CC3A0u);
    ctx->pc = 0x2CC39Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CC398u;
    // 0x2cc39c: 0x24040100  addiu       $a0, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CD230u, 0x2CC398u, 0x2CC3A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CC3A0u;
label_2cc3a0:
    // 0x2cc3a0: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x2cc3a0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x2cc3a4: 0x10400105  beqz        $v0, . + 4 + (0x105 << 2)
    ctx->pc = 0x2CC3A4u;
    {
        const bool branch_taken_0x2cc3a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CC3A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CC3A4u;
        // 0x2cc3a8: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cc3a4) {
            ctx->pc = 0x2CC7BCu;
            goto label_2cc7bc;
        }
    }
    ctx->pc = 0x2CC3ACu;
label_2cc3ac:
    // 0x2cc3ac: 0xc0b4458  jal         func_2D1160
    ctx->pc = 0x2CC3ACu;
    SET_GPR_U32(ctx, 31, 0x2CC3B4u);
    ctx->pc = 0x2CC3B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CC3ACu;
    // 0x2cc3b0: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1160u, 0x2CC3ACu, 0x2CC3B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CC3B4u;
label_2cc3b4:
    // 0x2cc3b4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2cc3b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cc3b8: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x2cc3b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cc3bc: 0xc0b4458  jal         func_2D1160
    ctx->pc = 0x2CC3BCu;
    SET_GPR_U32(ctx, 31, 0x2CC3C4u);
    ctx->pc = 0x2CC3C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CC3BCu;
    // 0x2cc3c0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1160u, 0x2CC3BCu, 0x2CC3C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CC3C4u;
label_2cc3c4:
    // 0x2cc3c4: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x2cc3c4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cc3c8: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x2cc3c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cc3cc: 0xc0b4458  jal         func_2D1160
    ctx->pc = 0x2CC3CCu;
    SET_GPR_U32(ctx, 31, 0x2CC3D4u);
    ctx->pc = 0x2CC3D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CC3CCu;
    // 0x2cc3d0: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1160u, 0x2CC3CCu, 0x2CC3D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CC3D4u;
label_2cc3d4:
    // 0x2cc3d4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2cc3d4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cc3d8: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x2cc3d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cc3dc: 0xc0b4458  jal         func_2D1160
    ctx->pc = 0x2CC3DCu;
    SET_GPR_U32(ctx, 31, 0x2CC3E4u);
    ctx->pc = 0x2CC3E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CC3DCu;
    // 0x2cc3e0: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1160u, 0x2CC3DCu, 0x2CC3E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CC3E4u;
label_2cc3e4:
    // 0x2cc3e4: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x2cc3e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2cc3e8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2cc3e8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cc3ec: 0xc0b4458  jal         func_2D1160
    ctx->pc = 0x2CC3ECu;
    SET_GPR_U32(ctx, 31, 0x2CC3F4u);
    ctx->pc = 0x2CC3F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CC3ECu;
    // 0x2cc3f0: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1160u, 0x2CC3ECu, 0x2CC3F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CC3F4u;
label_2cc3f4:
    // 0x2cc3f4: 0x108040  sll         $s0, $s0, 1
    ctx->pc = 0x2cc3f4u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x2cc3f8: 0x118840  sll         $s1, $s1, 1
    ctx->pc = 0x2cc3f8u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x2cc3fc: 0x2138021  addu        $s0, $s0, $s3
    ctx->pc = 0x2cc3fcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 19)));
    // 0x2cc400: 0x2128021  addu        $s0, $s0, $s2
    ctx->pc = 0x2cc400u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x2cc404: 0x2118023  subu        $s0, $s0, $s1
    ctx->pc = 0x2cc404u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x2cc408: 0x2028023  subu        $s0, $s0, $v0
    ctx->pc = 0x2cc408u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x2cc40c: 0xc0b348c  jal         func_2CD230
    ctx->pc = 0x2CC40Cu;
    SET_GPR_U32(ctx, 31, 0x2CC414u);
    ctx->pc = 0x2CC410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CC40Cu;
    // 0x2cc410: 0x2142021  addu        $a0, $s0, $s4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CD230u, 0x2CC40Cu, 0x2CC414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CC414u;
label_2cc414:
    // 0x2cc414: 0x21203  sra         $v0, $v0, 8
    ctx->pc = 0x2cc414u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 8));
    // 0x2cc418: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x2cc418u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cc41c: 0x24550001  addiu       $s5, $v0, 0x1
    ctx->pc = 0x2cc41cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2cc420: 0xc0b4458  jal         func_2D1160
    ctx->pc = 0x2CC420u;
    SET_GPR_U32(ctx, 31, 0x2CC428u);
    ctx->pc = 0x2CC424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CC420u;
    // 0x2cc424: 0x2405000b  addiu       $a1, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1160u, 0x2CC420u, 0x2CC428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CC428u;
label_2cc428:
    // 0x2cc428: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2cc428u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cc42c: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x2cc42cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cc430: 0xc0b4458  jal         func_2D1160
    ctx->pc = 0x2CC430u;
    SET_GPR_U32(ctx, 31, 0x2CC438u);
    ctx->pc = 0x2CC434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CC430u;
    // 0x2cc434: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1160u, 0x2CC430u, 0x2CC438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CC438u;
label_2cc438:
    // 0x2cc438: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2cc438u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cc43c: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x2cc43cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cc440: 0xc0b4458  jal         func_2D1160
    ctx->pc = 0x2CC440u;
    SET_GPR_U32(ctx, 31, 0x2CC448u);
    ctx->pc = 0x2CC444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CC440u;
    // 0x2cc444: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1160u, 0x2CC440u, 0x2CC448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CC448u;
label_2cc448:
    // 0x2cc448: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x2cc448u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cc44c: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x2cc44cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cc450: 0xc0b4458  jal         func_2D1160
    ctx->pc = 0x2CC450u;
    SET_GPR_U32(ctx, 31, 0x2CC458u);
    ctx->pc = 0x2CC454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CC450u;
    // 0x2cc454: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1160u, 0x2CC450u, 0x2CC458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CC458u;
label_2cc458:
    // 0x2cc458: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x2cc458u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cc45c: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x2cc45cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cc460: 0xc0b4458  jal         func_2D1160
    ctx->pc = 0x2CC460u;
    SET_GPR_U32(ctx, 31, 0x2CC468u);
    ctx->pc = 0x2CC464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CC460u;
    // 0x2cc464: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1160u, 0x2CC460u, 0x2CC468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CC468u;
label_2cc468:
    // 0x2cc468: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2cc468u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cc46c: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x2cc46cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2cc470: 0xc0b4458  jal         func_2D1160
    ctx->pc = 0x2CC470u;
    SET_GPR_U32(ctx, 31, 0x2CC478u);
    ctx->pc = 0x2CC474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CC470u;
    // 0x2cc474: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1160u, 0x2CC470u, 0x2CC478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CC478u;
label_2cc478:
    // 0x2cc478: 0x129040  sll         $s2, $s2, 1
    ctx->pc = 0x2cc478u;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 18), 1));
    // 0x2cc47c: 0x101fc2  srl         $v1, $s0, 31
    ctx->pc = 0x2cc47cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 16), 31));
    // 0x2cc480: 0x2328821  addu        $s1, $s1, $s2
    ctx->pc = 0x2cc480u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 18)));
    // 0x2cc484: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x2cc484u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x2cc488: 0x2348821  addu        $s1, $s1, $s4
    ctx->pc = 0x2cc488u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 20)));
    // 0x2cc48c: 0x108043  sra         $s0, $s0, 1
    ctx->pc = 0x2cc48cu;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 1));
    // 0x2cc490: 0x2338823  subu        $s1, $s1, $s3
    ctx->pc = 0x2cc490u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 19)));
    // 0x2cc494: 0x2308823  subu        $s1, $s1, $s0
    ctx->pc = 0x2cc494u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x2cc498: 0xc0b348c  jal         func_2CD230
    ctx->pc = 0x2CC498u;
    SET_GPR_U32(ctx, 31, 0x2CC4A0u);
    ctx->pc = 0x2CC49Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CC498u;
    // 0x2cc49c: 0x2222023  subu        $a0, $s1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CD230u, 0x2CC498u, 0x2CC4A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CC4A0u;
label_2cc4a0:
    // 0x2cc4a0: 0x211c3  sra         $v0, $v0, 7
    ctx->pc = 0x2cc4a0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 7));
    // 0x2cc4a4: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x2cc4a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2cc4a8: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x2cc4a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cc4ac: 0xc0b41ba  jal         func_2D06E8
    ctx->pc = 0x2CC4ACu;
    SET_GPR_U32(ctx, 31, 0x2CC4B4u);
    ctx->pc = 0x2CC4B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CC4ACu;
    // 0x2cc4b0: 0x2a2a821  addu        $s5, $s5, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D06E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D06E8u, 0x2CC4ACu, 0x2CC4B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CC4B4u;
label_2cc4b4:
    // 0x2cc4b4: 0x5456001d  bnel        $v0, $s6, . + 4 + (0x1D << 2)
    ctx->pc = 0x2CC4B4u;
    {
        const bool branch_taken_0x2cc4b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 22));
        if (branch_taken_0x2cc4b4) {
            ctx->pc = 0x2CC4B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2CC4B4u;
            // 0x2cc4b8: 0x8fa40004  lw          $a0, 0x4($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2CC52Cu;
            goto label_2cc52c;
        }
    }
    ctx->pc = 0x2CC4BCu;
    // 0x2cc4bc: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x2cc4bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cc4c0: 0xc0b4458  jal         func_2D1160
    ctx->pc = 0x2CC4C0u;
    SET_GPR_U32(ctx, 31, 0x2CC4C8u);
    ctx->pc = 0x2CC4C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CC4C0u;
    // 0x2cc4c4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1160u, 0x2CC4C0u, 0x2CC4C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CC4C8u;
label_2cc4c8:
    // 0x2cc4c8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2cc4c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cc4cc: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x2cc4ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cc4d0: 0xc0b4458  jal         func_2D1160
    ctx->pc = 0x2CC4D0u;
    SET_GPR_U32(ctx, 31, 0x2CC4D8u);
    ctx->pc = 0x2CC4D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CC4D0u;
    // 0x2cc4d4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1160u, 0x2CC4D0u, 0x2CC4D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CC4D8u;
label_2cc4d8:
    // 0x2cc4d8: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x2cc4d8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cc4dc: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x2cc4dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cc4e0: 0xc0b4458  jal         func_2D1160
    ctx->pc = 0x2CC4E0u;
    SET_GPR_U32(ctx, 31, 0x2CC4E8u);
    ctx->pc = 0x2CC4E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CC4E0u;
    // 0x2cc4e4: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1160u, 0x2CC4E0u, 0x2CC4E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CC4E8u;
label_2cc4e8:
    // 0x2cc4e8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2cc4e8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cc4ec: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x2cc4ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cc4f0: 0xc0b4458  jal         func_2D1160
    ctx->pc = 0x2CC4F0u;
    SET_GPR_U32(ctx, 31, 0x2CC4F8u);
    ctx->pc = 0x2CC4F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CC4F0u;
    // 0x2cc4f4: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1160u, 0x2CC4F0u, 0x2CC4F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CC4F8u;
label_2cc4f8:
    // 0x2cc4f8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2cc4f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cc4fc: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x2cc4fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cc500: 0xc0b4458  jal         func_2D1160
    ctx->pc = 0x2CC500u;
    SET_GPR_U32(ctx, 31, 0x2CC508u);
    ctx->pc = 0x2CC504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CC500u;
    // 0x2cc504: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1160u, 0x2CC500u, 0x2CC508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CC508u;
label_2cc508:
    // 0x2cc508: 0x108040  sll         $s0, $s0, 1
    ctx->pc = 0x2cc508u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x2cc50c: 0x118840  sll         $s1, $s1, 1
    ctx->pc = 0x2cc50cu;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x2cc510: 0x2138021  addu        $s0, $s0, $s3
    ctx->pc = 0x2cc510u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 19)));
    // 0x2cc514: 0x2128021  addu        $s0, $s0, $s2
    ctx->pc = 0x2cc514u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x2cc518: 0x2118023  subu        $s0, $s0, $s1
    ctx->pc = 0x2cc518u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x2cc51c: 0xc0b348c  jal         func_2CD230
    ctx->pc = 0x2CC51Cu;
    SET_GPR_U32(ctx, 31, 0x2CC524u);
    ctx->pc = 0x2CC520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CC51Cu;
    // 0x2cc520: 0x2022023  subu        $a0, $s0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CD230u, 0x2CC51Cu, 0x2CC524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CC524u;
label_2cc524:
    // 0x2cc524: 0x2a903  sra         $s5, $v0, 4
    ctx->pc = 0x2cc524u;
    SET_GPR_S32(ctx, 21, SRA32(GPR_S32(ctx, 2), 4));
    // 0x2cc528: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x2cc528u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_2cc52c:
    // 0x2cc52c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x2cc52cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2cc530: 0x14850005  bne         $a0, $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x2CC530u;
    {
        const bool branch_taken_0x2cc530 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        ctx->pc = 0x2CC534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CC530u;
        // 0x2cc534: 0x8fa70004  lw          $a3, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cc530) {
            ctx->pc = 0x2CC548u;
            goto label_2cc548;
        }
    }
    ctx->pc = 0x2CC538u;
    // 0x2cc538: 0xc0b348c  jal         func_2CD230
    ctx->pc = 0x2CC538u;
    SET_GPR_U32(ctx, 31, 0x2CC540u);
    ctx->pc = 0x2CC53Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CC538u;
    // 0x2cc53c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CD230u, 0x2CC538u, 0x2CC540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CC540u;
label_2cc540:
    // 0x2cc540: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2CC540u;
    {
        const bool branch_taken_0x2cc540 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CC544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CC540u;
        // 0x2cc544: 0x2a2a821  addu        $s5, $s5, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cc540) {
            ctx->pc = 0x2CC560u;
            goto label_2cc560;
        }
    }
    ctx->pc = 0x2CC548u;
label_2cc548:
    // 0x2cc548: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2cc548u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2cc54c: 0x14e20005  bne         $a3, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2CC54Cu;
    {
        const bool branch_taken_0x2cc54c = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        ctx->pc = 0x2CC550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CC54Cu;
        // 0x2cc550: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cc54c) {
            ctx->pc = 0x2CC564u;
            goto label_2cc564;
        }
    }
    ctx->pc = 0x2CC554u;
    // 0x2cc554: 0xc0b348c  jal         func_2CD230
    ctx->pc = 0x2CC554u;
    SET_GPR_U32(ctx, 31, 0x2CC55Cu);
    ctx->pc = 0x2CC558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CC554u;
    // 0x2cc558: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CD230u, 0x2CC554u, 0x2CC55Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CC55Cu;
label_2cc55c:
    // 0x2cc55c: 0x2a2a823  subu        $s5, $s5, $v0
    ctx->pc = 0x2cc55cu;
    SET_GPR_S32(ctx, 21, (int32_t)SUB32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
label_2cc560:
    // 0x2cc560: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x2cc560u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
label_2cc564:
    // 0x2cc564: 0x3c21021  addu        $v0, $fp, $v0
    ctx->pc = 0x2cc564u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 2)));
    // 0x2cc568: 0x1000006c  b           . + 4 + (0x6C << 2)
    ctx->pc = 0x2CC568u;
    {
        const bool branch_taken_0x2cc568 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CC56Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CC568u;
        // 0x2cc56c: 0xafa20018  sw          $v0, 0x18($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cc568) {
            ctx->pc = 0x2CC71Cu;
            goto label_2cc71c;
        }
    }
    ctx->pc = 0x2CC570u;
label_2cc570:
    // 0x2cc570: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x2cc570u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cc574: 0xc0b2ca4  jal         func_2CB290
    ctx->pc = 0x2CC574u;
    SET_GPR_U32(ctx, 31, 0x2CC57Cu);
    ctx->pc = 0x2CC578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CC574u;
    // 0x2cc578: 0x2a32821  addu        $a1, $s5, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CB290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CB290u, 0x2CC574u, 0x2CC57Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CC57Cu;
label_2cc57c:
    // 0x2cc57c: 0x8fa40008  lw          $a0, 0x8($sp)
    ctx->pc = 0x2cc57cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x2cc580: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x2cc580u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cc584: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2cc584u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x2cc588: 0xafa40008  sw          $a0, 0x8($sp)
    ctx->pc = 0x2cc588u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
    // 0x2cc58c: 0xc0b348c  jal         func_2CD230
    ctx->pc = 0x2CC58Cu;
    SET_GPR_U32(ctx, 31, 0x2CC594u);
    ctx->pc = 0x2CC590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CC58Cu;
    // 0x2cc590: 0x24040100  addiu       $a0, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CD230u, 0x2CC58Cu, 0x2CC594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CC594u;
label_2cc594:
    // 0x2cc594: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2cc594u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cc598: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x2cc598u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cc59c: 0xc0b4458  jal         func_2D1160
    ctx->pc = 0x2CC59Cu;
    SET_GPR_U32(ctx, 31, 0x2CC5A4u);
    ctx->pc = 0x2CC5A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CC59Cu;
    // 0x2cc5a0: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1160u, 0x2CC59Cu, 0x2CC5A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CC5A4u;
label_2cc5a4:
    // 0x2cc5a4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2cc5a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cc5a8: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x2cc5a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cc5ac: 0xc0b4458  jal         func_2D1160
    ctx->pc = 0x2CC5ACu;
    SET_GPR_U32(ctx, 31, 0x2CC5B4u);
    ctx->pc = 0x2CC5B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CC5ACu;
    // 0x2cc5b0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1160u, 0x2CC5ACu, 0x2CC5B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CC5B4u;
label_2cc5b4:
    // 0x2cc5b4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2cc5b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cc5b8: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x2cc5b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cc5bc: 0xc0b4458  jal         func_2D1160
    ctx->pc = 0x2CC5BCu;
    SET_GPR_U32(ctx, 31, 0x2CC5C4u);
    ctx->pc = 0x2CC5C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CC5BCu;
    // 0x2cc5c0: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1160u, 0x2CC5BCu, 0x2CC5C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CC5C4u;
label_2cc5c4:
    // 0x2cc5c4: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x2cc5c4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cc5c8: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x2cc5c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cc5cc: 0xc0b4458  jal         func_2D1160
    ctx->pc = 0x2CC5CCu;
    SET_GPR_U32(ctx, 31, 0x2CC5D4u);
    ctx->pc = 0x2CC5D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CC5CCu;
    // 0x2cc5d0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1160u, 0x2CC5CCu, 0x2CC5D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CC5D4u;
label_2cc5d4:
    // 0x2cc5d4: 0x24030023  addiu       $v1, $zero, 0x23
    ctx->pc = 0x2cc5d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    // 0x2cc5d8: 0x118840  sll         $s1, $s1, 1
    ctx->pc = 0x2cc5d8u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x2cc5dc: 0x2a31818  mult        $v1, $s5, $v1
    ctx->pc = 0x2cc5dcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 21) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x2cc5e0: 0x108040  sll         $s0, $s0, 1
    ctx->pc = 0x2cc5e0u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x2cc5e4: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x2cc5e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2cc5e8: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x2cc5e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x2cc5ec: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x2cc5ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x2cc5f0: 0x731823  subu        $v1, $v1, $s3
    ctx->pc = 0x2cc5f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x2cc5f4: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x2cc5f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2cc5f8: 0x83202a  slt         $a0, $a0, $v1
    ctx->pc = 0x2cc5f8u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x2cc5fc: 0x246200ff  addiu       $v0, $v1, 0xFF
    ctx->pc = 0x2cc5fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 255));
    // 0x2cc600: 0x64100b  movn        $v0, $v1, $a0
    ctx->pc = 0x2cc600u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
    // 0x2cc604: 0x21203  sra         $v0, $v0, 8
    ctx->pc = 0x2cc604u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 8));
    // 0x2cc608: 0x242902a  slt         $s2, $s2, $v0
    ctx->pc = 0x2cc608u;
    SET_GPR_U64(ctx, 18, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2cc60c: 0x12400008  beqz        $s2, . + 4 + (0x8 << 2)
    ctx->pc = 0x2CC60Cu;
    {
        const bool branch_taken_0x2cc60c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CC610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CC60Cu;
        // 0x2cc610: 0x8fa50018  lw          $a1, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cc60c) {
            ctx->pc = 0x2CC630u;
            goto label_2cc630;
        }
    }
    ctx->pc = 0x2CC614u;
    // 0x2cc614: 0x26a3ffce  addiu       $v1, $s5, -0x32
    ctx->pc = 0x2cc614u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 4294967246));
    // 0x2cc618: 0x8fa7000c  lw          $a3, 0xC($sp)
    ctx->pc = 0x2cc618u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x2cc61c: 0x8ca24358  lw          $v0, 0x4358($a1)
    ctx->pc = 0x2cc61cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 17240)));
    // 0x2cc620: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x2cc620u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2cc624: 0xe23821  addu        $a3, $a3, $v0
    ctx->pc = 0x2cc624u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x2cc628: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x2CC628u;
    {
        const bool branch_taken_0x2cc628 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CC62Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CC628u;
        // 0x2cc62c: 0xafa7000c  sw          $a3, 0xC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cc628) {
            ctx->pc = 0x2CC71Cu;
            goto label_2cc71c;
        }
    }
    ctx->pc = 0x2CC630u;
label_2cc630:
    // 0x2cc630: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x2cc630u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cc634: 0xc0b4458  jal         func_2D1160
    ctx->pc = 0x2CC634u;
    SET_GPR_U32(ctx, 31, 0x2CC63Cu);
    ctx->pc = 0x2CC638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CC634u;
    // 0x2cc638: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1160u, 0x2CC634u, 0x2CC63Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CC63Cu;
label_2cc63c:
    // 0x2cc63c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2cc63cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cc640: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x2cc640u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cc644: 0xc0b4458  jal         func_2D1160
    ctx->pc = 0x2CC644u;
    SET_GPR_U32(ctx, 31, 0x2CC64Cu);
    ctx->pc = 0x2CC648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CC644u;
    // 0x2cc648: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1160u, 0x2CC644u, 0x2CC64Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CC64Cu;
label_2cc64c:
    // 0x2cc64c: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x2cc64cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cc650: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x2cc650u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cc654: 0xc0b4458  jal         func_2D1160
    ctx->pc = 0x2CC654u;
    SET_GPR_U32(ctx, 31, 0x2CC65Cu);
    ctx->pc = 0x2CC658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CC654u;
    // 0x2cc658: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1160u, 0x2CC654u, 0x2CC65Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CC65Cu;
label_2cc65c:
    // 0x2cc65c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2cc65cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cc660: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x2cc660u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cc664: 0xc0b4458  jal         func_2D1160
    ctx->pc = 0x2CC664u;
    SET_GPR_U32(ctx, 31, 0x2CC66Cu);
    ctx->pc = 0x2CC668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CC664u;
    // 0x2cc668: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1160u, 0x2CC664u, 0x2CC66Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CC66Cu;
label_2cc66c:
    // 0x2cc66c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x2cc66cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cc670: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x2cc670u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cc674: 0xc0b4458  jal         func_2D1160
    ctx->pc = 0x2CC674u;
    SET_GPR_U32(ctx, 31, 0x2CC67Cu);
    ctx->pc = 0x2CC678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CC674u;
    // 0x2cc678: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1160u, 0x2CC674u, 0x2CC67Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CC67Cu;
label_2cc67c:
    // 0x2cc67c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2cc67cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cc680: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x2cc680u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cc684: 0xc0b4458  jal         func_2D1160
    ctx->pc = 0x2CC684u;
    SET_GPR_U32(ctx, 31, 0x2CC68Cu);
    ctx->pc = 0x2CC688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CC684u;
    // 0x2cc688: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1160u, 0x2CC684u, 0x2CC68Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CC68Cu;
label_2cc68c:
    // 0x2cc68c: 0x121840  sll         $v1, $s2, 1
    ctx->pc = 0x2cc68cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 1));
    // 0x2cc690: 0x112040  sll         $a0, $s1, 1
    ctx->pc = 0x2cc690u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x2cc694: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x2cc694u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x2cc698: 0x912021  addu        $a0, $a0, $s1
    ctx->pc = 0x2cc698u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x2cc69c: 0x32fc2  srl         $a1, $v1, 31
    ctx->pc = 0x2cc69cu;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x2cc6a0: 0x108040  sll         $s0, $s0, 1
    ctx->pc = 0x2cc6a0u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x2cc6a4: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x2cc6a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2cc6a8: 0x2148021  addu        $s0, $s0, $s4
    ctx->pc = 0x2cc6a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 20)));
    // 0x2cc6ac: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x2cc6acu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
    // 0x2cc6b0: 0x42fc2  srl         $a1, $a0, 31
    ctx->pc = 0x2cc6b0u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 4), 31));
    // 0x2cc6b4: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x2cc6b4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x2cc6b8: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x2cc6b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x2cc6bc: 0x42043  sra         $a0, $a0, 1
    ctx->pc = 0x2cc6bcu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 1));
    // 0x2cc6c0: 0x2138023  subu        $s0, $s0, $s3
    ctx->pc = 0x2cc6c0u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 19)));
    // 0x2cc6c4: 0x2048023  subu        $s0, $s0, $a0
    ctx->pc = 0x2cc6c4u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x2cc6c8: 0xc0b348c  jal         func_2CD230
    ctx->pc = 0x2CC6C8u;
    SET_GPR_U32(ctx, 31, 0x2CC6D0u);
    ctx->pc = 0x2CC6CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CC6C8u;
    // 0x2cc6cc: 0x2022023  subu        $a0, $s0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CD230u, 0x2CC6C8u, 0x2CC6D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CC6D0u;
label_2cc6d0:
    // 0x2cc6d0: 0x8fa4000c  lw          $a0, 0xC($sp)
    ctx->pc = 0x2cc6d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x2cc6d4: 0x21143  sra         $v0, $v0, 5
    ctx->pc = 0x2cc6d4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 5));
    // 0x2cc6d8: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x2cc6d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2cc6dc: 0x2483ffff  addiu       $v1, $a0, -0x1
    ctx->pc = 0x2cc6dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x2cc6e0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2cc6e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2cc6e4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2cc6e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2cc6e8: 0x14a20005  bne         $a1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2CC6E8u;
    {
        const bool branch_taken_0x2cc6e8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x2CC6ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CC6E8u;
        // 0x2cc6ec: 0xafa3000c  sw          $v1, 0xC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cc6e8) {
            ctx->pc = 0x2CC700u;
            goto label_2cc700;
        }
    }
    ctx->pc = 0x2CC6F0u;
    // 0x2cc6f0: 0xc0b348c  jal         func_2CD230
    ctx->pc = 0x2CC6F0u;
    SET_GPR_U32(ctx, 31, 0x2CC6F8u);
    ctx->pc = 0x2CC6F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CC6F0u;
    // 0x2cc6f4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CD230u, 0x2CC6F0u, 0x2CC6F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CC6F8u;
label_2cc6f8:
    // 0x2cc6f8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2CC6F8u;
    {
        const bool branch_taken_0x2cc6f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CC6FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CC6F8u;
        // 0x2cc6fc: 0x2a2a821  addu        $s5, $s5, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cc6f8) {
            ctx->pc = 0x2CC71Cu;
            goto label_2cc71c;
        }
    }
    ctx->pc = 0x2CC700u;
label_2cc700:
    // 0x2cc700: 0x8fa70004  lw          $a3, 0x4($sp)
    ctx->pc = 0x2cc700u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2cc704: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2cc704u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2cc708: 0x14e20004  bne         $a3, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2CC708u;
    {
        const bool branch_taken_0x2cc708 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        if (branch_taken_0x2cc708) {
            ctx->pc = 0x2CC71Cu;
            goto label_2cc71c;
        }
    }
    ctx->pc = 0x2CC710u;
    // 0x2cc710: 0xc0b348c  jal         func_2CD230
    ctx->pc = 0x2CC710u;
    SET_GPR_U32(ctx, 31, 0x2CC718u);
    ctx->pc = 0x2CC714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CC710u;
    // 0x2cc714: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CD230u, 0x2CC710u, 0x2CC718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CC718u;
label_2cc718:
    // 0x2cc718: 0x2a2a823  subu        $s5, $s5, $v0
    ctx->pc = 0x2cc718u;
    SET_GPR_S32(ctx, 21, (int32_t)SUB32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
label_2cc71c:
    // 0x2cc71c: 0xc0b348c  jal         func_2CD230
    ctx->pc = 0x2CC71Cu;
    SET_GPR_U32(ctx, 31, 0x2CC724u);
    ctx->pc = 0x2CC720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CC71Cu;
    // 0x2cc720: 0x24040100  addiu       $a0, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CD230u, 0x2CC71Cu, 0x2CC724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CC724u;
label_2cc724:
    // 0x2cc724: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x2cc724u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cc728: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x2cc728u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cc72c: 0xc0b4458  jal         func_2D1160
    ctx->pc = 0x2CC72Cu;
    SET_GPR_U32(ctx, 31, 0x2CC734u);
    ctx->pc = 0x2CC730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CC72Cu;
    // 0x2cc730: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1160u, 0x2CC72Cu, 0x2CC734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CC734u;
label_2cc734:
    // 0x2cc734: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2cc734u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cc738: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x2cc738u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cc73c: 0xc0b4458  jal         func_2D1160
    ctx->pc = 0x2CC73Cu;
    SET_GPR_U32(ctx, 31, 0x2CC744u);
    ctx->pc = 0x2CC740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CC73Cu;
    // 0x2cc740: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1160u, 0x2CC73Cu, 0x2CC744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CC744u;
label_2cc744:
    // 0x2cc744: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2cc744u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cc748: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x2cc748u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cc74c: 0xc0b4458  jal         func_2D1160
    ctx->pc = 0x2CC74Cu;
    SET_GPR_U32(ctx, 31, 0x2CC754u);
    ctx->pc = 0x2CC750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CC74Cu;
    // 0x2cc750: 0x2405000b  addiu       $a1, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1160u, 0x2CC74Cu, 0x2CC754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CC754u;
label_2cc754:
    // 0x2cc754: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2cc754u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cc758: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x2cc758u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cc75c: 0xc0b4458  jal         func_2D1160
    ctx->pc = 0x2CC75Cu;
    SET_GPR_U32(ctx, 31, 0x2CC764u);
    ctx->pc = 0x2CC760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CC75Cu;
    // 0x2cc760: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1160u, 0x2CC75Cu, 0x2CC764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CC764u;
label_2cc764:
    // 0x2cc764: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x2cc764u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cc768: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x2cc768u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cc76c: 0xc0b4458  jal         func_2D1160
    ctx->pc = 0x2CC76Cu;
    SET_GPR_U32(ctx, 31, 0x2CC774u);
    ctx->pc = 0x2CC770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CC76Cu;
    // 0x2cc770: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1160u, 0x2CC76Cu, 0x2CC774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CC774u;
label_2cc774:
    // 0x2cc774: 0x118840  sll         $s1, $s1, 1
    ctx->pc = 0x2cc774u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x2cc778: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x2cc778u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x2cc77c: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x2cc77cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x2cc780: 0x2118021  addu        $s0, $s0, $s1
    ctx->pc = 0x2cc780u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x2cc784: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x2cc784u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x2cc788: 0x2148023  subu        $s0, $s0, $s4
    ctx->pc = 0x2cc788u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 20)));
    // 0x2cc78c: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x2cc78cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x2cc790: 0x2028023  subu        $s0, $s0, $v0
    ctx->pc = 0x2cc790u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x2cc794: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2CC794u;
    {
        const bool branch_taken_0x2cc794 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cc794) {
            ctx->pc = 0x2CC798u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2CC794u;
            // 0x2cc798: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2CC79Cu;
            goto label_2cc79c;
        }
    }
    ctx->pc = 0x2CC79Cu;
label_2cc79c:
    // 0x2cc79c: 0x203001a  div         $zero, $s0, $v1
    ctx->pc = 0x2cc79cu;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 16);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2cc7a0: 0x8012  mflo        $s0
    ctx->pc = 0x2cc7a0u;
    SET_GPR_U64(ctx, 16, ctx->lo);
    // 0x2cc7a4: 0x270982a  slt         $s3, $s3, $s0
    ctx->pc = 0x2cc7a4u;
    SET_GPR_U64(ctx, 19, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x2cc7a8: 0x1660ff71  bnez        $s3, . + 4 + (-0x8F << 2)
    ctx->pc = 0x2CC7A8u;
    {
        const bool branch_taken_0x2cc7a8 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x2CC7ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CC7A8u;
        // 0x2cc7ac: 0x8fa3000c  lw          $v1, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cc7a8) {
            ctx->pc = 0x2CC570u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2cc570;
        }
    }
    ctx->pc = 0x2CC7B0u;
    // 0x2cc7b0: 0x8fa2000c  lw          $v0, 0xC($sp)
    ctx->pc = 0x2cc7b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x2cc7b4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2CC7B4u;
    {
        const bool branch_taken_0x2cc7b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CC7B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CC7B4u;
        // 0x2cc7b8: 0x2a2a821  addu        $s5, $s5, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cc7b4) {
            ctx->pc = 0x2CC7D4u;
            goto label_2cc7d4;
        }
    }
    ctx->pc = 0x2CC7BCu;
label_2cc7bc:
    // 0x2cc7bc: 0xc0b348c  jal         func_2CD230
    ctx->pc = 0x2CC7BCu;
    SET_GPR_U32(ctx, 31, 0x2CC7C4u);
    ctx->pc = 0x2CC7C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CC7BCu;
    // 0x2cc7c0: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CD230u, 0x2CC7BCu, 0x2CC7C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CC7C4u;
label_2cc7c4:
    // 0x2cc7c4: 0x2a823  negu        $s5, $v0
    ctx->pc = 0x2cc7c4u;
    SET_GPR_S32(ctx, 21, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x2cc7c8: 0xc0b348c  jal         func_2CD230
    ctx->pc = 0x2CC7C8u;
    SET_GPR_U32(ctx, 31, 0x2CC7D0u);
    ctx->pc = 0x2CC7CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CC7C8u;
    // 0x2cc7cc: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CD230u, 0x2CC7C8u, 0x2CC7D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CC7D0u;
label_2cc7d0:
    // 0x2cc7d0: 0x2a2a823  subu        $s5, $s5, $v0
    ctx->pc = 0x2cc7d0u;
    SET_GPR_S32(ctx, 21, (int32_t)SUB32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
label_2cc7d4:
    // 0x2cc7d4: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x2cc7d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cc7d8: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x2cc7d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cc7dc: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x2cc7dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cc7e0: 0xc0b2eb2  jal         func_2CBAC8
    ctx->pc = 0x2CC7E0u;
    SET_GPR_U32(ctx, 31, 0x2CC7E8u);
    ctx->pc = 0x2CC7E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CC7E0u;
    // 0x2cc7e4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CBAC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CBAC8u, 0x2CC7E0u, 0x2CC7E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CC7E8u;
label_2cc7e8:
    // 0x2cc7e8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2cc7e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2cc7ec: 0x1443001f  bne         $v0, $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x2CC7ECu;
    {
        const bool branch_taken_0x2cc7ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x2CC7F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CC7ECu;
        // 0x2cc7f0: 0x8fa50000  lw          $a1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cc7ec) {
            ctx->pc = 0x2CC86Cu;
            goto label_2cc86c;
        }
    }
    ctx->pc = 0x2CC7F4u;
    // 0x2cc7f4: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x2cc7f4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2cc7f8: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x2cc7f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cc7fc: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x2cc7fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cc800: 0xc0b26fe  jal         func_2C9BF8
    ctx->pc = 0x2CC800u;
    SET_GPR_U32(ctx, 31, 0x2CC808u);
    ctx->pc = 0x2CC804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CC800u;
    // 0x2cc804: 0x24060013  addiu       $a2, $zero, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9BF8u, 0x2CC800u, 0x2CC808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CC808u;
label_2cc808:
    // 0x2cc808: 0x3c100001  lui         $s0, 0x1
    ctx->pc = 0x2cc808u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)1 << 16));
    // 0x2cc80c: 0x24024b94  addiu       $v0, $zero, 0x4B94
    ctx->pc = 0x2cc80cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19348));
    // 0x2cc810: 0x3d08021  addu        $s0, $fp, $s0
    ctx->pc = 0x2cc810u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 16)));
    // 0x2cc814: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2cc814u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2cc818: 0x8e044338  lw          $a0, 0x4338($s0)
    ctx->pc = 0x2cc818u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17208)));
    // 0x2cc81c: 0x24050021  addiu       $a1, $zero, 0x21
    ctx->pc = 0x2cc81cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x2cc820: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x2cc820u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x2cc824: 0x24840024  addiu       $a0, $a0, 0x24
    ctx->pc = 0x2cc824u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 36));
    // 0x2cc828: 0xc0b2938  jal         func_2CA4E0
    ctx->pc = 0x2CC828u;
    SET_GPR_U32(ctx, 31, 0x2CC830u);
    ctx->pc = 0x2CC82Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CC828u;
    // 0x2cc82c: 0x3c42021  addu        $a0, $fp, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CA4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CA4E0u, 0x2CC828u, 0x2CC830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CC830u;
label_2cc830:
    // 0x2cc830: 0x8e034358  lw          $v1, 0x4358($s0)
    ctx->pc = 0x2cc830u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17240)));
    // 0x2cc834: 0x26a20032  addiu       $v0, $s5, 0x32
    ctx->pc = 0x2cc834u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 50));
    // 0x2cc838: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x2cc838u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cc83c: 0xc0b2a9c  jal         func_2CAA70
    ctx->pc = 0x2CC83Cu;
    SET_GPR_U32(ctx, 31, 0x2CC844u);
    ctx->pc = 0x2CC840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CC83Cu;
    // 0x2cc840: 0x43a821  addu        $s5, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CAA70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CAA70u, 0x2CC83Cu, 0x2CC844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CC844u;
label_2cc844:
    // 0x2cc844: 0x8e054338  lw          $a1, 0x4338($s0)
    ctx->pc = 0x2cc844u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17208)));
    // 0x2cc848: 0xc0b41ba  jal         func_2D06E8
    ctx->pc = 0x2CC848u;
    SET_GPR_U32(ctx, 31, 0x2CC850u);
    ctx->pc = 0x2CC84Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CC848u;
    // 0x2cc84c: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D06E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D06E8u, 0x2CC848u, 0x2CC850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CC850u;
label_2cc850:
    // 0x2cc850: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x2cc850u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cc854: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x2cc854u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cc858: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2cc858u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2cc85c: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x2cc85cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cc860: 0xc0b465a  jal         func_2D1968
    ctx->pc = 0x2CC860u;
    SET_GPR_U32(ctx, 31, 0x2CC868u);
    ctx->pc = 0x2CC864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CC860u;
    // 0x2cc864: 0x2a0402d  daddu       $t0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1968u, 0x2CC860u, 0x2CC868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CC868u;
label_2cc868:
    // 0x2cc868: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x2cc868u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2cc86c:
    // 0x2cc86c: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x2cc86cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cc870: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x2cc870u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cc874: 0xc0b2ae8  jal         func_2CABA0
    ctx->pc = 0x2CC874u;
    SET_GPR_U32(ctx, 31, 0x2CC87Cu);
    ctx->pc = 0x2CC878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CC874u;
    // 0x2cc878: 0x24070005  addiu       $a3, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CABA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CABA0u, 0x2CC874u, 0x2CC87Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CC87Cu;
label_2cc87c:
    // 0x2cc87c: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x2cc87cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x2cc880: 0x3c38821  addu        $s1, $fp, $v1
    ctx->pc = 0x2cc880u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 3)));
    // 0x2cc884: 0x8e22434c  lw          $v0, 0x434C($s1)
    ctx->pc = 0x2cc884u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 17228)));
    // 0x2cc888: 0x2442fff5  addiu       $v0, $v0, -0xB
    ctx->pc = 0x2cc888u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967285));
    // 0x2cc88c: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x2cc88cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x2cc890: 0x14400063  bnez        $v0, . + 4 + (0x63 << 2)
    ctx->pc = 0x2CC890u;
    {
        const bool branch_taken_0x2cc890 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2CC894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CC890u;
        // 0x2cc894: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cc890) {
            ctx->pc = 0x2CCA20u;
            goto label_2cca20;
        }
    }
    ctx->pc = 0x2CC898u;
    // 0x2cc898: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x2cc898u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x2cc89c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x2cc89cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cc8a0: 0x2484df48  addiu       $a0, $a0, -0x20B8
    ctx->pc = 0x2cc8a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294958920));
    // 0x2cc8a4: 0xc0b22f0  jal         func_2C8BC0
    ctx->pc = 0x2CC8A4u;
    SET_GPR_U32(ctx, 31, 0x2CC8ACu);
    ctx->pc = 0x2CC8A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CC8A4u;
    // 0x2cc8a8: 0x24124b94  addiu       $s2, $zero, 0x4B94 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 19348));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C8BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C8BC0u, 0x2CC8A4u, 0x2CC8ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CC8ACu;
label_2cc8ac:
    // 0x2cc8ac: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x2cc8acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2cc8b0: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x2cc8b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x2cc8b4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2cc8b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2cc8b8: 0x728018  mult        $s0, $v1, $s2
    ctx->pc = 0x2cc8b8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x2cc8bc: 0x26040024  addiu       $a0, $s0, 0x24
    ctx->pc = 0x2cc8bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
    // 0x2cc8c0: 0xc0b2938  jal         func_2CA4E0
    ctx->pc = 0x2CC8C0u;
    SET_GPR_U32(ctx, 31, 0x2CC8C8u);
    ctx->pc = 0x2CC8C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CC8C0u;
    // 0x2cc8c4: 0x3c42021  addu        $a0, $fp, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CA4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CA4E0u, 0x2CC8C0u, 0x2CC8C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CC8C8u;
label_2cc8c8:
    // 0x2cc8c8: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x2cc8c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cc8cc: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x2cc8ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cc8d0: 0x2406000f  addiu       $a2, $zero, 0xF
    ctx->pc = 0x2cc8d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x2cc8d4: 0xc0b26fe  jal         func_2C9BF8
    ctx->pc = 0x2CC8D4u;
    SET_GPR_U32(ctx, 31, 0x2CC8DCu);
    ctx->pc = 0x2CC8D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CC8D4u;
    // 0x2cc8d8: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9BF8u, 0x2CC8D4u, 0x2CC8DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CC8DCu;
label_2cc8dc:
    // 0x2cc8dc: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x2cc8dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cc8e0: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x2cc8e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cc8e4: 0x24060014  addiu       $a2, $zero, 0x14
    ctx->pc = 0x2cc8e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x2cc8e8: 0xc0b26fe  jal         func_2C9BF8
    ctx->pc = 0x2CC8E8u;
    SET_GPR_U32(ctx, 31, 0x2CC8F0u);
    ctx->pc = 0x2CC8ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CC8E8u;
    // 0x2cc8ec: 0x2a0382d  daddu       $a3, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9BF8u, 0x2CC8E8u, 0x2CC8F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CC8F0u;
label_2cc8f0:
    // 0x2cc8f0: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x2cc8f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cc8f4: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x2cc8f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cc8f8: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x2cc8f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x2cc8fc: 0xc0b26fe  jal         func_2C9BF8
    ctx->pc = 0x2CC8FCu;
    SET_GPR_U32(ctx, 31, 0x2CC904u);
    ctx->pc = 0x2CC900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CC8FCu;
    // 0x2cc900: 0x2a0382d  daddu       $a3, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9BF8u, 0x2CC8FCu, 0x2CC904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CC904u;
label_2cc904:
    // 0x2cc904: 0x8fa7000c  lw          $a3, 0xC($sp)
    ctx->pc = 0x2cc904u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x2cc908: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x2cc908u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cc90c: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x2cc90cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cc910: 0xc0b26fe  jal         func_2C9BF8
    ctx->pc = 0x2CC910u;
    SET_GPR_U32(ctx, 31, 0x2CC918u);
    ctx->pc = 0x2CC914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CC910u;
    // 0x2cc914: 0x24060015  addiu       $a2, $zero, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9BF8u, 0x2CC910u, 0x2CC918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CC918u;
label_2cc918:
    // 0x2cc918: 0x8fa70008  lw          $a3, 0x8($sp)
    ctx->pc = 0x2cc918u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x2cc91c: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x2cc91cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cc920: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x2cc920u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cc924: 0xc0b26fe  jal         func_2C9BF8
    ctx->pc = 0x2CC924u;
    SET_GPR_U32(ctx, 31, 0x2CC92Cu);
    ctx->pc = 0x2CC928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CC924u;
    // 0x2cc928: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9BF8u, 0x2CC924u, 0x2CC92Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CC92Cu;
label_2cc92c:
    // 0x2cc92c: 0x8e22435c  lw          $v0, 0x435C($s1)
    ctx->pc = 0x2cc92cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 17244)));
    // 0x2cc930: 0x2a2102a  slt         $v0, $s5, $v0
    ctx->pc = 0x2cc930u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2cc934: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2CC934u;
    {
        const bool branch_taken_0x2cc934 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2CC938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CC934u;
        // 0x2cc938: 0x8fa40014  lw          $a0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cc934) {
            ctx->pc = 0x2CC954u;
            goto label_2cc954;
        }
    }
    ctx->pc = 0x2CC93Cu;
    // 0x2cc93c: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x2cc93cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cc940: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x2cc940u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cc944: 0x24060016  addiu       $a2, $zero, 0x16
    ctx->pc = 0x2cc944u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x2cc948: 0xc0b26fe  jal         func_2C9BF8
    ctx->pc = 0x2CC948u;
    SET_GPR_U32(ctx, 31, 0x2CC950u);
    ctx->pc = 0x2CC94Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CC948u;
    // 0x2cc94c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9BF8u, 0x2CC948u, 0x2CC950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CC950u;
label_2cc950:
    // 0x2cc950: 0x8fa40014  lw          $a0, 0x14($sp)
    ctx->pc = 0x2cc950u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_2cc954:
    // 0x2cc954: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2CC954u;
    {
        const bool branch_taken_0x2cc954 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CC958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CC954u;
        // 0x2cc958: 0x8fa50010  lw          $a1, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cc954) {
            ctx->pc = 0x2CC96Cu;
            goto label_2cc96c;
        }
    }
    ctx->pc = 0x2CC95Cu;
    // 0x2cc95c: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x2cc95cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cc960: 0x24060017  addiu       $a2, $zero, 0x17
    ctx->pc = 0x2cc960u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2cc964: 0xc0b26fe  jal         func_2C9BF8
    ctx->pc = 0x2CC964u;
    SET_GPR_U32(ctx, 31, 0x2CC96Cu);
    ctx->pc = 0x2CC968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CC964u;
    // 0x2cc968: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9BF8u, 0x2CC964u, 0x2CC96Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CC96Cu;
label_2cc96c:
    // 0x2cc96c: 0x2aa20014  slti        $v0, $s5, 0x14
    ctx->pc = 0x2cc96cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x2cc970: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2CC970u;
    {
        const bool branch_taken_0x2cc970 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2CC974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CC970u;
        // 0x2cc974: 0x27c40080  addiu       $a0, $fp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cc970) {
            ctx->pc = 0x2CC990u;
            goto label_2cc990;
        }
    }
    ctx->pc = 0x2CC978u;
    // 0x2cc978: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x2cc978u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cc97c: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x2cc97cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cc980: 0x2406000e  addiu       $a2, $zero, 0xE
    ctx->pc = 0x2cc980u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x2cc984: 0xc0b26fe  jal         func_2C9BF8
    ctx->pc = 0x2CC984u;
    SET_GPR_U32(ctx, 31, 0x2CC98Cu);
    ctx->pc = 0x2CC988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CC984u;
    // 0x2cc988: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9BF8u, 0x2CC984u, 0x2CC98Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CC98Cu;
label_2cc98c:
    // 0x2cc98c: 0x27c40080  addiu       $a0, $fp, 0x80
    ctx->pc = 0x2cc98cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 128));
label_2cc990:
    // 0x2cc990: 0x902021  addu        $a0, $a0, $s0
    ctx->pc = 0x2cc990u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x2cc994: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x2cc994u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2cc998: 0x551021  addu        $v0, $v0, $s5
    ctx->pc = 0x2cc998u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x2cc99c: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x2cc99cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x2cc9a0: 0x93c3001a  lbu         $v1, 0x1A($fp)
    ctx->pc = 0x2cc9a0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 26)));
    // 0x2cc9a4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2cc9a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2cc9a8: 0xa3c3001a  sb          $v1, 0x1A($fp)
    ctx->pc = 0x2cc9a8u;
    WRITE8(ADD32(GPR_U32(ctx, 30), 26), (uint8_t)GPR_U32(ctx, 3));
    // 0x2cc9ac: 0x8e224334  lw          $v0, 0x4334($s1)
    ctx->pc = 0x2cc9acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 17204)));
    // 0x2cc9b0: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x2CC9B0u;
    {
        const bool branch_taken_0x2cc9b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CC9B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CC9B0u;
        // 0x2cc9b4: 0x27c30028  addiu       $v1, $fp, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 30), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cc9b0) {
            ctx->pc = 0x2CCA1Cu;
            goto label_2cca1c;
        }
    }
    ctx->pc = 0x2CC9B8u;
    // 0x2cc9b8: 0x8e224338  lw          $v0, 0x4338($s1)
    ctx->pc = 0x2cc9b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 17208)));
    // 0x2cc9bc: 0x8e24433c  lw          $a0, 0x433C($s1)
    ctx->pc = 0x2cc9bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 17212)));
    // 0x2cc9c0: 0x522818  mult        $a1, $v0, $s2
    ctx->pc = 0x2cc9c0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x2cc9c4: 0x922018  mult        $a0, $a0, $s2
    ctx->pc = 0x2cc9c4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x2cc9c8: 0xa31021  addu        $v0, $a1, $v1
    ctx->pc = 0x2cc9c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x2cc9cc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2cc9ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2cc9d0: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x2cc9d0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2cc9d4: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x2cc9d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2cc9d8: 0x2ca200c8  sltiu       $v0, $a1, 0xC8
    ctx->pc = 0x2cc9d8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)200) ? 1 : 0);
    // 0x2cc9dc: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2CC9DCu;
    {
        const bool branch_taken_0x2cc9dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CC9E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CC9DCu;
        // 0x2cc9e0: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cc9dc) {
            ctx->pc = 0x2CC9F8u;
            goto label_2cc9f8;
        }
    }
    ctx->pc = 0x2CC9E4u;
    // 0x2cc9e4: 0x151823  negu        $v1, $s5
    ctx->pc = 0x2cc9e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 21)));
    // 0x2cc9e8: 0xa23818  mult        $a3, $a1, $v0
    ctx->pc = 0x2cc9e8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
    // 0x2cc9ec: 0xe41021  addu        $v0, $a3, $a0
    ctx->pc = 0x2cc9ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x2cc9f0: 0x3c21021  addu        $v0, $fp, $v0
    ctx->pc = 0x2cc9f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 2)));
    // 0x2cc9f4: 0xac433c0c  sw          $v1, 0x3C0C($v0)
    ctx->pc = 0x2cc9f4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 15372), GPR_U32(ctx, 3));
label_2cc9f8:
    // 0x2cc9f8: 0x2cc200c8  sltiu       $v0, $a2, 0xC8
    ctx->pc = 0x2cc9f8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)200) ? 1 : 0);
    // 0x2cc9fc: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2CC9FCu;
    {
        const bool branch_taken_0x2cc9fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CCA00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CC9FCu;
        // 0x2cca00: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cc9fc) {
            ctx->pc = 0x2CCA1Cu;
            goto label_2cca1c;
        }
    }
    ctx->pc = 0x2CCA04u;
    // 0x2cca04: 0x8e234338  lw          $v1, 0x4338($s1)
    ctx->pc = 0x2cca04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 17208)));
    // 0x2cca08: 0xc21018  mult        $v0, $a2, $v0
    ctx->pc = 0x2cca08u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x2cca0c: 0x721818  mult        $v1, $v1, $s2
    ctx->pc = 0x2cca0cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x2cca10: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2cca10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2cca14: 0x3c21021  addu        $v0, $fp, $v0
    ctx->pc = 0x2cca14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 2)));
    // 0x2cca18: 0xac553c0c  sw          $s5, 0x3C0C($v0)
    ctx->pc = 0x2cca18u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 15372), GPR_U32(ctx, 21));
label_2cca1c:
    // 0x2cca1c: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x2cca1cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_2cca20:
    // 0x2cca20: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x2cca20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x2cca24: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x2cca24u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x2cca28: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x2cca28u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2cca2c: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x2cca2cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2cca30: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x2cca30u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2cca34: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x2cca34u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2cca38: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x2cca38u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2cca3c: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x2cca3cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2cca40: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x2cca40u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2cca44: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2cca44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2cca48: 0x3e00008  jr          $ra
    ctx->pc = 0x2CCA48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2CCA4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CCA48u;
        // 0x2cca4c: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2CCA48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2CCA50u;
}
