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

// Function: FUN_005da438
// Address: 0x5da438 - 0x5da8d0
void FUN_005da438_0x5da438(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005da438_0x5da438");
#endif

    switch (ctx->pc) {
        case 0x5da4b8u: goto label_5da4b8;
        case 0x5da4e8u: goto label_5da4e8;
        case 0x5da508u: goto label_5da508;
        case 0x5da510u: goto label_5da510;
        case 0x5da530u: goto label_5da530;
        case 0x5da550u: goto label_5da550;
        case 0x5da580u: goto label_5da580;
        case 0x5da5ccu: goto label_5da5cc;
        case 0x5da5e4u: goto label_5da5e4;
        case 0x5da5f0u: goto label_5da5f0;
        case 0x5da620u: goto label_5da620;
        case 0x5da63cu: goto label_5da63c;
        case 0x5da700u: goto label_5da700;
        case 0x5da718u: goto label_5da718;
        case 0x5da728u: goto label_5da728;
        case 0x5da738u: goto label_5da738;
        case 0x5da748u: goto label_5da748;
        case 0x5da764u: goto label_5da764;
        case 0x5da774u: goto label_5da774;
        case 0x5da7b4u: goto label_5da7b4;
        case 0x5da7e4u: goto label_5da7e4;
        case 0x5da80cu: goto label_5da80c;
        default: break;
    }

    ctx->pc = 0x5da438u;

    // 0x5da438: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x5da438u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
    // 0x5da43c: 0x8f8299f4  lw          $v0, -0x660C($gp)
    ctx->pc = 0x5da43cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941172)));
    // 0x5da440: 0x7fb100f0  sq          $s1, 0xF0($sp)
    ctx->pc = 0x5da440u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 17));
    // 0x5da444: 0x7fb200e0  sq          $s2, 0xE0($sp)
    ctx->pc = 0x5da444u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 18));
    // 0x5da448: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x5da448u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5da44c: 0x7fb300d0  sq          $s3, 0xD0($sp)
    ctx->pc = 0x5da44cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 19));
    // 0x5da450: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x5da450u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5da454: 0x7fb400c0  sq          $s4, 0xC0($sp)
    ctx->pc = 0x5da454u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 20));
    // 0x5da458: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x5da458u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5da45c: 0x7fb70090  sq          $s7, 0x90($sp)
    ctx->pc = 0x5da45cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 23));
    // 0x5da460: 0x30b400ff  andi        $s4, $a1, 0xFF
    ctx->pc = 0x5da460u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x5da464: 0x7fb00100  sq          $s0, 0x100($sp)
    ctx->pc = 0x5da464u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 16));
    // 0x5da468: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x5da468u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5da46c: 0x7fb500b0  sq          $s5, 0xB0($sp)
    ctx->pc = 0x5da46cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 21));
    // 0x5da470: 0x7fb600a0  sq          $s6, 0xA0($sp)
    ctx->pc = 0x5da470u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 22));
    // 0x5da474: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x5da474u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x5da478: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x5da478u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x5da47c: 0x90430060  lbu         $v1, 0x60($v0)
    ctx->pc = 0x5da47cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 96)));
    // 0x5da480: 0x306300f9  andi        $v1, $v1, 0xF9
    ctx->pc = 0x5da480u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)249);
    // 0x5da484: 0xa0430060  sb          $v1, 0x60($v0)
    ctx->pc = 0x5da484u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 96), (uint8_t)GPR_U32(ctx, 3));
    // 0x5da488: 0x8f8499f4  lw          $a0, -0x660C($gp)
    ctx->pc = 0x5da488u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941172)));
    // 0x5da48c: 0xac80004c  sw          $zero, 0x4C($a0)
    ctx->pc = 0x5da48cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 76), GPR_U32(ctx, 0));
    // 0x5da490: 0xae200014  sw          $zero, 0x14($s1)
    ctx->pc = 0x5da490u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 0));
    // 0x5da494: 0x8222001a  lb          $v0, 0x1A($s1)
    ctx->pc = 0x5da494u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 26)));
    // 0x5da498: 0xafa20060  sw          $v0, 0x60($sp)
    ctx->pc = 0x5da498u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 2));
    // 0x5da49c: 0x128000ff  beqz        $s4, . + 4 + (0xFF << 2)
    ctx->pc = 0x5DA49Cu;
    {
        const bool branch_taken_0x5da49c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DA4A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DA49Cu;
        // 0x5da4a0: 0xa220001a  sb          $zero, 0x1A($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 26), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5da49c) {
            ctx->pc = 0x5DA89Cu;
            goto label_5da89c;
        }
    }
    ctx->pc = 0x5DA4A4u;
    // 0x5da4a4: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x5da4a4u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5da4a8: 0x24150003  addiu       $s5, $zero, 0x3
    ctx->pc = 0x5da4a8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5da4ac: 0x241e0001  addiu       $fp, $zero, 0x1
    ctx->pc = 0x5da4acu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5da4b0: 0x8e450018  lw          $a1, 0x18($s2)
    ctx->pc = 0x5da4b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x5da4b4: 0x0  nop
    ctx->pc = 0x5da4b4u;
    // NOP
label_5da4b8:
    // 0x5da4b8: 0x8e46001c  lw          $a2, 0x1C($s2)
    ctx->pc = 0x5da4b8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
    // 0x5da4bc: 0x92430021  lbu         $v1, 0x21($s2)
    ctx->pc = 0x5da4bcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 33)));
    // 0x5da4c0: 0xc6400010  lwc1        $f0, 0x10($s2)
    ctx->pc = 0x5da4c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5da4c4: 0x8e440014  lw          $a0, 0x14($s2)
    ctx->pc = 0x5da4c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x5da4c8: 0x92420020  lbu         $v0, 0x20($s2)
    ctx->pc = 0x5da4c8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 32)));
    // 0x5da4cc: 0xa3a30023  sb          $v1, 0x23($sp)
    ctx->pc = 0x5da4ccu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 35), (uint8_t)GPR_U32(ctx, 3));
    // 0x5da4d0: 0xafa4001c  sw          $a0, 0x1C($sp)
    ctx->pc = 0x5da4d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 4));
    // 0x5da4d4: 0xa3a20022  sb          $v0, 0x22($sp)
    ctx->pc = 0x5da4d4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 34), (uint8_t)GPR_U32(ctx, 2));
    // 0x5da4d8: 0xe7a00008  swc1        $f0, 0x8($sp)
    ctx->pc = 0x5da4d8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x5da4dc: 0xafa50010  sw          $a1, 0x10($sp)
    ctx->pc = 0x5da4dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 5));
    // 0x5da4e0: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x5DA4E0u;
    SET_GPR_U32(ctx, 31, 0x5DA4E8u);
    ctx->pc = 0x5DA4E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DA4E0u;
    // 0x5da4e4: 0xafa60018  sw          $a2, 0x18($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x5DA4E0u, 0x5DA4E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DA4E8u;
label_5da4e8:
    // 0x5da4e8: 0x92430005  lbu         $v1, 0x5($s2)
    ctx->pc = 0x5da4e8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5)));
    // 0x5da4ec: 0x92440022  lbu         $a0, 0x22($s2)
    ctx->pc = 0x5da4ecu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 34)));
    // 0x5da4f0: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x5da4f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x5da4f4: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x5da4f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5da4f8: 0xa3a30020  sb          $v1, 0x20($sp)
    ctx->pc = 0x5da4f8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 3));
    // 0x5da4fc: 0xa3a40021  sb          $a0, 0x21($sp)
    ctx->pc = 0x5da4fcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 33), (uint8_t)GPR_U32(ctx, 4));
    // 0x5da500: 0xc17829e  jal         func_5E0A78
    ctx->pc = 0x5DA500u;
    SET_GPR_U32(ctx, 31, 0x5DA508u);
    ctx->pc = 0x5DA504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DA500u;
    // 0x5da504: 0xa3a20024  sb          $v0, 0x24($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 36), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0A78u, 0x5DA500u, 0x5DA508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DA508u;
label_5da508:
    // 0x5da508: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x5DA508u;
    SET_GPR_U32(ctx, 31, 0x5DA510u);
    ctx->pc = 0x5DA50Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DA508u;
    // 0x5da50c: 0xe7a0000c  swc1        $f0, 0xC($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x5DA508u, 0x5DA510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DA510u;
label_5da510:
    // 0x5da510: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x5da510u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5da514: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x5da514u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5da518: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5da518u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5da51c: 0xafa30050  sw          $v1, 0x50($sp)
    ctx->pc = 0x5da51cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 3));
    // 0x5da520: 0xafa20054  sw          $v0, 0x54($sp)
    ctx->pc = 0x5da520u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 2));
    // 0x5da524: 0xc7a00054  lwc1        $f0, 0x54($sp)
    ctx->pc = 0x5da524u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5da528: 0xc1781d8  jal         func_5E0760
    ctx->pc = 0x5DA528u;
    SET_GPR_U32(ctx, 31, 0x5DA530u);
    ctx->pc = 0x5DA52Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DA528u;
    // 0x5da52c: 0xe7a00000  swc1        $f0, 0x0($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0760u, 0x5DA528u, 0x5DA530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DA530u;
label_5da530:
    // 0x5da530: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x5da530u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5da534: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x5da534u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5da538: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5da538u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5da53c: 0xafa30050  sw          $v1, 0x50($sp)
    ctx->pc = 0x5da53cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 3));
    // 0x5da540: 0xafa20054  sw          $v0, 0x54($sp)
    ctx->pc = 0x5da540u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 2));
    // 0x5da544: 0xc7a00054  lwc1        $f0, 0x54($sp)
    ctx->pc = 0x5da544u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5da548: 0xc17835c  jal         func_5E0D70
    ctx->pc = 0x5DA548u;
    SET_GPR_U32(ctx, 31, 0x5DA550u);
    ctx->pc = 0x5DA54Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DA548u;
    // 0x5da54c: 0xe7a00004  swc1        $f0, 0x4($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D70u, 0x5DA548u, 0x5DA550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DA550u;
label_5da550:
    // 0x5da550: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5DA550u;
    {
        const bool branch_taken_0x5da550 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DA554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DA550u;
        // 0x5da554: 0xc7a0000c  lwc1        $f0, 0xC($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5da550) {
            ctx->pc = 0x5DA56Cu;
            goto label_5da56c;
        }
    }
    ctx->pc = 0x5DA558u;
    // 0x5da558: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x5da558u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5da55c: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x5da55cu;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x5da560: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x5da560u;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x5da564: 0xe7a0000c  swc1        $f0, 0xC($sp)
    ctx->pc = 0x5da564u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x5da568: 0xe7a10000  swc1        $f1, 0x0($sp)
    ctx->pc = 0x5da568u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
label_5da56c:
    // 0x5da56c: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x5da56cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x5da570: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x5da570u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5da574: 0xafa0003c  sw          $zero, 0x3C($sp)
    ctx->pc = 0x5da574u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 0));
    // 0x5da578: 0xc17773c  jal         func_5DDCF0
    ctx->pc = 0x5DA578u;
    SET_GPR_U32(ctx, 31, 0x5DA580u);
    ctx->pc = 0x5DA57Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DA578u;
    // 0x5da57c: 0x27a60030  addiu       $a2, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DDCF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DDCF0u, 0x5DA578u, 0x5DA580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DA580u;
label_5da580:
    // 0x5da580: 0x8f8299f4  lw          $v0, -0x660C($gp)
    ctx->pc = 0x5da580u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941172)));
    // 0x5da584: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x5da584u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5da588: 0xc7a0003c  lwc1        $f0, 0x3C($sp)
    ctx->pc = 0x5da588u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5da58c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x5da58cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x5da590: 0x8c84a50c  lw          $a0, -0x5AF4($a0)
    ctx->pc = 0x5da590u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x5da594: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5DA594u;
    {
        const bool branch_taken_0x5da594 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DA598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DA594u;
        // 0x5da598: 0xe440004c  swc1        $f0, 0x4C($v0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 76), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5da594) {
            ctx->pc = 0x5DA5A8u;
            goto label_5da5a8;
        }
    }
    ctx->pc = 0x5DA59Cu;
    // 0x5da59c: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x5da59cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x5da5a0: 0x2c0182d  daddu       $v1, $s6, $zero
    ctx->pc = 0x5da5a0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5da5a4: 0x2180a  movz        $v1, $zero, $v0
    ctx->pc = 0x5da5a4u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
label_5da5a8:
    // 0x5da5a8: 0x5060000f  beql        $v1, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x5DA5A8u;
    {
        const bool branch_taken_0x5da5a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x5da5a8) {
            ctx->pc = 0x5DA5ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5DA5A8u;
            // 0x5da5ac: 0xc7a00038  lwc1        $f0, 0x38($sp) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5DA5E8u;
            goto label_5da5e8;
        }
    }
    ctx->pc = 0x5DA5B0u;
    // 0x5da5b0: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x5da5b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x5da5b4: 0x2462fffe  addiu       $v0, $v1, -0x2
    ctx->pc = 0x5da5b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967294));
    // 0x5da5b8: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x5da5b8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x5da5bc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5DA5BCu;
    {
        const bool branch_taken_0x5da5bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DA5C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DA5BCu;
        // 0x5da5c0: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5da5bc) {
            ctx->pc = 0x5DA5D4u;
            goto label_5da5d4;
        }
    }
    ctx->pc = 0x5DA5C4u;
    // 0x5da5c4: 0xc176b22  jal         func_5DAC88
    ctx->pc = 0x5DA5C4u;
    SET_GPR_U32(ctx, 31, 0x5DA5CCu);
    ctx->pc = 0x5DAC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DAC88u, 0x5DA5C4u, 0x5DA5CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DA5CCu;
label_5da5cc:
    // 0x5da5cc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x5DA5CCu;
    {
        const bool branch_taken_0x5da5cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DA5D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DA5CCu;
        // 0x5da5d0: 0xc7a00038  lwc1        $f0, 0x38($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5da5cc) {
            ctx->pc = 0x5DA5E8u;
            goto label_5da5e8;
        }
    }
    ctx->pc = 0x5DA5D4u;
label_5da5d4:
    // 0x5da5d4: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5DA5D4u;
    {
        const bool branch_taken_0x5da5d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5DA5D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DA5D4u;
        // 0x5da5d8: 0xc7a00038  lwc1        $f0, 0x38($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5da5d4) {
            ctx->pc = 0x5DA5E8u;
            goto label_5da5e8;
        }
    }
    ctx->pc = 0x5DA5DCu;
    // 0x5da5dc: 0xc176b5c  jal         func_5DAD70
    ctx->pc = 0x5DA5DCu;
    SET_GPR_U32(ctx, 31, 0x5DA5E4u);
    ctx->pc = 0x5DAD70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DAD70u, 0x5DA5DCu, 0x5DA5E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DA5E4u;
label_5da5e4:
    // 0x5da5e4: 0xc7a00038  lwc1        $f0, 0x38($sp)
    ctx->pc = 0x5da5e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_5da5e8:
    // 0x5da5e8: 0xc1781d8  jal         func_5E0760
    ctx->pc = 0x5DA5E8u;
    SET_GPR_U32(ctx, 31, 0x5DA5F0u);
    ctx->pc = 0x5DA5ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DA5E8u;
    // 0x5da5ec: 0xe620000c  swc1        $f0, 0xC($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 12), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0760u, 0x5DA5E8u, 0x5DA5F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DA5F0u;
label_5da5f0:
    // 0x5da5f0: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x5da5f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5da5f4: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x5da5f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5da5f8: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5da5f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5da5fc: 0xafa30050  sw          $v1, 0x50($sp)
    ctx->pc = 0x5da5fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 3));
    // 0x5da600: 0xafa20054  sw          $v0, 0x54($sp)
    ctx->pc = 0x5da600u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 2));
    // 0x5da604: 0xc7a00050  lwc1        $f0, 0x50($sp)
    ctx->pc = 0x5da604u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5da608: 0xc7a10030  lwc1        $f1, 0x30($sp)
    ctx->pc = 0x5da608u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5da60c: 0xc7a2000c  lwc1        $f2, 0xC($sp)
    ctx->pc = 0x5da60cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5da610: 0xe6200004  swc1        $f0, 0x4($s1)
    ctx->pc = 0x5da610u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    // 0x5da614: 0xe6210008  swc1        $f1, 0x8($s1)
    ctx->pc = 0x5da614u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
    // 0x5da618: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5DA618u;
    SET_GPR_U32(ctx, 31, 0x5DA620u);
    ctx->pc = 0x5DA61Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DA618u;
    // 0x5da61c: 0xe7a20034  swc1        $f2, 0x34($sp) (Delay Slot)
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5DA618u, 0x5DA620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DA620u;
label_5da620:
    // 0x5da620: 0x93a30045  lbu         $v1, 0x45($sp)
    ctx->pc = 0x5da620u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 69)));
    // 0x5da624: 0x10620014  beq         $v1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x5DA624u;
    {
        const bool branch_taken_0x5da624 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5DA628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DA624u;
        // 0x5da628: 0x93a20022  lbu         $v0, 0x22($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 34)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5da624) {
            ctx->pc = 0x5DA678u;
            goto label_5da678;
        }
    }
    ctx->pc = 0x5DA62Cu;
    // 0x5da62c: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x5da62cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x5da630: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x5da630u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x5da634: 0xc17835c  jal         func_5E0D70
    ctx->pc = 0x5DA634u;
    SET_GPR_U32(ctx, 31, 0x5DA63Cu);
    ctx->pc = 0x5DA638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DA634u;
    // 0x5da638: 0xae220014  sw          $v0, 0x14($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D70u, 0x5DA634u, 0x5DA63Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DA63Cu;
label_5da63c:
    // 0x5da63c: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x5DA63Cu;
    {
        const bool branch_taken_0x5da63c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5da63c) {
            ctx->pc = 0x5DA640u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5DA63Cu;
            // 0x5da640: 0xc6200004  lwc1        $f0, 0x4($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5DA654u;
            goto label_5da654;
        }
    }
    ctx->pc = 0x5DA644u;
    // 0x5da644: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x5da644u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x5da648: 0x1840000b  blez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x5DA648u;
    {
        const bool branch_taken_0x5da648 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x5DA64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DA648u;
        // 0x5da64c: 0x93a20022  lbu         $v0, 0x22($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 34)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5da648) {
            ctx->pc = 0x5DA678u;
            goto label_5da678;
        }
    }
    ctx->pc = 0x5DA650u;
    // 0x5da650: 0xc6200004  lwc1        $f0, 0x4($s1)
    ctx->pc = 0x5da650u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_5da654:
    // 0x5da654: 0xc6210008  lwc1        $f1, 0x8($s1)
    ctx->pc = 0x5da654u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5da658: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x5da658u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x5da65c: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x5da65cu;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x5da660: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x5da660u;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x5da664: 0x34420008  ori         $v0, $v0, 0x8
    ctx->pc = 0x5da664u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8);
    // 0x5da668: 0xe6200004  swc1        $f0, 0x4($s1)
    ctx->pc = 0x5da668u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    // 0x5da66c: 0xe6210008  swc1        $f1, 0x8($s1)
    ctx->pc = 0x5da66cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
    // 0x5da670: 0xae220014  sw          $v0, 0x14($s1)
    ctx->pc = 0x5da670u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 2));
    // 0x5da674: 0x93a20022  lbu         $v0, 0x22($sp)
    ctx->pc = 0x5da674u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 34)));
label_5da678:
    // 0x5da678: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5DA678u;
    {
        const bool branch_taken_0x5da678 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DA67Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DA678u;
        // 0x5da67c: 0x8fa20018  lw          $v0, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5da678) {
            ctx->pc = 0x5DA694u;
            goto label_5da694;
        }
    }
    ctx->pc = 0x5DA680u;
    // 0x5da680: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x5da680u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x5da684: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5DA684u;
    {
        const bool branch_taken_0x5da684 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5DA688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DA684u;
        // 0x5da688: 0x8fa30040  lw          $v1, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5da684) {
            ctx->pc = 0x5DA6ACu;
            goto label_5da6ac;
        }
    }
    ctx->pc = 0x5DA68Cu;
    // 0x5da68c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x5DA68Cu;
    {
        const bool branch_taken_0x5da68c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DA690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DA68Cu;
        // 0x5da690: 0x8e220014  lw          $v0, 0x14($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5da68c) {
            ctx->pc = 0x5DA6A0u;
            goto label_5da6a0;
        }
    }
    ctx->pc = 0x5DA694u;
label_5da694:
    // 0x5da694: 0x18400005  blez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5DA694u;
    {
        const bool branch_taken_0x5da694 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x5DA698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DA694u;
        // 0x5da698: 0x8fa30040  lw          $v1, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5da694) {
            ctx->pc = 0x5DA6ACu;
            goto label_5da6ac;
        }
    }
    ctx->pc = 0x5DA69Cu;
    // 0x5da69c: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x5da69cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_5da6a0:
    // 0x5da6a0: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x5da6a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
    // 0x5da6a4: 0xae220014  sw          $v0, 0x14($s1)
    ctx->pc = 0x5da6a4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 2));
    // 0x5da6a8: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x5da6a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_5da6ac:
    // 0x5da6ac: 0x10760045  beq         $v1, $s6, . + 4 + (0x45 << 2)
    ctx->pc = 0x5DA6ACu;
    {
        const bool branch_taken_0x5da6ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 22));
        ctx->pc = 0x5DA6B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DA6ACu;
        // 0x5da6b0: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5da6ac) {
            ctx->pc = 0x5DA7C4u;
            goto label_5da7c4;
        }
    }
    ctx->pc = 0x5DA6B4u;
    // 0x5da6b4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5DA6B4u;
    {
        const bool branch_taken_0x5da6b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DA6B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DA6B4u;
        // 0x5da6b8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5da6b4) {
            ctx->pc = 0x5DA6CCu;
            goto label_5da6cc;
        }
    }
    ctx->pc = 0x5DA6BCu;
    // 0x5da6bc: 0x1060000e  beqz        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x5DA6BCu;
    {
        const bool branch_taken_0x5da6bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DA6C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DA6BCu;
        // 0x5da6c0: 0x93a20044  lbu         $v0, 0x44($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 68)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5da6bc) {
            ctx->pc = 0x5DA6F8u;
            goto label_5da6f8;
        }
    }
    ctx->pc = 0x5DA6C4u;
    // 0x5da6c4: 0x10000058  b           . + 4 + (0x58 << 2)
    ctx->pc = 0x5DA6C4u;
    {
        const bool branch_taken_0x5da6c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DA6C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DA6C4u;
        // 0x5da6c8: 0x21e00  sll         $v1, $v0, 24 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5da6c4) {
            ctx->pc = 0x5DA828u;
            goto label_5da828;
        }
    }
    ctx->pc = 0x5DA6CCu;
label_5da6cc:
    // 0x5da6cc: 0x1062004d  beq         $v1, $v0, . + 4 + (0x4D << 2)
    ctx->pc = 0x5DA6CCu;
    {
        const bool branch_taken_0x5da6cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x5da6cc) {
            ctx->pc = 0x5DA804u;
            goto label_5da804;
        }
    }
    ctx->pc = 0x5DA6D4u;
    // 0x5da6d4: 0x14750053  bne         $v1, $s5, . + 4 + (0x53 << 2)
    ctx->pc = 0x5DA6D4u;
    {
        const bool branch_taken_0x5da6d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 21));
        ctx->pc = 0x5DA6D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DA6D4u;
        // 0x5da6d8: 0x93a20044  lbu         $v0, 0x44($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 68)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5da6d4) {
            ctx->pc = 0x5DA824u;
            goto label_5da824;
        }
    }
    ctx->pc = 0x5DA6DCu;
    // 0x5da6dc: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x5da6dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x5da6e0: 0xa2200018  sb          $zero, 0x18($s1)
    ctx->pc = 0x5da6e0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 24), (uint8_t)GPR_U32(ctx, 0));
    // 0x5da6e4: 0x1040004e  beqz        $v0, . + 4 + (0x4E << 2)
    ctx->pc = 0x5DA6E4u;
    {
        const bool branch_taken_0x5da6e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DA6E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DA6E4u;
        // 0x5da6e8: 0xae200004  sw          $zero, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5da6e4) {
            ctx->pc = 0x5DA820u;
            goto label_5da820;
        }
    }
    ctx->pc = 0x5DA6ECu;
    // 0x5da6ec: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x5da6ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x5da6f0: 0x1000004a  b           . + 4 + (0x4A << 2)
    ctx->pc = 0x5DA6F0u;
    {
        const bool branch_taken_0x5da6f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DA6F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DA6F0u;
        // 0x5da6f4: 0x34420020  ori         $v0, $v0, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5da6f0) {
            ctx->pc = 0x5DA81Cu;
            goto label_5da81c;
        }
    }
    ctx->pc = 0x5DA6F8u;
label_5da6f8:
    // 0x5da6f8: 0xc1776f0  jal         func_5DDBC0
    ctx->pc = 0x5DA6F8u;
    SET_GPR_U32(ctx, 31, 0x5DA700u);
    ctx->pc = 0x5DA6FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DA6F8u;
    // 0x5da6fc: 0x8fa40014  lw          $a0, 0x14($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DDBC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DDBC0u, 0x5DA6F8u, 0x5DA700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DA700u;
label_5da700:
    // 0x5da700: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x5da700u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x5da704: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x5da704u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5da708: 0x14640011  bne         $v1, $a0, . + 4 + (0x11 << 2)
    ctx->pc = 0x5DA708u;
    {
        const bool branch_taken_0x5da708 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x5DA70Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DA708u;
        // 0x5da70c: 0xa2220018  sb          $v0, 0x18($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 24), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5da708) {
            ctx->pc = 0x5DA750u;
            goto label_5da750;
        }
    }
    ctx->pc = 0x5DA710u;
    // 0x5da710: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5DA710u;
    SET_GPR_U32(ctx, 31, 0x5DA718u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5DA710u, 0x5DA718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DA718u;
label_5da718:
    // 0x5da718: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5da718u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5da71c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x5da71cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5da720: 0xc11d91a  jal         func_476468
    ctx->pc = 0x5DA720u;
    SET_GPR_U32(ctx, 31, 0x5DA728u);
    ctx->pc = 0x5DA724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DA720u;
    // 0x5da724: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x476468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x476468u, 0x5DA720u, 0x5DA728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DA728u;
label_5da728:
    // 0x5da728: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x5DA728u;
    {
        const bool branch_taken_0x5da728 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5da728) {
            ctx->pc = 0x5DA72Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5DA728u;
            // 0x5da72c: 0x92220018  lbu         $v0, 0x18($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5DA754u;
            goto label_5da754;
        }
    }
    ctx->pc = 0x5DA730u;
    // 0x5da730: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5DA730u;
    SET_GPR_U32(ctx, 31, 0x5DA738u);
    ctx->pc = 0x5DA734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DA730u;
    // 0x5da734: 0x8f90826c  lw          $s0, -0x7D94($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935148)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5DA730u, 0x5DA738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DA738u;
label_5da738:
    // 0x5da738: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5da738u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5da73c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5da73cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5da740: 0xc11bc4e  jal         func_46F138
    ctx->pc = 0x5DA740u;
    SET_GPR_U32(ctx, 31, 0x5DA748u);
    ctx->pc = 0x5DA744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DA740u;
    // 0x5da744: 0x24060011  addiu       $a2, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F138u, 0x5DA740u, 0x5DA748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DA748u;
label_5da748:
    // 0x5da748: 0x50400011  beql        $v0, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x5DA748u;
    {
        const bool branch_taken_0x5da748 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5da748) {
            ctx->pc = 0x5DA74Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5DA748u;
            // 0x5da74c: 0x8e220014  lw          $v0, 0x14($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5DA790u;
            goto label_5da790;
        }
    }
    ctx->pc = 0x5DA750u;
label_5da750:
    // 0x5da750: 0x92220018  lbu         $v0, 0x18($s1)
    ctx->pc = 0x5da750u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 24)));
label_5da754:
    // 0x5da754: 0x5455000a  bnel        $v0, $s5, . + 4 + (0xA << 2)
    ctx->pc = 0x5DA754u;
    {
        const bool branch_taken_0x5da754 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 21));
        if (branch_taken_0x5da754) {
            ctx->pc = 0x5DA758u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5DA754u;
            // 0x5da758: 0x92230018  lbu         $v1, 0x18($s1) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5DA780u;
            goto label_5da780;
        }
    }
    ctx->pc = 0x5DA75Cu;
    // 0x5da75c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5DA75Cu;
    SET_GPR_U32(ctx, 31, 0x5DA764u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5DA75Cu, 0x5DA764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DA764u;
label_5da764:
    // 0x5da764: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5da764u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5da768: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x5da768u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5da76c: 0xc11d91a  jal         func_476468
    ctx->pc = 0x5DA76Cu;
    SET_GPR_U32(ctx, 31, 0x5DA774u);
    ctx->pc = 0x5DA770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DA76Cu;
    // 0x5da770: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x476468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x476468u, 0x5DA76Cu, 0x5DA774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DA774u;
label_5da774:
    // 0x5da774: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x5DA774u;
    {
        const bool branch_taken_0x5da774 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5da774) {
            ctx->pc = 0x5DA778u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5DA774u;
            // 0x5da778: 0x8e220014  lw          $v0, 0x14($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5DA790u;
            goto label_5da790;
        }
    }
    ctx->pc = 0x5DA77Cu;
    // 0x5da77c: 0x92230018  lbu         $v1, 0x18($s1)
    ctx->pc = 0x5da77cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 24)));
label_5da780:
    // 0x5da780: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x5da780u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x5da784: 0x54620007  bnel        $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5DA784u;
    {
        const bool branch_taken_0x5da784 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5da784) {
            ctx->pc = 0x5DA788u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5DA784u;
            // 0x5da788: 0x92220018  lbu         $v0, 0x18($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5DA7A4u;
            goto label_5da7a4;
        }
    }
    ctx->pc = 0x5DA78Cu;
    // 0x5da78c: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x5da78cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_5da790:
    // 0x5da790: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x5da790u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5da794: 0xa23e0018  sb          $fp, 0x18($s1)
    ctx->pc = 0x5da794u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 24), (uint8_t)GPR_U32(ctx, 30));
    // 0x5da798: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x5da798u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x5da79c: 0xae220014  sw          $v0, 0x14($s1)
    ctx->pc = 0x5da79cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 2));
    // 0x5da7a0: 0x92220018  lbu         $v0, 0x18($s1)
    ctx->pc = 0x5da7a0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 24)));
label_5da7a4:
    // 0x5da7a4: 0x5456001f  bnel        $v0, $s6, . + 4 + (0x1F << 2)
    ctx->pc = 0x5DA7A4u;
    {
        const bool branch_taken_0x5da7a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 22));
        if (branch_taken_0x5da7a4) {
            ctx->pc = 0x5DA7A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5DA7A4u;
            // 0x5da7a8: 0x93a20044  lbu         $v0, 0x44($sp) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 68)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5DA824u;
            goto label_5da824;
        }
    }
    ctx->pc = 0x5DA7ACu;
    // 0x5da7ac: 0xc1776e0  jal         func_5DDB80
    ctx->pc = 0x5DA7ACu;
    SET_GPR_U32(ctx, 31, 0x5DA7B4u);
    ctx->pc = 0x5DA7B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DA7ACu;
    // 0x5da7b0: 0xc7ac0030  lwc1        $f12, 0x30($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DDB80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DDB80u, 0x5DA7ACu, 0x5DA7B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DA7B4u;
label_5da7b4:
    // 0x5da7b4: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x5da7b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x5da7b8: 0xe7a00034  swc1        $f0, 0x34($sp)
    ctx->pc = 0x5da7b8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x5da7bc: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x5DA7BCu;
    {
        const bool branch_taken_0x5da7bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DA7C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DA7BCu;
        // 0x5da7c0: 0x34420010  ori         $v0, $v0, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5da7bc) {
            ctx->pc = 0x5DA81Cu;
            goto label_5da81c;
        }
    }
    ctx->pc = 0x5DA7C4u;
label_5da7c4:
    // 0x5da7c4: 0xc7a10030  lwc1        $f1, 0x30($sp)
    ctx->pc = 0x5da7c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5da7c8: 0xc7a0000c  lwc1        $f0, 0xC($sp)
    ctx->pc = 0x5da7c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5da7cc: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5da7ccu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5da7d0: 0x0  nop
    ctx->pc = 0x5da7d0u;
    // NOP
    // 0x5da7d4: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x5DA7D4u;
    {
        const bool branch_taken_0x5da7d4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5DA7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DA7D4u;
        // 0x5da7d8: 0x93a20014  lbu         $v0, 0x14($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5da7d4) {
            ctx->pc = 0x5DA804u;
            goto label_5da804;
        }
    }
    ctx->pc = 0x5DA7DCu;
    // 0x5da7dc: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x5DA7DCu;
    SET_GPR_U32(ctx, 31, 0x5DA7E4u);
    ctx->pc = 0x5DA7E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DA7DCu;
    // 0x5da7e0: 0xa2220018  sb          $v0, 0x18($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 24), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x5DA7DCu, 0x5DA7E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DA7E4u;
label_5da7e4:
    // 0x5da7e4: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x5da7e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5da7e8: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x5da7e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5da7ec: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5da7ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5da7f0: 0xafa30050  sw          $v1, 0x50($sp)
    ctx->pc = 0x5da7f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 3));
    // 0x5da7f4: 0xafa20054  sw          $v0, 0x54($sp)
    ctx->pc = 0x5da7f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 2));
    // 0x5da7f8: 0xc7a00050  lwc1        $f0, 0x50($sp)
    ctx->pc = 0x5da7f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5da7fc: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5DA7FCu;
    {
        const bool branch_taken_0x5da7fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DA800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DA7FCu;
        // 0x5da800: 0xe6200004  swc1        $f0, 0x4($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5da7fc) {
            ctx->pc = 0x5DA820u;
            goto label_5da820;
        }
    }
    ctx->pc = 0x5DA804u;
label_5da804:
    // 0x5da804: 0xc1776e0  jal         func_5DDB80
    ctx->pc = 0x5DA804u;
    SET_GPR_U32(ctx, 31, 0x5DA80Cu);
    ctx->pc = 0x5DA808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DA804u;
    // 0x5da808: 0xc7ac0030  lwc1        $f12, 0x30($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DDB80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DDB80u, 0x5DA804u, 0x5DA80Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DA80Cu;
label_5da80c:
    // 0x5da80c: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x5da80cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x5da810: 0xe7a00034  swc1        $f0, 0x34($sp)
    ctx->pc = 0x5da810u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x5da814: 0x34420010  ori         $v0, $v0, 0x10
    ctx->pc = 0x5da814u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
    // 0x5da818: 0xa23e0018  sb          $fp, 0x18($s1)
    ctx->pc = 0x5da818u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 24), (uint8_t)GPR_U32(ctx, 30));
label_5da81c:
    // 0x5da81c: 0xae220014  sw          $v0, 0x14($s1)
    ctx->pc = 0x5da81cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 2));
label_5da820:
    // 0x5da820: 0x93a20044  lbu         $v0, 0x44($sp)
    ctx->pc = 0x5da820u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 68)));
label_5da824:
    // 0x5da824: 0x21e00  sll         $v1, $v0, 24
    ctx->pc = 0x5da824u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_5da828:
    // 0x5da828: 0x32603  sra         $a0, $v1, 24
    ctx->pc = 0x5da828u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 3), 24));
    // 0x5da82c: 0x10950010  beq         $a0, $s5, . + 4 + (0x10 << 2)
    ctx->pc = 0x5DA82Cu;
    {
        const bool branch_taken_0x5da82c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 21));
        ctx->pc = 0x5DA830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DA82Cu;
        // 0x5da830: 0xa222001a  sb          $v0, 0x1A($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 26), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5da82c) {
            ctx->pc = 0x5DA870u;
            goto label_5da870;
        }
    }
    ctx->pc = 0x5DA834u;
    // 0x5da834: 0x28820004  slti        $v0, $a0, 0x4
    ctx->pc = 0x5da834u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x5da838: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5DA838u;
    {
        const bool branch_taken_0x5da838 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DA83Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DA838u;
        // 0x5da83c: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5da838) {
            ctx->pc = 0x5DA850u;
            goto label_5da850;
        }
    }
    ctx->pc = 0x5DA840u;
    // 0x5da840: 0x1082000e  beq         $a0, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x5DA840u;
    {
        const bool branch_taken_0x5da840 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x5DA844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DA840u;
        // 0x5da844: 0x26e20001  addiu       $v0, $s7, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5da840) {
            ctx->pc = 0x5DA87Cu;
            goto label_5da87c;
        }
    }
    ctx->pc = 0x5DA848u;
    // 0x5da848: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x5DA848u;
    {
        const bool branch_taken_0x5da848 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DA84Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DA848u;
        // 0x5da84c: 0x305700ff  andi        $s7, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 23, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5da848) {
            ctx->pc = 0x5DA890u;
            goto label_5da890;
        }
    }
    ctx->pc = 0x5DA850u;
label_5da850:
    // 0x5da850: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x5da850u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x5da854: 0x5482000d  bnel        $a0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x5DA854u;
    {
        const bool branch_taken_0x5da854 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x5da854) {
            ctx->pc = 0x5DA858u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5DA854u;
            // 0x5da858: 0x26e20001  addiu       $v0, $s7, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5DA88Cu;
            goto label_5da88c;
        }
    }
    ctx->pc = 0x5DA85Cu;
    // 0x5da85c: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x5da85cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x5da860: 0x2403ffef  addiu       $v1, $zero, -0x11
    ctx->pc = 0x5da860u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967279));
    // 0x5da864: 0xa2240018  sb          $a0, 0x18($s1)
    ctx->pc = 0x5da864u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 24), (uint8_t)GPR_U32(ctx, 4));
    // 0x5da868: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x5DA868u;
    {
        const bool branch_taken_0x5da868 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DA86Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DA868u;
        // 0x5da86c: 0x431024  and         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5da868) {
            ctx->pc = 0x5DA884u;
            goto label_5da884;
        }
    }
    ctx->pc = 0x5DA870u;
label_5da870:
    // 0x5da870: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x5da870u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x5da874: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5DA874u;
    {
        const bool branch_taken_0x5da874 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DA878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DA874u;
        // 0x5da878: 0xa2200018  sb          $zero, 0x18($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 24), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5da874) {
            ctx->pc = 0x5DA880u;
            goto label_5da880;
        }
    }
    ctx->pc = 0x5DA87Cu;
label_5da87c:
    // 0x5da87c: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x5da87cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_5da880:
    // 0x5da880: 0x34420020  ori         $v0, $v0, 0x20
    ctx->pc = 0x5da880u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32);
label_5da884:
    // 0x5da884: 0xae220014  sw          $v0, 0x14($s1)
    ctx->pc = 0x5da884u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 2));
    // 0x5da888: 0x26e20001  addiu       $v0, $s7, 0x1
    ctx->pc = 0x5da888u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
label_5da88c:
    // 0x5da88c: 0x305700ff  andi        $s7, $v0, 0xFF
    ctx->pc = 0x5da88cu;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_5da890:
    // 0x5da890: 0x2f4182b  sltu        $v1, $s7, $s4
    ctx->pc = 0x5da890u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
    // 0x5da894: 0x5460ff08  bnel        $v1, $zero, . + 4 + (-0xF8 << 2)
    ctx->pc = 0x5DA894u;
    {
        const bool branch_taken_0x5da894 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x5da894) {
            ctx->pc = 0x5DA898u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5DA894u;
            // 0x5da898: 0x8e450018  lw          $a1, 0x18($s2) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5DA4B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5da4b8;
        }
    }
    ctx->pc = 0x5DA89Cu;
label_5da89c:
    // 0x5da89c: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x5da89cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5da8a0: 0x7bb00100  lq          $s0, 0x100($sp)
    ctx->pc = 0x5da8a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x5da8a4: 0x7bb100f0  lq          $s1, 0xF0($sp)
    ctx->pc = 0x5da8a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x5da8a8: 0x7bb200e0  lq          $s2, 0xE0($sp)
    ctx->pc = 0x5da8a8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x5da8ac: 0x7bb300d0  lq          $s3, 0xD0($sp)
    ctx->pc = 0x5da8acu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x5da8b0: 0x7bb400c0  lq          $s4, 0xC0($sp)
    ctx->pc = 0x5da8b0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x5da8b4: 0x7bb500b0  lq          $s5, 0xB0($sp)
    ctx->pc = 0x5da8b4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x5da8b8: 0x7bb600a0  lq          $s6, 0xA0($sp)
    ctx->pc = 0x5da8b8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x5da8bc: 0x7bb70090  lq          $s7, 0x90($sp)
    ctx->pc = 0x5da8bcu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x5da8c0: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x5da8c0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5da8c4: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x5da8c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5da8c8: 0x3e00008  jr          $ra
    ctx->pc = 0x5DA8C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5DA8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DA8C8u;
        // 0x5da8cc: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5DA8C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5DA8D0u;
}
