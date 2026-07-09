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

// Function: FUN_0060b1f8
// Address: 0x60b1f8 - 0x60b3a8
void FUN_0060b1f8_0x60b1f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0060b1f8_0x60b1f8");
#endif

    switch (ctx->pc) {
        case 0x60b24cu: goto label_60b24c;
        case 0x60b260u: goto label_60b260;
        case 0x60b268u: goto label_60b268;
        case 0x60b284u: goto label_60b284;
        case 0x60b290u: goto label_60b290;
        case 0x60b29cu: goto label_60b29c;
        case 0x60b2d4u: goto label_60b2d4;
        default: break;
    }

    ctx->pc = 0x60b1f8u;

    // 0x60b1f8: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x60b1f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x60b1fc: 0x24820108  addiu       $v0, $a0, 0x108
    ctx->pc = 0x60b1fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 264));
    // 0x60b200: 0x7fbe0040  sq          $fp, 0x40($sp)
    ctx->pc = 0x60b200u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 30));
    // 0x60b204: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x60b204u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x60b208: 0x249e013d  addiu       $fp, $a0, 0x13D
    ctx->pc = 0x60b208u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 4), 317));
    // 0x60b20c: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x60b20cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x60b210: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x60b210u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60b214: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x60b214u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x60b218: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x60b218u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x60b21c: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x60b21cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x60b220: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x60b220u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60b224: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x60b224u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x60b228: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x60b228u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60b22c: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x60b22cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
    // 0x60b230: 0x3c160004  lui         $s6, 0x4
    ctx->pc = 0x60b230u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)4 << 16));
    // 0x60b234: 0xe7b500d8  swc1        $f21, 0xD8($sp)
    ctx->pc = 0x60b234u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 216), bits); }
    // 0x60b238: 0xe7b400d0  swc1        $f20, 0xD0($sp)
    ctx->pc = 0x60b238u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
    // 0x60b23c: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x60b23cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x60b240: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x60b240u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x60b244: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x60B244u;
    SET_GPR_U32(ctx, 31, 0x60B24Cu);
    ctx->pc = 0x60B248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60B244u;
    // 0x60b248: 0xafa20020  sw          $v0, 0x20($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x60B244u, 0x60B24Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60B24Cu;
label_60b24c:
    // 0x60b24c: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x60b24cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x60b250: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x60b250u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x60b254: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x60b254u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60b258: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x60B258u;
    SET_GPR_U32(ctx, 31, 0x60B260u);
    ctx->pc = 0x60B25Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60B258u;
    // 0x60b25c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x60B258u, 0x60B260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60B260u;
label_60b260:
    // 0x60b260: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x60B260u;
    SET_GPR_U32(ctx, 31, 0x60B268u);
    ctx->pc = 0x60B264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60B260u;
    // 0x60b264: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x60B260u, 0x60B268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60B268u;
label_60b268:
    // 0x60b268: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x60b268u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x60b26c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x60b26cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x60b270: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x60b270u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x60b274: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x60b274u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x60b278: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x60b278u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x60b27c: 0xc172dea  jal         func_5CB7A8
    ctx->pc = 0x60B27Cu;
    SET_GPR_U32(ctx, 31, 0x60B284u);
    ctx->pc = 0x60B280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60B27Cu;
    // 0x60b280: 0xc7b40010  lwc1        $f20, 0x10($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5CB7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CB7A8u, 0x60B27Cu, 0x60B284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60B284u;
label_60b284:
    // 0x60b284: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x60b284u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60b288: 0x3d18021  addu        $s0, $fp, $s1
    ctx->pc = 0x60b288u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 17)));
    // 0x60b28c: 0x0  nop
    ctx->pc = 0x60b28cu;
    // NOP
label_60b290:
    // 0x60b290: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x60b290u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60b294: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x60B294u;
    SET_GPR_U32(ctx, 31, 0x60B29Cu);
    ctx->pc = 0x60B298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60B294u;
    // 0x60b298: 0x92050000  lbu         $a1, 0x0($s0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x60B294u, 0x60B29Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60B29Cu;
label_60b29c:
    // 0x60b29c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x60b29cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60b2a0: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x60b2a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x60b2a4: 0x561024  and         $v0, $v0, $s6
    ctx->pc = 0x60b2a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 22));
    // 0x60b2a8: 0x50560005  beql        $v0, $s6, . + 4 + (0x5 << 2)
    ctx->pc = 0x60B2A8u;
    {
        const bool branch_taken_0x60b2a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 22));
        if (branch_taken_0x60b2a8) {
            ctx->pc = 0x60B2ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x60B2A8u;
            // 0x60b2ac: 0xc46001b0  lwc1        $f0, 0x1B0($v1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x60B2C0u;
            goto label_60b2c0;
        }
    }
    ctx->pc = 0x60B2B0u;
    // 0x60b2b0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x60b2b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x60b2b4: 0x56e20004  bnel        $s7, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x60B2B4u;
    {
        const bool branch_taken_0x60b2b4 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 2));
        if (branch_taken_0x60b2b4) {
            ctx->pc = 0x60B2B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x60B2B4u;
            // 0x60b2b8: 0x92050000  lbu         $a1, 0x0($s0) (Delay Slot)
            SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x60B2C8u;
            goto label_60b2c8;
        }
    }
    ctx->pc = 0x60B2BCu;
    // 0x60b2bc: 0xc46001b0  lwc1        $f0, 0x1B0($v1)
    ctx->pc = 0x60b2bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_60b2c0:
    // 0x60b2c0: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x60B2C0u;
    {
        const bool branch_taken_0x60b2c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x60B2C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60B2C0u;
        // 0x60b2c4: 0xe7a00000  swc1        $f0, 0x0($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x60b2c0) {
            ctx->pc = 0x60B30Cu;
            goto label_60b30c;
        }
    }
    ctx->pc = 0x60B2C8u;
label_60b2c8:
    // 0x60b2c8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x60b2c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60b2cc: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x60B2CCu;
    SET_GPR_U32(ctx, 31, 0x60B2D4u);
    ctx->pc = 0x60B2D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60B2CCu;
    // 0x60b2d0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x60B2CCu, 0x60B2D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60B2D4u;
label_60b2d4:
    // 0x60b2d4: 0x9244156b  lbu         $a0, 0x156B($s2)
    ctx->pc = 0x60b2d4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5483)));
    // 0x60b2d8: 0x24450008  addiu       $a1, $v0, 0x8
    ctx->pc = 0x60b2d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x60b2dc: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x60b2dcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60b2e0: 0x38840001  xori        $a0, $a0, 0x1
    ctx->pc = 0x60b2e0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)1);
    // 0x60b2e4: 0x44180b  movn        $v1, $v0, $a0
    ctx->pc = 0x60b2e4u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 2));
    // 0x60b2e8: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x60b2e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x60b2ec: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x60b2ecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x60b2f0: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x60b2f0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x60b2f4: 0x9243156b  lbu         $v1, 0x156B($s2)
    ctx->pc = 0x60b2f4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5483)));
    // 0x60b2f8: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x60b2f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x60b2fc: 0x43280b  movn        $a1, $v0, $v1
    ctx->pc = 0x60b2fcu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 2));
    // 0x60b300: 0xc4a10004  lwc1        $f1, 0x4($a1)
    ctx->pc = 0x60b300u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x60b304: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x60b304u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x60b308: 0xe7a10004  swc1        $f1, 0x4($sp)
    ctx->pc = 0x60b308u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
label_60b30c:
    // 0x60b30c: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x60b30cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x60b310: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x60b310u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x60b314: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x60b314u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x60b318: 0x46140801  sub.s       $f0, $f1, $f20
    ctx->pc = 0x60b318u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[20]);
    // 0x60b31c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x60b31cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x60b320: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x60b320u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x60b324: 0x4600a834  c.lt.s      $f21, $f0
    ctx->pc = 0x60b324u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x60b328: 0x0  nop
    ctx->pc = 0x60b328u;
    // NOP
    // 0x60b32c: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x60B32Cu;
    {
        const bool branch_taken_0x60b32c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x60B330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60B32Cu;
        // 0x60b330: 0xe4410000  swc1        $f1, 0x0($v0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x60b32c) {
            ctx->pc = 0x60B354u;
            goto label_60b354;
        }
    }
    ctx->pc = 0x60B334u;
    // 0x60b334: 0x4601a036  c.le.s      $f20, $f1
    ctx->pc = 0x60b334u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x60b338: 0x0  nop
    ctx->pc = 0x60b338u;
    // NOP
    // 0x60b33c: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x60B33Cu;
    {
        const bool branch_taken_0x60b33c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x60B340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60B33Cu;
        // 0x60b340: 0x26820001  addiu       $v0, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60b33c) {
            ctx->pc = 0x60B34Cu;
            goto label_60b34c;
        }
    }
    ctx->pc = 0x60B344u;
    // 0x60b344: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x60B344u;
    {
        const bool branch_taken_0x60b344 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x60B348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60B344u;
        // 0x60b348: 0x305400ff  andi        $s4, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x60b344) {
            ctx->pc = 0x60B354u;
            goto label_60b354;
        }
    }
    ctx->pc = 0x60B34Cu;
label_60b34c:
    // 0x60b34c: 0x26a20001  addiu       $v0, $s5, 0x1
    ctx->pc = 0x60b34cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x60b350: 0x305500ff  andi        $s5, $v0, 0xFF
    ctx->pc = 0x60b350u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_60b354:
    // 0x60b354: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x60b354u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x60b358: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x60b358u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x60b35c: 0x2e230005  sltiu       $v1, $s1, 0x5
    ctx->pc = 0x60b35cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x60b360: 0x1460ffcb  bnez        $v1, . + 4 + (-0x35 << 2)
    ctx->pc = 0x60B360u;
    {
        const bool branch_taken_0x60b360 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x60B364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60B360u;
        // 0x60b364: 0x3d18021  addu        $s0, $fp, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60b360) {
            ctx->pc = 0x60B290u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_60b290;
        }
    }
    ctx->pc = 0x60B368u;
    // 0x60b368: 0x295102b  sltu        $v0, $s4, $s5
    ctx->pc = 0x60b368u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
    // 0x60b36c: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x60b36cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x60b370: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x60b370u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x60b374: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x60b374u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x60b378: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x60b378u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x60b37c: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x60b37cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x60b380: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x60b380u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x60b384: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x60b384u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x60b388: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x60b388u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x60b38c: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x60b38cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x60b390: 0x7bbe0040  lq          $fp, 0x40($sp)
    ctx->pc = 0x60b390u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x60b394: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x60b394u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x60b398: 0xc7b500d8  lwc1        $f21, 0xD8($sp)
    ctx->pc = 0x60b398u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 216)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x60b39c: 0xc7b400d0  lwc1        $f20, 0xD0($sp)
    ctx->pc = 0x60b39cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x60b3a0: 0x3e00008  jr          $ra
    ctx->pc = 0x60B3A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x60B3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60B3A0u;
        // 0x60b3a4: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x60B3A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x60B3A8u;
}
