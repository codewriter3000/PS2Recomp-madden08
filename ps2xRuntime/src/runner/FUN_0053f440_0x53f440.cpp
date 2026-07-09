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

// Function: FUN_0053f440
// Address: 0x53f440 - 0x53f680
void FUN_0053f440_0x53f440(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0053f440_0x53f440");
#endif

    switch (ctx->pc) {
        case 0x53f488u: goto label_53f488;
        case 0x53f4acu: goto label_53f4ac;
        case 0x53f4c8u: goto label_53f4c8;
        case 0x53f4d0u: goto label_53f4d0;
        case 0x53f4ecu: goto label_53f4ec;
        case 0x53f528u: goto label_53f528;
        case 0x53f530u: goto label_53f530;
        case 0x53f544u: goto label_53f544;
        case 0x53f55cu: goto label_53f55c;
        case 0x53f57cu: goto label_53f57c;
        case 0x53f594u: goto label_53f594;
        case 0x53f5b4u: goto label_53f5b4;
        case 0x53f5d0u: goto label_53f5d0;
        case 0x53f5dcu: goto label_53f5dc;
        case 0x53f5f0u: goto label_53f5f0;
        case 0x53f604u: goto label_53f604;
        case 0x53f614u: goto label_53f614;
        case 0x53f630u: goto label_53f630;
        case 0x53f64cu: goto label_53f64c;
        default: break;
    }

    ctx->pc = 0x53f440u;

    // 0x53f440: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x53f440u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x53f444: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x53f444u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
    // 0x53f448: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x53f448u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x53f44c: 0xa0b82d  daddu       $s7, $a1, $zero
    ctx->pc = 0x53f44cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53f450: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x53f450u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x53f454: 0x309000ff  andi        $s0, $a0, 0xFF
    ctx->pc = 0x53f454u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x53f458: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x53f458u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x53f45c: 0x32f100ff  andi        $s1, $s7, 0xFF
    ctx->pc = 0x53f45cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)255);
    // 0x53f460: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x53f460u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53f464: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x53f464u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x53f468: 0x7fbe0040  sq          $fp, 0x40($sp)
    ctx->pc = 0x53f468u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 30));
    // 0x53f46c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x53f46cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53f470: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x53f470u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x53f474: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x53f474u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x53f478: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x53f478u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x53f47c: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x53f47cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x53f480: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x53F480u;
    SET_GPR_U32(ctx, 31, 0x53F488u);
    ctx->pc = 0x53F484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53F480u;
    // 0x53f484: 0x32a5ffff  andi        $a1, $s5, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x53F480u, 0x53F488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53F488u;
label_53f488:
    // 0x53f488: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x53f488u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53f48c: 0x1200006a  beqz        $s0, . + 4 + (0x6A << 2)
    ctx->pc = 0x53F48Cu;
    {
        const bool branch_taken_0x53f48c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x53F490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53F48Cu;
        // 0x53f490: 0x8e9e0004  lw          $fp, 0x4($s4) (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53f48c) {
            ctx->pc = 0x53F638u;
            goto label_53f638;
        }
    }
    ctx->pc = 0x53F494u;
    // 0x53f494: 0x8fc20f1c  lw          $v0, 0xF1C($fp)
    ctx->pc = 0x53f494u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 3868)));
    // 0x53f498: 0x5440006e  bnel        $v0, $zero, . + 4 + (0x6E << 2)
    ctx->pc = 0x53F498u;
    {
        const bool branch_taken_0x53f498 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x53f498) {
            ctx->pc = 0x53F49Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x53F498u;
            // 0x53f49c: 0x7bb000c0  lq          $s0, 0xC0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x53F654u;
            goto label_53f654;
        }
    }
    ctx->pc = 0x53F4A0u;
    // 0x53f4a0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x53f4a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53f4a4: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x53F4A4u;
    SET_GPR_U32(ctx, 31, 0x53F4ACu);
    ctx->pc = 0x53F4A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53F4A4u;
    // 0x53f4a8: 0x32b000ff  andi        $s0, $s5, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x53F4A4u, 0x53F4ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53F4ACu;
label_53f4ac:
    // 0x53f4ac: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x53f4acu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53f4b0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x53f4b0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53f4b4: 0xafb00020  sw          $s0, 0x20($sp)
    ctx->pc = 0x53f4b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 16));
    // 0x53f4b8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x53f4b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53f4bc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x53f4bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53f4c0: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x53F4C0u;
    SET_GPR_U32(ctx, 31, 0x53F4C8u);
    ctx->pc = 0x53F4C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53F4C0u;
    // 0x53f4c4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x53F4C0u, 0x53F4C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53F4C8u;
label_53f4c8:
    // 0x53f4c8: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x53F4C8u;
    SET_GPR_U32(ctx, 31, 0x53F4D0u);
    ctx->pc = 0x53F4CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53F4C8u;
    // 0x53f4cc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x53F4C8u, 0x53F4D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53F4D0u;
label_53f4d0:
    // 0x53f4d0: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x53f4d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x53f4d4: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x53f4d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x53f4d8: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x53f4d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x53f4dc: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x53f4dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x53f4e0: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x53f4e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x53f4e4: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x53F4E4u;
    SET_GPR_U32(ctx, 31, 0x53F4ECu);
    ctx->pc = 0x53F4E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53F4E4u;
    // 0x53f4e8: 0x9253156b  lbu         $s3, 0x156B($s2) (Delay Slot)
    SET_GPR_U32(ctx, 19, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5483)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x53F4E4u, 0x53F4ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53F4ECu;
label_53f4ec:
    // 0x53f4ec: 0x5457001e  bnel        $v0, $s7, . + 4 + (0x1E << 2)
    ctx->pc = 0x53F4ECu;
    {
        const bool branch_taken_0x53f4ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 23));
        if (branch_taken_0x53f4ec) {
            ctx->pc = 0x53F4F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x53F4ECu;
            // 0x53f4f0: 0xc68001b0  lwc1        $f0, 0x1B0($s4) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x53F568u;
            goto label_53f568;
        }
    }
    ctx->pc = 0x53F4F4u;
    // 0x53f4f4: 0x3a620001  xori        $v0, $s3, 0x1
    ctx->pc = 0x53f4f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) ^ (uint64_t)(uint16_t)1);
    // 0x53f4f8: 0x26070008  addiu       $a3, $s0, 0x8
    ctx->pc = 0x53f4f8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x53f4fc: 0x202380b  movn        $a3, $s0, $v0
    ctx->pc = 0x53f4fcu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 16));
    // 0x53f500: 0x27a30010  addiu       $v1, $sp, 0x10
    ctx->pc = 0x53f500u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x53f504: 0xc4e00000  lwc1        $f0, 0x0($a3)
    ctx->pc = 0x53f504u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x53f508: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x53f508u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53f50c: 0xafa30024  sw          $v1, 0x24($sp)
    ctx->pc = 0x53f50cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 3));
    // 0x53f510: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x53f510u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53f514: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x53f514u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x53f518: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x53f518u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53f51c: 0xc4e00004  lwc1        $f0, 0x4($a3)
    ctx->pc = 0x53f51cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x53f520: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x53F520u;
    SET_GPR_U32(ctx, 31, 0x53F528u);
    ctx->pc = 0x53F524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53F520u;
    // 0x53f524: 0xe7a00014  swc1        $f0, 0x14($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x53F520u, 0x53F528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53F528u;
label_53f528:
    // 0x53f528: 0xc15c6c8  jal         func_571B20
    ctx->pc = 0x53F528u;
    SET_GPR_U32(ctx, 31, 0x53F530u);
    ctx->pc = 0x53F52Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53F528u;
    // 0x53f52c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x571B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x571B20u, 0x53F528u, 0x53F530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53F530u;
label_53f530:
    // 0x53f530: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x53f530u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x53f534: 0x14430018  bne         $v0, $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x53F534u;
    {
        const bool branch_taken_0x53f534 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x53f534) {
            ctx->pc = 0x53F598u;
            goto label_53f598;
        }
    }
    ctx->pc = 0x53F53Cu;
    // 0x53f53c: 0xc171a24  jal         func_5C6890
    ctx->pc = 0x53F53Cu;
    SET_GPR_U32(ctx, 31, 0x53F544u);
    ctx->pc = 0x53F540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53F53Cu;
    // 0x53f540: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C6890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C6890u, 0x53F53Cu, 0x53F544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53F544u;
label_53f544:
    // 0x53f544: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x53f544u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53f548: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x53f548u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53f54c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x53f54cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53f550: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x53f550u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53f554: 0xc1672a0  jal         func_59CA80
    ctx->pc = 0x53F554u;
    SET_GPR_U32(ctx, 31, 0x53F55Cu);
    ctx->pc = 0x53F558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53F554u;
    // 0x53f558: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59CA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59CA80u, 0x53F554u, 0x53F55Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53F55Cu;
label_53f55c:
    // 0x53f55c: 0x2e630001  sltiu       $v1, $s3, 0x1
    ctx->pc = 0x53f55cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x53f560: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x53F560u;
    {
        const bool branch_taken_0x53f560 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x53F564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53F560u;
        // 0x53f564: 0x62980b  movn        $s3, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53f560) {
            ctx->pc = 0x53F598u;
            goto label_53f598;
        }
    }
    ctx->pc = 0x53F568u;
label_53f568:
    // 0x53f568: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x53f568u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53f56c: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x53f56cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x53f570: 0xc68101b4  lwc1        $f1, 0x1B4($s4)
    ctx->pc = 0x53f570u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x53f574: 0xc15c6c8  jal         func_571B20
    ctx->pc = 0x53F574u;
    SET_GPR_U32(ctx, 31, 0x53F57Cu);
    ctx->pc = 0x53F578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53F574u;
    // 0x53f578: 0xe7a10014  swc1        $f1, 0x14($sp) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x571B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x571B20u, 0x53F574u, 0x53F57Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53F57Cu;
label_53f57c:
    // 0x53f57c: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x53f57cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x53f580: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x53f580u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x53f584: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x53F584u;
    {
        const bool branch_taken_0x53f584 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x53F588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53F584u;
        // 0x53f588: 0xafa40024  sw          $a0, 0x24($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53f584) {
            ctx->pc = 0x53F598u;
            goto label_53f598;
        }
    }
    ctx->pc = 0x53F58Cu;
    // 0x53f58c: 0xc17202e  jal         func_5C80B8
    ctx->pc = 0x53F58Cu;
    SET_GPR_U32(ctx, 31, 0x53F594u);
    ctx->pc = 0x53F590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53F58Cu;
    // 0x53f590: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C80B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C80B8u, 0x53F58Cu, 0x53F594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53F594u;
label_53f594:
    // 0x53f594: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x53f594u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_53f598:
    // 0x53f598: 0x56c00016  bnel        $s6, $zero, . + 4 + (0x16 << 2)
    ctx->pc = 0x53F598u;
    {
        const bool branch_taken_0x53f598 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        if (branch_taken_0x53f598) {
            ctx->pc = 0x53F59Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x53F598u;
            // 0x53f59c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x53F5F4u;
            goto label_53f5f4;
        }
    }
    ctx->pc = 0x53F5A0u;
    // 0x53f5a0: 0x12600006  beqz        $s3, . + 4 + (0x6 << 2)
    ctx->pc = 0x53F5A0u;
    {
        const bool branch_taken_0x53f5a0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x53F5A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53F5A0u;
        // 0x53f5a4: 0x8fa50020  lw          $a1, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53f5a0) {
            ctx->pc = 0x53F5BCu;
            goto label_53f5bc;
        }
    }
    ctx->pc = 0x53F5A8u;
    // 0x53f5a8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x53f5a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53f5ac: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x53F5ACu;
    SET_GPR_U32(ctx, 31, 0x53F5B4u);
    ctx->pc = 0x53F5B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53F5ACu;
    // 0x53f5b0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x53F5ACu, 0x53F5B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53F5B4u;
label_53f5b4:
    // 0x53f5b4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x53F5B4u;
    {
        const bool branch_taken_0x53f5b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x53F5B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53F5B4u;
        // 0x53f5b8: 0x90520028  lbu         $s2, 0x28($v0) (Delay Slot)
        SET_GPR_U32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 40)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53f5b4) {
            ctx->pc = 0x53F5C0u;
            goto label_53f5c0;
        }
    }
    ctx->pc = 0x53F5BCu;
label_53f5bc:
    // 0x53f5bc: 0x2a0902d  daddu       $s2, $s5, $zero
    ctx->pc = 0x53f5bcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_53f5c0:
    // 0x53f5c0: 0x32f000ff  andi        $s0, $s7, 0xFF
    ctx->pc = 0x53f5c0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)255);
    // 0x53f5c4: 0x3252ffff  andi        $s2, $s2, 0xFFFF
    ctx->pc = 0x53f5c4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    // 0x53f5c8: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x53F5C8u;
    SET_GPR_U32(ctx, 31, 0x53F5D0u);
    ctx->pc = 0x53F5CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53F5C8u;
    // 0x53f5cc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x53F5C8u, 0x53F5D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53F5D0u;
label_53f5d0:
    // 0x53f5d0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x53f5d0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53f5d4: 0xc15c6c8  jal         func_571B20
    ctx->pc = 0x53F5D4u;
    SET_GPR_U32(ctx, 31, 0x53F5DCu);
    ctx->pc = 0x53F5D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53F5D4u;
    // 0x53f5d8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x571B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x571B20u, 0x53F5D4u, 0x53F5DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53F5DCu;
label_53f5dc:
    // 0x53f5dc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x53f5dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53f5e0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x53f5e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53f5e4: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x53f5e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53f5e8: 0xc16866a  jal         func_5A19A8
    ctx->pc = 0x53F5E8u;
    SET_GPR_U32(ctx, 31, 0x53F5F0u);
    ctx->pc = 0x53F5ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53F5E8u;
    // 0x53f5ec: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A19A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A19A8u, 0x53F5E8u, 0x53F5F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53F5F0u;
label_53f5f0:
    // 0x53f5f0: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x53f5f0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_53f5f4:
    // 0x53f5f4: 0x1260000a  beqz        $s3, . + 4 + (0xA << 2)
    ctx->pc = 0x53F5F4u;
    {
        const bool branch_taken_0x53f5f4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x53F5F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53F5F4u;
        // 0x53f5f8: 0x8fa50024  lw          $a1, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53f5f4) {
            ctx->pc = 0x53F620u;
            goto label_53f620;
        }
    }
    ctx->pc = 0x53F5FCu;
    // 0x53f5fc: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x53F5FCu;
    SET_GPR_U32(ctx, 31, 0x53F604u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x53F5FCu, 0x53F604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53F604u;
label_53f604:
    // 0x53f604: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x53F604u;
    {
        const bool branch_taken_0x53f604 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x53F608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53F604u;
        // 0x53f608: 0x8fa50024  lw          $a1, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53f604) {
            ctx->pc = 0x53F620u;
            goto label_53f620;
        }
    }
    ctx->pc = 0x53F60Cu;
    // 0x53f60c: 0xc187908  jal         func_61E420
    ctx->pc = 0x53F60Cu;
    SET_GPR_U32(ctx, 31, 0x53F614u);
    ctx->pc = 0x61E420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61E420u, 0x53F60Cu, 0x53F614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53F614u;
label_53f614:
    // 0x53f614: 0x541026  xor         $v0, $v0, $s4
    ctx->pc = 0x53f614u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 20));
    // 0x53f618: 0x2980b  movn        $s3, $zero, $v0
    ctx->pc = 0x53f618u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 0));
    // 0x53f61c: 0x8fa50024  lw          $a1, 0x24($sp)
    ctx->pc = 0x53f61cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_53f620:
    // 0x53f620: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x53f620u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53f624: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x53f624u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53f628: 0xc164420  jal         func_591080
    ctx->pc = 0x53F628u;
    SET_GPR_U32(ctx, 31, 0x53F630u);
    ctx->pc = 0x53F62Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53F628u;
    // 0x53f62c: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x591080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x591080u, 0x53F628u, 0x53F630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53F630u;
label_53f630:
    // 0x53f630: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x53F630u;
    {
        const bool branch_taken_0x53f630 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x53F634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53F630u;
        // 0x53f634: 0xafc20f1c  sw          $v0, 0xF1C($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 3868), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53f630) {
            ctx->pc = 0x53F650u;
            goto label_53f650;
        }
    }
    ctx->pc = 0x53F638u;
label_53f638:
    // 0x53f638: 0x8fc40f1c  lw          $a0, 0xF1C($fp)
    ctx->pc = 0x53f638u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 3868)));
    // 0x53f63c: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x53F63Cu;
    {
        const bool branch_taken_0x53f63c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x53F640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53F63Cu;
        // 0x53f640: 0x7bb000c0  lq          $s0, 0xC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53f63c) {
            ctx->pc = 0x53F654u;
            goto label_53f654;
        }
    }
    ctx->pc = 0x53F644u;
    // 0x53f644: 0xc16444e  jal         func_591138
    ctx->pc = 0x53F644u;
    SET_GPR_U32(ctx, 31, 0x53F64Cu);
    ctx->pc = 0x591138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x591138u, 0x53F644u, 0x53F64Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53F64Cu;
label_53f64c:
    // 0x53f64c: 0xafc00f1c  sw          $zero, 0xF1C($fp)
    ctx->pc = 0x53f64cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 3868), GPR_U32(ctx, 0));
label_53f650:
    // 0x53f650: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x53f650u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_53f654:
    // 0x53f654: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x53f654u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x53f658: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x53f658u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x53f65c: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x53f65cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x53f660: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x53f660u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x53f664: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x53f664u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x53f668: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x53f668u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x53f66c: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x53f66cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x53f670: 0x7bbe0040  lq          $fp, 0x40($sp)
    ctx->pc = 0x53f670u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x53f674: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x53f674u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x53f678: 0x3e00008  jr          $ra
    ctx->pc = 0x53F678u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x53F67Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53F678u;
        // 0x53f67c: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x53F678u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x53F680u;
}
