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

// Function: sub_00609438
// Address: 0x609438 - 0x609968
void sub_00609438_0x609438(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00609438_0x609438");
#endif

    switch (ctx->pc) {
        case 0x609478u: goto label_609478;
        case 0x609488u: goto label_609488;
        case 0x6094d0u: goto label_6094d0;
        case 0x6094dcu: goto label_6094dc;
        case 0x6094fcu: goto label_6094fc;
        case 0x60965cu: goto label_60965c;
        case 0x60967cu: goto label_60967c;
        case 0x6096b4u: goto label_6096b4;
        case 0x6096c0u: goto label_6096c0;
        case 0x6096e0u: goto label_6096e0;
        case 0x609700u: goto label_609700;
        case 0x609714u: goto label_609714;
        case 0x609760u: goto label_609760;
        case 0x609818u: goto label_609818;
        case 0x609838u: goto label_609838;
        case 0x609854u: goto label_609854;
        case 0x609860u: goto label_609860;
        case 0x60988cu: goto label_60988c;
        case 0x6098acu: goto label_6098ac;
        case 0x6098c0u: goto label_6098c0;
        case 0x6098d4u: goto label_6098d4;
        case 0x6098e8u: goto label_6098e8;
        case 0x609904u: goto label_609904;
        case 0x609930u: goto label_609930;
        default: break;
    }

    ctx->pc = 0x609438u;

    // 0x609438: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x609438u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x60943c: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x60943cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x609440: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x609440u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x609444: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x609444u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x609448: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x609448u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x60944c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x60944cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x609450: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x609450u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x609454: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x609454u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x609458: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x609458u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x60945c: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x60945cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x609460: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x609460u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x609464: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x609464u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x609468: 0xe7b600b0  swc1        $f22, 0xB0($sp)
    ctx->pc = 0x609468u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
    // 0x60946c: 0xe7b500a8  swc1        $f21, 0xA8($sp)
    ctx->pc = 0x60946cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 168), bits); }
    // 0x609470: 0xc181836  jal         func_6060D8
    ctx->pc = 0x609470u;
    SET_GPR_U32(ctx, 31, 0x609478u);
    ctx->pc = 0x609474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x609470u;
    // 0x609474: 0xe7b400a0  swc1        $f20, 0xA0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x6060D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6060D8u, 0x609470u, 0x609478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x609478u;
label_609478:
    // 0x609478: 0x1040012d  beqz        $v0, . + 4 + (0x12D << 2)
    ctx->pc = 0x609478u;
    {
        const bool branch_taken_0x609478 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x60947Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x609478u;
        // 0x60947c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x609478) {
            ctx->pc = 0x609930u;
            goto label_609930;
        }
    }
    ctx->pc = 0x609480u;
    // 0x609480: 0xc181852  jal         func_606148
    ctx->pc = 0x609480u;
    SET_GPR_U32(ctx, 31, 0x609488u);
    ctx->pc = 0x609484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x609480u;
    // 0x609484: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x606148u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x606148u, 0x609480u, 0x609488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x609488u;
label_609488:
    // 0x609488: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x609488u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x60948c: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x60948cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x609490: 0x8e250328  lw          $a1, 0x328($s1)
    ctx->pc = 0x609490u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x609494: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x609494u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x609498: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x609498u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x60949c: 0xa2200214  sb          $zero, 0x214($s1)
    ctx->pc = 0x60949cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 532), (uint8_t)GPR_U32(ctx, 0));
    // 0x6094a0: 0xae23000c  sw          $v1, 0xC($s1)
    ctx->pc = 0x6094a0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
    // 0x6094a4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6094a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6094a8: 0x8c422870  lw          $v0, 0x2870($v0)
    ctx->pc = 0x6094a8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912870u));
    // 0x6094ac: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x6094acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x6094b0: 0xa0400028  sb          $zero, 0x28($v0)
    ctx->pc = 0x6094b0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 40), (uint8_t)GPR_U32(ctx, 0));
    // 0x6094b4: 0xac430004  sw          $v1, 0x4($v0)
    ctx->pc = 0x6094b4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3));
    // 0x6094b8: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x6094b8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
    // 0x6094bc: 0xac40000c  sw          $zero, 0xC($v0)
    ctx->pc = 0x6094bcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 0));
    // 0x6094c0: 0xac400010  sw          $zero, 0x10($v0)
    ctx->pc = 0x6094c0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 0));
    // 0x6094c4: 0xac400014  sw          $zero, 0x14($v0)
    ctx->pc = 0x6094c4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 0));
    // 0x6094c8: 0xc181ad8  jal         func_606B60
    ctx->pc = 0x6094C8u;
    SET_GPR_U32(ctx, 31, 0x6094D0u);
    ctx->pc = 0x6094CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6094C8u;
    // 0x6094cc: 0xac540020  sw          $s4, 0x20($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x606B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x606B60u, 0x6094C8u, 0x6094D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6094D0u;
label_6094d0:
    // 0x6094d0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x6094d0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6094d4: 0xc14745a  jal         func_51D168
    ctx->pc = 0x6094D4u;
    SET_GPR_U32(ctx, 31, 0x6094DCu);
    ctx->pc = 0x6094D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6094D4u;
    // 0x6094d8: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D168u, 0x6094D4u, 0x6094DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6094DCu;
label_6094dc:
    // 0x6094dc: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x6094dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6094e0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6094e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6094e4: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x6094e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6094e8: 0x27a70014  addiu       $a3, $sp, 0x14
    ctx->pc = 0x6094e8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x6094ec: 0x27a80018  addiu       $t0, $sp, 0x18
    ctx->pc = 0x6094ecu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x6094f0: 0x27a9001c  addiu       $t1, $sp, 0x1C
    ctx->pc = 0x6094f0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x6094f4: 0xc181c72  jal         func_6071C8
    ctx->pc = 0x6094F4u;
    SET_GPR_U32(ctx, 31, 0x6094FCu);
    ctx->pc = 0x6094F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6094F4u;
    // 0x6094f8: 0x27aa0020  addiu       $t2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6071C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6071C8u, 0x6094F4u, 0x6094FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6094FCu;
label_6094fc:
    // 0x6094fc: 0x46000586  mov.s       $f22, $f0
    ctx->pc = 0x6094fcu;
    ctx->f[22] = FPU_MOV_S(ctx->f[0]);
    // 0x609500: 0xc641001c  lwc1        $f1, 0x1C($s2)
    ctx->pc = 0x609500u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x609504: 0x3c013f94  lui         $at, 0x3F94
    ctx->pc = 0x609504u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16276 << 16));
    // 0x609508: 0x342165ae  ori         $at, $at, 0x65AE
    ctx->pc = 0x609508u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26030);
    // 0x60950c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x60950cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x609510: 0x0  nop
    ctx->pc = 0x609510u;
    // NOP
    // 0x609514: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x609514u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x609518: 0x0  nop
    ctx->pc = 0x609518u;
    // NOP
    // 0x60951c: 0x4502002d  bc1fl       . + 4 + (0x2D << 2)
    ctx->pc = 0x60951Cu;
    {
        const bool branch_taken_0x60951c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x60951c) {
            ctx->pc = 0x609520u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x60951Cu;
            // 0x609520: 0xc7a00014  lwc1        $f0, 0x14($sp) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x6095D4u;
            goto label_6095d4;
        }
    }
    ctx->pc = 0x609524u;
    // 0x609524: 0x92430004  lbu         $v1, 0x4($s2)
    ctx->pc = 0x609524u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x609528: 0x2462fffc  addiu       $v0, $v1, -0x4
    ctx->pc = 0x609528u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
    // 0x60952c: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x60952cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x609530: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x609530u;
    {
        const bool branch_taken_0x609530 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x609530) {
            ctx->pc = 0x609534u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x609530u;
            // 0x609534: 0x86220bb6  lh          $v0, 0xBB6($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2998)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x609548u;
            goto label_609548;
        }
    }
    ctx->pc = 0x609538u;
    // 0x609538: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x609538u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x60953c: 0x14620025  bne         $v1, $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x60953Cu;
    {
        const bool branch_taken_0x60953c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x609540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60953Cu;
        // 0x609540: 0xc7a00014  lwc1        $f0, 0x14($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x60953c) {
            ctx->pc = 0x6095D4u;
            goto label_6095d4;
        }
    }
    ctx->pc = 0x609544u;
    // 0x609544: 0x86220bb6  lh          $v0, 0xBB6($s1)
    ctx->pc = 0x609544u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2998)));
label_609548:
    // 0x609548: 0x3c013b80  lui         $at, 0x3B80
    ctx->pc = 0x609548u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15232 << 16));
    // 0x60954c: 0x34218081  ori         $at, $at, 0x8081
    ctx->pc = 0x60954cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32897);
    // 0x609550: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x609550u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x609554: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x609554u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x609558: 0x0  nop
    ctx->pc = 0x609558u;
    // NOP
    // 0x60955c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x60955cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x609560: 0x3c013f33  lui         $at, 0x3F33
    ctx->pc = 0x609560u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16179 << 16));
    // 0x609564: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x609564u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x609568: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x609568u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x60956c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x60956cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x609570: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x609570u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x609574: 0x3c013f99  lui         $at, 0x3F99
    ctx->pc = 0x609574u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16281 << 16));
    // 0x609578: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x609578u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x60957c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x60957cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x609580: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x609580u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x609584: 0xc7a30020  lwc1        $f3, 0x20($sp)
    ctx->pc = 0x609584u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x609588: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x609588u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x60958c: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x60958cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x609590: 0x46040080  add.s       $f2, $f0, $f4
    ctx->pc = 0x609590u;
    ctx->f[2] = FPU_ADD_S(ctx->f[0], ctx->f[4]);
    // 0x609594: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x609594u;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x609598: 0x46030834  c.lt.s      $f1, $f3
    ctx->pc = 0x609598u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x60959c: 0x0  nop
    ctx->pc = 0x60959cu;
    // NOP
    // 0x6095a0: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x6095A0u;
    {
        const bool branch_taken_0x6095a0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x6095a0) {
            ctx->pc = 0x6095A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6095A0u;
            // 0x6095a4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6095A8u;
            goto label_6095a8;
        }
    }
    ctx->pc = 0x6095A8u;
label_6095a8:
    // 0x6095a8: 0x3c013e4c  lui         $at, 0x3E4C
    ctx->pc = 0x6095a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15948 << 16));
    // 0x6095ac: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x6095acu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x6095b0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6095b0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6095b4: 0x0  nop
    ctx->pc = 0x6095b4u;
    // NOP
    // 0x6095b8: 0x46030036  c.le.s      $f0, $f3
    ctx->pc = 0x6095b8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6095bc: 0x0  nop
    ctx->pc = 0x6095bcu;
    // NOP
    // 0x6095c0: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x6095C0u;
    {
        const bool branch_taken_0x6095c0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x6095c0) {
            ctx->pc = 0x6095C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6095C0u;
            // 0x6095c4: 0x46021829  min.s       $f0, $f3, $f2 (Delay Slot)
            ctx->f[0] = std::min(ctx->f[3], ctx->f[2]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6095C8u;
            goto label_6095c8;
        }
    }
    ctx->pc = 0x6095C8u;
label_6095c8:
    // 0x6095c8: 0xe6200314  swc1        $f0, 0x314($s1)
    ctx->pc = 0x6095c8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 788), bits); }
    // 0x6095cc: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x6095ccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x6095d0: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x6095d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_6095d4:
    // 0x6095d4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x6095d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x6095d8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x6095d8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x6095dc: 0x0  nop
    ctx->pc = 0x6095dcu;
    // NOP
    // 0x6095e0: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x6095e0u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6095e4: 0x0  nop
    ctx->pc = 0x6095e4u;
    // NOP
    // 0x6095e8: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x6095E8u;
    {
        const bool branch_taken_0x6095e8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x6095ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6095E8u;
        // 0x6095ec: 0x8f835100  lw          $v1, 0x5100($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20736)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6095e8) {
            ctx->pc = 0x609608u;
            goto label_609608;
        }
    }
    ctx->pc = 0x6095F0u;
    // 0x6095f0: 0x4601b032  c.eq.s      $f22, $f1
    ctx->pc = 0x6095f0u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[22], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6095f4: 0x0  nop
    ctx->pc = 0x6095f4u;
    // NOP
    // 0x6095f8: 0x45010006  bc1t        . + 4 + (0x6 << 2)
    ctx->pc = 0x6095F8u;
    {
        const bool branch_taken_0x6095f8 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x6095FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6095F8u;
        // 0x6095fc: 0xc7a0001c  lwc1        $f0, 0x1C($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x6095f8) {
            ctx->pc = 0x609614u;
            goto label_609614;
        }
    }
    ctx->pc = 0x609600u;
    // 0x609600: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x609600u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x609604: 0x8c632870  lw          $v1, 0x2870($v1)
    ctx->pc = 0x609604u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912870u));
label_609608:
    // 0x609608: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x609608u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x60960c: 0xa0620028  sb          $v0, 0x28($v1)
    ctx->pc = 0x60960cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 40), (uint8_t)GPR_U32(ctx, 2));
    // 0x609610: 0xc7a0001c  lwc1        $f0, 0x1C($sp)
    ctx->pc = 0x609610u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_609614:
    // 0x609614: 0x3c013f66  lui         $at, 0x3F66
    ctx->pc = 0x609614u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16230 << 16));
    // 0x609618: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x609618u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x60961c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x60961cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x609620: 0x4600b003  div.s       $f0, $f22, $f0
    ctx->pc = 0x609620u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[22] * 0.0f); } else ctx->f[0] = ctx->f[22] / ctx->f[0];
    // 0x609624: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x609624u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x609628: 0x0  nop
    ctx->pc = 0x609628u;
    // NOP
    // 0x60962c: 0x45030007  bc1tl       . + 4 + (0x7 << 2)
    ctx->pc = 0x60962Cu;
    {
        const bool branch_taken_0x60962c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x60962c) {
            ctx->pc = 0x609630u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x60962Cu;
            // 0x609630: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x60964Cu;
            goto label_60964c;
        }
    }
    ctx->pc = 0x609634u;
    // 0x609634: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x609634u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x609638: 0x8c422870  lw          $v0, 0x2870($v0)
    ctx->pc = 0x609638u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912870u));
    // 0x60963c: 0x24040028  addiu       $a0, $zero, 0x28
    ctx->pc = 0x60963cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x609640: 0x8c43002c  lw          $v1, 0x2C($v0)
    ctx->pc = 0x609640u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
    // 0x609644: 0x50640001  beql        $v1, $a0, . + 4 + (0x1 << 2)
    ctx->pc = 0x609644u;
    {
        const bool branch_taken_0x609644 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x609644) {
            ctx->pc = 0x609648u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x609644u;
            // 0x609648: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x60964Cu;
            goto label_60964c;
        }
    }
    ctx->pc = 0x60964Cu;
label_60964c:
    // 0x60964c: 0x120000b9  beqz        $s0, . + 4 + (0xB9 << 2)
    ctx->pc = 0x60964Cu;
    {
        const bool branch_taken_0x60964c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x609650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60964Cu;
        // 0x609650: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60964c) {
            ctx->pc = 0x609934u;
            goto label_609934;
        }
    }
    ctx->pc = 0x609654u;
    // 0x609654: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x609654u;
    SET_GPR_U32(ctx, 31, 0x60965Cu);
    ctx->pc = 0x609658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x609654u;
    // 0x609658: 0x92300001  lbu         $s0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x609654u, 0x60965Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60965Cu;
label_60965c:
    // 0x60965c: 0x16020053  bne         $s0, $v0, . + 4 + (0x53 << 2)
    ctx->pc = 0x60965Cu;
    {
        const bool branch_taken_0x60965c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x609660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60965Cu;
        // 0x609660: 0x3c020093  lui         $v0, 0x93 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60965c) {
            ctx->pc = 0x6097ACu;
            goto label_6097ac;
        }
    }
    ctx->pc = 0x609664u;
    // 0x609664: 0x92230008  lbu         $v1, 0x8($s1)
    ctx->pc = 0x609664u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x609668: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x609668u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x60966c: 0x1462004f  bne         $v1, $v0, . + 4 + (0x4F << 2)
    ctx->pc = 0x60966Cu;
    {
        const bool branch_taken_0x60966c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x609670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60966Cu;
        // 0x609670: 0x3c020093  lui         $v0, 0x93 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60966c) {
            ctx->pc = 0x6097ACu;
            goto label_6097ac;
        }
    }
    ctx->pc = 0x609674u;
    // 0x609674: 0xc179d00  jal         func_5E7400
    ctx->pc = 0x609674u;
    SET_GPR_U32(ctx, 31, 0x60967Cu);
    ctx->pc = 0x5E7400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E7400u, 0x609674u, 0x60967Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60967Cu;
label_60967c:
    // 0x60967c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x60967cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x609680: 0x1043004a  beq         $v0, $v1, . + 4 + (0x4A << 2)
    ctx->pc = 0x609680u;
    {
        const bool branch_taken_0x609680 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x609684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x609680u;
        // 0x609684: 0x3c020093  lui         $v0, 0x93 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x609680) {
            ctx->pc = 0x6097ACu;
            goto label_6097ac;
        }
    }
    ctx->pc = 0x609688u;
    // 0x609688: 0x86220ba0  lh          $v0, 0xBA0($s1)
    ctx->pc = 0x609688u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2976)));
    // 0x60968c: 0x3c013b80  lui         $at, 0x3B80
    ctx->pc = 0x60968cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15232 << 16));
    // 0x609690: 0x34218081  ori         $at, $at, 0x8081
    ctx->pc = 0x609690u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32897);
    // 0x609694: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x609694u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x609698: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x609698u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x60969c: 0x0  nop
    ctx->pc = 0x60969cu;
    // NOP
    // 0x6096a0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x6096a0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x6096a4: 0x92240001  lbu         $a0, 0x1($s1)
    ctx->pc = 0x6096a4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x6096a8: 0x46010502  mul.s       $f20, $f0, $f1
    ctx->pc = 0x6096a8u;
    ctx->f[20] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x6096ac: 0xc186bc0  jal         func_61AF00
    ctx->pc = 0x6096ACu;
    SET_GPR_U32(ctx, 31, 0x6096B4u);
    ctx->pc = 0x6096B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6096ACu;
    // 0x6096b0: 0x4614a302  mul.s       $f12, $f20, $f20 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[20], ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x61AF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61AF00u, 0x6096ACu, 0x6096B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6096B4u;
label_6096b4:
    // 0x6096b4: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x6096b4u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x6096b8: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x6096B8u;
    SET_GPR_U32(ctx, 31, 0x6096C0u);
    ctx->pc = 0x6096BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6096B8u;
    // 0x6096bc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x6096B8u, 0x6096C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6096C0u;
label_6096c0:
    // 0x6096c0: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x6096c0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6096c4: 0x0  nop
    ctx->pc = 0x6096c4u;
    // NOP
    // 0x6096c8: 0x45000038  bc1f        . + 4 + (0x38 << 2)
    ctx->pc = 0x6096C8u;
    {
        const bool branch_taken_0x6096c8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x6096CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6096C8u;
        // 0x6096cc: 0x3c020093  lui         $v0, 0x93 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6096c8) {
            ctx->pc = 0x6097ACu;
            goto label_6097ac;
        }
    }
    ctx->pc = 0x6096D0u;
    // 0x6096d0: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x6096d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x6096d4: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x6096d4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x6096d8: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x6096D8u;
    SET_GPR_U32(ctx, 31, 0x6096E0u);
    ctx->pc = 0x6096DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6096D8u;
    // 0x6096dc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x6096D8u, 0x6096E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6096E0u;
label_6096e0:
    // 0x6096e0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x6096e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x6096e4: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x6096e4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x6096e8: 0x4600a834  c.lt.s      $f21, $f0
    ctx->pc = 0x6096e8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6096ec: 0x0  nop
    ctx->pc = 0x6096ecu;
    // NOP
    // 0x6096f0: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x6096F0u;
    {
        const bool branch_taken_0x6096f0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x6096f0) {
            ctx->pc = 0x60970Cu;
            goto label_60970c;
        }
    }
    ctx->pc = 0x6096F8u;
    // 0x6096f8: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x6096F8u;
    SET_GPR_U32(ctx, 31, 0x609700u);
    ctx->pc = 0x6096FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6096F8u;
    // 0x6096fc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x6096F8u, 0x609700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x609700u;
label_609700:
    // 0x609700: 0x46150002  mul.s       $f0, $f0, $f21
    ctx->pc = 0x609700u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[21]);
    // 0x609704: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x609704u;
    {
        const bool branch_taken_0x609704 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x609708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x609704u;
        // 0x609708: 0x46140500  add.s       $f20, $f0, $f20 (Delay Slot)
        ctx->f[20] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x609704) {
            ctx->pc = 0x60971Cu;
            goto label_60971c;
        }
    }
    ctx->pc = 0x60970Cu;
label_60970c:
    // 0x60970c: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x60970Cu;
    SET_GPR_U32(ctx, 31, 0x609714u);
    ctx->pc = 0x609710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60970Cu;
    // 0x609710: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x60970Cu, 0x609714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x609714u;
label_609714:
    // 0x609714: 0x46150002  mul.s       $f0, $f0, $f21
    ctx->pc = 0x609714u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[21]);
    // 0x609718: 0x4600a501  sub.s       $f20, $f20, $f0
    ctx->pc = 0x609718u;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
label_60971c:
    // 0x60971c: 0x4614b582  mul.s       $f22, $f22, $f20
    ctx->pc = 0x60971cu;
    ctx->f[22] = FPU_MUL_S(ctx->f[22], ctx->f[20]);
    // 0x609720: 0x3c013d4c  lui         $at, 0x3D4C
    ctx->pc = 0x609720u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15692 << 16));
    // 0x609724: 0x3421ccd0  ori         $at, $at, 0xCCD0
    ctx->pc = 0x609724u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52432);
    // 0x609728: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x609728u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x60972c: 0x0  nop
    ctx->pc = 0x60972cu;
    // NOP
    // 0x609730: 0x46160036  c.le.s      $f0, $f22
    ctx->pc = 0x609730u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[22])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x609734: 0x0  nop
    ctx->pc = 0x609734u;
    // NOP
    // 0x609738: 0x45020007  bc1fl       . + 4 + (0x7 << 2)
    ctx->pc = 0x609738u;
    {
        const bool branch_taken_0x609738 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x609738) {
            ctx->pc = 0x60973Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x609738u;
            // 0x60973c: 0x46000586  mov.s       $f22, $f0 (Delay Slot)
            ctx->f[22] = FPU_MOV_S(ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x609758u;
            goto label_609758;
        }
    }
    ctx->pc = 0x609740u;
    // 0x609740: 0x3c013ffe  lui         $at, 0x3FFE
    ctx->pc = 0x609740u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16382 << 16));
    // 0x609744: 0x3421b852  ori         $at, $at, 0xB852
    ctx->pc = 0x609744u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)47186);
    // 0x609748: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x609748u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x60974c: 0x0  nop
    ctx->pc = 0x60974cu;
    // NOP
    // 0x609750: 0x4600b029  min.s       $f0, $f22, $f0
    ctx->pc = 0x609750u;
    ctx->f[0] = std::min(ctx->f[22], ctx->f[0]);
    // 0x609754: 0x46000586  mov.s       $f22, $f0
    ctx->pc = 0x609754u;
    ctx->f[22] = FPU_MOV_S(ctx->f[0]);
label_609758:
    // 0x609758: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x609758u;
    SET_GPR_U32(ctx, 31, 0x609760u);
    ctx->pc = 0x60975Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x609758u;
    // 0x60975c: 0x26440014  addiu       $a0, $s2, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x609758u, 0x609760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x609760u;
label_609760:
    // 0x609760: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x609760u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x609764: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x609764u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x609768: 0x46000086  mov.s       $f2, $f0
    ctx->pc = 0x609768u;
    ctx->f[2] = FPU_MOV_S(ctx->f[0]);
    // 0x60976c: 0x4602b042  mul.s       $f1, $f22, $f2
    ctx->pc = 0x60976cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[22], ctx->f[2]);
    // 0x609770: 0x46031001  sub.s       $f0, $f2, $f3
    ctx->pc = 0x609770u;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[3]);
    // 0x609774: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x609774u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x609778: 0x0  nop
    ctx->pc = 0x609778u;
    // NOP
    // 0x60977c: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x60977Cu;
    {
        const bool branch_taken_0x60977c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x60977c) {
            ctx->pc = 0x60978Cu;
            goto label_60978c;
        }
    }
    ctx->pc = 0x609784u;
    // 0x609784: 0x46031000  add.s       $f0, $f2, $f3
    ctx->pc = 0x609784u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[3]);
    // 0x609788: 0x46000829  min.s       $f0, $f1, $f0
    ctx->pc = 0x609788u;
    ctx->f[0] = std::min(ctx->f[1], ctx->f[0]);
label_60978c:
    // 0x60978c: 0x0  nop
    ctx->pc = 0x60978cu;
    // NOP
    // 0x609790: 0x0  nop
    ctx->pc = 0x609790u;
    // NOP
    // 0x609794: 0x46020583  div.s       $f22, $f0, $f2
    ctx->pc = 0x609794u;
    if (ctx->f[2] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[22] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[22] = ctx->f[0] / ctx->f[2];
    // 0x609798: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x609798u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x60979c: 0x8c632870  lw          $v1, 0x2870($v1)
    ctx->pc = 0x60979cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912870u));
    // 0x6097a0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6097a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6097a4: 0xa0620028  sb          $v0, 0x28($v1)
    ctx->pc = 0x6097a4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 40), (uint8_t)GPR_U32(ctx, 2));
    // 0x6097a8: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x6097a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
label_6097ac:
    // 0x6097ac: 0x1418c0  sll         $v1, $s4, 3
    ctx->pc = 0x6097acu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 20), 3));
    // 0x6097b0: 0x24420358  addiu       $v0, $v0, 0x358
    ctx->pc = 0x6097b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 856));
    // 0x6097b4: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x6097b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x6097b8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6097b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6097bc: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x6097bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6097c0: 0x94650006  lhu         $a1, 0x6($v1)
    ctx->pc = 0x6097c0u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x6097c4: 0x2402fffb  addiu       $v0, $zero, -0x5
    ctx->pc = 0x6097c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x6097c8: 0x94670004  lhu         $a3, 0x4($v1)
    ctx->pc = 0x6097c8u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x6097cc: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x6097ccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x6097d0: 0x51202  srl         $v0, $a1, 8
    ctx->pc = 0x6097d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 5), 8));
    // 0x6097d4: 0xa2260009  sb          $a2, 0x9($s1)
    ctx->pc = 0x6097d4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 9), (uint8_t)GPR_U32(ctx, 6));
    // 0x6097d8: 0x71a02  srl         $v1, $a3, 8
    ctx->pc = 0x6097d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 7), 8));
    // 0x6097dc: 0xa22503fc  sb          $a1, 0x3FC($s1)
    ctx->pc = 0x6097dcu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1020), (uint8_t)GPR_U32(ctx, 5));
    // 0x6097e0: 0xa22303ff  sb          $v1, 0x3FF($s1)
    ctx->pc = 0x6097e0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1023), (uint8_t)GPR_U32(ctx, 3));
    // 0x6097e4: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x6097e4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6097e8: 0xa22203fd  sb          $v0, 0x3FD($s1)
    ctx->pc = 0x6097e8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1021), (uint8_t)GPR_U32(ctx, 2));
    // 0x6097ec: 0xa22703fe  sb          $a3, 0x3FE($s1)
    ctx->pc = 0x6097ecu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1022), (uint8_t)GPR_U32(ctx, 7));
    // 0x6097f0: 0xae24000c  sw          $a0, 0xC($s1)
    ctx->pc = 0x6097f0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 4));
    // 0x6097f4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6097f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6097f8: 0x8c422870  lw          $v0, 0x2870($v0)
    ctx->pc = 0x6097f8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912870u));
    // 0x6097fc: 0x8e240324  lw          $a0, 0x324($s1)
    ctx->pc = 0x6097fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    // 0x609800: 0x9447002c  lhu         $a3, 0x2C($v0)
    ctx->pc = 0x609800u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 44)));
    // 0x609804: 0x8e250328  lw          $a1, 0x328($s1)
    ctx->pc = 0x609804u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x609808: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x609808u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x60980c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x60980cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x609810: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x609810u;
    SET_GPR_U32(ctx, 31, 0x609818u);
    ctx->pc = 0x609814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x609810u;
    // 0x609814: 0x8e26032c  lw          $a2, 0x32C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x609810u, 0x609818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x609818u;
label_609818:
    // 0x609818: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x609818u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x60981c: 0x8c422870  lw          $v0, 0x2870($v0)
    ctx->pc = 0x60981cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912870u));
    // 0x609820: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x609820u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x609824: 0x8e32032c  lw          $s2, 0x32C($s1)
    ctx->pc = 0x609824u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    // 0x609828: 0x8e240328  lw          $a0, 0x328($s1)
    ctx->pc = 0x609828u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x60982c: 0x9446002c  lhu         $a2, 0x2C($v0)
    ctx->pc = 0x60982cu;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 44)));
    // 0x609830: 0xc1e976e  jal         func_7A5DB8
    ctx->pc = 0x609830u;
    SET_GPR_U32(ctx, 31, 0x609838u);
    ctx->pc = 0x609834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x609830u;
    // 0x609834: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5DB8u, 0x609830u, 0x609838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x609838u;
label_609838:
    // 0x609838: 0x6810009  bgez        $s4, . + 4 + (0x9 << 2)
    ctx->pc = 0x609838u;
    {
        const bool branch_taken_0x609838 = (GPR_S32(ctx, 20) >= 0);
        ctx->pc = 0x60983Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x609838u;
        // 0x60983c: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x609838) {
            ctx->pc = 0x609860u;
            goto label_609860;
        }
    }
    ctx->pc = 0x609840u;
    // 0x609840: 0x2410007c  addiu       $s0, $zero, 0x7C
    ctx->pc = 0x609840u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x609844: 0x501818  mult        $v1, $v0, $s0
    ctx->pc = 0x609844u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x609848: 0x728021  addu        $s0, $v1, $s2
    ctx->pc = 0x609848u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x60984c: 0xc1e97b4  jal         func_7A5ED0
    ctx->pc = 0x60984Cu;
    SET_GPR_U32(ctx, 31, 0x609854u);
    ctx->pc = 0x609850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60984Cu;
    // 0x609850: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5ED0u, 0x60984Cu, 0x609854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x609854u;
label_609854:
    // 0x609854: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x609854u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x609858: 0xc1e97b8  jal         func_7A5EE0
    ctx->pc = 0x609858u;
    SET_GPR_U32(ctx, 31, 0x609860u);
    ctx->pc = 0x60985Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x609858u;
    // 0x60985c: 0x2c450001  sltiu       $a1, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5EE0u, 0x609858u, 0x609860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x609860u;
label_609860:
    // 0x609860: 0x2410007c  addiu       $s0, $zero, 0x7C
    ctx->pc = 0x609860u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x609864: 0x3c013f6a  lui         $at, 0x3F6A
    ctx->pc = 0x609864u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16234 << 16));
    // 0x609868: 0x3421dcc5  ori         $at, $at, 0xDCC5
    ctx->pc = 0x609868u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)56517);
    // 0x60986c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x60986cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x609870: 0x2708018  mult        $s0, $s3, $s0
    ctx->pc = 0x609870u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x609874: 0x2122021  addu        $a0, $s0, $s2
    ctx->pc = 0x609874u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x609878: 0xe496002c  swc1        $f22, 0x2C($a0)
    ctx->pc = 0x609878u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 44), bits); }
    // 0x60987c: 0x2484004c  addiu       $a0, $a0, 0x4C
    ctx->pc = 0x60987cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 76));
    // 0x609880: 0xc7ac0014  lwc1        $f12, 0x14($sp)
    ctx->pc = 0x609880u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x609884: 0xc1ea5a8  jal         func_7A96A0
    ctx->pc = 0x609884u;
    SET_GPR_U32(ctx, 31, 0x60988Cu);
    ctx->pc = 0x609888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x609884u;
    // 0x609888: 0x46006302  mul.s       $f12, $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A96A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A96A0u, 0x609884u, 0x60988Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60988Cu;
label_60988c:
    // 0x60988c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x60988cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x609890: 0x8ca52870  lw          $a1, 0x2870($a1)
    ctx->pc = 0x609890u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x912870u));
    // 0x609894: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x609894u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x609898: 0x8e22032c  lw          $v0, 0x32C($s1)
    ctx->pc = 0x609898u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    // 0x60989c: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x60989cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x6098a0: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x6098a0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x6098a4: 0xc182744  jal         func_609D10
    ctx->pc = 0x6098A4u;
    SET_GPR_U32(ctx, 31, 0x6098ACu);
    ctx->pc = 0x6098A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6098A4u;
    // 0x6098a8: 0xae03000c  sw          $v1, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x609D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x609D10u, 0x6098A4u, 0x6098ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6098ACu;
label_6098ac:
    // 0x6098ac: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6098ACu;
    {
        const bool branch_taken_0x6098ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6098B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6098ACu;
        // 0x6098b0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6098ac) {
            ctx->pc = 0x6098C8u;
            goto label_6098c8;
        }
    }
    ctx->pc = 0x6098B4u;
    // 0x6098b4: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x6098b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x6098b8: 0xc12b960  jal         func_4AE580
    ctx->pc = 0x6098B8u;
    SET_GPR_U32(ctx, 31, 0x6098C0u);
    ctx->pc = 0x6098BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6098B8u;
    // 0x6098bc: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AE580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AE580u, 0x6098B8u, 0x6098C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6098C0u;
label_6098c0:
    // 0x6098c0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x6098C0u;
    {
        const bool branch_taken_0x6098c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6098C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6098C0u;
        // 0x6098c4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6098c0) {
            ctx->pc = 0x6098D8u;
            goto label_6098d8;
        }
    }
    ctx->pc = 0x6098C8u;
label_6098c8:
    // 0x6098c8: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x6098c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x6098cc: 0xc12b960  jal         func_4AE580
    ctx->pc = 0x6098CCu;
    SET_GPR_U32(ctx, 31, 0x6098D4u);
    ctx->pc = 0x6098D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6098CCu;
    // 0x6098d0: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AE580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AE580u, 0x6098CCu, 0x6098D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6098D4u;
label_6098d4:
    // 0x6098d4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6098d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_6098d8:
    // 0x6098d8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6098d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6098dc: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x6098dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x6098e0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6098E0u;
    SET_GPR_U32(ctx, 31, 0x6098E8u);
    ctx->pc = 0x6098E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6098E0u;
    // 0x6098e4: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6098E0u, 0x6098E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6098E8u;
label_6098e8:
    // 0x6098e8: 0x2403001c  addiu       $v1, $zero, 0x1C
    ctx->pc = 0x6098e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x6098ec: 0x32a400ff  andi        $a0, $s5, 0xFF
    ctx->pc = 0x6098ecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)255);
    // 0x6098f0: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x6098f0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x6098f4: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x6098f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6098f8: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x6098f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x6098fc: 0xc181b24  jal         func_606C90
    ctx->pc = 0x6098FCu;
    SET_GPR_U32(ctx, 31, 0x609904u);
    ctx->pc = 0x609900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6098FCu;
    // 0x609900: 0x27a70011  addiu       $a3, $sp, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x606C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x606C90u, 0x6098FCu, 0x609904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x609904u;
label_609904:
    // 0x609904: 0x93a80010  lbu         $t0, 0x10($sp)
    ctx->pc = 0x609904u;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x609908: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x609908u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60990c: 0x93a30011  lbu         $v1, 0x11($sp)
    ctx->pc = 0x60990cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 17)));
    // 0x609910: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x609910u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x609914: 0x87a2001a  lh          $v0, 0x1A($sp)
    ctx->pc = 0x609914u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 26)));
    // 0x609918: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x609918u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60991c: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x60991cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x609920: 0xa3a80001  sb          $t0, 0x1($sp)
    ctx->pc = 0x609920u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 8));
    // 0x609924: 0xa3a30002  sb          $v1, 0x2($sp)
    ctx->pc = 0x609924u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 3));
    // 0x609928: 0xc12e198  jal         func_4B8660
    ctx->pc = 0x609928u;
    SET_GPR_U32(ctx, 31, 0x609930u);
    ctx->pc = 0x60992Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x609928u;
    // 0x60992c: 0xa3a20003  sb          $v0, 0x3($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8660u, 0x609928u, 0x609930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x609930u;
label_609930:
    // 0x609930: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x609930u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_609934:
    // 0x609934: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x609934u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x609938: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x609938u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x60993c: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x60993cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x609940: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x609940u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x609944: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x609944u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x609948: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x609948u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x60994c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x60994cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x609950: 0xc7b600b0  lwc1        $f22, 0xB0($sp)
    ctx->pc = 0x609950u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x609954: 0xc7b500a8  lwc1        $f21, 0xA8($sp)
    ctx->pc = 0x609954u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x609958: 0xc7b400a0  lwc1        $f20, 0xA0($sp)
    ctx->pc = 0x609958u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x60995c: 0x3e00008  jr          $ra
    ctx->pc = 0x60995Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x609960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60995Cu;
        // 0x609960: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x60995Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x609964u;
    // 0x609964: 0x0  nop
    ctx->pc = 0x609964u;
    // NOP
}
