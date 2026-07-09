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

// Function: sub_0026A408
// Address: 0x26a408 - 0x26a568
void sub_0026A408_0x26a408(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0026A408_0x26a408");
#endif

    switch (ctx->pc) {
        case 0x26a454u: goto label_26a454;
        case 0x26a45cu: goto label_26a45c;
        case 0x26a464u: goto label_26a464;
        case 0x26a46cu: goto label_26a46c;
        case 0x26a47cu: goto label_26a47c;
        case 0x26a48cu: goto label_26a48c;
        case 0x26a49cu: goto label_26a49c;
        case 0x26a4a4u: goto label_26a4a4;
        case 0x26a4b0u: goto label_26a4b0;
        case 0x26a4bcu: goto label_26a4bc;
        case 0x26a4c4u: goto label_26a4c4;
        case 0x26a4d0u: goto label_26a4d0;
        case 0x26a4f0u: goto label_26a4f0;
        case 0x26a4fcu: goto label_26a4fc;
        case 0x26a51cu: goto label_26a51c;
        case 0x26a524u: goto label_26a524;
        case 0x26a538u: goto label_26a538;
        case 0x26a54cu: goto label_26a54c;
        case 0x26a554u: goto label_26a554;
        default: break;
    }

    ctx->pc = 0x26a408u;

    // 0x26a408: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x26a408u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x26a40c: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x26a40cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x26a410: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x26a410u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x26a414: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x26a414u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x26a418: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x26a418u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x26a41c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x26a41cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x26a420: 0x2468c5e0  addiu       $t0, $v1, -0x3A20
    ctx->pc = 0x26a420u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), 4294952416));
    // 0x26a424: 0x69040007  ldl         $a0, 0x7($t0)
    ctx->pc = 0x26a424u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x26a428: 0x6d040000  ldr         $a0, 0x0($t0)
    ctx->pc = 0x26a428u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x26a42c: 0xb3a40017  sdl         $a0, 0x17($sp)
    ctx->pc = 0x26a42cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x26a430: 0xb7a40010  sdr         $a0, 0x10($sp)
    ctx->pc = 0x26a430u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x26a434: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x26a434u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x26a438: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x26a438u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a43c: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x26a43cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x26a440: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x26a440u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x26a444: 0x24a5c0f8  addiu       $a1, $a1, -0x3F08
    ctx->pc = 0x26a444u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951160));
    // 0x26a448: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x26a448u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a44c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x26A44Cu;
    SET_GPR_U32(ctx, 31, 0x26A454u);
    ctx->pc = 0x26A450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26A44Cu;
    // 0x26a450: 0xaf80ee54  sw          $zero, -0x11AC($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294962772), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x26A44Cu, 0x26A454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A454u;
label_26a454:
    // 0x26a454: 0xc09aa72  jal         func_26A9C8
    ctx->pc = 0x26A454u;
    SET_GPR_U32(ctx, 31, 0x26A45Cu);
    ctx->pc = 0x26A458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26A454u;
    // 0x26a458: 0x3c1000ff  lui         $s0, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)255 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26A9C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26A9C8u, 0x26A454u, 0x26A45Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A45Cu;
label_26a45c:
    // 0x26a45c: 0xc06f02a  jal         func_1BC0A8
    ctx->pc = 0x26A45Cu;
    SET_GPR_U32(ctx, 31, 0x26A464u);
    ctx->pc = 0x26A460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26A45Cu;
    // 0x26a460: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BC0A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BC0A8u, 0x26A45Cu, 0x26A464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A464u;
label_26a464:
    // 0x26a464: 0xc1b0d3e  jal         func_6C34F8
    ctx->pc = 0x26A464u;
    SET_GPR_U32(ctx, 31, 0x26A46Cu);
    ctx->pc = 0x26A468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26A464u;
    // 0x26a468: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C34F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C34F8u, 0x26A464u, 0x26A46Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A46Cu;
label_26a46c:
    // 0x26a46c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x26a46cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x26a470: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x26a470u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x26a474: 0xc09b41e  jal         func_26D078
    ctx->pc = 0x26A474u;
    SET_GPR_U32(ctx, 31, 0x26A47Cu);
    ctx->pc = 0x26A478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26A474u;
    // 0x26a478: 0x24a5c5e8  addiu       $a1, $a1, -0x3A18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952424));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26D078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26D078u, 0x26A474u, 0x26A47Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A47Cu;
label_26a47c:
    // 0x26a47c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x26a47cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x26a480: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x26a480u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a484: 0xc09b41e  jal         func_26D078
    ctx->pc = 0x26A484u;
    SET_GPR_U32(ctx, 31, 0x26A48Cu);
    ctx->pc = 0x26A488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26A484u;
    // 0x26a488: 0x24a5c5f0  addiu       $a1, $a1, -0x3A10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26D078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26D078u, 0x26A484u, 0x26A48Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A48Cu;
label_26a48c:
    // 0x26a48c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x26a48cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x26a490: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x26a490u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x26a494: 0xc09b41e  jal         func_26D078
    ctx->pc = 0x26A494u;
    SET_GPR_U32(ctx, 31, 0x26A49Cu);
    ctx->pc = 0x26A498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26A494u;
    // 0x26a498: 0x24a5c5f8  addiu       $a1, $a1, -0x3A08 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952440));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26D078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26D078u, 0x26A494u, 0x26A49Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A49Cu;
label_26a49c:
    // 0x26a49c: 0xc09aa36  jal         func_26A8D8
    ctx->pc = 0x26A49Cu;
    SET_GPR_U32(ctx, 31, 0x26A4A4u);
    ctx->pc = 0x26A4A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26A49Cu;
    // 0x26a4a0: 0x240400b7  addiu       $a0, $zero, 0xB7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 183));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26A8D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26A8D8u, 0x26A49Cu, 0x26A4A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A4A4u;
label_26a4a4:
    // 0x26a4a4: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x26a4a4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
    // 0x26a4a8: 0xc09aa26  jal         func_26A898
    ctx->pc = 0x26A4A8u;
    SET_GPR_U32(ctx, 31, 0x26A4B0u);
    ctx->pc = 0x26A4ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26A4A8u;
    // 0x26a4ac: 0x2484c138  addiu       $a0, $a0, -0x3EC8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26A898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26A898u, 0x26A4A8u, 0x26A4B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A4B0u;
label_26a4b0:
    // 0x26a4b0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x26a4b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a4b4: 0xc09a9ce  jal         func_26A738
    ctx->pc = 0x26A4B4u;
    SET_GPR_U32(ctx, 31, 0x26A4BCu);
    ctx->pc = 0x26A4B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26A4B4u;
    // 0x26a4b8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26A738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26A738u, 0x26A4B4u, 0x26A4BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A4BCu;
label_26a4bc:
    // 0x26a4bc: 0xc09a968  jal         func_26A5A0
    ctx->pc = 0x26A4BCu;
    SET_GPR_U32(ctx, 31, 0x26A4C4u);
    ctx->pc = 0x26A4C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26A4BCu;
    // 0x26a4c0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26A5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26A5A0u, 0x26A4BCu, 0x26A4C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A4C4u;
label_26a4c4:
    // 0x26a4c4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x26a4c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a4c8: 0xc09a824  jal         func_26A090
    ctx->pc = 0x26A4C8u;
    SET_GPR_U32(ctx, 31, 0x26A4D0u);
    ctx->pc = 0x26A4CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26A4C8u;
    // 0x26a4cc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26A090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26A090u, 0x26A4C8u, 0x26A4D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A4D0u;
label_26a4d0:
    // 0x26a4d0: 0x503024  and         $a2, $v0, $s0
    ctx->pc = 0x26a4d0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & GPR_U64(ctx, 16));
    // 0x26a4d4: 0x3047ff00  andi        $a3, $v0, 0xFF00
    ctx->pc = 0x26a4d4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65280);
    // 0x26a4d8: 0x73a02  srl         $a3, $a3, 8
    ctx->pc = 0x26a4d8u;
    SET_GPR_S32(ctx, 7, (int32_t)SRL32(GPR_U32(ctx, 7), 8));
    // 0x26a4dc: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x26a4dcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a4e0: 0x22e02  srl         $a1, $v0, 24
    ctx->pc = 0x26a4e0u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 2), 24));
    // 0x26a4e4: 0x63402  srl         $a2, $a2, 16
    ctx->pc = 0x26a4e4u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 6), 16));
    // 0x26a4e8: 0xc09a8c4  jal         func_26A310
    ctx->pc = 0x26A4E8u;
    SET_GPR_U32(ctx, 31, 0x26A4F0u);
    ctx->pc = 0x26A4ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26A4E8u;
    // 0x26a4ec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26A310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26A310u, 0x26A4E8u, 0x26A4F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A4F0u;
label_26a4f0:
    // 0x26a4f0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x26a4f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x26a4f4: 0xc09a824  jal         func_26A090
    ctx->pc = 0x26A4F4u;
    SET_GPR_U32(ctx, 31, 0x26A4FCu);
    ctx->pc = 0x26A4F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26A4F4u;
    // 0x26a4f8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26A090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26A090u, 0x26A4F4u, 0x26A4FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A4FCu;
label_26a4fc:
    // 0x26a4fc: 0x508024  and         $s0, $v0, $s0
    ctx->pc = 0x26a4fcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & GPR_U64(ctx, 16));
    // 0x26a500: 0x3047ff00  andi        $a3, $v0, 0xFF00
    ctx->pc = 0x26a500u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65280);
    // 0x26a504: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x26a504u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x26a508: 0x22e02  srl         $a1, $v0, 24
    ctx->pc = 0x26a508u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 2), 24));
    // 0x26a50c: 0x103402  srl         $a2, $s0, 16
    ctx->pc = 0x26a50cu;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 16), 16));
    // 0x26a510: 0x73a02  srl         $a3, $a3, 8
    ctx->pc = 0x26a510u;
    SET_GPR_S32(ctx, 7, (int32_t)SRL32(GPR_U32(ctx, 7), 8));
    // 0x26a514: 0xc09a8c4  jal         func_26A310
    ctx->pc = 0x26A514u;
    SET_GPR_U32(ctx, 31, 0x26A51Cu);
    ctx->pc = 0x26A518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26A514u;
    // 0x26a518: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26A310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26A310u, 0x26A514u, 0x26A51Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A51Cu;
label_26a51c:
    // 0x26a51c: 0xc1b133c  jal         func_6C4CF0
    ctx->pc = 0x26A51Cu;
    SET_GPR_U32(ctx, 31, 0x26A524u);
    ctx->pc = 0x6C4CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C4CF0u, 0x26A51Cu, 0x26A524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A524u;
label_26a524:
    // 0x26a524: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x26a524u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a528: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x26a528u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x26a52c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x26a52cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a530: 0xc1b9be8  jal         func_6E6FA0
    ctx->pc = 0x26A530u;
    SET_GPR_U32(ctx, 31, 0x26A538u);
    ctx->pc = 0x26A534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26A530u;
    // 0x26a534: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E6FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E6FA0u, 0x26A530u, 0x26A538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A538u;
label_26a538:
    // 0x26a538: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x26a538u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26a53c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x26A53Cu;
    {
        const bool branch_taken_0x26a53c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x26a53c) {
            ctx->pc = 0x26A54Cu;
            goto label_26a54c;
        }
    }
    ctx->pc = 0x26A544u;
    // 0x26a544: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x26A544u;
    SET_GPR_U32(ctx, 31, 0x26A54Cu);
    ctx->pc = 0x26A548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26A544u;
    // 0x26a548: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x26A544u, 0x26A54Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A54Cu;
label_26a54c:
    // 0x26a54c: 0xc18ce54  jal         func_633950
    ctx->pc = 0x26A54Cu;
    SET_GPR_U32(ctx, 31, 0x26A554u);
    ctx->pc = 0x26A550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26A54Cu;
    // 0x26a550: 0x2404001e  addiu       $a0, $zero, 0x1E (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x633950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633950u, 0x26A54Cu, 0x26A554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A554u;
label_26a554:
    // 0x26a554: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x26a554u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x26a558: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x26a558u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x26a55c: 0x3e00008  jr          $ra
    ctx->pc = 0x26A55Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26A560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A55Cu;
        // 0x26a560: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26A55Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26A564u;
    // 0x26a564: 0x0  nop
    ctx->pc = 0x26a564u;
    // NOP
}
