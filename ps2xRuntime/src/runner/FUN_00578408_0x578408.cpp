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

// Function: FUN_00578408
// Address: 0x578408 - 0x5787c8
void FUN_00578408_0x578408(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00578408_0x578408");
#endif

    switch (ctx->pc) {
        case 0x578448u: goto label_578448;
        case 0x578470u: goto label_578470;
        case 0x57849cu: goto label_57849c;
        case 0x5784c4u: goto label_5784c4;
        case 0x578524u: goto label_578524;
        case 0x57854cu: goto label_57854c;
        case 0x57856cu: goto label_57856c;
        case 0x578588u: goto label_578588;
        case 0x5785a4u: goto label_5785a4;
        case 0x578654u: goto label_578654;
        case 0x578684u: goto label_578684;
        case 0x578694u: goto label_578694;
        case 0x5786c8u: goto label_5786c8;
        case 0x5786e0u: goto label_5786e0;
        case 0x5786fcu: goto label_5786fc;
        case 0x578718u: goto label_578718;
        case 0x578788u: goto label_578788;
        default: break;
    }

    ctx->pc = 0x578408u;

    // 0x578408: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x578408u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x57840c: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x57840cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x578410: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x578410u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x578414: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x578414u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x578418: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x578418u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x57841c: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x57841cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x578420: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x578420u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x578424: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x578424u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x578428: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x578428u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x57842c: 0xe7b40080  swc1        $f20, 0x80($sp)
    ctx->pc = 0x57842cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x578430: 0x8e440010  lw          $a0, 0x10($s2)
    ctx->pc = 0x578430u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x578434: 0x94820464  lhu         $v0, 0x464($a0)
    ctx->pc = 0x578434u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 1124)));
    // 0x578438: 0x104000d9  beqz        $v0, . + 4 + (0xD9 << 2)
    ctx->pc = 0x578438u;
    {
        const bool branch_taken_0x578438 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x57843Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x578438u;
        // 0x57843c: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x578438) {
            ctx->pc = 0x5787A0u;
            goto label_5787a0;
        }
    }
    ctx->pc = 0x578440u;
    // 0x578440: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x578440u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x578444: 0x141880  sll         $v1, $s4, 2
    ctx->pc = 0x578444u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
label_578448:
    // 0x578448: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x578448u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57844c: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x57844cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x578450: 0x8c710064  lw          $s1, 0x64($v1)
    ctx->pc = 0x578450u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 100)));
    // 0x578454: 0x8e220024  lw          $v0, 0x24($s1)
    ctx->pc = 0x578454u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x578458: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x578458u;
    {
        const bool branch_taken_0x578458 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x57845Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x578458u;
        // 0x57845c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x578458) {
            ctx->pc = 0x578468u;
            goto label_578468;
        }
    }
    ctx->pc = 0x578460u;
    // 0x578460: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x578460u;
    {
        const bool branch_taken_0x578460 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x578464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x578460u;
        // 0x578464: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x578460) {
            ctx->pc = 0x578488u;
            goto label_578488;
        }
    }
    ctx->pc = 0x578468u;
label_578468:
    // 0x578468: 0xc14df20  jal         func_537C80
    ctx->pc = 0x578468u;
    SET_GPR_U32(ctx, 31, 0x578470u);
    ctx->pc = 0x57846Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x578468u;
    // 0x57846c: 0x26240024  addiu       $a0, $s1, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x578468u, 0x578470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x578470u;
label_578470:
    // 0x578470: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x578470u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x578474: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x578474u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x578478: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x578478u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x57847c: 0x30432000  andi        $v1, $v0, 0x2000
    ctx->pc = 0x57847cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8192);
    // 0x578480: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x578480u;
    {
        const bool branch_taken_0x578480 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x578480) {
            ctx->pc = 0x578484u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x578480u;
            // 0x578484: 0x30500001  andi        $s0, $v0, 0x1 (Delay Slot)
            SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
            ctx->in_delay_slot = false;
            ctx->pc = 0x578488u;
            goto label_578488;
        }
    }
    ctx->pc = 0x578488u;
label_578488:
    // 0x578488: 0x120000ad  beqz        $s0, . + 4 + (0xAD << 2)
    ctx->pc = 0x578488u;
    {
        const bool branch_taken_0x578488 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x57848Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x578488u;
        // 0x57848c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x578488) {
            ctx->pc = 0x578740u;
            goto label_578740;
        }
    }
    ctx->pc = 0x578490u;
    // 0x578490: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x578490u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x578494: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x578494u;
    SET_GPR_U32(ctx, 31, 0x57849Cu);
    ctx->pc = 0x578498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x578494u;
    // 0x578498: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x578494u, 0x57849Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57849Cu;
label_57849c:
    // 0x57849c: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x57849cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x5784a0: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x5784a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5784a4: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x5784a4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x5784a8: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x5784a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x5784ac: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x5784acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5784b0: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x5784b0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x5784b4: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x5784b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x5784b8: 0xc4400008  lwc1        $f0, 0x8($v0)
    ctx->pc = 0x5784b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5784bc: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x5784BCu;
    SET_GPR_U32(ctx, 31, 0x5784C4u);
    ctx->pc = 0x5784C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5784BCu;
    // 0x5784c0: 0xe7a00008  swc1        $f0, 0x8($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x5784BCu, 0x5784C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5784C4u;
label_5784c4:
    // 0x5784c4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5784C4u;
    {
        const bool branch_taken_0x5784c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5784C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5784C4u;
        // 0x5784c8: 0xc7a00000  lwc1        $f0, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5784c4) {
            ctx->pc = 0x5784E0u;
            goto label_5784e0;
        }
    }
    ctx->pc = 0x5784CCu;
    // 0x5784cc: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x5784ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5784d0: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x5784d0u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x5784d4: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x5784d4u;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x5784d8: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x5784d8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x5784dc: 0xe7a10004  swc1        $f1, 0x4($sp)
    ctx->pc = 0x5784dcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
label_5784e0:
    // 0x5784e0: 0xc6200008  lwc1        $f0, 0x8($s1)
    ctx->pc = 0x5784e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5784e4: 0x3c013e38  lui         $at, 0x3E38
    ctx->pc = 0x5784e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15928 << 16));
    // 0x5784e8: 0x342151ec  ori         $at, $at, 0x51EC
    ctx->pc = 0x5784e8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)20972);
    // 0x5784ec: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5784ecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5784f0: 0xc7a20008  lwc1        $f2, 0x8($sp)
    ctx->pc = 0x5784f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5784f4: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x5784f4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x5784f8: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x5784f8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5784fc: 0x0  nop
    ctx->pc = 0x5784fcu;
    // NOP
    // 0x578500: 0x45020087  bc1fl       . + 4 + (0x87 << 2)
    ctx->pc = 0x578500u;
    {
        const bool branch_taken_0x578500 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x578500) {
            ctx->pc = 0x578504u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x578500u;
            // 0x578504: 0xa2200004  sb          $zero, 0x4($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 4), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x578720u;
            goto label_578720;
        }
    }
    ctx->pc = 0x578508u;
    // 0x578508: 0x92220005  lbu         $v0, 0x5($s1)
    ctx->pc = 0x578508u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 5)));
    // 0x57850c: 0x54400020  bnel        $v0, $zero, . + 4 + (0x20 << 2)
    ctx->pc = 0x57850Cu;
    {
        const bool branch_taken_0x57850c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x57850c) {
            ctx->pc = 0x578510u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x57850Cu;
            // 0x578510: 0x92220004  lbu         $v0, 0x4($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x578590u;
            goto label_578590;
        }
    }
    ctx->pc = 0x578514u;
    // 0x578514: 0x5260001e  beql        $s3, $zero, . + 4 + (0x1E << 2)
    ctx->pc = 0x578514u;
    {
        const bool branch_taken_0x578514 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x578514) {
            ctx->pc = 0x578518u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x578514u;
            // 0x578518: 0x92220004  lbu         $v0, 0x4($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x578590u;
            goto label_578590;
        }
    }
    ctx->pc = 0x57851Cu;
    // 0x57851c: 0xc147480  jal         func_51D200
    ctx->pc = 0x57851Cu;
    SET_GPR_U32(ctx, 31, 0x578524u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x57851Cu, 0x578524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x578524u;
label_578524:
    // 0x578524: 0x5453001a  bnel        $v0, $s3, . + 4 + (0x1A << 2)
    ctx->pc = 0x578524u;
    {
        const bool branch_taken_0x578524 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        if (branch_taken_0x578524) {
            ctx->pc = 0x578528u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x578524u;
            // 0x578528: 0x92220004  lbu         $v0, 0x4($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x578590u;
            goto label_578590;
        }
    }
    ctx->pc = 0x57852Cu;
    // 0x57852c: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x57852cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x578530: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x578530u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x578534: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x578534u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x578538: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x578538u;
    {
        const bool branch_taken_0x578538 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x57853Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x578538u;
        // 0x57853c: 0x3c020002  lui         $v0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x578538) {
            ctx->pc = 0x578554u;
            goto label_578554;
        }
    }
    ctx->pc = 0x578540u;
    // 0x578540: 0x8e25001c  lw          $a1, 0x1C($s1)
    ctx->pc = 0x578540u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x578544: 0xc15e5d8  jal         func_579760
    ctx->pc = 0x578544u;
    SET_GPR_U32(ctx, 31, 0x57854Cu);
    ctx->pc = 0x578548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x578544u;
    // 0x578548: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x579760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x579760u, 0x578544u, 0x57854Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57854Cu;
label_57854c:
    // 0x57854c: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x57854Cu;
    {
        const bool branch_taken_0x57854c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x578550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57854Cu;
        // 0x578550: 0xa2350005  sb          $s5, 0x5($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 5), (uint8_t)GPR_U32(ctx, 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57854c) {
            ctx->pc = 0x57858Cu;
            goto label_57858c;
        }
    }
    ctx->pc = 0x578554u;
label_578554:
    // 0x578554: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x578554u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x578558: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x578558u;
    {
        const bool branch_taken_0x578558 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x57855Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x578558u;
        // 0x57855c: 0x30628000  andi        $v0, $v1, 0x8000 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
        ctx->in_delay_slot = false;
        if (branch_taken_0x578558) {
            ctx->pc = 0x578574u;
            goto label_578574;
        }
    }
    ctx->pc = 0x578560u;
    // 0x578560: 0x8e25001c  lw          $a1, 0x1C($s1)
    ctx->pc = 0x578560u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x578564: 0xc15e608  jal         func_579820
    ctx->pc = 0x578564u;
    SET_GPR_U32(ctx, 31, 0x57856Cu);
    ctx->pc = 0x578568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x578564u;
    // 0x578568: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x579820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x579820u, 0x578564u, 0x57856Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57856Cu;
label_57856c:
    // 0x57856c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x57856Cu;
    {
        const bool branch_taken_0x57856c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x578570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57856Cu;
        // 0x578570: 0xa2350005  sb          $s5, 0x5($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 5), (uint8_t)GPR_U32(ctx, 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57856c) {
            ctx->pc = 0x57858Cu;
            goto label_57858c;
        }
    }
    ctx->pc = 0x578574u;
label_578574:
    // 0x578574: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x578574u;
    {
        const bool branch_taken_0x578574 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x578574) {
            ctx->pc = 0x578578u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x578574u;
            // 0x578578: 0x92220004  lbu         $v0, 0x4($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x578590u;
            goto label_578590;
        }
    }
    ctx->pc = 0x57857Cu;
    // 0x57857c: 0x8e25001c  lw          $a1, 0x1C($s1)
    ctx->pc = 0x57857cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x578580: 0xc15e638  jal         func_5798E0
    ctx->pc = 0x578580u;
    SET_GPR_U32(ctx, 31, 0x578588u);
    ctx->pc = 0x578584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x578580u;
    // 0x578584: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5798E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5798E0u, 0x578580u, 0x578588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x578588u;
label_578588:
    // 0x578588: 0xa2350005  sb          $s5, 0x5($s1)
    ctx->pc = 0x578588u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 5), (uint8_t)GPR_U32(ctx, 21));
label_57858c:
    // 0x57858c: 0x92220004  lbu         $v0, 0x4($s1)
    ctx->pc = 0x57858cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
label_578590:
    // 0x578590: 0x14400065  bnez        $v0, . + 4 + (0x65 << 2)
    ctx->pc = 0x578590u;
    {
        const bool branch_taken_0x578590 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x578594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x578590u;
        // 0x578594: 0xc7a00000  lwc1        $f0, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x578590) {
            ctx->pc = 0x578728u;
            goto label_578728;
        }
    }
    ctx->pc = 0x578598u;
    // 0x578598: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x578598u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57859c: 0xc1fcf72  jal         func_7F3DC8
    ctx->pc = 0x57859Cu;
    SET_GPR_U32(ctx, 31, 0x5785A4u);
    ctx->pc = 0x5785A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57859Cu;
    // 0x5785a0: 0x26250010  addiu       $a1, $s1, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DC8u, 0x57859Cu, 0x5785A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5785A4u;
label_5785a4:
    // 0x5785a4: 0x3c014105  lui         $at, 0x4105
    ctx->pc = 0x5785a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16645 << 16));
    // 0x5785a8: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x5785a8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x5785ac: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5785acu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5785b0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5785b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5785b4: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5785b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5785b8: 0x46010502  mul.s       $f20, $f0, $f1
    ctx->pc = 0x5785b8u;
    ctx->f[20] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x5785bc: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x5785bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x5785c0: 0xa2350004  sb          $s5, 0x4($s1)
    ctx->pc = 0x5785c0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 4), (uint8_t)GPR_U32(ctx, 21));
    // 0x5785c4: 0x1440003a  bnez        $v0, . + 4 + (0x3A << 2)
    ctx->pc = 0x5785C4u;
    {
        const bool branch_taken_0x5785c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5785C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5785C4u;
        // 0x5785c8: 0x4602a529  min.s       $f20, $f20, $f2 (Delay Slot)
        ctx->f[20] = std::min(ctx->f[20], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5785c4) {
            ctx->pc = 0x5786B0u;
            goto label_5786b0;
        }
    }
    ctx->pc = 0x5785CCu;
    // 0x5785cc: 0x3c013e19  lui         $at, 0x3E19
    ctx->pc = 0x5785ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15897 << 16));
    // 0x5785d0: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x5785d0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x5785d4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5785d4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5785d8: 0x0  nop
    ctx->pc = 0x5785d8u;
    // NOP
    // 0x5785dc: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x5785dcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5785e0: 0x0  nop
    ctx->pc = 0x5785e0u;
    // NOP
    // 0x5785e4: 0x45000033  bc1f        . + 4 + (0x33 << 2)
    ctx->pc = 0x5785E4u;
    {
        const bool branch_taken_0x5785e4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5785E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5785E4u;
        // 0x5785e8: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5785e4) {
            ctx->pc = 0x5786B4u;
            goto label_5786b4;
        }
    }
    ctx->pc = 0x5785ECu;
    // 0x5785ec: 0x304203ff  andi        $v0, $v0, 0x3FF
    ctx->pc = 0x5785ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1023);
    // 0x5785f0: 0x1040002f  beqz        $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x5785F0u;
    {
        const bool branch_taken_0x5785f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5785F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5785F0u;
        // 0x5785f4: 0xc7a00000  lwc1        $f0, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5785f0) {
            ctx->pc = 0x5786B0u;
            goto label_5786b0;
        }
    }
    ctx->pc = 0x5785F8u;
    // 0x5785f8: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x5785f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x5785fc: 0xe4400050  swc1        $f0, 0x50($v0)
    ctx->pc = 0x5785fcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 80), bits); }
    // 0x578600: 0x8e430010  lw          $v1, 0x10($s2)
    ctx->pc = 0x578600u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x578604: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x578604u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x578608: 0xe4600054  swc1        $f0, 0x54($v1)
    ctx->pc = 0x578608u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 84), bits); }
    // 0x57860c: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x57860cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x578610: 0xac400058  sw          $zero, 0x58($v0)
    ctx->pc = 0x578610u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 88), GPR_U32(ctx, 0));
    // 0x578614: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x578614u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x578618: 0x3062001f  andi        $v0, $v1, 0x1F
    ctx->pc = 0x578618u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)31);
    // 0x57861c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x57861Cu;
    {
        const bool branch_taken_0x57861c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x578620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57861Cu;
        // 0x578620: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57861c) {
            ctx->pc = 0x57862Cu;
            goto label_57862c;
        }
    }
    ctx->pc = 0x578624u;
    // 0x578624: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x578624u;
    {
        const bool branch_taken_0x578624 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x578628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x578624u;
        // 0x578628: 0x8e430010  lw          $v1, 0x10($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x578624) {
            ctx->pc = 0x578648u;
            goto label_578648;
        }
    }
    ctx->pc = 0x57862Cu;
label_57862c:
    // 0x57862c: 0x306203e0  andi        $v0, $v1, 0x3E0
    ctx->pc = 0x57862cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)992);
    // 0x578630: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x578630u;
    {
        const bool branch_taken_0x578630 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x578634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x578630u;
        // 0x578634: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x578630) {
            ctx->pc = 0x578640u;
            goto label_578640;
        }
    }
    ctx->pc = 0x578638u;
    // 0x578638: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x578638u;
    {
        const bool branch_taken_0x578638 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x57863Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x578638u;
        // 0x57863c: 0x8e430010  lw          $v1, 0x10($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x578638) {
            ctx->pc = 0x578648u;
            goto label_578648;
        }
    }
    ctx->pc = 0x578640u;
label_578640:
    // 0x578640: 0x8e430010  lw          $v1, 0x10($s2)
    ctx->pc = 0x578640u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x578644: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x578644u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_578648:
    // 0x578648: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x578648u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x57864c: 0xc16548c  jal         func_595230
    ctx->pc = 0x57864Cu;
    SET_GPR_U32(ctx, 31, 0x578654u);
    ctx->pc = 0x578650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57864Cu;
    // 0x578650: 0x8e440010  lw          $a0, 0x10($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x595230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x595230u, 0x57864Cu, 0x578654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x578654u;
label_578654:
    // 0x578654: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x578654u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x578658: 0x12000015  beqz        $s0, . + 4 + (0x15 << 2)
    ctx->pc = 0x578658u;
    {
        const bool branch_taken_0x578658 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x57865Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x578658u;
        // 0x57865c: 0x260403a0  addiu       $a0, $s0, 0x3A0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 928));
        ctx->in_delay_slot = false;
        if (branch_taken_0x578658) {
            ctx->pc = 0x5786B0u;
            goto label_5786b0;
        }
    }
    ctx->pc = 0x578660u;
    // 0x578660: 0xc60100b0  lwc1        $f1, 0xB0($s0)
    ctx->pc = 0x578660u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x578664: 0xc60000c8  lwc1        $f0, 0xC8($s0)
    ctx->pc = 0x578664u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 200)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x578668: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x578668u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57866c: 0x46140842  mul.s       $f1, $f1, $f20
    ctx->pc = 0x57866cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[20]);
    // 0x578670: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x578670u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x578674: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x578674u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x578678: 0xe60100b0  swc1        $f1, 0xB0($s0)
    ctx->pc = 0x578678u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 176), bits); }
    // 0x57867c: 0xc1fcdde  jal         func_7F3778
    ctx->pc = 0x57867Cu;
    SET_GPR_U32(ctx, 31, 0x578684u);
    ctx->pc = 0x578680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57867Cu;
    // 0x578680: 0xe60000c8  swc1        $f0, 0xC8($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 200), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3778u, 0x57867Cu, 0x578684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x578684u;
label_578684:
    // 0x578684: 0x260401f4  addiu       $a0, $s0, 0x1F4
    ctx->pc = 0x578684u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 500));
    // 0x578688: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x578688u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x57868c: 0xc1fcdde  jal         func_7F3778
    ctx->pc = 0x57868Cu;
    SET_GPR_U32(ctx, 31, 0x578694u);
    ctx->pc = 0x578690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57868Cu;
    // 0x578690: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3778u, 0x57868Cu, 0x578694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x578694u;
label_578694:
    // 0x578694: 0xc60000b8  lwc1        $f0, 0xB8($s0)
    ctx->pc = 0x578694u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 184)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x578698: 0xc60100bc  lwc1        $f1, 0xBC($s0)
    ctx->pc = 0x578698u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 188)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x57869c: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x57869cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x5786a0: 0x46140842  mul.s       $f1, $f1, $f20
    ctx->pc = 0x5786a0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[20]);
    // 0x5786a4: 0xe60000b8  swc1        $f0, 0xB8($s0)
    ctx->pc = 0x5786a4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 184), bits); }
    // 0x5786a8: 0xe60100bc  swc1        $f1, 0xBC($s0)
    ctx->pc = 0x5786a8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 188), bits); }
    // 0x5786ac: 0xae300020  sw          $s0, 0x20($s1)
    ctx->pc = 0x5786acu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 16));
label_5786b0:
    // 0x5786b0: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x5786b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_5786b4:
    // 0x5786b4: 0x30420400  andi        $v0, $v0, 0x400
    ctx->pc = 0x5786b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1024);
    // 0x5786b8: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x5786B8u;
    {
        const bool branch_taken_0x5786b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5786b8) {
            ctx->pc = 0x5786BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5786B8u;
            // 0x5786bc: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5786CCu;
            goto label_5786cc;
        }
    }
    ctx->pc = 0x5786C0u;
    // 0x5786c0: 0xc15e4d6  jal         func_579358
    ctx->pc = 0x5786C0u;
    SET_GPR_U32(ctx, 31, 0x5786C8u);
    ctx->pc = 0x5786C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5786C0u;
    // 0x5786c4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x579358u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x579358u, 0x5786C0u, 0x5786C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5786C8u;
label_5786c8:
    // 0x5786c8: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x5786c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_5786cc:
    // 0x5786cc: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x5786ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x5786d0: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x5786D0u;
    {
        const bool branch_taken_0x5786d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5786d0) {
            ctx->pc = 0x5786D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5786D0u;
            // 0x5786d4: 0x8e230000  lw          $v1, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5786E4u;
            goto label_5786e4;
        }
    }
    ctx->pc = 0x5786D8u;
    // 0x5786d8: 0xc15e5ac  jal         func_5796B0
    ctx->pc = 0x5786D8u;
    SET_GPR_U32(ctx, 31, 0x5786E0u);
    ctx->pc = 0x5786DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5786D8u;
    // 0x5786dc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5796B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5796B0u, 0x5786D8u, 0x5786E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5786E0u;
label_5786e0:
    // 0x5786e0: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x5786e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_5786e4:
    // 0x5786e4: 0x30621000  andi        $v0, $v1, 0x1000
    ctx->pc = 0x5786e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4096);
    // 0x5786e8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5786E8u;
    {
        const bool branch_taken_0x5786e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5786ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5786E8u;
        // 0x5786ec: 0x30622000  andi        $v0, $v1, 0x2000 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8192);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5786e8) {
            ctx->pc = 0x578704u;
            goto label_578704;
        }
    }
    ctx->pc = 0x5786F0u;
    // 0x5786f0: 0x8e25001c  lw          $a1, 0x1C($s1)
    ctx->pc = 0x5786f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x5786f4: 0xc15e562  jal         func_579588
    ctx->pc = 0x5786F4u;
    SET_GPR_U32(ctx, 31, 0x5786FCu);
    ctx->pc = 0x5786F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5786F4u;
    // 0x5786f8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x579588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x579588u, 0x5786F4u, 0x5786FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5786FCu;
label_5786fc:
    // 0x5786fc: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x5786FCu;
    {
        const bool branch_taken_0x5786fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x578700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5786FCu;
        // 0x578700: 0xc7a00000  lwc1        $f0, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5786fc) {
            ctx->pc = 0x578728u;
            goto label_578728;
        }
    }
    ctx->pc = 0x578704u;
label_578704:
    // 0x578704: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x578704u;
    {
        const bool branch_taken_0x578704 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x578708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x578704u;
        // 0x578708: 0xc7a00000  lwc1        $f0, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x578704) {
            ctx->pc = 0x578728u;
            goto label_578728;
        }
    }
    ctx->pc = 0x57870Cu;
    // 0x57870c: 0x8e25001c  lw          $a1, 0x1C($s1)
    ctx->pc = 0x57870cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x578710: 0xc15e586  jal         func_579618
    ctx->pc = 0x578710u;
    SET_GPR_U32(ctx, 31, 0x578718u);
    ctx->pc = 0x578714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x578710u;
    // 0x578714: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x579618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x579618u, 0x578710u, 0x578718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x578718u;
label_578718:
    // 0x578718: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x578718u;
    {
        const bool branch_taken_0x578718 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x57871Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x578718u;
        // 0x57871c: 0xc7a00000  lwc1        $f0, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x578718) {
            ctx->pc = 0x578728u;
            goto label_578728;
        }
    }
    ctx->pc = 0x578720u;
label_578720:
    // 0x578720: 0xa2200005  sb          $zero, 0x5($s1)
    ctx->pc = 0x578720u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 5), (uint8_t)GPR_U32(ctx, 0));
    // 0x578724: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x578724u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_578728:
    // 0x578728: 0xe6200010  swc1        $f0, 0x10($s1)
    ctx->pc = 0x578728u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 16), bits); }
    // 0x57872c: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x57872cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x578730: 0xe6210014  swc1        $f1, 0x14($s1)
    ctx->pc = 0x578730u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 20), bits); }
    // 0x578734: 0xc7a00008  lwc1        $f0, 0x8($sp)
    ctx->pc = 0x578734u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x578738: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x578738u;
    {
        const bool branch_taken_0x578738 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x57873Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x578738u;
        // 0x57873c: 0xe6200018  swc1        $f0, 0x18($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 24), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x578738) {
            ctx->pc = 0x578748u;
            goto label_578748;
        }
    }
    ctx->pc = 0x578740u;
label_578740:
    // 0x578740: 0xa2350004  sb          $s5, 0x4($s1)
    ctx->pc = 0x578740u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 4), (uint8_t)GPR_U32(ctx, 21));
    // 0x578744: 0xa2350005  sb          $s5, 0x5($s1)
    ctx->pc = 0x578744u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 5), (uint8_t)GPR_U32(ctx, 21));
label_578748:
    // 0x578748: 0x8e230020  lw          $v1, 0x20($s1)
    ctx->pc = 0x578748u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x57874c: 0x5060000f  beql        $v1, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x57874Cu;
    {
        const bool branch_taken_0x57874c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x57874c) {
            ctx->pc = 0x578750u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x57874Cu;
            // 0x578750: 0x8e440010  lw          $a0, 0x10($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x57878Cu;
            goto label_57878c;
        }
    }
    ctx->pc = 0x578754u;
    // 0x578754: 0x8c6203bc  lw          $v0, 0x3BC($v1)
    ctx->pc = 0x578754u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 956)));
    // 0x578758: 0x5440000c  bnel        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x578758u;
    {
        const bool branch_taken_0x578758 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x578758) {
            ctx->pc = 0x57875Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x578758u;
            // 0x57875c: 0x8e440010  lw          $a0, 0x10($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x57878Cu;
            goto label_57878c;
        }
    }
    ctx->pc = 0x578760u;
    // 0x578760: 0xc46100b0  lwc1        $f1, 0xB0($v1)
    ctx->pc = 0x578760u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x578764: 0x3c010080  lui         $at, 0x80
    ctx->pc = 0x578764u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)128 << 16));
    // 0x578768: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x578768u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x57876c: 0x0  nop
    ctx->pc = 0x57876cu;
    // NOP
    // 0x578770: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x578770u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x578774: 0x0  nop
    ctx->pc = 0x578774u;
    // NOP
    // 0x578778: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x578778u;
    {
        const bool branch_taken_0x578778 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x57877Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x578778u;
        // 0x57877c: 0x26250020  addiu       $a1, $s1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x578778) {
            ctx->pc = 0x578788u;
            goto label_578788;
        }
    }
    ctx->pc = 0x578780u;
    // 0x578780: 0xc1654aa  jal         func_5952A8
    ctx->pc = 0x578780u;
    SET_GPR_U32(ctx, 31, 0x578788u);
    ctx->pc = 0x578784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x578780u;
    // 0x578784: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5952A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5952A8u, 0x578780u, 0x578788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x578788u;
label_578788:
    // 0x578788: 0x8e440010  lw          $a0, 0x10($s2)
    ctx->pc = 0x578788u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_57878c:
    // 0x57878c: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x57878cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x578790: 0x94820464  lhu         $v0, 0x464($a0)
    ctx->pc = 0x578790u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 1124)));
    // 0x578794: 0x282102b  sltu        $v0, $s4, $v0
    ctx->pc = 0x578794u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x578798: 0x1440ff2b  bnez        $v0, . + 4 + (-0xD5 << 2)
    ctx->pc = 0x578798u;
    {
        const bool branch_taken_0x578798 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x57879Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x578798u;
        // 0x57879c: 0x141880  sll         $v1, $s4, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x578798) {
            ctx->pc = 0x578448u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_578448;
        }
    }
    ctx->pc = 0x5787A0u;
label_5787a0:
    // 0x5787a0: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x5787a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5787a4: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x5787a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5787a8: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x5787a8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5787ac: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x5787acu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5787b0: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x5787b0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5787b4: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x5787b4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5787b8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5787b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5787bc: 0xc7b40080  lwc1        $f20, 0x80($sp)
    ctx->pc = 0x5787bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5787c0: 0x3e00008  jr          $ra
    ctx->pc = 0x5787C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5787C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5787C0u;
        // 0x5787c4: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5787C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5787C8u;
}
