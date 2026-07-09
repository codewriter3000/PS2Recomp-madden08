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

// Function: FUN_00591178
// Address: 0x591178 - 0x59136c
void FUN_00591178_0x591178(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00591178_0x591178");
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
        default: break;
    }

    ctx->pc = 0x591178u;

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
}
