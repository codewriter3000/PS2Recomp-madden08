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

// Function: sub_0058F458
// Address: 0x58f458 - 0x58f5a0
void sub_0058F458_0x58f458(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0058F458_0x58f458");
#endif

    switch (ctx->pc) {
        case 0x58f538u: goto label_58f538;
        case 0x58f554u: goto label_58f554;
        case 0x58f564u: goto label_58f564;
        case 0x58f570u: goto label_58f570;
        default: break;
    }

    ctx->pc = 0x58f458u;

    // 0x58f458: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x58f458u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x58f45c: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x58f45cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x58f460: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x58f460u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x58f464: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x58f464u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x58f468: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x58f468u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58f46c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x58f46cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x58f470: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x58f470u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58f474: 0xe7b40050  swc1        $f20, 0x50($sp)
    ctx->pc = 0x58f474u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x58f478: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x58f478u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x58f47c: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x58f47cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x58f480: 0x8e230268  lw          $v1, 0x268($s1)
    ctx->pc = 0x58f480u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 616)));
    // 0x58f484: 0x1062003e  beq         $v1, $v0, . + 4 + (0x3E << 2)
    ctx->pc = 0x58F484u;
    {
        const bool branch_taken_0x58f484 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x58F488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58F484u;
        // 0x58f488: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58f484) {
            ctx->pc = 0x58F580u;
            goto label_58f580;
        }
    }
    ctx->pc = 0x58F48Cu;
    // 0x58f48c: 0x2c620008  sltiu       $v0, $v1, 0x8
    ctx->pc = 0x58f48cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x58f490: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x58F490u;
    {
        const bool branch_taken_0x58f490 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x58F494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58F490u;
        // 0x58f494: 0x3c02008c  lui         $v0, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58f490) {
            ctx->pc = 0x58F518u;
            goto label_58f518;
        }
    }
    ctx->pc = 0x58F498u;
    // 0x58f498: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x58f498u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x58f49c: 0x24428b90  addiu       $v0, $v0, -0x7470
    ctx->pc = 0x58f49cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937488));
    // 0x58f4a0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x58f4a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x58f4a4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x58f4a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x58f4a8: 0x800008  jr          $a0
    ctx->pc = 0x58F4A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x58F4B0u: goto label_58f4b0;
            case 0x58F4E4u: goto label_58f4e4;
            case 0x58F50Cu: goto label_58f50c;
            case 0x58F518u: goto label_58f518;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58F4A8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x58F4B0u;
label_58f4b0:
    // 0x58f4b0: 0x8e23026c  lw          $v1, 0x26C($s1)
    ctx->pc = 0x58f4b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 620)));
    // 0x58f4b4: 0x3c05ffc0  lui         $a1, 0xFFC0
    ctx->pc = 0x58f4b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65472 << 16));
    // 0x58f4b8: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x58f4b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x58f4bc: 0x3c040080  lui         $a0, 0x80
    ctx->pc = 0x58f4bcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)128 << 16));
    // 0x58f4c0: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x58f4c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x58f4c4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x58f4c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x58f4c8: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x58f4c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x58f4cc: 0x3c100080  lui         $s0, 0x80
    ctx->pc = 0x58f4ccu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)128 << 16));
    // 0x58f4d0: 0x83202a  slt         $a0, $a0, $v1
    ctx->pc = 0x58f4d0u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x58f4d4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x58f4d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x58f4d8: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x58f4d8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x58f4dc: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x58F4DCu;
    {
        const bool branch_taken_0x58f4dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x58F4E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58F4DCu;
        // 0x58f4e0: 0x4800b  movn        $s0, $zero, $a0 (Delay Slot)
        if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58f4dc) {
            ctx->pc = 0x58F518u;
            goto label_58f518;
        }
    }
    ctx->pc = 0x58F4E4u;
label_58f4e4:
    // 0x58f4e4: 0x3c02ffbf  lui         $v0, 0xFFBF
    ctx->pc = 0x58f4e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65471 << 16));
    // 0x58f4e8: 0x3c03007f  lui         $v1, 0x7F
    ctx->pc = 0x58f4e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)127 << 16));
    // 0x58f4ec: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x58f4ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x58f4f0: 0x3463fffe  ori         $v1, $v1, 0xFFFE
    ctx->pc = 0x58f4f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65534);
    // 0x58f4f4: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x58f4f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x58f4f8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x58f4f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x58f4fc: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x58f4fcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x58f500: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x58f500u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x58f504: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x58F504u;
    {
        const bool branch_taken_0x58f504 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x58F508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58F504u;
        // 0x58f508: 0x385c0  sll         $s0, $v1, 23 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 3), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58f504) {
            ctx->pc = 0x58F518u;
            goto label_58f518;
        }
    }
    ctx->pc = 0x58F50Cu;
label_58f50c:
    // 0x58f50c: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x58f50cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x58f510: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x58f510u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x58f514: 0x3c1000c0  lui         $s0, 0xC0
    ctx->pc = 0x58f514u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)192 << 16));
label_58f518:
    // 0x58f518: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x58f518u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x58f51c: 0x0  nop
    ctx->pc = 0x58f51cu;
    // NOP
    // 0x58f520: 0x4600a032  c.eq.s      $f20, $f0
    ctx->pc = 0x58f520u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x58f524: 0x0  nop
    ctx->pc = 0x58f524u;
    // NOP
    // 0x58f528: 0x45010014  bc1t        . + 4 + (0x14 << 2)
    ctx->pc = 0x58F528u;
    {
        const bool branch_taken_0x58f528 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x58F52Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58F528u;
        // 0x58f52c: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58f528) {
            ctx->pc = 0x58F57Cu;
            goto label_58f57c;
        }
    }
    ctx->pc = 0x58F530u;
    // 0x58f530: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x58F530u;
    SET_GPR_U32(ctx, 31, 0x58F538u);
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x58F530u, 0x58F538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58F538u;
label_58f538:
    // 0x58f538: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x58F538u;
    {
        const bool branch_taken_0x58f538 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x58F53Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58F538u;
        // 0x58f53c: 0x3c020080  lui         $v0, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)128 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58f538) {
            ctx->pc = 0x58F544u;
            goto label_58f544;
        }
    }
    ctx->pc = 0x58F540u;
    // 0x58f540: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x58f540u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_58f544:
    // 0x58f544: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x58f544u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58f548: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x58f548u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x58f54c: 0xc1fceac  jal         func_7F3AB0
    ctx->pc = 0x58F54Cu;
    SET_GPR_U32(ctx, 31, 0x58F554u);
    ctx->pc = 0x58F550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58F54Cu;
    // 0x58f550: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3AB0u, 0x58F54Cu, 0x58F554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58F554u;
label_58f554:
    // 0x58f554: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x58f554u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58f558: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x58f558u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58f55c: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x58F55Cu;
    SET_GPR_U32(ctx, 31, 0x58F564u);
    ctx->pc = 0x58F560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58F55Cu;
    // 0x58f560: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x58F55Cu, 0x58F564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58F564u;
label_58f564:
    // 0x58f564: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x58f564u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58f568: 0xc163b46  jal         func_58ED18
    ctx->pc = 0x58F568u;
    SET_GPR_U32(ctx, 31, 0x58F570u);
    ctx->pc = 0x58F56Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58F568u;
    // 0x58f56c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58ED18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58ED18u, 0x58F568u, 0x58F570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58F570u;
label_58f570:
    // 0x58f570: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x58f570u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x58f574: 0xa222027f  sb          $v0, 0x27F($s1)
    ctx->pc = 0x58f574u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 639), (uint8_t)GPR_U32(ctx, 2));
    // 0x58f578: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x58f578u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_58f57c:
    // 0x58f57c: 0xae220268  sw          $v0, 0x268($s1)
    ctx->pc = 0x58f57cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 616), GPR_U32(ctx, 2));
label_58f580:
    // 0x58f580: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x58f580u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x58f584: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x58f584u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x58f588: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x58f588u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x58f58c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x58f58cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x58f590: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x58f590u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x58f594: 0x3e00008  jr          $ra
    ctx->pc = 0x58F594u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x58F598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58F594u;
        // 0x58f598: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58F594u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x58F59Cu;
    // 0x58f59c: 0x0  nop
    ctx->pc = 0x58f59cu;
    // NOP
}
