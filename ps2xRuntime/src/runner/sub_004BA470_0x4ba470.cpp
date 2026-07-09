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

// Function: sub_004BA470
// Address: 0x4ba470 - 0x4baf58
void sub_004BA470_0x4ba470(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004BA470_0x4ba470");
#endif

    switch (ctx->pc) {
        case 0x4ba4a4u: goto label_4ba4a4;
        case 0x4ba4b0u: goto label_4ba4b0;
        case 0x4ba4d4u: goto label_4ba4d4;
        case 0x4ba4e4u: goto label_4ba4e4;
        case 0x4ba4f4u: goto label_4ba4f4;
        case 0x4ba500u: goto label_4ba500;
        case 0x4ba59cu: goto label_4ba59c;
        case 0x4ba5e4u: goto label_4ba5e4;
        case 0x4ba5f4u: goto label_4ba5f4;
        case 0x4ba6c8u: goto label_4ba6c8;
        case 0x4ba6e0u: goto label_4ba6e0;
        case 0x4ba6f8u: goto label_4ba6f8;
        case 0x4ba70cu: goto label_4ba70c;
        case 0x4ba754u: goto label_4ba754;
        case 0x4ba79cu: goto label_4ba79c;
        case 0x4ba7bcu: goto label_4ba7bc;
        case 0x4ba7dcu: goto label_4ba7dc;
        case 0x4ba800u: goto label_4ba800;
        case 0x4ba810u: goto label_4ba810;
        case 0x4ba82cu: goto label_4ba82c;
        case 0x4ba88cu: goto label_4ba88c;
        case 0x4ba898u: goto label_4ba898;
        case 0x4ba8b8u: goto label_4ba8b8;
        case 0x4ba8f0u: goto label_4ba8f0;
        case 0x4ba924u: goto label_4ba924;
        case 0x4ba944u: goto label_4ba944;
        case 0x4ba9d0u: goto label_4ba9d0;
        case 0x4baa3cu: goto label_4baa3c;
        case 0x4baa5cu: goto label_4baa5c;
        case 0x4baa7cu: goto label_4baa7c;
        case 0x4baa90u: goto label_4baa90;
        case 0x4bab10u: goto label_4bab10;
        case 0x4bab28u: goto label_4bab28;
        case 0x4bac48u: goto label_4bac48;
        case 0x4bac74u: goto label_4bac74;
        case 0x4bace8u: goto label_4bace8;
        case 0x4bad10u: goto label_4bad10;
        case 0x4bad44u: goto label_4bad44;
        case 0x4bad64u: goto label_4bad64;
        case 0x4bade0u: goto label_4bade0;
        case 0x4bae44u: goto label_4bae44;
        case 0x4bae60u: goto label_4bae60;
        case 0x4bae70u: goto label_4bae70;
        case 0x4bae88u: goto label_4bae88;
        case 0x4baea8u: goto label_4baea8;
        case 0x4baee8u: goto label_4baee8;
        case 0x4baf08u: goto label_4baf08;
        case 0x4baf1cu: goto label_4baf1c;
        case 0x4baf38u: goto label_4baf38;
        default: break;
    }

    ctx->pc = 0x4ba470u;

label_4ba470:
    // 0x4ba470: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x4ba470u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x4ba474: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x4ba474u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x4ba478: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x4ba478u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x4ba47c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4ba47cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ba480: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x4ba480u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x4ba484: 0x27b10010  addiu       $s1, $sp, 0x10
    ctx->pc = 0x4ba484u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4ba488: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x4ba488u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x4ba48c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x4ba48cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ba490: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x4ba490u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x4ba494: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x4ba494u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ba498: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x4ba498u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ba49c: 0xc124422  jal         func_491088
    ctx->pc = 0x4BA49Cu;
    SET_GPR_U32(ctx, 31, 0x4BA4A4u);
    ctx->pc = 0x4BA4A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BA49Cu;
    // 0x4ba4a0: 0x8e040a98  lw          $a0, 0xA98($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2712)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x491088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x491088u, 0x4BA49Cu, 0x4BA4A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BA4A4u;
label_4ba4a4:
    // 0x4ba4a4: 0x8e040a98  lw          $a0, 0xA98($s0)
    ctx->pc = 0x4ba4a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2712)));
    // 0x4ba4a8: 0xc124432  jal         func_4910C8
    ctx->pc = 0x4BA4A8u;
    SET_GPR_U32(ctx, 31, 0x4BA4B0u);
    ctx->pc = 0x4BA4ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BA4A8u;
    // 0x4ba4ac: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4910C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4910C8u, 0x4BA4A8u, 0x4BA4B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BA4B0u;
label_4ba4b0:
    // 0x4ba4b0: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x4ba4b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x4ba4b4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4ba4b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4ba4b8: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x4ba4b8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x4ba4bc: 0x8fa60008  lw          $a2, 0x8($sp)
    ctx->pc = 0x4ba4bcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x4ba4c0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4ba4c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ba4c4: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x4ba4c4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x4ba4c8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4ba4c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ba4cc: 0xc1fce2c  jal         func_7F38B0
    ctx->pc = 0x4BA4CCu;
    SET_GPR_U32(ctx, 31, 0x4BA4D4u);
    ctx->pc = 0x4BA4D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BA4CCu;
    // 0x4ba4d0: 0xafa00024  sw          $zero, 0x24($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F38B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F38B0u, 0x4BA4CCu, 0x4BA4D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BA4D4u;
label_4ba4d4:
    // 0x4ba4d4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4ba4d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ba4d8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4ba4d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ba4dc: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x4BA4DCu;
    SET_GPR_U32(ctx, 31, 0x4BA4E4u);
    ctx->pc = 0x4BA4E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BA4DCu;
    // 0x4ba4e0: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x4BA4DCu, 0x4BA4E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BA4E4u;
label_4ba4e4:
    // 0x4ba4e4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4ba4e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ba4e8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x4ba4e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ba4ec: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4BA4ECu;
    SET_GPR_U32(ctx, 31, 0x4BA4F4u);
    ctx->pc = 0x4BA4F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BA4ECu;
    // 0x4ba4f0: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4BA4ECu, 0x4BA4F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BA4F4u;
label_4ba4f4:
    // 0x4ba4f4: 0xc7ac0024  lwc1        $f12, 0x24($sp)
    ctx->pc = 0x4ba4f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4ba4f8: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4BA4F8u;
    SET_GPR_U32(ctx, 31, 0x4BA500u);
    ctx->pc = 0x4BA4FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BA4F8u;
    // 0x4ba4fc: 0xc7ad0020  lwc1        $f13, 0x20($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4BA4F8u, 0x4BA500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BA500u;
label_4ba500:
    // 0x4ba500: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x4ba500u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    // 0x4ba504: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x4ba504u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4ba508: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x4ba508u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4ba50c: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x4ba50cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4ba510: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x4ba510u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4ba514: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x4ba514u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4ba518: 0x3e00008  jr          $ra
    ctx->pc = 0x4BA518u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4BA51Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BA518u;
        // 0x4ba51c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4BA518u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4BA520u;
    // 0x4ba520: 0x8c83000c  lw          $v1, 0xC($a0)
    ctx->pc = 0x4ba520u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x4ba524: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x4ba524u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4ba528: 0x8c86031c  lw          $a2, 0x31C($a0)
    ctx->pc = 0x4ba528u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 796)));
    // 0x4ba52c: 0x24090002  addiu       $t1, $zero, 0x2
    ctx->pc = 0x4ba52cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4ba530: 0x34630400  ori         $v1, $v1, 0x400
    ctx->pc = 0x4ba530u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1024);
    // 0x4ba534: 0x8c8701c8  lw          $a3, 0x1C8($a0)
    ctx->pc = 0x4ba534u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 456)));
    // 0x4ba538: 0xac83000c  sw          $v1, 0xC($a0)
    ctx->pc = 0x4ba538u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 3));
    // 0x4ba53c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4ba53cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ba540: 0x90c50001  lbu         $a1, 0x1($a2)
    ctx->pc = 0x4ba540u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x4ba544: 0xa4880152  sh          $t0, 0x152($a0)
    ctx->pc = 0x4ba544u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 338), (uint16_t)GPR_U32(ctx, 8));
    // 0x4ba548: 0xa4850150  sh          $a1, 0x150($a0)
    ctx->pc = 0x4ba548u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 336), (uint16_t)GPR_U32(ctx, 5));
    // 0x4ba54c: 0xa0890214  sb          $t1, 0x214($a0)
    ctx->pc = 0x4ba54cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 532), (uint8_t)GPR_U32(ctx, 9));
    // 0x4ba550: 0xac87020c  sw          $a3, 0x20C($a0)
    ctx->pc = 0x4ba550u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 524), GPR_U32(ctx, 7));
    // 0x4ba554: 0xac800208  sw          $zero, 0x208($a0)
    ctx->pc = 0x4ba554u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 520), GPR_U32(ctx, 0));
    // 0x4ba558: 0x3e00008  jr          $ra
    ctx->pc = 0x4BA558u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4BA55Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BA558u;
        // 0x4ba55c: 0xac870210  sw          $a3, 0x210($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 528), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4BA558u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4BA560u;
    // 0x4ba560: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x4ba560u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x4ba564: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x4ba564u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x4ba568: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4ba568u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ba56c: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x4ba56cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x4ba570: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4ba570u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ba574: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x4ba574u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x4ba578: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x4ba578u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x4ba57c: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x4ba57cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x4ba580: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x4ba580u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x4ba584: 0x26130150  addiu       $s3, $s0, 0x150
    ctx->pc = 0x4ba584u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    // 0x4ba588: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x4ba588u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x4ba58c: 0xe7b50098  swc1        $f21, 0x98($sp)
    ctx->pc = 0x4ba58cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 152), bits); }
    // 0x4ba590: 0xe7b40090  swc1        $f20, 0x90($sp)
    ctx->pc = 0x4ba590u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x4ba594: 0xc12e8c6  jal         func_4BA318
    ctx->pc = 0x4BA594u;
    SET_GPR_U32(ctx, 31, 0x4BA59Cu);
    ctx->pc = 0x4BA598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BA594u;
    // 0x4ba598: 0x96070150  lhu         $a3, 0x150($s0) (Delay Slot)
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 336)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BA318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BA318u, 0x4BA594u, 0x4BA59Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BA59Cu;
label_4ba59c:
    // 0x4ba59c: 0x96620002  lhu         $v0, 0x2($s3)
    ctx->pc = 0x4ba59cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 2)));
    // 0x4ba5a0: 0x2444ffff  addiu       $a0, $v0, -0x1
    ctx->pc = 0x4ba5a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x4ba5a4: 0x2c830006  sltiu       $v1, $a0, 0x6
    ctx->pc = 0x4ba5a4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x4ba5a8: 0x106000ea  beqz        $v1, . + 4 + (0xEA << 2)
    ctx->pc = 0x4BA5A8u;
    {
        const bool branch_taken_0x4ba5a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BA5ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BA5A8u;
        // 0x4ba5ac: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ba5a8) {
            ctx->pc = 0x4BA954u;
            goto label_4ba954;
        }
    }
    ctx->pc = 0x4BA5B0u;
    // 0x4ba5b0: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x4ba5b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x4ba5b4: 0x24420540  addiu       $v0, $v0, 0x540
    ctx->pc = 0x4ba5b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1344));
    // 0x4ba5b8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4ba5b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4ba5bc: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4ba5bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4ba5c0: 0x800008  jr          $a0
    ctx->pc = 0x4BA5C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x4BA5C8u: goto label_4ba5c8;
            case 0x4BA760u: goto label_4ba760;
            case 0x4BA7D0u: goto label_4ba7d0;
            case 0x4BA858u: goto label_4ba858;
            case 0x4BA8FCu: goto label_4ba8fc;
            case 0x4BA954u: goto label_4ba954;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4BA5C0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x4BA5C8u;
label_4ba5c8:
    // 0x4ba5c8: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x4ba5c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4ba5cc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4ba5ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ba5d0: 0x8e0601c8  lw          $a2, 0x1C8($s0)
    ctx->pc = 0x4ba5d0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x4ba5d4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4ba5d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ba5d8: 0x34420400  ori         $v0, $v0, 0x400
    ctx->pc = 0x4ba5d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1024);
    // 0x4ba5dc: 0xc152c1a  jal         func_54B068
    ctx->pc = 0x4BA5DCu;
    SET_GPR_U32(ctx, 31, 0x4BA5E4u);
    ctx->pc = 0x4BA5E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BA5DCu;
    // 0x4ba5e0: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54B068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54B068u, 0x4BA5DCu, 0x4BA5E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BA5E4u;
label_4ba5e4:
    // 0x4ba5e4: 0x504000dc  beql        $v0, $zero, . + 4 + (0xDC << 2)
    ctx->pc = 0x4BA5E4u;
    {
        const bool branch_taken_0x4ba5e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4ba5e4) {
            ctx->pc = 0x4BA5E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4BA5E4u;
            // 0x4ba5e8: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4BA958u;
            goto label_4ba958;
        }
    }
    ctx->pc = 0x4BA5ECu;
    // 0x4ba5ec: 0xc14df66  jal         func_537D98
    ctx->pc = 0x4BA5ECu;
    SET_GPR_U32(ctx, 31, 0x4BA5F4u);
    ctx->pc = 0x4BA5F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BA5ECu;
    // 0x4ba5f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x4BA5ECu, 0x4BA5F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BA5F4u;
label_4ba5f4:
    // 0x4ba5f4: 0x8e0601c8  lw          $a2, 0x1C8($s0)
    ctx->pc = 0x4ba5f4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x4ba5f8: 0x3c0500ff  lui         $a1, 0xFF
    ctx->pc = 0x4ba5f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)255 << 16));
    // 0x4ba5fc: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x4ba5fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4ba600: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
    ctx->pc = 0x4ba600u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
    // 0x4ba604: 0x3c02fffd  lui         $v0, 0xFFFD
    ctx->pc = 0x4ba604u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65533 << 16));
    // 0x4ba608: 0x3c0300fb  lui         $v1, 0xFB
    ctx->pc = 0x4ba608u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)251 << 16));
    // 0x4ba60c: 0xc42023  subu        $a0, $a2, $a0
    ctx->pc = 0x4ba60cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x4ba610: 0x3442dddd  ori         $v0, $v0, 0xDDDD
    ctx->pc = 0x4ba610u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)56797);
    // 0x4ba614: 0x858824  and         $s1, $a0, $a1
    ctx->pc = 0x4ba614u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & GPR_U64(ctx, 5));
    // 0x4ba618: 0x3463bbba  ori         $v1, $v1, 0xBBBA
    ctx->pc = 0x4ba618u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)48058);
    // 0x4ba61c: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x4ba61cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x4ba620: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x4ba620u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x4ba624: 0x54600044  bnel        $v1, $zero, . + 4 + (0x44 << 2)
    ctx->pc = 0x4BA624u;
    {
        const bool branch_taken_0x4ba624 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4ba624) {
            ctx->pc = 0x4BA628u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4BA624u;
            // 0x4ba628: 0x8e040324  lw          $a0, 0x324($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4BA738u;
            goto label_4ba738;
        }
    }
    ctx->pc = 0x4BA62Cu;
    // 0x4ba62c: 0x8e030328  lw          $v1, 0x328($s0)
    ctx->pc = 0x4ba62cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x4ba630: 0x3c020080  lui         $v0, 0x80
    ctx->pc = 0x4ba630u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)128 << 16));
    // 0x4ba634: 0x51102a  slt         $v0, $v0, $s1
    ctx->pc = 0x4ba634u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x4ba638: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x4BA638u;
    {
        const bool branch_taken_0x4ba638 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BA63Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BA638u;
        // 0x4ba63c: 0xac660008  sw          $a2, 0x8($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ba638) {
            ctx->pc = 0x4BA680u;
            goto label_4ba680;
        }
    }
    ctx->pc = 0x4BA640u;
    // 0x4ba640: 0x44910800  mtc1        $s1, $f1
    ctx->pc = 0x4ba640u;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4ba644: 0x0  nop
    ctx->pc = 0x4ba644u;
    // NOP
    // 0x4ba648: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x4ba648u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x4ba64c: 0x3c0137b4  lui         $at, 0x37B4
    ctx->pc = 0x4ba64cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14260 << 16));
    // 0x4ba650: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4ba650u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4ba654: 0x3c0143b4  lui         $at, 0x43B4
    ctx->pc = 0x4ba654u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17332 << 16));
    // 0x4ba658: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4ba658u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4ba65c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x4ba65cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4ba660: 0x3c013c30  lui         $at, 0x3C30
    ctx->pc = 0x4ba660u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15408 << 16));
    // 0x4ba664: 0x34218381  ori         $at, $at, 0x8381
    ctx->pc = 0x4ba664u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)33665);
    // 0x4ba668: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x4ba668u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x4ba66c: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x4ba66cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x4ba670: 0xa20203fc  sb          $v0, 0x3FC($s0)
    ctx->pc = 0x4ba670u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1020), (uint8_t)GPR_U32(ctx, 2));
    // 0x4ba674: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x4ba674u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x4ba678: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x4BA678u;
    {
        const bool branch_taken_0x4ba678 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BA67Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BA678u;
        // 0x4ba67c: 0x46030502  mul.s       $f20, $f0, $f3 (Delay Slot)
        ctx->f[20] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ba678) {
            ctx->pc = 0x4BA6A4u;
            goto label_4ba6a4;
        }
    }
    ctx->pc = 0x4BA680u;
label_4ba680:
    // 0x4ba680: 0x44910800  mtc1        $s1, $f1
    ctx->pc = 0x4ba680u;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4ba684: 0x0  nop
    ctx->pc = 0x4ba684u;
    // NOP
    // 0x4ba688: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x4ba688u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x4ba68c: 0x3c013479  lui         $at, 0x3479
    ctx->pc = 0x4ba68cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)13433 << 16));
    // 0x4ba690: 0x3421c190  ori         $at, $at, 0xC190
    ctx->pc = 0x4ba690u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)49552);
    // 0x4ba694: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4ba694u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4ba698: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x4ba698u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x4ba69c: 0xa20203fc  sb          $v0, 0x3FC($s0)
    ctx->pc = 0x4ba69cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1020), (uint8_t)GPR_U32(ctx, 2));
    // 0x4ba6a0: 0x46000d02  mul.s       $f20, $f1, $f0
    ctx->pc = 0x4ba6a0u;
    ctx->f[20] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
label_4ba6a4:
    // 0x4ba6a4: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x4ba6a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x4ba6a8: 0x2407001a  addiu       $a3, $zero, 0x1A
    ctx->pc = 0x4ba6a8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x4ba6ac: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x4ba6acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x4ba6b0: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x4ba6b0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ba6b4: 0x8e06032c  lw          $a2, 0x32C($s0)
    ctx->pc = 0x4ba6b4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    // 0x4ba6b8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4ba6b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4ba6bc: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4ba6bcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4ba6c0: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4BA6C0u;
    SET_GPR_U32(ctx, 31, 0x4BA6C8u);
    ctx->pc = 0x4BA6C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BA6C0u;
    // 0x4ba6c4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4BA6C0u, 0x4BA6C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BA6C8u;
label_4ba6c8:
    // 0x4ba6c8: 0xa2000214  sb          $zero, 0x214($s0)
    ctx->pc = 0x4ba6c8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 0));
    // 0x4ba6cc: 0x2406001a  addiu       $a2, $zero, 0x1A
    ctx->pc = 0x4ba6ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x4ba6d0: 0xae000208  sw          $zero, 0x208($s0)
    ctx->pc = 0x4ba6d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 520), GPR_U32(ctx, 0));
    // 0x4ba6d4: 0x8e040328  lw          $a0, 0x328($s0)
    ctx->pc = 0x4ba6d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x4ba6d8: 0xc1e975c  jal         func_7A5D70
    ctx->pc = 0x4BA6D8u;
    SET_GPR_U32(ctx, 31, 0x4BA6E0u);
    ctx->pc = 0x4BA6DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BA6D8u;
    // 0x4ba6dc: 0x8e05032c  lw          $a1, 0x32C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5D70u, 0x4BA6D8u, 0x4BA6E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BA6E0u;
label_4ba6e0:
    // 0x4ba6e0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x4ba6e0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ba6e4: 0x12400012  beqz        $s2, . + 4 + (0x12 << 2)
    ctx->pc = 0x4BA6E4u;
    {
        const bool branch_taken_0x4ba6e4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BA6E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BA6E4u;
        // 0x4ba6e8: 0x2414007c  addiu       $s4, $zero, 0x7C (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ba6e4) {
            ctx->pc = 0x4BA730u;
            goto label_4ba730;
        }
    }
    ctx->pc = 0x4BA6ECu;
    // 0x4ba6ec: 0x3c014b80  lui         $at, 0x4B80
    ctx->pc = 0x4ba6ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)19328 << 16));
    // 0x4ba6f0: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x4ba6f0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x4ba6f4: 0x8e040328  lw          $a0, 0x328($s0)
    ctx->pc = 0x4ba6f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
label_4ba6f8:
    // 0x4ba6f8: 0x3227ffff  andi        $a3, $s1, 0xFFFF
    ctx->pc = 0x4ba6f8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x4ba6fc: 0x8e05032c  lw          $a1, 0x32C($s0)
    ctx->pc = 0x4ba6fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    // 0x4ba700: 0x2406001a  addiu       $a2, $zero, 0x1A
    ctx->pc = 0x4ba700u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x4ba704: 0xc1e976e  jal         func_7A5DB8
    ctx->pc = 0x4BA704u;
    SET_GPR_U32(ctx, 31, 0x4BA70Cu);
    ctx->pc = 0x4BA708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BA704u;
    // 0x4ba708: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5DB8u, 0x4BA704u, 0x4BA70Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BA70Cu;
label_4ba70c:
    // 0x4ba70c: 0x541018  mult        $v0, $v0, $s4
    ctx->pc = 0x4ba70cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 20); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x4ba710: 0x8e03032c  lw          $v1, 0x32C($s0)
    ctx->pc = 0x4ba710u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    // 0x4ba714: 0x4615a002  mul.s       $f0, $f20, $f21
    ctx->pc = 0x4ba714u;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[21]);
    // 0x4ba718: 0x232202b  sltu        $a0, $s1, $s2
    ctx->pc = 0x4ba718u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x4ba71c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x4ba71cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x4ba720: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x4ba720u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x4ba724: 0xe4410020  swc1        $f1, 0x20($v0)
    ctx->pc = 0x4ba724u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 32), bits); }
    // 0x4ba728: 0x5480fff3  bnel        $a0, $zero, . + 4 + (-0xD << 2)
    ctx->pc = 0x4BA728u;
    {
        const bool branch_taken_0x4ba728 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x4ba728) {
            ctx->pc = 0x4BA72Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4BA728u;
            // 0x4ba72c: 0x8e040328  lw          $a0, 0x328($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4BA6F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4ba6f8;
        }
    }
    ctx->pc = 0x4BA730u;
label_4ba730:
    // 0x4ba730: 0x10000087  b           . + 4 + (0x87 << 2)
    ctx->pc = 0x4BA730u;
    {
        const bool branch_taken_0x4ba730 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BA734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BA730u;
        // 0x4ba734: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ba730) {
            ctx->pc = 0x4BA950u;
            goto label_4ba950;
        }
    }
    ctx->pc = 0x4BA738u;
label_4ba738:
    // 0x4ba738: 0x24070015  addiu       $a3, $zero, 0x15
    ctx->pc = 0x4ba738u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x4ba73c: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x4ba73cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x4ba740: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x4ba740u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ba744: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4ba744u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4ba748: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4ba748u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4ba74c: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4BA74Cu;
    SET_GPR_U32(ctx, 31, 0x4BA754u);
    ctx->pc = 0x4BA750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BA74Cu;
    // 0x4ba750: 0x8e06032c  lw          $a2, 0x32C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4BA74Cu, 0x4BA754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BA754u;
label_4ba754:
    // 0x4ba754: 0xae000208  sw          $zero, 0x208($s0)
    ctx->pc = 0x4ba754u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 520), GPR_U32(ctx, 0));
    // 0x4ba758: 0x1000007c  b           . + 4 + (0x7C << 2)
    ctx->pc = 0x4BA758u;
    {
        const bool branch_taken_0x4ba758 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BA75Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BA758u;
        // 0x4ba75c: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ba758) {
            ctx->pc = 0x4BA94Cu;
            goto label_4ba94c;
        }
    }
    ctx->pc = 0x4BA760u;
label_4ba760:
    // 0x4ba760: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x4ba760u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4ba764: 0x34420400  ori         $v0, $v0, 0x400
    ctx->pc = 0x4ba764u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1024);
    // 0x4ba768: 0x30430004  andi        $v1, $v0, 0x4
    ctx->pc = 0x4ba768u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x4ba76c: 0x10600079  beqz        $v1, . + 4 + (0x79 << 2)
    ctx->pc = 0x4BA76Cu;
    {
        const bool branch_taken_0x4ba76c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BA770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BA76Cu;
        // 0x4ba770: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ba76c) {
            ctx->pc = 0x4BA954u;
            goto label_4ba954;
        }
    }
    ctx->pc = 0x4BA774u;
    // 0x4ba774: 0x8fa50020  lw          $a1, 0x20($sp)
    ctx->pc = 0x4ba774u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4ba778: 0x2406fffb  addiu       $a2, $zero, -0x5
    ctx->pc = 0x4ba778u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x4ba77c: 0x8e030328  lw          $v1, 0x328($s0)
    ctx->pc = 0x4ba77cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x4ba780: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4ba780u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ba784: 0xae0501c8  sw          $a1, 0x1C8($s0)
    ctx->pc = 0x4ba784u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 456), GPR_U32(ctx, 5));
    // 0x4ba788: 0xac650008  sw          $a1, 0x8($v1)
    ctx->pc = 0x4ba788u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 5));
    // 0x4ba78c: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x4ba78cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4ba790: 0x461024  and         $v0, $v0, $a2
    ctx->pc = 0x4ba790u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 6));
    // 0x4ba794: 0xc14df66  jal         func_537D98
    ctx->pc = 0x4BA794u;
    SET_GPR_U32(ctx, 31, 0x4BA79Cu);
    ctx->pc = 0x4BA798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BA794u;
    // 0x4ba798: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x4BA794u, 0x4BA79Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BA79Cu;
label_4ba79c:
    // 0x4ba79c: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x4ba79cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x4ba7a0: 0x24070015  addiu       $a3, $zero, 0x15
    ctx->pc = 0x4ba7a0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x4ba7a4: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x4ba7a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x4ba7a8: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x4ba7a8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ba7ac: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4ba7acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4ba7b0: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4ba7b0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4ba7b4: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4BA7B4u;
    SET_GPR_U32(ctx, 31, 0x4BA7BCu);
    ctx->pc = 0x4BA7B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BA7B4u;
    // 0x4ba7b8: 0x8e06032c  lw          $a2, 0x32C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4BA7B4u, 0x4BA7BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BA7BCu;
label_4ba7bc:
    // 0x4ba7bc: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x4ba7bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4ba7c0: 0xa6630002  sh          $v1, 0x2($s3)
    ctx->pc = 0x4ba7c0u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x4ba7c4: 0xae000208  sw          $zero, 0x208($s0)
    ctx->pc = 0x4ba7c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 520), GPR_U32(ctx, 0));
    // 0x4ba7c8: 0x10000062  b           . + 4 + (0x62 << 2)
    ctx->pc = 0x4BA7C8u;
    {
        const bool branch_taken_0x4ba7c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BA7CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BA7C8u;
        // 0x4ba7cc: 0xa2000214  sb          $zero, 0x214($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ba7c8) {
            ctx->pc = 0x4BA954u;
            goto label_4ba954;
        }
    }
    ctx->pc = 0x4BA7D0u;
label_4ba7d0:
    // 0x4ba7d0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4ba7d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ba7d4: 0xc152c0c  jal         func_54B030
    ctx->pc = 0x4BA7D4u;
    SET_GPR_U32(ctx, 31, 0x4BA7DCu);
    ctx->pc = 0x4BA7D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BA7D4u;
    // 0x4ba7d8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54B030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54B030u, 0x4BA7D4u, 0x4BA7DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BA7DCu;
label_4ba7dc:
    // 0x4ba7dc: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x4BA7DCu;
    {
        const bool branch_taken_0x4ba7dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BA7E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BA7DCu;
        // 0x4ba7e0: 0x24030005  addiu       $v1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ba7dc) {
            ctx->pc = 0x4BA808u;
            goto label_4ba808;
        }
    }
    ctx->pc = 0x4BA7E4u;
    // 0x4ba7e4: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x4ba7e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4ba7e8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4ba7e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ba7ec: 0x2405004b  addiu       $a1, $zero, 0x4B
    ctx->pc = 0x4ba7ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 75));
    // 0x4ba7f0: 0x34420400  ori         $v0, $v0, 0x400
    ctx->pc = 0x4ba7f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1024);
    // 0x4ba7f4: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x4ba7f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x4ba7f8: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x4BA7F8u;
    SET_GPR_U32(ctx, 31, 0x4BA800u);
    ctx->pc = 0x4BA7FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BA7F8u;
    // 0x4ba7fc: 0xa6630002  sh          $v1, 0x2($s3) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 19), 2), (uint16_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x4BA7F8u, 0x4BA800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BA800u;
label_4ba800:
    // 0x4ba800: 0x10000054  b           . + 4 + (0x54 << 2)
    ctx->pc = 0x4BA800u;
    {
        const bool branch_taken_0x4ba800 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BA804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BA800u;
        // 0x4ba804: 0xa6620004  sh          $v0, 0x4($s3) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 19), 4), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ba800) {
            ctx->pc = 0x4BA954u;
            goto label_4ba954;
        }
    }
    ctx->pc = 0x4BA808u;
label_4ba808:
    // 0x4ba808: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4BA808u;
    SET_GPR_U32(ctx, 31, 0x4BA810u);
    ctx->pc = 0x4BA80Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BA808u;
    // 0x4ba80c: 0x8e040324  lw          $a0, 0x324($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4BA808u, 0x4BA810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BA810u;
label_4ba810:
    // 0x4ba810: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x4ba810u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4ba814: 0x24030015  addiu       $v1, $zero, 0x15
    ctx->pc = 0x4ba814u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x4ba818: 0x5443004f  bnel        $v0, $v1, . + 4 + (0x4F << 2)
    ctx->pc = 0x4BA818u;
    {
        const bool branch_taken_0x4ba818 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4ba818) {
            ctx->pc = 0x4BA81Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4BA818u;
            // 0x4ba81c: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4BA958u;
            goto label_4ba958;
        }
    }
    ctx->pc = 0x4BA820u;
    // 0x4ba820: 0x260408e4  addiu       $a0, $s0, 0x8E4
    ctx->pc = 0x4ba820u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2276));
    // 0x4ba824: 0xc1ea96c  jal         func_7AA5B0
    ctx->pc = 0x4BA824u;
    SET_GPR_U32(ctx, 31, 0x4BA82Cu);
    ctx->pc = 0x4BA828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BA824u;
    // 0x4ba828: 0x24050015  addiu       $a1, $zero, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA5B0u, 0x4BA824u, 0x4BA82Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BA82Cu;
label_4ba82c:
    // 0x4ba82c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4ba82cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4ba830: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4ba830u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4ba834: 0x0  nop
    ctx->pc = 0x4ba834u;
    // NOP
    // 0x4ba838: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x4ba838u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4ba83c: 0x0  nop
    ctx->pc = 0x4ba83cu;
    // NOP
    // 0x4ba840: 0x45000044  bc1f        . + 4 + (0x44 << 2)
    ctx->pc = 0x4BA840u;
    {
        const bool branch_taken_0x4ba840 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4BA844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BA840u;
        // 0x4ba844: 0x2403fbff  addiu       $v1, $zero, -0x401 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966271));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ba840) {
            ctx->pc = 0x4BA954u;
            goto label_4ba954;
        }
    }
    ctx->pc = 0x4BA848u;
    // 0x4ba848: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x4ba848u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4ba84c: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4ba84cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4ba850: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x4BA850u;
    {
        const bool branch_taken_0x4ba850 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BA854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BA850u;
        // 0x4ba854: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ba850) {
            ctx->pc = 0x4BA954u;
            goto label_4ba954;
        }
    }
    ctx->pc = 0x4BA858u;
label_4ba858:
    // 0x4ba858: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x4ba858u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4ba85c: 0x3404ffff  ori         $a0, $zero, 0xFFFF
    ctx->pc = 0x4ba85cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x4ba860: 0x34630400  ori         $v1, $v1, 0x400
    ctx->pc = 0x4ba860u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1024);
    // 0x4ba864: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x4ba864u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x4ba868: 0x96620004  lhu         $v0, 0x4($s3)
    ctx->pc = 0x4ba868u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x4ba86c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x4ba86cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x4ba870: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x4ba870u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4ba874: 0x14640037  bne         $v1, $a0, . + 4 + (0x37 << 2)
    ctx->pc = 0x4BA874u;
    {
        const bool branch_taken_0x4ba874 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x4BA878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BA874u;
        // 0x4ba878: 0xa6620004  sh          $v0, 0x4($s3) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 19), 4), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ba874) {
            ctx->pc = 0x4BA954u;
            goto label_4ba954;
        }
    }
    ctx->pc = 0x4BA87Cu;
    // 0x4ba87c: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x4ba87cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4ba880: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4ba880u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ba884: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4BA884u;
    SET_GPR_U32(ctx, 31, 0x4BA88Cu);
    ctx->pc = 0x4BA888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BA884u;
    // 0x4ba888: 0x260601b0  addiu       $a2, $s0, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4BA884u, 0x4BA88Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BA88Cu;
label_4ba88c:
    // 0x4ba88c: 0xc7ad0010  lwc1        $f13, 0x10($sp)
    ctx->pc = 0x4ba88cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x4ba890: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4BA890u;
    SET_GPR_U32(ctx, 31, 0x4BA898u);
    ctx->pc = 0x4BA894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BA890u;
    // 0x4ba894: 0xc7ac0014  lwc1        $f12, 0x14($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4BA890u, 0x4BA898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BA898u;
label_4ba898:
    // 0x4ba898: 0x8e0401c8  lw          $a0, 0x1C8($s0)
    ctx->pc = 0x4ba898u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x4ba89c: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x4ba89cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x4ba8a0: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4ba8a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4ba8a4: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x4ba8a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x4ba8a8: 0x822023  subu        $a0, $a0, $v0
    ctx->pc = 0x4ba8a8u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x4ba8ac: 0x838824  and         $s1, $a0, $v1
    ctx->pc = 0x4ba8acu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x4ba8b0: 0xc14df66  jal         func_537D98
    ctx->pc = 0x4BA8B0u;
    SET_GPR_U32(ctx, 31, 0x4BA8B8u);
    ctx->pc = 0x4BA8B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BA8B0u;
    // 0x4ba8b4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x4BA8B0u, 0x4BA8B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BA8B8u;
label_4ba8b8:
    // 0x4ba8b8: 0x3c020080  lui         $v0, 0x80
    ctx->pc = 0x4ba8b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)128 << 16));
    // 0x4ba8bc: 0x51102a  slt         $v0, $v0, $s1
    ctx->pc = 0x4ba8bcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x4ba8c0: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x4BA8C0u;
    {
        const bool branch_taken_0x4ba8c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4ba8c0) {
            ctx->pc = 0x4BA8C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4BA8C0u;
            // 0x4ba8c4: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4BA8CCu;
            goto label_4ba8cc;
        }
    }
    ctx->pc = 0x4BA8C8u;
    // 0x4ba8c8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x4ba8c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_4ba8cc:
    // 0x4ba8cc: 0xa20203fc  sb          $v0, 0x3FC($s0)
    ctx->pc = 0x4ba8ccu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1020), (uint8_t)GPR_U32(ctx, 2));
    // 0x4ba8d0: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x4ba8d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x4ba8d4: 0x2407001c  addiu       $a3, $zero, 0x1C
    ctx->pc = 0x4ba8d4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x4ba8d8: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x4ba8d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x4ba8dc: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x4ba8dcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ba8e0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4ba8e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4ba8e4: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4ba8e4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4ba8e8: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4BA8E8u;
    SET_GPR_U32(ctx, 31, 0x4BA8F0u);
    ctx->pc = 0x4BA8ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BA8E8u;
    // 0x4ba8ec: 0x8e06032c  lw          $a2, 0x32C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4BA8E8u, 0x4BA8F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BA8F0u;
label_4ba8f0:
    // 0x4ba8f0: 0xae000208  sw          $zero, 0x208($s0)
    ctx->pc = 0x4ba8f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 520), GPR_U32(ctx, 0));
    // 0x4ba8f4: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x4BA8F4u;
    {
        const bool branch_taken_0x4ba8f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BA8F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BA8F4u;
        // 0x4ba8f8: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ba8f4) {
            ctx->pc = 0x4BA94Cu;
            goto label_4ba94c;
        }
    }
    ctx->pc = 0x4BA8FCu;
label_4ba8fc:
    // 0x4ba8fc: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x4ba8fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4ba900: 0x34430400  ori         $v1, $v0, 0x400
    ctx->pc = 0x4ba900u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1024);
    // 0x4ba904: 0x30620004  andi        $v0, $v1, 0x4
    ctx->pc = 0x4ba904u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x4ba908: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x4BA908u;
    {
        const bool branch_taken_0x4ba908 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BA90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BA908u;
        // 0x4ba90c: 0xae03000c  sw          $v1, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ba908) {
            ctx->pc = 0x4BA954u;
            goto label_4ba954;
        }
    }
    ctx->pc = 0x4BA910u;
    // 0x4ba910: 0x2402fffb  addiu       $v0, $zero, -0x5
    ctx->pc = 0x4ba910u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x4ba914: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4ba914u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ba918: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x4ba918u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x4ba91c: 0xc14df66  jal         func_537D98
    ctx->pc = 0x4BA91Cu;
    SET_GPR_U32(ctx, 31, 0x4BA924u);
    ctx->pc = 0x4BA920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BA91Cu;
    // 0x4ba920: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x4BA91Cu, 0x4BA924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BA924u;
label_4ba924:
    // 0x4ba924: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x4ba924u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x4ba928: 0x2407001e  addiu       $a3, $zero, 0x1E
    ctx->pc = 0x4ba928u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x4ba92c: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x4ba92cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x4ba930: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x4ba930u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ba934: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4ba934u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4ba938: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4ba938u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4ba93c: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4BA93Cu;
    SET_GPR_U32(ctx, 31, 0x4BA944u);
    ctx->pc = 0x4BA940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BA93Cu;
    // 0x4ba940: 0x8e06032c  lw          $a2, 0x32C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4BA93Cu, 0x4BA944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BA944u;
label_4ba944:
    // 0x4ba944: 0xae000208  sw          $zero, 0x208($s0)
    ctx->pc = 0x4ba944u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 520), GPR_U32(ctx, 0));
    // 0x4ba948: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4ba948u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4ba94c:
    // 0x4ba94c: 0xa2000214  sb          $zero, 0x214($s0)
    ctx->pc = 0x4ba94cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 0));
label_4ba950:
    // 0x4ba950: 0xa6620002  sh          $v0, 0x2($s3)
    ctx->pc = 0x4ba950u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 2), (uint16_t)GPR_U32(ctx, 2));
label_4ba954:
    // 0x4ba954: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x4ba954u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_4ba958:
    // 0x4ba958: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4ba958u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ba95c: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x4ba95cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4ba960: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x4ba960u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4ba964: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x4ba964u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4ba968: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x4ba968u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4ba96c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x4ba96cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4ba970: 0xc7b50098  lwc1        $f21, 0x98($sp)
    ctx->pc = 0x4ba970u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x4ba974: 0xc7b40090  lwc1        $f20, 0x90($sp)
    ctx->pc = 0x4ba974u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4ba978: 0x3e00008  jr          $ra
    ctx->pc = 0x4BA978u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4BA97Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BA978u;
        // 0x4ba97c: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4BA978u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4BA980u;
    // 0x4ba980: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4ba980u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4ba984: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x4ba984u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4ba988: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4ba988u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4ba98c: 0x2407001f  addiu       $a3, $zero, 0x1F
    ctx->pc = 0x4ba98cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x4ba990: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4ba990u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4ba994: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4ba994u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ba998: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4ba998u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4ba99c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4ba99cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4ba9a0: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x4ba9a0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ba9a4: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x4ba9a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4ba9a8: 0x8e03031c  lw          $v1, 0x31C($s0)
    ctx->pc = 0x4ba9a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x4ba9ac: 0x34420400  ori         $v0, $v0, 0x400
    ctx->pc = 0x4ba9acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1024);
    // 0x4ba9b0: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x4ba9b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x4ba9b4: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x4ba9b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x4ba9b8: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x4ba9b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x4ba9bc: 0x90620001  lbu         $v0, 0x1($v1)
    ctx->pc = 0x4ba9bcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x4ba9c0: 0x8e06032c  lw          $a2, 0x32C($s0)
    ctx->pc = 0x4ba9c0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    // 0x4ba9c4: 0xa6090152  sh          $t1, 0x152($s0)
    ctx->pc = 0x4ba9c4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 338), (uint16_t)GPR_U32(ctx, 9));
    // 0x4ba9c8: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4BA9C8u;
    SET_GPR_U32(ctx, 31, 0x4BA9D0u);
    ctx->pc = 0x4BA9CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BA9C8u;
    // 0x4ba9cc: 0xa6020150  sh          $v0, 0x150($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 336), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4BA9C8u, 0x4BA9D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BA9D0u;
label_4ba9d0:
    // 0x4ba9d0: 0xae000208  sw          $zero, 0x208($s0)
    ctx->pc = 0x4ba9d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 520), GPR_U32(ctx, 0));
    // 0x4ba9d4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4ba9d4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ba9d8: 0xa2000214  sb          $zero, 0x214($s0)
    ctx->pc = 0x4ba9d8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 0));
    // 0x4ba9dc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4ba9dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4ba9e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4ba9e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4ba9e4: 0x3e00008  jr          $ra
    ctx->pc = 0x4BA9E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4BA9E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BA9E4u;
        // 0x4ba9e8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4BA9E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4BA9ECu;
    // 0x4ba9ec: 0x0  nop
    ctx->pc = 0x4ba9ecu;
    // NOP
    // 0x4ba9f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4ba9f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x4ba9f4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4ba9f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4ba9f8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4ba9f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x4ba9fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4ba9fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4baa00: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4baa00u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4baa04: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x4baa04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x4baa08: 0x96110152  lhu         $s1, 0x152($s0)
    ctx->pc = 0x4baa08u;
    SET_GPR_U32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 338)));
    // 0x4baa0c: 0x16220028  bne         $s1, $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x4BAA0Cu;
    {
        const bool branch_taken_0x4baa0c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x4BAA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BAA0Cu;
        // 0x4baa10: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4baa0c) {
            ctx->pc = 0x4BAAB0u;
            goto label_4baab0;
        }
    }
    ctx->pc = 0x4BAA14u;
    // 0x4baa14: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x4baa14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4baa18: 0x30620001  andi        $v0, $v1, 0x1
    ctx->pc = 0x4baa18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x4baa1c: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x4BAA1Cu;
    {
        const bool branch_taken_0x4baa1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4BAA20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BAA1Cu;
        // 0x4baa20: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4baa1c) {
            ctx->pc = 0x4BAA6Cu;
            goto label_4baa6c;
        }
    }
    ctx->pc = 0x4BAA24u;
    // 0x4baa24: 0x30620004  andi        $v0, $v1, 0x4
    ctx->pc = 0x4baa24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x4baa28: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x4BAA28u;
    {
        const bool branch_taken_0x4baa28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BAA2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BAA28u;
        // 0x4baa2c: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4baa28) {
            ctx->pc = 0x4BAAACu;
            goto label_4baaac;
        }
    }
    ctx->pc = 0x4BAA30u;
    // 0x4baa30: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x4baa30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x4baa34: 0xc14df66  jal         func_537D98
    ctx->pc = 0x4BAA34u;
    SET_GPR_U32(ctx, 31, 0x4BAA3Cu);
    ctx->pc = 0x4BAA38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BAA34u;
    // 0x4baa38: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x4BAA34u, 0x4BAA3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BAA3Cu;
label_4baa3c:
    // 0x4baa3c: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x4baa3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x4baa40: 0x2407001e  addiu       $a3, $zero, 0x1E
    ctx->pc = 0x4baa40u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x4baa44: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x4baa44u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x4baa48: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x4baa48u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4baa4c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4baa4cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4baa50: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4baa50u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4baa54: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4BAA54u;
    SET_GPR_U32(ctx, 31, 0x4BAA5Cu);
    ctx->pc = 0x4BAA58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BAA54u;
    // 0x4baa58: 0x8e06032c  lw          $a2, 0x32C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4BAA54u, 0x4BAA5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BAA5Cu;
label_4baa5c:
    // 0x4baa5c: 0xae000208  sw          $zero, 0x208($s0)
    ctx->pc = 0x4baa5cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 520), GPR_U32(ctx, 0));
    // 0x4baa60: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4baa60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4baa64: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x4BAA64u;
    {
        const bool branch_taken_0x4baa64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BAA68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BAA64u;
        // 0x4baa68: 0xa2000214  sb          $zero, 0x214($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4baa64) {
            ctx->pc = 0x4BAAB0u;
            goto label_4baab0;
        }
    }
    ctx->pc = 0x4BAA6Cu;
label_4baa6c:
    // 0x4baa6c: 0x8e040a98  lw          $a0, 0xA98($s0)
    ctx->pc = 0x4baa6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2712)));
    // 0x4baa70: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x4baa70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x4baa74: 0xc1243c6  jal         func_490F18
    ctx->pc = 0x4BAA74u;
    SET_GPR_U32(ctx, 31, 0x4BAA7Cu);
    ctx->pc = 0x4BAA78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BAA74u;
    // 0x4baa78: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x490F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x490F18u, 0x4BAA74u, 0x4BAA7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BAA7Cu;
label_4baa7c:
    // 0x4baa7c: 0x1451000c  bne         $v0, $s1, . + 4 + (0xC << 2)
    ctx->pc = 0x4BAA7Cu;
    {
        const bool branch_taken_0x4baa7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x4BAA80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BAA7Cu;
        // 0x4baa80: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4baa7c) {
            ctx->pc = 0x4BAAB0u;
            goto label_4baab0;
        }
    }
    ctx->pc = 0x4BAA84u;
    // 0x4baa84: 0x8e040a98  lw          $a0, 0xA98($s0)
    ctx->pc = 0x4baa84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2712)));
    // 0x4baa88: 0xc1243cc  jal         func_490F30
    ctx->pc = 0x4BAA88u;
    SET_GPR_U32(ctx, 31, 0x4BAA90u);
    ctx->pc = 0x4BAA8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BAA88u;
    // 0x4baa8c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x490F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x490F30u, 0x4BAA88u, 0x4BAA90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BAA90u;
label_4baa90:
    // 0x4baa90: 0x8e020a98  lw          $v0, 0xA98($s0)
    ctx->pc = 0x4baa90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2712)));
    // 0x4baa94: 0x3c013d4c  lui         $at, 0x3D4C
    ctx->pc = 0x4baa94u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15692 << 16));
    // 0x4baa98: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4baa98u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4baa9c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4baa9cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4baaa0: 0xc4400048  lwc1        $f0, 0x48($v0)
    ctx->pc = 0x4baaa0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4baaa4: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x4baaa4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x4baaa8: 0xe4400048  swc1        $f0, 0x48($v0)
    ctx->pc = 0x4baaa8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 72), bits); }
label_4baaac:
    // 0x4baaac: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4baaacu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4baab0:
    // 0x4baab0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x4baab0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4baab4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x4baab4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4baab8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4baab8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4baabc: 0x3e00008  jr          $ra
    ctx->pc = 0x4BAABCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4BAAC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BAABCu;
        // 0x4baac0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4BAABCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4BAAC4u;
    // 0x4baac4: 0x0  nop
    ctx->pc = 0x4baac4u;
    // NOP
    // 0x4baac8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4baac8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4baacc: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x4baaccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4baad0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4baad0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4baad4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4baad4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4baad8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4baad8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4baadc: 0x26050150  addiu       $a1, $s0, 0x150
    ctx->pc = 0x4baadcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    // 0x4baae0: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x4baae0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4baae4: 0x8e04031c  lw          $a0, 0x31C($s0)
    ctx->pc = 0x4baae4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x4baae8: 0x34420400  ori         $v0, $v0, 0x400
    ctx->pc = 0x4baae8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1024);
    // 0x4baaec: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x4baaecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x4baaf0: 0x90830001  lbu         $v1, 0x1($a0)
    ctx->pc = 0x4baaf0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x4baaf4: 0xa6030150  sh          $v1, 0x150($s0)
    ctx->pc = 0x4baaf4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 336), (uint16_t)GPR_U32(ctx, 3));
    // 0x4baaf8: 0xa4a60002  sh          $a2, 0x2($a1)
    ctx->pc = 0x4baaf8u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 2), (uint16_t)GPR_U32(ctx, 6));
    // 0x4baafc: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x4baafcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x4bab00: 0x90430003  lbu         $v1, 0x3($v0)
    ctx->pc = 0x4bab00u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x4bab04: 0xa4a30006  sh          $v1, 0x6($a1)
    ctx->pc = 0x4bab04u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 6), (uint16_t)GPR_U32(ctx, 3));
    // 0x4bab08: 0xc1243c6  jal         func_490F18
    ctx->pc = 0x4BAB08u;
    SET_GPR_U32(ctx, 31, 0x4BAB10u);
    ctx->pc = 0x4BAB0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BAB08u;
    // 0x4bab0c: 0x8e040a98  lw          $a0, 0xA98($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2712)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x490F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x490F18u, 0x4BAB08u, 0x4BAB10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BAB10u;
label_4bab10:
    // 0x4bab10: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4bab10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4bab14: 0x1443004a  bne         $v0, $v1, . + 4 + (0x4A << 2)
    ctx->pc = 0x4BAB14u;
    {
        const bool branch_taken_0x4bab14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4bab14) {
            ctx->pc = 0x4BAC40u;
            goto label_4bac40;
        }
    }
    ctx->pc = 0x4BAB1Cu;
    // 0x4bab1c: 0x8e040a98  lw          $a0, 0xA98($s0)
    ctx->pc = 0x4bab1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2712)));
    // 0x4bab20: 0xc1243cc  jal         func_490F30
    ctx->pc = 0x4BAB20u;
    SET_GPR_U32(ctx, 31, 0x4BAB28u);
    ctx->pc = 0x4BAB24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BAB20u;
    // 0x4bab24: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x490F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x490F30u, 0x4BAB20u, 0x4BAB28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BAB28u;
label_4bab28:
    // 0x4bab28: 0x8e020a98  lw          $v0, 0xA98($s0)
    ctx->pc = 0x4bab28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2712)));
    // 0x4bab2c: 0x3c01bc23  lui         $at, 0xBC23
    ctx->pc = 0x4bab2cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48163 << 16));
    // 0x4bab30: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x4bab30u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x4bab34: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4bab34u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4bab38: 0xc4410040  lwc1        $f1, 0x40($v0)
    ctx->pc = 0x4bab38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4bab3c: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x4bab3cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4bab40: 0x0  nop
    ctx->pc = 0x4bab40u;
    // NOP
    // 0x4bab44: 0x4502000a  bc1fl       . + 4 + (0xA << 2)
    ctx->pc = 0x4BAB44u;
    {
        const bool branch_taken_0x4bab44 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4bab44) {
            ctx->pc = 0x4BAB48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4BAB44u;
            // 0x4bab48: 0xe4400040  swc1        $f0, 0x40($v0) (Delay Slot)
            { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 64), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4BAB70u;
            goto label_4bab70;
        }
    }
    ctx->pc = 0x4BAB4Cu;
    // 0x4bab4c: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x4bab4cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x4bab50: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x4bab50u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x4bab54: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4bab54u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4bab58: 0x0  nop
    ctx->pc = 0x4bab58u;
    // NOP
    // 0x4bab5c: 0x46000829  min.s       $f0, $f1, $f0
    ctx->pc = 0x4bab5cu;
    ctx->f[0] = std::min(ctx->f[1], ctx->f[0]);
    // 0x4bab60: 0xe4400040  swc1        $f0, 0x40($v0)
    ctx->pc = 0x4bab60u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 64), bits); }
    // 0x4bab64: 0x3c01bc23  lui         $at, 0xBC23
    ctx->pc = 0x4bab64u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48163 << 16));
    // 0x4bab68: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x4bab68u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x4bab6c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4bab6cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_4bab70:
    // 0x4bab70: 0x8e020a98  lw          $v0, 0xA98($s0)
    ctx->pc = 0x4bab70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2712)));
    // 0x4bab74: 0xc4410044  lwc1        $f1, 0x44($v0)
    ctx->pc = 0x4bab74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4bab78: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x4bab78u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4bab7c: 0x0  nop
    ctx->pc = 0x4bab7cu;
    // NOP
    // 0x4bab80: 0x45020007  bc1fl       . + 4 + (0x7 << 2)
    ctx->pc = 0x4BAB80u;
    {
        const bool branch_taken_0x4bab80 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4bab80) {
            ctx->pc = 0x4BAB84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4BAB80u;
            // 0x4bab84: 0xe4400044  swc1        $f0, 0x44($v0) (Delay Slot)
            { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 68), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4BABA0u;
            goto label_4baba0;
        }
    }
    ctx->pc = 0x4BAB88u;
    // 0x4bab88: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x4bab88u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x4bab8c: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x4bab8cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x4bab90: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4bab90u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4bab94: 0x0  nop
    ctx->pc = 0x4bab94u;
    // NOP
    // 0x4bab98: 0x46000829  min.s       $f0, $f1, $f0
    ctx->pc = 0x4bab98u;
    ctx->f[0] = std::min(ctx->f[1], ctx->f[0]);
    // 0x4bab9c: 0xe4400044  swc1        $f0, 0x44($v0)
    ctx->pc = 0x4bab9cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 68), bits); }
label_4baba0:
    // 0x4baba0: 0x3c01bc23  lui         $at, 0xBC23
    ctx->pc = 0x4baba0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48163 << 16));
    // 0x4baba4: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x4baba4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x4baba8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4baba8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4babac: 0x8e020a98  lw          $v0, 0xA98($s0)
    ctx->pc = 0x4babacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2712)));
    // 0x4babb0: 0xc4410048  lwc1        $f1, 0x48($v0)
    ctx->pc = 0x4babb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4babb4: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x4babb4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4babb8: 0x0  nop
    ctx->pc = 0x4babb8u;
    // NOP
    // 0x4babbc: 0x45020005  bc1fl       . + 4 + (0x5 << 2)
    ctx->pc = 0x4BABBCu;
    {
        const bool branch_taken_0x4babbc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4babbc) {
            ctx->pc = 0x4BABC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4BABBCu;
            // 0x4babc0: 0xe4400048  swc1        $f0, 0x48($v0) (Delay Slot)
            { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 72), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4BABD4u;
            goto label_4babd4;
        }
    }
    ctx->pc = 0x4BABC4u;
    // 0x4babc4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x4babc4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4babc8: 0x0  nop
    ctx->pc = 0x4babc8u;
    // NOP
    // 0x4babcc: 0x46000829  min.s       $f0, $f1, $f0
    ctx->pc = 0x4babccu;
    ctx->f[0] = std::min(ctx->f[1], ctx->f[0]);
    // 0x4babd0: 0xe4400048  swc1        $f0, 0x48($v0)
    ctx->pc = 0x4babd0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 72), bits); }
label_4babd4:
    // 0x4babd4: 0x3c013d4c  lui         $at, 0x3D4C
    ctx->pc = 0x4babd4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15692 << 16));
    // 0x4babd8: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4babd8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4babdc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4babdcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4babe0: 0x8e030a98  lw          $v1, 0xA98($s0)
    ctx->pc = 0x4babe0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2712)));
    // 0x4babe4: 0x3c013cc4  lui         $at, 0x3CC4
    ctx->pc = 0x4babe4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15556 << 16));
    // 0x4babe8: 0x3421caa0  ori         $at, $at, 0xCAA0
    ctx->pc = 0x4babe8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)51872);
    // 0x4babec: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4babecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4babf0: 0xc4600048  lwc1        $f0, 0x48($v1)
    ctx->pc = 0x4babf0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4babf4: 0x3c013c0e  lui         $at, 0x3C0E
    ctx->pc = 0x4babf4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15374 << 16));
    // 0x4babf8: 0x342168c4  ori         $at, $at, 0x68C4
    ctx->pc = 0x4babf8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26820);
    // 0x4babfc: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x4babfcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x4bac00: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x4bac00u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x4bac04: 0x3c01bca1  lui         $at, 0xBCA1
    ctx->pc = 0x4bac04u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48289 << 16));
    // 0x4bac08: 0x3421f6cb  ori         $at, $at, 0xF6CB
    ctx->pc = 0x4bac08u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)63179);
    // 0x4bac0c: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x4bac0cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x4bac10: 0x3c013f7f  lui         $at, 0x3F7F
    ctx->pc = 0x4bac10u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16255 << 16));
    // 0x4bac14: 0x3421ddca  ori         $at, $at, 0xDDCA
    ctx->pc = 0x4bac14u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)56778);
    // 0x4bac18: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4bac18u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4bac1c: 0xe4600048  swc1        $f0, 0x48($v1)
    ctx->pc = 0x4bac1cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 72), bits); }
    // 0x4bac20: 0x8e020a98  lw          $v0, 0xA98($s0)
    ctx->pc = 0x4bac20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2712)));
    // 0x4bac24: 0xe442004c  swc1        $f2, 0x4C($v0)
    ctx->pc = 0x4bac24u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 76), bits); }
    // 0x4bac28: 0x8e030a98  lw          $v1, 0xA98($s0)
    ctx->pc = 0x4bac28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2712)));
    // 0x4bac2c: 0xe4630050  swc1        $f3, 0x50($v1)
    ctx->pc = 0x4bac2cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 80), bits); }
    // 0x4bac30: 0x8e020a98  lw          $v0, 0xA98($s0)
    ctx->pc = 0x4bac30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2712)));
    // 0x4bac34: 0xe4440054  swc1        $f4, 0x54($v0)
    ctx->pc = 0x4bac34u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 84), bits); }
    // 0x4bac38: 0x8e030a98  lw          $v1, 0xA98($s0)
    ctx->pc = 0x4bac38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2712)));
    // 0x4bac3c: 0xe4610058  swc1        $f1, 0x58($v1)
    ctx->pc = 0x4bac3cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 88), bits); }
label_4bac40:
    // 0x4bac40: 0xc14df66  jal         func_537D98
    ctx->pc = 0x4BAC40u;
    SET_GPR_U32(ctx, 31, 0x4BAC48u);
    ctx->pc = 0x4BAC44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BAC40u;
    // 0x4bac44: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x4BAC40u, 0x4BAC48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BAC48u;
label_4bac48:
    // 0x4bac48: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x4bac48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x4bac4c: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x4bac4cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bac50: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x4bac50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x4bac54: 0x24070028  addiu       $a3, $zero, 0x28
    ctx->pc = 0x4bac54u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x4bac58: 0x90430002  lbu         $v1, 0x2($v0)
    ctx->pc = 0x4bac58u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x4bac5c: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x4bac5cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x4bac60: 0x8e06032c  lw          $a2, 0x32C($s0)
    ctx->pc = 0x4bac60u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    // 0x4bac64: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4bac64u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4bac68: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4bac68u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4bac6c: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4BAC6Cu;
    SET_GPR_U32(ctx, 31, 0x4BAC74u);
    ctx->pc = 0x4BAC70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BAC6Cu;
    // 0x4bac70: 0xa20303fc  sb          $v1, 0x3FC($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 1020), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4BAC6Cu, 0x4BAC74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BAC74u;
label_4bac74:
    // 0x4bac74: 0xae000208  sw          $zero, 0x208($s0)
    ctx->pc = 0x4bac74u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 520), GPR_U32(ctx, 0));
    // 0x4bac78: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4bac78u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bac7c: 0xa2000214  sb          $zero, 0x214($s0)
    ctx->pc = 0x4bac7cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 0));
    // 0x4bac80: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4bac80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4bac84: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4bac84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4bac88: 0x3e00008  jr          $ra
    ctx->pc = 0x4BAC88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4BAC8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BAC88u;
        // 0x4bac8c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4BAC88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4BAC90u;
    // 0x4bac90: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4bac90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x4bac94: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4bac94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4bac98: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4bac98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x4bac9c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x4bac9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x4baca0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4baca0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4baca4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4baca4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4baca8: 0x26110150  addiu       $s1, $s0, 0x150
    ctx->pc = 0x4baca8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    // 0x4bacac: 0x96230002  lhu         $v1, 0x2($s1)
    ctx->pc = 0x4bacacu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x4bacb0: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4BACB0u;
    {
        const bool branch_taken_0x4bacb0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4BACB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BACB0u;
        // 0x4bacb4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bacb0) {
            ctx->pc = 0x4BACC8u;
            goto label_4bacc8;
        }
    }
    ctx->pc = 0x4BACB8u;
    // 0x4bacb8: 0x1062001a  beq         $v1, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x4BACB8u;
    {
        const bool branch_taken_0x4bacb8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4BACBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BACB8u;
        // 0x4bacbc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bacb8) {
            ctx->pc = 0x4BAD24u;
            goto label_4bad24;
        }
    }
    ctx->pc = 0x4BACC0u;
    // 0x4bacc0: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x4BACC0u;
    {
        const bool branch_taken_0x4bacc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BACC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BACC0u;
        // 0x4bacc4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bacc0) {
            ctx->pc = 0x4BAD7Cu;
            goto label_4bad7c;
        }
    }
    ctx->pc = 0x4BACC8u;
label_4bacc8:
    // 0x4bacc8: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x4bacc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4baccc: 0x30620004  andi        $v0, $v1, 0x4
    ctx->pc = 0x4bacccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x4bacd0: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x4BACD0u;
    {
        const bool branch_taken_0x4bacd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BACD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BACD0u;
        // 0x4bacd4: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bacd0) {
            ctx->pc = 0x4BAD74u;
            goto label_4bad74;
        }
    }
    ctx->pc = 0x4BACD8u;
    // 0x4bacd8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4bacd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bacdc: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x4bacdcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x4bace0: 0xc14df66  jal         func_537D98
    ctx->pc = 0x4BACE0u;
    SET_GPR_U32(ctx, 31, 0x4BACE8u);
    ctx->pc = 0x4BACE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BACE0u;
    // 0x4bace4: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x4BACE0u, 0x4BACE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BACE8u;
label_4bace8:
    // 0x4bace8: 0x92220006  lbu         $v0, 0x6($s1)
    ctx->pc = 0x4bace8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 6)));
    // 0x4bacec: 0x24070029  addiu       $a3, $zero, 0x29
    ctx->pc = 0x4bacecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
    // 0x4bacf0: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x4bacf0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x4bacf4: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x4bacf4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bacf8: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x4bacf8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x4bacfc: 0x8e06032c  lw          $a2, 0x32C($s0)
    ctx->pc = 0x4bacfcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    // 0x4bad00: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4bad00u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4bad04: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4bad04u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4bad08: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4BAD08u;
    SET_GPR_U32(ctx, 31, 0x4BAD10u);
    ctx->pc = 0x4BAD0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BAD08u;
    // 0x4bad0c: 0xa20203fc  sb          $v0, 0x3FC($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 1020), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4BAD08u, 0x4BAD10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BAD10u;
label_4bad10:
    // 0x4bad10: 0xae000208  sw          $zero, 0x208($s0)
    ctx->pc = 0x4bad10u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 520), GPR_U32(ctx, 0));
    // 0x4bad14: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x4bad14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4bad18: 0xa2000214  sb          $zero, 0x214($s0)
    ctx->pc = 0x4bad18u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 0));
    // 0x4bad1c: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x4BAD1Cu;
    {
        const bool branch_taken_0x4bad1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BAD20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BAD1Cu;
        // 0x4bad20: 0xa6220002  sh          $v0, 0x2($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 2), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bad1c) {
            ctx->pc = 0x4BAD74u;
            goto label_4bad74;
        }
    }
    ctx->pc = 0x4BAD24u;
label_4bad24:
    // 0x4bad24: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x4bad24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4bad28: 0x30620004  andi        $v0, $v1, 0x4
    ctx->pc = 0x4bad28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x4bad2c: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x4BAD2Cu;
    {
        const bool branch_taken_0x4bad2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BAD30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BAD2Cu;
        // 0x4bad30: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bad2c) {
            ctx->pc = 0x4BAD74u;
            goto label_4bad74;
        }
    }
    ctx->pc = 0x4BAD34u;
    // 0x4bad34: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4bad34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bad38: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x4bad38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x4bad3c: 0xc14df66  jal         func_537D98
    ctx->pc = 0x4BAD3Cu;
    SET_GPR_U32(ctx, 31, 0x4BAD44u);
    ctx->pc = 0x4BAD40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BAD3Cu;
    // 0x4bad40: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x4BAD3Cu, 0x4BAD44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BAD44u;
label_4bad44:
    // 0x4bad44: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x4bad44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x4bad48: 0x2407001e  addiu       $a3, $zero, 0x1E
    ctx->pc = 0x4bad48u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x4bad4c: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x4bad4cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x4bad50: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x4bad50u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bad54: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4bad54u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4bad58: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4bad58u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4bad5c: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4BAD5Cu;
    SET_GPR_U32(ctx, 31, 0x4BAD64u);
    ctx->pc = 0x4BAD60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BAD5Cu;
    // 0x4bad60: 0x8e06032c  lw          $a2, 0x32C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4BAD5Cu, 0x4BAD64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BAD64u;
label_4bad64:
    // 0x4bad64: 0xae000208  sw          $zero, 0x208($s0)
    ctx->pc = 0x4bad64u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 520), GPR_U32(ctx, 0));
    // 0x4bad68: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4bad68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4bad6c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4BAD6Cu;
    {
        const bool branch_taken_0x4bad6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BAD70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BAD6Cu;
        // 0x4bad70: 0xa2000214  sb          $zero, 0x214($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bad6c) {
            ctx->pc = 0x4BAD78u;
            goto label_4bad78;
        }
    }
    ctx->pc = 0x4BAD74u;
label_4bad74:
    // 0x4bad74: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4bad74u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4bad78:
    // 0x4bad78: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x4bad78u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_4bad7c:
    // 0x4bad7c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x4bad7cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4bad80: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4bad80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4bad84: 0x3e00008  jr          $ra
    ctx->pc = 0x4BAD84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4BAD88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BAD84u;
        // 0x4bad88: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4BAD84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4BAD8Cu;
    // 0x4bad8c: 0x0  nop
    ctx->pc = 0x4bad8cu;
    // NOP
    // 0x4bad90: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4bad90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4bad94: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x4bad94u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4bad98: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4bad98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4bad9c: 0x2407001e  addiu       $a3, $zero, 0x1E
    ctx->pc = 0x4bad9cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x4bada0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4bada0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4bada4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4bada4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bada8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4bada8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4badac: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4badacu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4badb0: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x4badb0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4badb4: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x4badb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4badb8: 0x8e03031c  lw          $v1, 0x31C($s0)
    ctx->pc = 0x4badb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x4badbc: 0x34420400  ori         $v0, $v0, 0x400
    ctx->pc = 0x4badbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1024);
    // 0x4badc0: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x4badc0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x4badc4: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x4badc4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x4badc8: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x4badc8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x4badcc: 0x90620001  lbu         $v0, 0x1($v1)
    ctx->pc = 0x4badccu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x4badd0: 0x8e06032c  lw          $a2, 0x32C($s0)
    ctx->pc = 0x4badd0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    // 0x4badd4: 0xa6090152  sh          $t1, 0x152($s0)
    ctx->pc = 0x4badd4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 338), (uint16_t)GPR_U32(ctx, 9));
    // 0x4badd8: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4BADD8u;
    SET_GPR_U32(ctx, 31, 0x4BADE0u);
    ctx->pc = 0x4BADDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BADD8u;
    // 0x4baddc: 0xa6020150  sh          $v0, 0x150($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 336), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4BADD8u, 0x4BADE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BADE0u;
label_4bade0:
    // 0x4bade0: 0xae000208  sw          $zero, 0x208($s0)
    ctx->pc = 0x4bade0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 520), GPR_U32(ctx, 0));
    // 0x4bade4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4bade4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bade8: 0xa2000214  sb          $zero, 0x214($s0)
    ctx->pc = 0x4bade8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 0));
    // 0x4badec: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4badecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4badf0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4badf0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4badf4: 0x3e00008  jr          $ra
    ctx->pc = 0x4BADF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4BADF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BADF4u;
        // 0x4badf8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4BADF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4BADFCu;
    // 0x4badfc: 0x0  nop
    ctx->pc = 0x4badfcu;
    // NOP
    // 0x4bae00: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x4bae00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x4bae04: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4bae04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4bae08: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x4bae08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x4bae0c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x4bae0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x4bae10: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4bae10u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bae14: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x4bae14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x4bae18: 0x26120150  addiu       $s2, $s0, 0x150
    ctx->pc = 0x4bae18u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    // 0x4bae1c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x4bae1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x4bae20: 0x96510002  lhu         $s1, 0x2($s2)
    ctx->pc = 0x4bae20u;
    SET_GPR_U32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x4bae24: 0x12220005  beq         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4BAE24u;
    {
        const bool branch_taken_0x4bae24 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x4BAE28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BAE24u;
        // 0x4bae28: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bae24) {
            ctx->pc = 0x4BAE3Cu;
            goto label_4bae3c;
        }
    }
    ctx->pc = 0x4BAE2Cu;
    // 0x4bae2c: 0x12220023  beq         $s1, $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x4BAE2Cu;
    {
        const bool branch_taken_0x4bae2c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x4BAE30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BAE2Cu;
        // 0x4bae30: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bae2c) {
            ctx->pc = 0x4BAEBCu;
            goto label_4baebc;
        }
    }
    ctx->pc = 0x4BAE34u;
    // 0x4bae34: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x4BAE34u;
    {
        const bool branch_taken_0x4bae34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BAE38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BAE34u;
        // 0x4bae38: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bae34) {
            ctx->pc = 0x4BAF40u;
            goto label_4baf40;
        }
    }
    ctx->pc = 0x4BAE3Cu;
label_4bae3c:
    // 0x4bae3c: 0xc1243c6  jal         func_490F18
    ctx->pc = 0x4BAE3Cu;
    SET_GPR_U32(ctx, 31, 0x4BAE44u);
    ctx->pc = 0x4BAE40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BAE3Cu;
    // 0x4bae40: 0x8e040a98  lw          $a0, 0xA98($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2712)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x490F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x490F18u, 0x4BAE3Cu, 0x4BAE44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BAE44u;
label_4bae44:
    // 0x4bae44: 0x14510003  bne         $v0, $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x4BAE44u;
    {
        const bool branch_taken_0x4bae44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x4BAE48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BAE44u;
        // 0x4bae48: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bae44) {
            ctx->pc = 0x4BAE54u;
            goto label_4bae54;
        }
    }
    ctx->pc = 0x4BAE4Cu;
    // 0x4bae4c: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x4BAE4Cu;
    {
        const bool branch_taken_0x4bae4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BAE50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BAE4Cu;
        // 0x4bae50: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bae4c) {
            ctx->pc = 0x4BAF3Cu;
            goto label_4baf3c;
        }
    }
    ctx->pc = 0x4BAE54u;
label_4bae54:
    // 0x4bae54: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4bae54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bae58: 0xc12e91c  jal         func_4BA470
    ctx->pc = 0x4BAE58u;
    SET_GPR_U32(ctx, 31, 0x4BAE60u);
    ctx->pc = 0x4BAE5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BAE58u;
    // 0x4bae5c: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BA470u;
    goto label_4ba470;
    ctx->pc = 0x4BAE60u;
label_4bae60:
    // 0x4bae60: 0x8fa60010  lw          $a2, 0x10($sp)
    ctx->pc = 0x4bae60u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4bae64: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4bae64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bae68: 0xc152c1a  jal         func_54B068
    ctx->pc = 0x4BAE68u;
    SET_GPR_U32(ctx, 31, 0x4BAE70u);
    ctx->pc = 0x4BAE6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BAE68u;
    // 0x4bae6c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54B068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54B068u, 0x4BAE68u, 0x4BAE70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BAE70u;
label_4bae70:
    // 0x4bae70: 0x10400031  beqz        $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x4BAE70u;
    {
        const bool branch_taken_0x4bae70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BAE74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BAE70u;
        // 0x4bae74: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bae70) {
            ctx->pc = 0x4BAF38u;
            goto label_4baf38;
        }
    }
    ctx->pc = 0x4BAE78u;
    // 0x4bae78: 0x8e020328  lw          $v0, 0x328($s0)
    ctx->pc = 0x4bae78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x4bae7c: 0x8e0301c8  lw          $v1, 0x1C8($s0)
    ctx->pc = 0x4bae7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x4bae80: 0xc14df66  jal         func_537D98
    ctx->pc = 0x4BAE80u;
    SET_GPR_U32(ctx, 31, 0x4BAE88u);
    ctx->pc = 0x4BAE84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BAE80u;
    // 0x4bae84: 0xac430008  sw          $v1, 0x8($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x4BAE80u, 0x4BAE88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BAE88u;
label_4bae88:
    // 0x4bae88: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x4bae88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x4bae8c: 0x24070027  addiu       $a3, $zero, 0x27
    ctx->pc = 0x4bae8cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x4bae90: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x4bae90u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x4bae94: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x4bae94u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bae98: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4bae98u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4bae9c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4bae9cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4baea0: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4BAEA0u;
    SET_GPR_U32(ctx, 31, 0x4BAEA8u);
    ctx->pc = 0x4BAEA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BAEA0u;
    // 0x4baea4: 0x8e06032c  lw          $a2, 0x32C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4BAEA0u, 0x4BAEA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BAEA8u;
label_4baea8:
    // 0x4baea8: 0xae000208  sw          $zero, 0x208($s0)
    ctx->pc = 0x4baea8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 520), GPR_U32(ctx, 0));
    // 0x4baeac: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x4baeacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4baeb0: 0xa2000214  sb          $zero, 0x214($s0)
    ctx->pc = 0x4baeb0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 0));
    // 0x4baeb4: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x4BAEB4u;
    {
        const bool branch_taken_0x4baeb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BAEB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BAEB4u;
        // 0x4baeb8: 0xa6420002  sh          $v0, 0x2($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 2), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4baeb4) {
            ctx->pc = 0x4BAF38u;
            goto label_4baf38;
        }
    }
    ctx->pc = 0x4BAEBCu;
label_4baebc:
    // 0x4baebc: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x4baebcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4baec0: 0x30620001  andi        $v0, $v1, 0x1
    ctx->pc = 0x4baec0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x4baec4: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x4BAEC4u;
    {
        const bool branch_taken_0x4baec4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4BAEC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BAEC4u;
        // 0x4baec8: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4baec4) {
            ctx->pc = 0x4BAF24u;
            goto label_4baf24;
        }
    }
    ctx->pc = 0x4BAECCu;
    // 0x4baecc: 0x30620004  andi        $v0, $v1, 0x4
    ctx->pc = 0x4baeccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x4baed0: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x4BAED0u;
    {
        const bool branch_taken_0x4baed0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BAED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BAED0u;
        // 0x4baed4: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4baed0) {
            ctx->pc = 0x4BAF38u;
            goto label_4baf38;
        }
    }
    ctx->pc = 0x4BAED8u;
    // 0x4baed8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4baed8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4baedc: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x4baedcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x4baee0: 0xc14df66  jal         func_537D98
    ctx->pc = 0x4BAEE0u;
    SET_GPR_U32(ctx, 31, 0x4BAEE8u);
    ctx->pc = 0x4BAEE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BAEE0u;
    // 0x4baee4: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x4BAEE0u, 0x4BAEE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BAEE8u;
label_4baee8:
    // 0x4baee8: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x4baee8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x4baeec: 0x2407001e  addiu       $a3, $zero, 0x1E
    ctx->pc = 0x4baeecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x4baef0: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x4baef0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x4baef4: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x4baef4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4baef8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4baef8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4baefc: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4baefcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4baf00: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4BAF00u;
    SET_GPR_U32(ctx, 31, 0x4BAF08u);
    ctx->pc = 0x4BAF04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BAF00u;
    // 0x4baf04: 0x8e06032c  lw          $a2, 0x32C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4BAF00u, 0x4BAF08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BAF08u;
label_4baf08:
    // 0x4baf08: 0x8e040a98  lw          $a0, 0xA98($s0)
    ctx->pc = 0x4baf08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2712)));
    // 0x4baf0c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x4baf0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4baf10: 0xa2000214  sb          $zero, 0x214($s0)
    ctx->pc = 0x4baf10u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 0));
    // 0x4baf14: 0xc1243cc  jal         func_490F30
    ctx->pc = 0x4BAF14u;
    SET_GPR_U32(ctx, 31, 0x4BAF1Cu);
    ctx->pc = 0x4BAF18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BAF14u;
    // 0x4baf18: 0xae000208  sw          $zero, 0x208($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 520), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x490F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x490F30u, 0x4BAF14u, 0x4BAF1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BAF1Cu;
label_4baf1c:
    // 0x4baf1c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x4BAF1Cu;
    {
        const bool branch_taken_0x4baf1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BAF20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BAF1Cu;
        // 0x4baf20: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4baf1c) {
            ctx->pc = 0x4BAF3Cu;
            goto label_4baf3c;
        }
    }
    ctx->pc = 0x4BAF24u;
label_4baf24:
    // 0x4baf24: 0x8e040a98  lw          $a0, 0xA98($s0)
    ctx->pc = 0x4baf24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2712)));
    // 0x4baf28: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x4baf28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x4baf2c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x4baf2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4baf30: 0xc1243cc  jal         func_490F30
    ctx->pc = 0x4BAF30u;
    SET_GPR_U32(ctx, 31, 0x4BAF38u);
    ctx->pc = 0x4BAF34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BAF30u;
    // 0x4baf34: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x490F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x490F30u, 0x4BAF30u, 0x4BAF38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BAF38u;
label_4baf38:
    // 0x4baf38: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4baf38u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4baf3c:
    // 0x4baf3c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x4baf3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_4baf40:
    // 0x4baf40: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x4baf40u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4baf44: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x4baf44u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4baf48: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x4baf48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4baf4c: 0x3e00008  jr          $ra
    ctx->pc = 0x4BAF4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4BAF50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BAF4Cu;
        // 0x4baf50: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4BAF4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4BAF54u;
    // 0x4baf54: 0x0  nop
    ctx->pc = 0x4baf54u;
    // NOP
}
