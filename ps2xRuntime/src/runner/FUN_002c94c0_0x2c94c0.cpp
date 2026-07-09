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

// Function: FUN_002c94c0
// Address: 0x2c94c0 - 0x2c95f8
void FUN_002c94c0_0x2c94c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002c94c0_0x2c94c0");
#endif

    switch (ctx->pc) {
        case 0x2c95bcu: goto label_2c95bc;
        case 0x2c95c4u: goto label_2c95c4;
        case 0x2c95ccu: goto label_2c95cc;
        case 0x2c95dcu: goto label_2c95dc;
        case 0x2c95e4u: goto label_2c95e4;
        default: break;
    }

    ctx->pc = 0x2c94c0u;

    // 0x2c94c0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2c94c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2c94c4: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x2c94c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x2c94c8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2c94c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x2c94cc: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x2c94ccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c94d0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2c94d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2c94d4: 0xe23021  addu        $a2, $a3, $v0
    ctx->pc = 0x2c94d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x2c94d8: 0xe7b40040  swc1        $f20, 0x40($sp)
    ctx->pc = 0x2c94d8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x2c94dc: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2c94dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2c94e0: 0x8cc24334  lw          $v0, 0x4334($a2)
    ctx->pc = 0x2c94e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 17204)));
    // 0x2c94e4: 0x14430040  bne         $v0, $v1, . + 4 + (0x40 << 2)
    ctx->pc = 0x2C94E4u;
    {
        const bool branch_taken_0x2c94e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x2C94E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C94E4u;
        // 0x2c94e8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c94e4) {
            ctx->pc = 0x2C95E8u;
            goto label_2c95e8;
        }
    }
    ctx->pc = 0x2C94ECu;
    // 0x2c94ec: 0x8cc24348  lw          $v0, 0x4348($a2)
    ctx->pc = 0x2c94ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 17224)));
    // 0x2c94f0: 0x3c030017  lui         $v1, 0x17
    ctx->pc = 0x2c94f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)23 << 16));
    // 0x2c94f4: 0x24636dc0  addiu       $v1, $v1, 0x6DC0
    ctx->pc = 0x2c94f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 28096));
    // 0x2c94f8: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x2c94f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2c94fc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2c94fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2c9500: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2c9500u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2c9504: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x2c9504u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2c9508: 0x10850032  beq         $a0, $a1, . + 4 + (0x32 << 2)
    ctx->pc = 0x2C9508u;
    {
        const bool branch_taken_0x2c9508 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        if (branch_taken_0x2c9508) {
            ctx->pc = 0x2C95D4u;
            goto label_2c95d4;
        }
    }
    ctx->pc = 0x2C9510u;
    // 0x2c9510: 0x8cc24358  lw          $v0, 0x4358($a2)
    ctx->pc = 0x2c9510u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 17240)));
    // 0x2c9514: 0x8cc3435c  lw          $v1, 0x435C($a2)
    ctx->pc = 0x2c9514u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 17244)));
    // 0x2c9518: 0x21023  negu        $v0, $v0
    ctx->pc = 0x2c9518u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x2c951c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x2c951cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x2c9520: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x2c9520u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x2c9524: 0x0  nop
    ctx->pc = 0x2c9524u;
    // NOP
    // 0x2c9528: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x2c9528u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x2c952c: 0x3c013e99  lui         $at, 0x3E99
    ctx->pc = 0x2c952cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16025 << 16));
    // 0x2c9530: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x2c9530u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x2c9534: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x2c9534u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2c9538: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2C9538u;
    {
        const bool branch_taken_0x2c9538 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C953Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C9538u;
        // 0x2c953c: 0xe7ac0004  swc1        $f12, 0x4($sp) (Delay Slot)
        { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c9538) {
            ctx->pc = 0x2C954Cu;
            goto label_2c954c;
        }
    }
    ctx->pc = 0x2C9540u;
    // 0x2c9540: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2c9540u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2c9544: 0x0  nop
    ctx->pc = 0x2c9544u;
    // NOP
    // 0x2c9548: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x2c9548u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_2c954c:
    // 0x2c954c: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x2c954cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x2c9550: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x2c9550u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2c9554: 0xe22021  addu        $a0, $a3, $v0
    ctx->pc = 0x2c9554u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x2c9558: 0x8c85434c  lw          $a1, 0x434C($a0)
    ctx->pc = 0x2c9558u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 17228)));
    // 0x2c955c: 0x14a30003  bne         $a1, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2C955Cu;
    {
        const bool branch_taken_0x2c955c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        ctx->pc = 0x2C9560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C955Cu;
        // 0x2c9560: 0x46006500  add.s       $f20, $f12, $f0 (Delay Slot)
        ctx->f[20] = FPU_ADD_S(ctx->f[12], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c955c) {
            ctx->pc = 0x2C956Cu;
            goto label_2c956c;
        }
    }
    ctx->pc = 0x2C9564u;
    // 0x2c9564: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x2C9564u;
    {
        const bool branch_taken_0x2c9564 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C9568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C9564u;
        // 0x2c9568: 0x24100006  addiu       $s0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c9564) {
            ctx->pc = 0x2C95A0u;
            goto label_2c95a0;
        }
    }
    ctx->pc = 0x2C956Cu;
label_2c956c:
    // 0x2c956c: 0x8c834348  lw          $v1, 0x4348($a0)
    ctx->pc = 0x2c956cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 17224)));
    // 0x2c9570: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x2C9570u;
    {
        const bool branch_taken_0x2c9570 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C9574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C9570u;
        // 0x2c9574: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c9570) {
            ctx->pc = 0x2C9590u;
            goto label_2c9590;
        }
    }
    ctx->pc = 0x2C9578u;
    // 0x2c9578: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2C9578u;
    {
        const bool branch_taken_0x2c9578 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2C957Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C9578u;
        // 0x2c957c: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c9578) {
            ctx->pc = 0x2C9590u;
            goto label_2c9590;
        }
    }
    ctx->pc = 0x2C9580u;
    // 0x2c9580: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2C9580u;
    {
        const bool branch_taken_0x2c9580 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2C9584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C9580u;
        // 0x2c9584: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c9580) {
            ctx->pc = 0x2C95A0u;
            goto label_2c95a0;
        }
    }
    ctx->pc = 0x2C9588u;
    // 0x2c9588: 0x54a00003  bnel        $a1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2C9588u;
    {
        const bool branch_taken_0x2c9588 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c9588) {
            ctx->pc = 0x2C958Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C9588u;
            // 0x2c958c: 0x90824340  lbu         $v0, 0x4340($a0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 17216)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C9598u;
            goto label_2c9598;
        }
    }
    ctx->pc = 0x2C9590u;
label_2c9590:
    // 0x2c9590: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2C9590u;
    {
        const bool branch_taken_0x2c9590 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C9594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C9590u;
        // 0x2c9594: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c9590) {
            ctx->pc = 0x2C95A0u;
            goto label_2c95a0;
        }
    }
    ctx->pc = 0x2C9598u;
label_2c9598:
    // 0x2c9598: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2c9598u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2c959c: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x2c959cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_2c95a0:
    // 0x2c95a0: 0x6ba20007  ldl         $v0, 0x7($sp)
    ctx->pc = 0x2c95a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x2c95a4: 0x6fa20000  ldr         $v0, 0x0($sp)
    ctx->pc = 0x2c95a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x2c95a8: 0xb3a20017  sdl         $v0, 0x17($sp)
    ctx->pc = 0x2c95a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2c95ac: 0xb7a20010  sdr         $v0, 0x10($sp)
    ctx->pc = 0x2c95acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2c95b0: 0xdfa40010  ld          $a0, 0x10($sp)
    ctx->pc = 0x2c95b0u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c95b4: 0xc1781ec  jal         func_5E07B0
    ctx->pc = 0x2C95B4u;
    SET_GPR_U32(ctx, 31, 0x2C95BCu);
    ctx->pc = 0x5E07B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E07B0u, 0x2C95B4u, 0x2C95BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C95BCu;
label_2c95bc:
    // 0x2c95bc: 0xc17817e  jal         func_5E05F8
    ctx->pc = 0x2C95BCu;
    SET_GPR_U32(ctx, 31, 0x2C95C4u);
    ctx->pc = 0x2C95C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C95BCu;
    // 0x2c95c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E05F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05F8u, 0x2C95BCu, 0x2C95C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C95C4u;
label_2c95c4:
    // 0x2c95c4: 0xc1782a8  jal         func_5E0AA0
    ctx->pc = 0x2C95C4u;
    SET_GPR_U32(ctx, 31, 0x2C95CCu);
    ctx->pc = 0x2C95C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C95C4u;
    // 0x2c95c8: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AA0u, 0x2C95C4u, 0x2C95CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C95CCu;
label_2c95cc:
    // 0x2c95cc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2C95CCu;
    {
        const bool branch_taken_0x2c95cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C95D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C95CCu;
        // 0x2c95d0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c95cc) {
            ctx->pc = 0x2C95E8u;
            goto label_2c95e8;
        }
    }
    ctx->pc = 0x2C95D4u;
label_2c95d4:
    // 0x2c95d4: 0xc17817e  jal         func_5E05F8
    ctx->pc = 0x2C95D4u;
    SET_GPR_U32(ctx, 31, 0x2C95DCu);
    ctx->pc = 0x2C95D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C95D4u;
    // 0x2c95d8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E05F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05F8u, 0x2C95D4u, 0x2C95DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C95DCu;
label_2c95dc:
    // 0x2c95dc: 0xc178172  jal         func_5E05C8
    ctx->pc = 0x2C95DCu;
    SET_GPR_U32(ctx, 31, 0x2C95E4u);
    ctx->pc = 0x2C95E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C95DCu;
    // 0x2c95e0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E05C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05C8u, 0x2C95DCu, 0x2C95E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C95E4u;
label_2c95e4:
    // 0x2c95e4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2c95e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2c95e8:
    // 0x2c95e8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2c95e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2c95ec: 0xc7b40040  lwc1        $f20, 0x40($sp)
    ctx->pc = 0x2c95ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x2c95f0: 0x3e00008  jr          $ra
    ctx->pc = 0x2C95F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C95F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C95F0u;
        // 0x2c95f4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C95F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C95F8u;
}
