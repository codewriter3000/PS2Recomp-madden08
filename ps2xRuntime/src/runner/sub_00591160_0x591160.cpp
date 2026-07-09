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

// Function: sub_00591160
// Address: 0x591160 - 0x591678
void sub_00591160_0x591160(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00591160_0x591160");
#endif

    switch (ctx->pc) {
        case 0x59129cu: goto label_59129c;
        case 0x5912a8u: goto label_5912a8;
        case 0x5912d0u: goto label_5912d0;
        case 0x5912f8u: goto label_5912f8;
        case 0x591308u: goto label_591308;
        case 0x591314u: goto label_591314;
        case 0x591320u: goto label_591320;
        case 0x59132cu: goto label_59132c;
        case 0x591340u: goto label_591340;
        case 0x59134cu: goto label_59134c;
        case 0x591354u: goto label_591354;
        case 0x591388u: goto label_591388;
        case 0x5913c0u: goto label_5913c0;
        case 0x591434u: goto label_591434;
        case 0x59143cu: goto label_59143c;
        case 0x591444u: goto label_591444;
        case 0x59144cu: goto label_59144c;
        case 0x59149cu: goto label_59149c;
        case 0x5914a4u: goto label_5914a4;
        case 0x5914d4u: goto label_5914d4;
        case 0x5914f4u: goto label_5914f4;
        case 0x591504u: goto label_591504;
        case 0x59150cu: goto label_59150c;
        case 0x591514u: goto label_591514;
        case 0x59151cu: goto label_59151c;
        case 0x591524u: goto label_591524;
        case 0x591540u: goto label_591540;
        case 0x591548u: goto label_591548;
        case 0x59155cu: goto label_59155c;
        case 0x5915a4u: goto label_5915a4;
        case 0x5915c0u: goto label_5915c0;
        case 0x5915e0u: goto label_5915e0;
        case 0x591600u: goto label_591600;
        case 0x591608u: goto label_591608;
        case 0x591610u: goto label_591610;
        case 0x591618u: goto label_591618;
        case 0x591624u: goto label_591624;
        case 0x591634u: goto label_591634;
        case 0x59163cu: goto label_59163c;
        case 0x591644u: goto label_591644;
        default: break;
    }

    ctx->pc = 0x591160u;

    // 0x591160: 0x3c013f19  lui         $at, 0x3F19
    ctx->pc = 0x591160u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16153 << 16));
    // 0x591164: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x591164u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x591168: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x591168u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x59116c: 0x3e00008  jr          $ra
    ctx->pc = 0x59116Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x591170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59116Cu;
        // 0x591170: 0xe480024c  swc1        $f0, 0x24C($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 588), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59116Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x591174u;
    // 0x591174: 0x0  nop
    ctx->pc = 0x591174u;
    // NOP
    // 0x591178: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x591178u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x59117c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x59117cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x591180: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x591180u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x591184: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x591184u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x591188: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x591188u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x59118c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x59118cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x591190: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x591190u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x591194: 0x26030004  addiu       $v1, $s0, 0x4
    ctx->pc = 0x591194u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x591198: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x591198u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x59119c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x59119cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5911a0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x5911a0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5911a4: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x5911a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x5911a8: 0xe4600004  swc1        $f0, 0x4($v1)
    ctx->pc = 0x5911a8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
    // 0x5911ac: 0xe4600008  swc1        $f0, 0x8($v1)
    ctx->pc = 0x5911acu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 8), bits); }
    // 0x5911b0: 0x38420082  xori        $v0, $v0, 0x82
    ctx->pc = 0x5911b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)130);
    // 0x5911b4: 0xe6000004  swc1        $f0, 0x4($s0)
    ctx->pc = 0x5911b4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x5911b8: 0x2c520001  sltiu       $s2, $v0, 0x1
    ctx->pc = 0x5911b8u;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x5911bc: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5911bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5911c0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5911c0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5911c4: 0x90c50008  lbu         $a1, 0x8($a2)
    ctx->pc = 0x5911c4u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x5911c8: 0xa2000032  sb          $zero, 0x32($s0)
    ctx->pc = 0x5911c8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 50), (uint8_t)GPR_U32(ctx, 0));
    // 0x5911cc: 0xa2050031  sb          $a1, 0x31($s0)
    ctx->pc = 0x5911ccu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 49), (uint8_t)GPR_U32(ctx, 5));
    // 0x5911d0: 0xa2000033  sb          $zero, 0x33($s0)
    ctx->pc = 0x5911d0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 51), (uint8_t)GPR_U32(ctx, 0));
    // 0x5911d4: 0xe6000020  swc1        $f0, 0x20($s0)
    ctx->pc = 0x5911d4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 32), bits); }
    // 0x5911d8: 0xae040028  sw          $a0, 0x28($s0)
    ctx->pc = 0x5911d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 4));
    // 0x5911dc: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x5911dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x5911e0: 0xae0000c4  sw          $zero, 0xC4($s0)
    ctx->pc = 0x5911e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 196), GPR_U32(ctx, 0));
    // 0x5911e4: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x5911e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x5911e8: 0x8c63a50c  lw          $v1, -0x5AF4($v1)
    ctx->pc = 0x5911e8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x5911ec: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x5911ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x5911f0: 0xae0000c8  sw          $zero, 0xC8($s0)
    ctx->pc = 0x5911f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 200), GPR_U32(ctx, 0));
    // 0x5911f4: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x5911F4u;
    {
        const bool branch_taken_0x5911f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5911F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5911F4u;
        // 0x5911f8: 0xae020024  sw          $v0, 0x24($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5911f4) {
            ctx->pc = 0x591208u;
            goto label_591208;
        }
    }
    ctx->pc = 0x5911FCu;
    // 0x5911fc: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x5911fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x591200: 0x2442fffd  addiu       $v0, $v0, -0x3
    ctx->pc = 0x591200u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967293));
    // 0x591204: 0x2c470002  sltiu       $a3, $v0, 0x2
    ctx->pc = 0x591204u;
    SET_GPR_U64(ctx, 7, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_591208:
    // 0x591208: 0x10e00014  beqz        $a3, . + 4 + (0x14 << 2)
    ctx->pc = 0x591208u;
    {
        const bool branch_taken_0x591208 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x59120Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x591208u;
        // 0x59120c: 0x30a300ff  andi        $v1, $a1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x591208) {
            ctx->pc = 0x59125Cu;
            goto label_59125c;
        }
    }
    ctx->pc = 0x591210u;
    // 0x591210: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x591210u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x591214: 0x54620004  bnel        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x591214u;
    {
        const bool branch_taken_0x591214 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x591214) {
            ctx->pc = 0x591218u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x591214u;
            // 0x591218: 0x92030031  lbu         $v1, 0x31($s0) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 49)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x591228u;
            goto label_591228;
        }
    }
    ctx->pc = 0x59121Cu;
    // 0x59121c: 0xa2030030  sb          $v1, 0x30($s0)
    ctx->pc = 0x59121cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 48), (uint8_t)GPR_U32(ctx, 3));
    // 0x591220: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x591220u;
    {
        const bool branch_taken_0x591220 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x591224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x591220u;
        // 0x591224: 0xae03002c  sw          $v1, 0x2C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x591220) {
            ctx->pc = 0x591280u;
            goto label_591280;
        }
    }
    ctx->pc = 0x591228u;
label_591228:
    // 0x591228: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x591228u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x59122c: 0x24424ae0  addiu       $v0, $v0, 0x4AE0
    ctx->pc = 0x59122cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19168));
    // 0x591230: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x591230u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
    // 0x591234: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x591234u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x591238: 0x24a54b08  addiu       $a1, $a1, 0x4B08
    ctx->pc = 0x591238u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19208));
    // 0x59123c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x59123cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x591240: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x591240u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x591244: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x591244u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x591248: 0xae04002c  sw          $a0, 0x2C($s0)
    ctx->pc = 0x591248u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 4));
    // 0x59124c: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x59124cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x591250: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x591250u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x591254: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x591254u;
    {
        const bool branch_taken_0x591254 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x591258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x591254u;
        // 0x591258: 0xa2030030  sb          $v1, 0x30($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 48), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x591254) {
            ctx->pc = 0x591280u;
            goto label_591280;
        }
    }
    ctx->pc = 0x59125Cu;
label_59125c:
    // 0x59125c: 0x92030031  lbu         $v1, 0x31($s0)
    ctx->pc = 0x59125cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 49)));
    // 0x591260: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x591260u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x591264: 0x62001b  divu        $zero, $v1, $v0
    ctx->pc = 0x591264u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x591268: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x591268u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59126c: 0xae04002c  sw          $a0, 0x2C($s0)
    ctx->pc = 0x59126cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 4));
    // 0x591270: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x591270u;
    {
        const bool branch_taken_0x591270 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x591270) {
            ctx->pc = 0x591274u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x591270u;
            // 0x591274: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x591278u;
            goto label_591278;
        }
    }
    ctx->pc = 0x591278u;
label_591278:
    // 0x591278: 0x2810  mfhi        $a1
    ctx->pc = 0x591278u;
    SET_GPR_U64(ctx, 5, ctx->hi);
    // 0x59127c: 0xa2050030  sb          $a1, 0x30($s0)
    ctx->pc = 0x59127cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 48), (uint8_t)GPR_U32(ctx, 5));
label_591280:
    // 0x591280: 0x8cc2000c  lw          $v0, 0xC($a2)
    ctx->pc = 0x591280u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x591284: 0x54400014  bnel        $v0, $zero, . + 4 + (0x14 << 2)
    ctx->pc = 0x591284u;
    {
        const bool branch_taken_0x591284 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x591284) {
            ctx->pc = 0x591288u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x591284u;
            // 0x591288: 0x8e020028  lw          $v0, 0x28($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5912D8u;
            goto label_5912d8;
        }
    }
    ctx->pc = 0x59128Cu;
    // 0x59128c: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x59128cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x591290: 0x8e050024  lw          $a1, 0x24($s0)
    ctx->pc = 0x591290u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x591294: 0xc1f5c16  jal         func_7D7058
    ctx->pc = 0x591294u;
    SET_GPR_U32(ctx, 31, 0x59129Cu);
    ctx->pc = 0x591298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x591294u;
    // 0x591298: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7058u, 0x591294u, 0x59129Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59129Cu;
label_59129c:
    // 0x59129c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x59129cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5912a0: 0xc206380  jal         func_818E00
    ctx->pc = 0x5912A0u;
    SET_GPR_U32(ctx, 31, 0x5912A8u);
    ctx->pc = 0x5912A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5912A0u;
    // 0x5912a4: 0xae0200c0  sw          $v0, 0xC0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 192), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818E00u, 0x5912A0u, 0x5912A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5912A8u;
label_5912a8:
    // 0x5912a8: 0x12400013  beqz        $s2, . + 4 + (0x13 << 2)
    ctx->pc = 0x5912A8u;
    {
        const bool branch_taken_0x5912a8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x5912ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5912A8u;
        // 0x5912ac: 0x3c080090  lui         $t0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5912a8) {
            ctx->pc = 0x5912F8u;
            goto label_5912f8;
        }
    }
    ctx->pc = 0x5912B0u;
    // 0x5912b0: 0x3c050092  lui         $a1, 0x92
    ctx->pc = 0x5912b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)146 << 16));
    // 0x5912b4: 0x8e0400c0  lw          $a0, 0xC0($s0)
    ctx->pc = 0x5912b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 192)));
    // 0x5912b8: 0x24a5dac0  addiu       $a1, $a1, -0x2540
    ctx->pc = 0x5912b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957760));
    // 0x5912bc: 0x25086e28  addiu       $t0, $t0, 0x6E28
    ctx->pc = 0x5912bcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 28200));
    // 0x5912c0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5912c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5912c4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x5912c4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5912c8: 0xc205b02  jal         func_816C08
    ctx->pc = 0x5912C8u;
    SET_GPR_U32(ctx, 31, 0x5912D0u);
    ctx->pc = 0x5912CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5912C8u;
    // 0x5912cc: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x816C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x816C08u, 0x5912C8u, 0x5912D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5912D0u;
label_5912d0:
    // 0x5912d0: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x5912D0u;
    {
        const bool branch_taken_0x5912d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5912D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5912D0u;
        // 0x5912d4: 0x26110040  addiu       $s1, $s0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5912d0) {
            ctx->pc = 0x5912FCu;
            goto label_5912fc;
        }
    }
    ctx->pc = 0x5912D8u;
label_5912d8:
    // 0x5912d8: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x5912d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x5912dc: 0xae020028  sw          $v0, 0x28($s0)
    ctx->pc = 0x5912dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 2));
    // 0x5912e0: 0x8cc3000c  lw          $v1, 0xC($a2)
    ctx->pc = 0x5912e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x5912e4: 0x8c6200c0  lw          $v0, 0xC0($v1)
    ctx->pc = 0x5912e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 192)));
    // 0x5912e8: 0xae0200c0  sw          $v0, 0xC0($s0)
    ctx->pc = 0x5912e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 192), GPR_U32(ctx, 2));
    // 0x5912ec: 0x8cc3000c  lw          $v1, 0xC($a2)
    ctx->pc = 0x5912ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x5912f0: 0xc2061a0  jal         func_818680
    ctx->pc = 0x5912F0u;
    SET_GPR_U32(ctx, 31, 0x5912F8u);
    ctx->pc = 0x5912F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5912F0u;
    // 0x5912f4: 0x8c640074  lw          $a0, 0x74($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 116)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818680u, 0x5912F0u, 0x5912F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5912F8u;
label_5912f8:
    // 0x5912f8: 0x26110040  addiu       $s1, $s0, 0x40
    ctx->pc = 0x5912f8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
label_5912fc:
    // 0x5912fc: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x5912fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x591300: 0xc205f4e  jal         func_817D38
    ctx->pc = 0x591300u;
    SET_GPR_U32(ctx, 31, 0x591308u);
    ctx->pc = 0x591304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x591300u;
    // 0x591304: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817D38u, 0x591300u, 0x591308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x591308u;
label_591308:
    // 0x591308: 0x8e0500c0  lw          $a1, 0xC0($s0)
    ctx->pc = 0x591308u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 192)));
    // 0x59130c: 0xc205fcc  jal         func_817F30
    ctx->pc = 0x59130Cu;
    SET_GPR_U32(ctx, 31, 0x591314u);
    ctx->pc = 0x591310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59130Cu;
    // 0x591310: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817F30u, 0x59130Cu, 0x591314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x591314u;
label_591314:
    // 0x591314: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x591314u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x591318: 0xc2061dc  jal         func_818770
    ctx->pc = 0x591318u;
    SET_GPR_U32(ctx, 31, 0x591320u);
    ctx->pc = 0x59131Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x591318u;
    // 0x59131c: 0x24050016  addiu       $a1, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818770u, 0x591318u, 0x591320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x591320u;
label_591320:
    // 0x591320: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x591320u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x591324: 0xc205f2c  jal         func_817CB0
    ctx->pc = 0x591324u;
    SET_GPR_U32(ctx, 31, 0x59132Cu);
    ctx->pc = 0x591328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x591324u;
    // 0x591328: 0x24050100  addiu       $a1, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817CB0u, 0x591324u, 0x59132Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59132Cu;
label_59132c:
    // 0x59132c: 0x12400007  beqz        $s2, . + 4 + (0x7 << 2)
    ctx->pc = 0x59132Cu;
    {
        const bool branch_taken_0x59132c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x591330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59132Cu;
        // 0x591330: 0x3c050092  lui         $a1, 0x92 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)146 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59132c) {
            ctx->pc = 0x59134Cu;
            goto label_59134c;
        }
    }
    ctx->pc = 0x591334u;
    // 0x591334: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x591334u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x591338: 0xc2061d4  jal         func_818750
    ctx->pc = 0x591338u;
    SET_GPR_U32(ctx, 31, 0x591340u);
    ctx->pc = 0x59133Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x591338u;
    // 0x59133c: 0x24a5dac0  addiu       $a1, $a1, -0x2540 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957760));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818750u, 0x591338u, 0x591340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x591340u;
label_591340:
    // 0x591340: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x591340u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x591344: 0xc205f2c  jal         func_817CB0
    ctx->pc = 0x591344u;
    SET_GPR_U32(ctx, 31, 0x59134Cu);
    ctx->pc = 0x591348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x591344u;
    // 0x591348: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817CB0u, 0x591344u, 0x59134Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59134Cu;
label_59134c:
    // 0x59134c: 0xc2061a0  jal         func_818680
    ctx->pc = 0x59134Cu;
    SET_GPR_U32(ctx, 31, 0x591354u);
    ctx->pc = 0x591350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59134Cu;
    // 0x591350: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818680u, 0x59134Cu, 0x591354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x591354u;
label_591354:
    // 0x591354: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x591354u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x591358: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x591358u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x59135c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x59135cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x591360: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x591360u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x591364: 0x3e00008  jr          $ra
    ctx->pc = 0x591364u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x591368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x591364u;
        // 0x591368: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x591364u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x59136Cu;
    // 0x59136c: 0x0  nop
    ctx->pc = 0x59136cu;
    // NOP
    // 0x591370: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x591370u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x591374: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x591374u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x591378: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x591378u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59137c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x59137cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x591380: 0xc205f86  jal         func_817E18
    ctx->pc = 0x591380u;
    SET_GPR_U32(ctx, 31, 0x591388u);
    ctx->pc = 0x591384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x591380u;
    // 0x591384: 0x26040040  addiu       $a0, $s0, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817E18u, 0x591380u, 0x591388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x591388u;
label_591388:
    // 0x591388: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x591388u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x59138c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x59138cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x591390: 0x5440000c  bnel        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x591390u;
    {
        const bool branch_taken_0x591390 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x591390) {
            ctx->pc = 0x591394u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x591390u;
            // 0x591394: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5913C4u;
            goto label_5913c4;
        }
    }
    ctx->pc = 0x591398u;
    // 0x591398: 0x8e0200c0  lw          $v0, 0xC0($s0)
    ctx->pc = 0x591398u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 192)));
    // 0x59139c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x59139Cu;
    {
        const bool branch_taken_0x59139c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5913A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59139Cu;
        // 0x5913a0: 0x24020082  addiu       $v0, $zero, 0x82 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 130));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59139c) {
            ctx->pc = 0x5913C0u;
            goto label_5913c0;
        }
    }
    ctx->pc = 0x5913A4u;
    // 0x5913a4: 0x8e030024  lw          $v1, 0x24($s0)
    ctx->pc = 0x5913a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x5913a8: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5913A8u;
    {
        const bool branch_taken_0x5913a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5913ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5913A8u;
        // 0x5913ac: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5913a8) {
            ctx->pc = 0x5913C4u;
            goto label_5913c4;
        }
    }
    ctx->pc = 0x5913B0u;
    // 0x5913b0: 0x3c040092  lui         $a0, 0x92
    ctx->pc = 0x5913b0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)146 << 16));
    // 0x5913b4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x5913b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5913b8: 0xc205bc2  jal         func_816F08
    ctx->pc = 0x5913B8u;
    SET_GPR_U32(ctx, 31, 0x5913C0u);
    ctx->pc = 0x5913BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5913B8u;
    // 0x5913bc: 0x2484dac0  addiu       $a0, $a0, -0x2540 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957760));
    ctx->in_delay_slot = false;
    ctx->pc = 0x816F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x816F08u, 0x5913B8u, 0x5913C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5913C0u;
label_5913c0:
    // 0x5913c0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5913c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_5913c4:
    // 0x5913c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5913c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5913c8: 0x3e00008  jr          $ra
    ctx->pc = 0x5913C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5913CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5913C8u;
        // 0x5913cc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5913C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5913D0u;
    // 0x5913d0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x5913d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x5913d4: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x5913d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x5913d8: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x5913d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x5913dc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5913dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5913e0: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x5913e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x5913e4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x5913e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x5913e8: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x5913e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x5913ec: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5913ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5913f0: 0xe7b60080  swc1        $f22, 0x80($sp)
    ctx->pc = 0x5913f0u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x5913f4: 0xe7b50078  swc1        $f21, 0x78($sp)
    ctx->pc = 0x5913f4u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
    // 0x5913f8: 0xe7b40070  swc1        $f20, 0x70($sp)
    ctx->pc = 0x5913f8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x5913fc: 0x8e0200c0  lw          $v0, 0xC0($s0)
    ctx->pc = 0x5913fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 192)));
    // 0x591400: 0x50400091  beql        $v0, $zero, . + 4 + (0x91 << 2)
    ctx->pc = 0x591400u;
    {
        const bool branch_taken_0x591400 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x591400) {
            ctx->pc = 0x591404u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x591400u;
            // 0x591404: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x591648u;
            goto label_591648;
        }
    }
    ctx->pc = 0x591408u;
    // 0x591408: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x591408u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x59140c: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x59140cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x591410: 0x1040008c  beqz        $v0, . + 4 + (0x8C << 2)
    ctx->pc = 0x591410u;
    {
        const bool branch_taken_0x591410 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x591414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x591410u;
        // 0x591414: 0x3c02008c  lui         $v0, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x591410) {
            ctx->pc = 0x591644u;
            goto label_591644;
        }
    }
    ctx->pc = 0x591418u;
    // 0x591418: 0x92030030  lbu         $v1, 0x30($s0)
    ctx->pc = 0x591418u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x59141c: 0x24428fc8  addiu       $v0, $v0, -0x7038
    ctx->pc = 0x59141cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938568));
    // 0x591420: 0x26120040  addiu       $s2, $s0, 0x40
    ctx->pc = 0x591420u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    // 0x591424: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x591424u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x591428: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x591428u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x59142c: 0xc1ecbda  jal         func_7B2F68
    ctx->pc = 0x59142Cu;
    SET_GPR_U32(ctx, 31, 0x591434u);
    ctx->pc = 0x591430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59142Cu;
    // 0x591430: 0x628821  addu        $s1, $v1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B2F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B2F68u, 0x59142Cu, 0x591434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x591434u;
label_591434:
    // 0x591434: 0xc1fd296  jal         func_7F4A58
    ctx->pc = 0x591434u;
    SET_GPR_U32(ctx, 31, 0x59143Cu);
    ctx->pc = 0x591438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x591434u;
    // 0x591438: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4A58u, 0x591434u, 0x59143Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59143Cu;
label_59143c:
    // 0x59143c: 0xc1f1048  jal         func_7C4120
    ctx->pc = 0x59143Cu;
    SET_GPR_U32(ctx, 31, 0x591444u);
    ctx->pc = 0x591440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59143Cu;
    // 0x591440: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4120u, 0x59143Cu, 0x591444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x591444u;
label_591444:
    // 0x591444: 0xc1f106c  jal         func_7C41B0
    ctx->pc = 0x591444u;
    SET_GPR_U32(ctx, 31, 0x59144Cu);
    ctx->pc = 0x7C41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C41B0u, 0x591444u, 0x59144Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59144Cu;
label_59144c:
    // 0x59144c: 0x8e030024  lw          $v1, 0x24($s0)
    ctx->pc = 0x59144cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x591450: 0x24020083  addiu       $v0, $zero, 0x83
    ctx->pc = 0x591450u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 131));
    // 0x591454: 0x10620021  beq         $v1, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x591454u;
    {
        const bool branch_taken_0x591454 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x591458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x591454u;
        // 0x591458: 0x2c620084  sltiu       $v0, $v1, 0x84 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)132) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x591454) {
            ctx->pc = 0x5914DCu;
            goto label_5914dc;
        }
    }
    ctx->pc = 0x59145Cu;
    // 0x59145c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x59145Cu;
    {
        const bool branch_taken_0x59145c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x591460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59145Cu;
        // 0x591460: 0x24020082  addiu       $v0, $zero, 0x82 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 130));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59145c) {
            ctx->pc = 0x591474u;
            goto label_591474;
        }
    }
    ctx->pc = 0x591464u;
    // 0x591464: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x591464u;
    {
        const bool branch_taken_0x591464 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x591468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x591464u;
        // 0x591468: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x591464) {
            ctx->pc = 0x591488u;
            goto label_591488;
        }
    }
    ctx->pc = 0x59146Cu;
    // 0x59146c: 0x10000058  b           . + 4 + (0x58 << 2)
    ctx->pc = 0x59146Cu;
    {
        const bool branch_taken_0x59146c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x59146c) {
            ctx->pc = 0x5915D0u;
            goto label_5915d0;
        }
    }
    ctx->pc = 0x591474u;
label_591474:
    // 0x591474: 0x24020084  addiu       $v0, $zero, 0x84
    ctx->pc = 0x591474u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
    // 0x591478: 0x1062002c  beq         $v1, $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x591478u;
    {
        const bool branch_taken_0x591478 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x59147Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x591478u;
        // 0x59147c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x591478) {
            ctx->pc = 0x59152Cu;
            goto label_59152c;
        }
    }
    ctx->pc = 0x591480u;
    // 0x591480: 0x10000053  b           . + 4 + (0x53 << 2)
    ctx->pc = 0x591480u;
    {
        const bool branch_taken_0x591480 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x591480) {
            ctx->pc = 0x5915D0u;
            goto label_5915d0;
        }
    }
    ctx->pc = 0x591488u;
label_591488:
    // 0x591488: 0x938296ac  lbu         $v0, -0x6954($gp)
    ctx->pc = 0x591488u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294940332)));
    // 0x59148c: 0x5040004f  beql        $v0, $zero, . + 4 + (0x4F << 2)
    ctx->pc = 0x59148Cu;
    {
        const bool branch_taken_0x59148c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x59148c) {
            ctx->pc = 0x591490u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x59148Cu;
            // 0x591490: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5915CCu;
            goto label_5915cc;
        }
    }
    ctx->pc = 0x591494u;
    // 0x591494: 0xc1f123c  jal         func_7C48F0
    ctx->pc = 0x591494u;
    SET_GPR_U32(ctx, 31, 0x59149Cu);
    ctx->pc = 0x591498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x591494u;
    // 0x591498: 0x26040004  addiu       $a0, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C48F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C48F0u, 0x591494u, 0x59149Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59149Cu;
label_59149c:
    // 0x59149c: 0xc1f11f4  jal         func_7C47D0
    ctx->pc = 0x59149Cu;
    SET_GPR_U32(ctx, 31, 0x5914A4u);
    ctx->pc = 0x5914A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59149Cu;
    // 0x5914a0: 0x8e040014  lw          $a0, 0x14($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C47D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C47D0u, 0x59149Cu, 0x5914A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5914A4u;
label_5914a4:
    // 0x5914a4: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x5914a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x5914a8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5914a8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5914ac: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5914acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5914b0: 0xc62c0000  lwc1        $f12, 0x0($s1)
    ctx->pc = 0x5914b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5914b4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x5914b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5914b8: 0xc62d0004  lwc1        $f13, 0x4($s1)
    ctx->pc = 0x5914b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x5914bc: 0xc62e0008  lwc1        $f14, 0x8($s1)
    ctx->pc = 0x5914bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x5914c0: 0x46006302  mul.s       $f12, $f12, $f0
    ctx->pc = 0x5914c0u;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x5914c4: 0x46006b42  mul.s       $f13, $f13, $f0
    ctx->pc = 0x5914c4u;
    ctx->f[13] = FPU_MUL_S(ctx->f[13], ctx->f[0]);
    // 0x5914c8: 0xc62f000c  lwc1        $f15, 0xC($s1)
    ctx->pc = 0x5914c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    // 0x5914cc: 0xc2061f2  jal         func_8187C8
    ctx->pc = 0x5914CCu;
    SET_GPR_U32(ctx, 31, 0x5914D4u);
    ctx->pc = 0x5914D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5914CCu;
    // 0x5914d0: 0x46007382  mul.s       $f14, $f14, $f0 (Delay Slot)
    ctx->f[14] = FPU_MUL_S(ctx->f[14], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x8187C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8187C8u, 0x5914CCu, 0x5914D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5914D4u;
label_5914d4:
    // 0x5914d4: 0x1000003e  b           . + 4 + (0x3E << 2)
    ctx->pc = 0x5914D4u;
    {
        const bool branch_taken_0x5914d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5914D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5914D4u;
        // 0x5914d8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5914d4) {
            ctx->pc = 0x5915D0u;
            goto label_5915d0;
        }
    }
    ctx->pc = 0x5914DCu;
label_5914dc:
    // 0x5914dc: 0x938296ad  lbu         $v0, -0x6953($gp)
    ctx->pc = 0x5914dcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294940333)));
    // 0x5914e0: 0x10400039  beqz        $v0, . + 4 + (0x39 << 2)
    ctx->pc = 0x5914E0u;
    {
        const bool branch_taken_0x5914e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5914E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5914E0u;
        // 0x5914e4: 0x26040004  addiu       $a0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5914e0) {
            ctx->pc = 0x5915C8u;
            goto label_5915c8;
        }
    }
    ctx->pc = 0x5914E8u;
    // 0x5914e8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x5914e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5914ec: 0xc164a72  jal         func_5929C8
    ctx->pc = 0x5914ECu;
    SET_GPR_U32(ctx, 31, 0x5914F4u);
    ctx->pc = 0x5914F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5914ECu;
    // 0x5914f0: 0x26060014  addiu       $a2, $s0, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5929C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5929C8u, 0x5914ECu, 0x5914F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5914F4u;
label_5914f4:
    // 0x5914f4: 0x14540035  bne         $v0, $s4, . + 4 + (0x35 << 2)
    ctx->pc = 0x5914F4u;
    {
        const bool branch_taken_0x5914f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        ctx->pc = 0x5914F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5914F4u;
        // 0x5914f8: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5914f4) {
            ctx->pc = 0x5915CCu;
            goto label_5915cc;
        }
    }
    ctx->pc = 0x5914FCu;
    // 0x5914fc: 0xc1f138a  jal         func_7C4E28
    ctx->pc = 0x5914FCu;
    SET_GPR_U32(ctx, 31, 0x591504u);
    ctx->pc = 0x591500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5914FCu;
    // 0x591500: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4E28u, 0x5914FCu, 0x591504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x591504u;
label_591504:
    // 0x591504: 0xc1f123c  jal         func_7C48F0
    ctx->pc = 0x591504u;
    SET_GPR_U32(ctx, 31, 0x59150Cu);
    ctx->pc = 0x591508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x591504u;
    // 0x591508: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C48F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C48F0u, 0x591504u, 0x59150Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59150Cu;
label_59150c:
    // 0x59150c: 0xc1f11f4  jal         func_7C47D0
    ctx->pc = 0x59150Cu;
    SET_GPR_U32(ctx, 31, 0x591514u);
    ctx->pc = 0x591510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59150Cu;
    // 0x591510: 0x8e040014  lw          $a0, 0x14($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C47D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C47D0u, 0x59150Cu, 0x591514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x591514u;
label_591514:
    // 0x591514: 0xc1f11e0  jal         func_7C4780
    ctx->pc = 0x591514u;
    SET_GPR_U32(ctx, 31, 0x59151Cu);
    ctx->pc = 0x591518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x591514u;
    // 0x591518: 0x3c040080  lui         $a0, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)128 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4780u, 0x591514u, 0x59151Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59151Cu;
label_59151c:
    // 0x59151c: 0xc164b38  jal         func_592CE0
    ctx->pc = 0x59151Cu;
    SET_GPR_U32(ctx, 31, 0x591524u);
    ctx->pc = 0x591520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59151Cu;
    // 0x591520: 0x92040030  lbu         $a0, 0x30($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 48)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x592CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x592CE0u, 0x59151Cu, 0x591524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x591524u;
label_591524:
    // 0x591524: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x591524u;
    {
        const bool branch_taken_0x591524 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x591528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x591524u;
        // 0x591528: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x591524) {
            ctx->pc = 0x5915D0u;
            goto label_5915d0;
        }
    }
    ctx->pc = 0x59152Cu;
label_59152c:
    // 0x59152c: 0x938296ad  lbu         $v0, -0x6953($gp)
    ctx->pc = 0x59152cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294940333)));
    // 0x591530: 0x50400026  beql        $v0, $zero, . + 4 + (0x26 << 2)
    ctx->pc = 0x591530u;
    {
        const bool branch_taken_0x591530 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x591530) {
            ctx->pc = 0x591534u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x591530u;
            // 0x591534: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5915CCu;
            goto label_5915cc;
        }
    }
    ctx->pc = 0x591538u;
    // 0x591538: 0xc1f123c  jal         func_7C48F0
    ctx->pc = 0x591538u;
    SET_GPR_U32(ctx, 31, 0x591540u);
    ctx->pc = 0x59153Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x591538u;
    // 0x59153c: 0x26040004  addiu       $a0, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C48F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C48F0u, 0x591538u, 0x591540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x591540u;
label_591540:
    // 0x591540: 0xc1f11f4  jal         func_7C47D0
    ctx->pc = 0x591540u;
    SET_GPR_U32(ctx, 31, 0x591548u);
    ctx->pc = 0x591544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x591540u;
    // 0x591544: 0x8e040014  lw          $a0, 0x14($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C47D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C47D0u, 0x591540u, 0x591548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x591548u;
label_591548:
    // 0x591548: 0xc60c001c  lwc1        $f12, 0x1C($s0)
    ctx->pc = 0x591548u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x59154c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x59154cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x591550: 0x44817000  mtc1        $at, $f14
    ctx->pc = 0x591550u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x591554: 0xc1f1264  jal         func_7C4990
    ctx->pc = 0x591554u;
    SET_GPR_U32(ctx, 31, 0x59155Cu);
    ctx->pc = 0x591558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x591554u;
    // 0x591558: 0x46006346  mov.s       $f13, $f12 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4990u, 0x591554u, 0x59155Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59155Cu;
label_59155c:
    // 0x59155c: 0x92020033  lbu         $v0, 0x33($s0)
    ctx->pc = 0x59155cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 51)));
    // 0x591560: 0xc6340000  lwc1        $f20, 0x0($s1)
    ctx->pc = 0x591560u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x591564: 0xc6350004  lwc1        $f21, 0x4($s1)
    ctx->pc = 0x591564u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x591568: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x591568u;
    {
        const bool branch_taken_0x591568 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x59156Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x591568u;
        // 0x59156c: 0xc6360008  lwc1        $f22, 0x8($s1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x591568) {
            ctx->pc = 0x591598u;
            goto label_591598;
        }
    }
    ctx->pc = 0x591570u;
    // 0x591570: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x591570u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x591574: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x591574u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x591578: 0x3c013ff0  lui         $at, 0x3FF0
    ctx->pc = 0x591578u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16368 << 16));
    // 0x59157c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x59157cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x591580: 0x4601b582  mul.s       $f22, $f22, $f1
    ctx->pc = 0x591580u;
    ctx->f[22] = FPU_MUL_S(ctx->f[22], ctx->f[1]);
    // 0x591584: 0x4601a502  mul.s       $f20, $f20, $f1
    ctx->pc = 0x591584u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[1]);
    // 0x591588: 0x4601ad42  mul.s       $f21, $f21, $f1
    ctx->pc = 0x591588u;
    ctx->f[21] = FPU_MUL_S(ctx->f[21], ctx->f[1]);
    // 0x59158c: 0x4600b5a9  min.s       $f22, $f22, $f0
    ctx->pc = 0x59158cu;
    ctx->f[22] = std::min(ctx->f[22], ctx->f[0]);
    // 0x591590: 0x4600a529  min.s       $f20, $f20, $f0
    ctx->pc = 0x591590u;
    ctx->f[20] = std::min(ctx->f[20], ctx->f[0]);
    // 0x591594: 0x4600ad69  min.s       $f21, $f21, $f0
    ctx->pc = 0x591594u;
    ctx->f[21] = std::min(ctx->f[21], ctx->f[0]);
label_591598:
    // 0x591598: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x591598u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59159c: 0xc205f2c  jal         func_817CB0
    ctx->pc = 0x59159Cu;
    SET_GPR_U32(ctx, 31, 0x5915A4u);
    ctx->pc = 0x5915A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59159Cu;
    // 0x5915a0: 0x2405100a  addiu       $a1, $zero, 0x100A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4106));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817CB0u, 0x59159Cu, 0x5915A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5915A4u;
label_5915a4:
    // 0x5915a4: 0xc62f000c  lwc1        $f15, 0xC($s1)
    ctx->pc = 0x5915a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    // 0x5915a8: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x5915a8u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x5915ac: 0x4600ab46  mov.s       $f13, $f21
    ctx->pc = 0x5915acu;
    ctx->f[13] = FPU_MOV_S(ctx->f[21]);
    // 0x5915b0: 0x4600b386  mov.s       $f14, $f22
    ctx->pc = 0x5915b0u;
    ctx->f[14] = FPU_MOV_S(ctx->f[22]);
    // 0x5915b4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5915b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5915b8: 0xc2061f2  jal         func_8187C8
    ctx->pc = 0x5915B8u;
    SET_GPR_U32(ctx, 31, 0x5915C0u);
    ctx->pc = 0x5915BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5915B8u;
    // 0x5915bc: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8187C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8187C8u, 0x5915B8u, 0x5915C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5915C0u;
label_5915c0:
    // 0x5915c0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x5915C0u;
    {
        const bool branch_taken_0x5915c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5915C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5915C0u;
        // 0x5915c4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5915c0) {
            ctx->pc = 0x5915D0u;
            goto label_5915d0;
        }
    }
    ctx->pc = 0x5915C8u;
label_5915c8:
    // 0x5915c8: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x5915c8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5915cc:
    // 0x5915cc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5915ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5915d0:
    // 0x5915d0: 0x16820016  bne         $s4, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x5915D0u;
    {
        const bool branch_taken_0x5915d0 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x5915D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5915D0u;
        // 0x5915d4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5915d0) {
            ctx->pc = 0x59162Cu;
            goto label_59162c;
        }
    }
    ctx->pc = 0x5915D8u;
    // 0x5915d8: 0xc206010  jal         func_818040
    ctx->pc = 0x5915D8u;
    SET_GPR_U32(ctx, 31, 0x5915E0u);
    ctx->pc = 0x5915DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5915D8u;
    // 0x5915dc: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818040u, 0x5915D8u, 0x5915E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5915E0u;
label_5915e0:
    // 0x5915e0: 0x8e030024  lw          $v1, 0x24($s0)
    ctx->pc = 0x5915e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x5915e4: 0x24020083  addiu       $v0, $zero, 0x83
    ctx->pc = 0x5915e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 131));
    // 0x5915e8: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5915E8u;
    {
        const bool branch_taken_0x5915e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5915ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5915E8u;
        // 0x5915ec: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5915e8) {
            ctx->pc = 0x591600u;
            goto label_591600;
        }
    }
    ctx->pc = 0x5915F0u;
    // 0x5915f0: 0x3c0141b0  lui         $at, 0x41B0
    ctx->pc = 0x5915f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16816 << 16));
    // 0x5915f4: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5915f4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5915f8: 0xc2061e8  jal         func_8187A0
    ctx->pc = 0x5915F8u;
    SET_GPR_U32(ctx, 31, 0x591600u);
    ctx->pc = 0x5915FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5915F8u;
    // 0x5915fc: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8187A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8187A0u, 0x5915F8u, 0x591600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x591600u;
label_591600:
    // 0x591600: 0xc1fd296  jal         func_7F4A58
    ctx->pc = 0x591600u;
    SET_GPR_U32(ctx, 31, 0x591608u);
    ctx->pc = 0x7F4A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4A58u, 0x591600u, 0x591608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x591608u;
label_591608:
    // 0x591608: 0xc1f1048  jal         func_7C4120
    ctx->pc = 0x591608u;
    SET_GPR_U32(ctx, 31, 0x591610u);
    ctx->pc = 0x59160Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x591608u;
    // 0x59160c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4120u, 0x591608u, 0x591610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x591610u;
label_591610:
    // 0x591610: 0xc1f1084  jal         func_7C4210
    ctx->pc = 0x591610u;
    SET_GPR_U32(ctx, 31, 0x591618u);
    ctx->pc = 0x7C4210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4210u, 0x591610u, 0x591618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x591618u;
label_591618:
    // 0x591618: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x591618u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59161c: 0xc20612c  jal         func_8184B0
    ctx->pc = 0x59161Cu;
    SET_GPR_U32(ctx, 31, 0x591624u);
    ctx->pc = 0x591620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59161Cu;
    // 0x591620: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8184B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8184B0u, 0x59161Cu, 0x591624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x591624u;
label_591624:
    // 0x591624: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x591624u;
    {
        const bool branch_taken_0x591624 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x591628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x591624u;
        // 0x591628: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x591624) {
            ctx->pc = 0x591648u;
            goto label_591648;
        }
    }
    ctx->pc = 0x59162Cu;
label_59162c:
    // 0x59162c: 0xc1fd296  jal         func_7F4A58
    ctx->pc = 0x59162Cu;
    SET_GPR_U32(ctx, 31, 0x591634u);
    ctx->pc = 0x7F4A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4A58u, 0x59162Cu, 0x591634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x591634u;
label_591634:
    // 0x591634: 0xc1f1048  jal         func_7C4120
    ctx->pc = 0x591634u;
    SET_GPR_U32(ctx, 31, 0x59163Cu);
    ctx->pc = 0x591638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x591634u;
    // 0x591638: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4120u, 0x591634u, 0x59163Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59163Cu;
label_59163c:
    // 0x59163c: 0xc1f1084  jal         func_7C4210
    ctx->pc = 0x59163Cu;
    SET_GPR_U32(ctx, 31, 0x591644u);
    ctx->pc = 0x7C4210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4210u, 0x59163Cu, 0x591644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x591644u;
label_591644:
    // 0x591644: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x591644u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_591648:
    // 0x591648: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x591648u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59164c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x59164cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x591650: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x591650u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x591654: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x591654u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x591658: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x591658u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x59165c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x59165cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x591660: 0xc7b60080  lwc1        $f22, 0x80($sp)
    ctx->pc = 0x591660u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x591664: 0xc7b50078  lwc1        $f21, 0x78($sp)
    ctx->pc = 0x591664u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x591668: 0xc7b40070  lwc1        $f20, 0x70($sp)
    ctx->pc = 0x591668u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x59166c: 0x3e00008  jr          $ra
    ctx->pc = 0x59166Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x591670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59166Cu;
        // 0x591670: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59166Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x591674u;
    // 0x591674: 0x0  nop
    ctx->pc = 0x591674u;
    // NOP
}
