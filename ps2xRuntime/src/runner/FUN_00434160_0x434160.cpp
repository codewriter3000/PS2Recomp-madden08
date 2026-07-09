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

// Function: FUN_00434160
// Address: 0x434160 - 0x4343b4
void FUN_00434160_0x434160(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00434160_0x434160");
#endif

    switch (ctx->pc) {
        case 0x4341a0u: goto label_4341a0;
        case 0x4341b4u: goto label_4341b4;
        case 0x4341ecu: goto label_4341ec;
        case 0x4341f4u: goto label_4341f4;
        case 0x434204u: goto label_434204;
        case 0x434210u: goto label_434210;
        case 0x434218u: goto label_434218;
        case 0x434290u: goto label_434290;
        case 0x434298u: goto label_434298;
        case 0x4342a4u: goto label_4342a4;
        case 0x4342acu: goto label_4342ac;
        case 0x4342b8u: goto label_4342b8;
        case 0x4342c0u: goto label_4342c0;
        case 0x4342d0u: goto label_4342d0;
        case 0x4342d8u: goto label_4342d8;
        case 0x4342e0u: goto label_4342e0;
        case 0x4342f8u: goto label_4342f8;
        case 0x434304u: goto label_434304;
        case 0x43431cu: goto label_43431c;
        case 0x434330u: goto label_434330;
        case 0x434338u: goto label_434338;
        case 0x434344u: goto label_434344;
        case 0x434354u: goto label_434354;
        case 0x43435cu: goto label_43435c;
        case 0x43438cu: goto label_43438c;
        default: break;
    }

    ctx->pc = 0x434160u;

    // 0x434160: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x434160u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x434164: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x434164u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x434168: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x434168u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x43416c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x43416cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x434170: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x434170u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x434174: 0x24518020  addiu       $s1, $v0, -0x7FE0
    ctx->pc = 0x434174u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294934560));
    // 0x434178: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x434178u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43417c: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x43417cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x434180: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x434180u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x434184: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x434184u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x434188: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x434188u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x43418c: 0x240600e0  addiu       $a2, $zero, 0xE0
    ctx->pc = 0x43418cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 224));
    // 0x434190: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x434190u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x434194: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x434194u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x434198: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x434198u;
    SET_GPR_U32(ctx, 31, 0x4341A0u);
    ctx->pc = 0x43419Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x434198u;
    // 0x43419c: 0xe7b40090  swc1        $f20, 0x90($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x434198u, 0x4341A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4341A0u;
label_4341a0:
    // 0x4341a0: 0x8f840bd0  lw          $a0, 0xBD0($gp)
    ctx->pc = 0x4341a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3024)));
    // 0x4341a4: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4341A4u;
    {
        const bool branch_taken_0x4341a4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x4341a4) {
            ctx->pc = 0x4341B8u;
            goto label_4341b8;
        }
    }
    ctx->pc = 0x4341ACu;
    // 0x4341ac: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x4341ACu;
    SET_GPR_U32(ctx, 31, 0x4341B4u);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x4341ACu, 0x4341B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4341B4u;
label_4341b4:
    // 0x4341b4: 0xaf800bd0  sw          $zero, 0xBD0($gp)
    ctx->pc = 0x4341b4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 3024), GPR_U32(ctx, 0));
label_4341b8:
    // 0x4341b8: 0x3c014220  lui         $at, 0x4220
    ctx->pc = 0x4341b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16928 << 16));
    // 0x4341bc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4341bcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4341c0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x4341c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4341c4: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x4341c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x4341c8: 0x2413ffff  addiu       $s3, $zero, -0x1
    ctx->pc = 0x4341c8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x4341cc: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x4341ccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x4341d0: 0x6ba20007  ldl         $v0, 0x7($sp)
    ctx->pc = 0x4341d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x4341d4: 0x6fa20000  ldr         $v0, 0x0($sp)
    ctx->pc = 0x4341d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x4341d8: 0xb3a20017  sdl         $v0, 0x17($sp)
    ctx->pc = 0x4341d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4341dc: 0xb7a20010  sdr         $v0, 0x10($sp)
    ctx->pc = 0x4341dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4341e0: 0xdfa40010  ld          $a0, 0x10($sp)
    ctx->pc = 0x4341e0u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4341e4: 0xc1781ec  jal         func_5E07B0
    ctx->pc = 0x4341E4u;
    SET_GPR_U32(ctx, 31, 0x4341ECu);
    ctx->pc = 0x4341E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4341E4u;
    // 0x4341e8: 0x24150007  addiu       $s5, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E07B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E07B0u, 0x4341E4u, 0x4341ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4341ECu;
label_4341ec:
    // 0x4341ec: 0xc10cf3a  jal         func_433CE8
    ctx->pc = 0x4341ECu;
    SET_GPR_U32(ctx, 31, 0x4341F4u);
    ctx->pc = 0x433CE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x433CE8u, 0x4341ECu, 0x4341F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4341F4u;
label_4341f4:
    // 0x4341f4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x4341f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x4341f8: 0xa2220002  sb          $v0, 0x2($s1)
    ctx->pc = 0x4341f8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 2), (uint8_t)GPR_U32(ctx, 2));
    // 0x4341fc: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4341FCu;
    SET_GPR_U32(ctx, 31, 0x434204u);
    ctx->pc = 0x434200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4341FCu;
    // 0x434200: 0xa2220001  sb          $v0, 0x1($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 1), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4341FCu, 0x434204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x434204u;
label_434204:
    // 0x434204: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x434204u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x434208: 0x323200ff  andi        $s2, $s1, 0xFF
    ctx->pc = 0x434208u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x43420c: 0x322400ff  andi        $a0, $s1, 0xFF
    ctx->pc = 0x43420cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_434210:
    // 0x434210: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x434210u;
    SET_GPR_U32(ctx, 31, 0x434218u);
    ctx->pc = 0x434214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x434210u;
    // 0x434214: 0x3205ffff  andi        $a1, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x434210u, 0x434218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x434218u;
label_434218:
    // 0x434218: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x434218u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43421c: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x43421cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x434220: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x434220u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x434224: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x434224u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x434228: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x434228u;
    {
        const bool branch_taken_0x434228 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x43422Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x434228u;
        // 0x43422c: 0x26838020  addiu       $v1, $s4, -0x7FE0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 4294934560));
        ctx->in_delay_slot = false;
        if (branch_taken_0x434228) {
            ctx->pc = 0x434264u;
            goto label_434264;
        }
    }
    ctx->pc = 0x434230u;
    // 0x434230: 0x80620002  lb          $v0, 0x2($v1)
    ctx->pc = 0x434230u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x434234: 0x54530006  bnel        $v0, $s3, . + 4 + (0x6 << 2)
    ctx->pc = 0x434234u;
    {
        const bool branch_taken_0x434234 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        if (branch_taken_0x434234) {
            ctx->pc = 0x434238u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x434234u;
            // 0x434238: 0x80620001  lb          $v0, 0x1($v1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x434250u;
            goto label_434250;
        }
    }
    ctx->pc = 0x43423Cu;
    // 0x43423c: 0x90820b30  lbu         $v0, 0xB30($a0)
    ctx->pc = 0x43423cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2864)));
    // 0x434240: 0x54550003  bnel        $v0, $s5, . + 4 + (0x3 << 2)
    ctx->pc = 0x434240u;
    {
        const bool branch_taken_0x434240 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 21));
        if (branch_taken_0x434240) {
            ctx->pc = 0x434244u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x434240u;
            // 0x434244: 0x80620001  lb          $v0, 0x1($v1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x434250u;
            goto label_434250;
        }
    }
    ctx->pc = 0x434248u;
    // 0x434248: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x434248u;
    {
        const bool branch_taken_0x434248 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43424Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x434248u;
        // 0x43424c: 0xa0700002  sb          $s0, 0x2($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 2), (uint8_t)GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x434248) {
            ctx->pc = 0x434264u;
            goto label_434264;
        }
    }
    ctx->pc = 0x434250u;
label_434250:
    // 0x434250: 0x54530005  bnel        $v0, $s3, . + 4 + (0x5 << 2)
    ctx->pc = 0x434250u;
    {
        const bool branch_taken_0x434250 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        if (branch_taken_0x434250) {
            ctx->pc = 0x434254u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x434250u;
            // 0x434254: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x434268u;
            goto label_434268;
        }
    }
    ctx->pc = 0x434258u;
    // 0x434258: 0x90820b30  lbu         $v0, 0xB30($a0)
    ctx->pc = 0x434258u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2864)));
    // 0x43425c: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x43425Cu;
    {
        const bool branch_taken_0x43425c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x43425c) {
            ctx->pc = 0x434260u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x43425Cu;
            // 0x434260: 0xa0700001  sb          $s0, 0x1($v1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x434264u;
            goto label_434264;
        }
    }
    ctx->pc = 0x434264u;
label_434264:
    // 0x434264: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x434264u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_434268:
    // 0x434268: 0x2e02000b  sltiu       $v0, $s0, 0xB
    ctx->pc = 0x434268u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x43426c: 0x5440ffe8  bnel        $v0, $zero, . + 4 + (-0x18 << 2)
    ctx->pc = 0x43426Cu;
    {
        const bool branch_taken_0x43426c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x43426c) {
            ctx->pc = 0x434270u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x43426Cu;
            // 0x434270: 0x322400ff  andi        $a0, $s1, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x434210u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_434210;
        }
    }
    ctx->pc = 0x434274u;
    // 0x434274: 0x26918020  addiu       $s1, $s4, -0x7FE0
    ctx->pc = 0x434274u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), 4294934560));
    // 0x434278: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x434278u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43427c: 0x92250002  lbu         $a1, 0x2($s1)
    ctx->pc = 0x43427cu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x434280: 0x52e00  sll         $a1, $a1, 24
    ctx->pc = 0x434280u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
    // 0x434284: 0x52e03  sra         $a1, $a1, 24
    ctx->pc = 0x434284u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 24));
    // 0x434288: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x434288u;
    SET_GPR_U32(ctx, 31, 0x434290u);
    ctx->pc = 0x43428Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x434288u;
    // 0x43428c: 0x30a5ffff  andi        $a1, $a1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x434288u, 0x434290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x434290u;
label_434290:
    // 0x434290: 0xc1050ec  jal         func_4143B0
    ctx->pc = 0x434290u;
    SET_GPR_U32(ctx, 31, 0x434298u);
    ctx->pc = 0x434294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x434290u;
    // 0x434294: 0xae22001c  sw          $v0, 0x1C($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4143B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143B0u, 0x434290u, 0x434298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x434298u;
label_434298:
    // 0x434298: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x434298u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43429c: 0xc151418  jal         func_545060
    ctx->pc = 0x43429Cu;
    SET_GPR_U32(ctx, 31, 0x4342A4u);
    ctx->pc = 0x4342A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43429Cu;
    // 0x4342a0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545060u, 0x43429Cu, 0x4342A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4342A4u;
label_4342a4:
    // 0x4342a4: 0xc1050ec  jal         func_4143B0
    ctx->pc = 0x4342A4u;
    SET_GPR_U32(ctx, 31, 0x4342ACu);
    ctx->pc = 0x4143B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143B0u, 0x4342A4u, 0x4342ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4342ACu;
label_4342ac:
    // 0x4342ac: 0x8e24001c  lw          $a0, 0x1C($s1)
    ctx->pc = 0x4342acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x4342b0: 0xc1514a4  jal         func_545290
    ctx->pc = 0x4342B0u;
    SET_GPR_U32(ctx, 31, 0x4342B8u);
    ctx->pc = 0x4342B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4342B0u;
    // 0x4342b4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545290u, 0x4342B0u, 0x4342B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4342B8u;
label_4342b8:
    // 0x4342b8: 0xc14b026  jal         func_52C098
    ctx->pc = 0x4342B8u;
    SET_GPR_U32(ctx, 31, 0x4342C0u);
    ctx->pc = 0x52C098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52C098u, 0x4342B8u, 0x4342C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4342C0u;
label_4342c0:
    // 0x4342c0: 0x92250002  lbu         $a1, 0x2($s1)
    ctx->pc = 0x4342c0u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x4342c4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x4342c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4342c8: 0xc105d78  jal         func_4175E0
    ctx->pc = 0x4342C8u;
    SET_GPR_U32(ctx, 31, 0x4342D0u);
    ctx->pc = 0x4342CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4342C8u;
    // 0x4342cc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4175E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4175E0u, 0x4342C8u, 0x4342D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4342D0u;
label_4342d0:
    // 0x4342d0: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x4342D0u;
    SET_GPR_U32(ctx, 31, 0x4342D8u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x4342D0u, 0x4342D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4342D8u;
label_4342d8:
    // 0x4342d8: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4342D8u;
    SET_GPR_U32(ctx, 31, 0x4342E0u);
    ctx->pc = 0x4342DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4342D8u;
    // 0x4342dc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4342D8u, 0x4342E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4342E0u;
label_4342e0:
    // 0x4342e0: 0x92250001  lbu         $a1, 0x1($s1)
    ctx->pc = 0x4342e0u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x4342e4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4342e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4342e8: 0x52e00  sll         $a1, $a1, 24
    ctx->pc = 0x4342e8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
    // 0x4342ec: 0x52e03  sra         $a1, $a1, 24
    ctx->pc = 0x4342ecu;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 24));
    // 0x4342f0: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4342F0u;
    SET_GPR_U32(ctx, 31, 0x4342F8u);
    ctx->pc = 0x4342F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4342F0u;
    // 0x4342f4: 0x30a5ffff  andi        $a1, $a1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4342F0u, 0x4342F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4342F8u;
label_4342f8:
    // 0x4342f8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x4342f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4342fc: 0xc14742e  jal         func_51D0B8
    ctx->pc = 0x4342FCu;
    SET_GPR_U32(ctx, 31, 0x434304u);
    ctx->pc = 0x434300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4342FCu;
    // 0x434300: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D0B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D0B8u, 0x4342FCu, 0x434304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x434304u;
label_434304:
    // 0x434304: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x434304u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x434308: 0x90422fdc  lbu         $v0, 0x2FDC($v0)
    ctx->pc = 0x434308u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x912FDCu));
    // 0x43430c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x43430Cu;
    {
        const bool branch_taken_0x43430c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x43430c) {
            ctx->pc = 0x43431Cu;
            goto label_43431c;
        }
    }
    ctx->pc = 0x434314u;
    // 0x434314: 0xc105db8  jal         func_4176E0
    ctx->pc = 0x434314u;
    SET_GPR_U32(ctx, 31, 0x43431Cu);
    ctx->pc = 0x434318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x434314u;
    // 0x434318: 0x8e24001c  lw          $a0, 0x1C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4176E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4176E0u, 0x434314u, 0x43431Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43431Cu;
label_43431c:
    // 0x43431c: 0x3c0142c7  lui         $at, 0x42C7
    ctx->pc = 0x43431cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17095 << 16));
    // 0x434320: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x434320u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x434324: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x434324u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x434328: 0xc11ad40  jal         func_46B500
    ctx->pc = 0x434328u;
    SET_GPR_U32(ctx, 31, 0x434330u);
    ctx->pc = 0x43432Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x434328u;
    // 0x43432c: 0x26240048  addiu       $a0, $s1, 0x48 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 72));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46B500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46B500u, 0x434328u, 0x434330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x434330u;
label_434330:
    // 0x434330: 0xc15c660  jal         func_571980
    ctx->pc = 0x434330u;
    SET_GPR_U32(ctx, 31, 0x434338u);
    ctx->pc = 0x571980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x571980u, 0x434330u, 0x434338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x434338u;
label_434338:
    // 0x434338: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x434338u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x43433c: 0xc10f5e8  jal         func_43D7A0
    ctx->pc = 0x43433Cu;
    SET_GPR_U32(ctx, 31, 0x434344u);
    ctx->pc = 0x434340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43433Cu;
    // 0x434340: 0x4600a346  mov.s       $f13, $f20 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D7A0u, 0x43433Cu, 0x434344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x434344u;
label_434344:
    // 0x434344: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x434344u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x434348: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x434348u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x43434c: 0xc10f5f8  jal         func_43D7E0
    ctx->pc = 0x43434Cu;
    SET_GPR_U32(ctx, 31, 0x434354u);
    ctx->pc = 0x434350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43434Cu;
    // 0x434350: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D7E0u, 0x43434Cu, 0x434354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x434354u;
label_434354:
    // 0x434354: 0xc10f61c  jal         func_43D870
    ctx->pc = 0x434354u;
    SET_GPR_U32(ctx, 31, 0x43435Cu);
    ctx->pc = 0x434358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x434354u;
    // 0x434358: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D870u, 0x434354u, 0x43435Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43435Cu;
label_43435c:
    // 0x43435c: 0x3c01c1d5  lui         $at, 0xC1D5
    ctx->pc = 0x43435cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49621 << 16));
    // 0x434360: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x434360u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x434364: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x434364u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x434368: 0x3c0141d5  lui         $at, 0x41D5
    ctx->pc = 0x434368u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16853 << 16));
    // 0x43436c: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x43436cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x434370: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x434370u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x434374: 0x3c01c270  lui         $at, 0xC270
    ctx->pc = 0x434374u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49776 << 16));
    // 0x434378: 0x44817000  mtc1        $at, $f14
    ctx->pc = 0x434378u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x43437c: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x43437cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x434380: 0x44817800  mtc1        $at, $f15
    ctx->pc = 0x434380u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x434384: 0xc105be8  jal         func_416FA0
    ctx->pc = 0x434384u;
    SET_GPR_U32(ctx, 31, 0x43438Cu);
    ctx->pc = 0x416FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416FA0u, 0x434384u, 0x43438Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43438Cu;
label_43438c:
    // 0x43438c: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x43438cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x434390: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x434390u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x434394: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x434394u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x434398: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x434398u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x43439c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x43439cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4343a0: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x4343a0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4343a4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x4343a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4343a8: 0xc7b40090  lwc1        $f20, 0x90($sp)
    ctx->pc = 0x4343a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4343ac: 0x3e00008  jr          $ra
    ctx->pc = 0x4343ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4343B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4343ACu;
        // 0x4343b0: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4343ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4343B4u;
}
