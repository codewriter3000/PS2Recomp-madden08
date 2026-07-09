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

// Function: FUN_003d8450
// Address: 0x3d8450 - 0x3d8628
void FUN_003d8450_0x3d8450(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003d8450_0x3d8450");
#endif

    switch (ctx->pc) {
        case 0x3d8480u: goto label_3d8480;
        case 0x3d849cu: goto label_3d849c;
        case 0x3d84b0u: goto label_3d84b0;
        case 0x3d84bcu: goto label_3d84bc;
        case 0x3d84ccu: goto label_3d84cc;
        case 0x3d84e0u: goto label_3d84e0;
        case 0x3d84f0u: goto label_3d84f0;
        case 0x3d8500u: goto label_3d8500;
        case 0x3d851cu: goto label_3d851c;
        case 0x3d8574u: goto label_3d8574;
        case 0x3d85d8u: goto label_3d85d8;
        case 0x3d85ecu: goto label_3d85ec;
        case 0x3d8604u: goto label_3d8604;
        default: break;
    }

    ctx->pc = 0x3d8450u;

    // 0x3d8450: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x3d8450u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x3d8454: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x3d8454u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x3d8458: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x3d8458u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x3d845c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x3d845cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d8460: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x3d8460u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d8464: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x3d8464u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x3d8468: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x3d8468u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x3d846c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x3d846cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x3d8470: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x3d8470u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x3d8474: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d8474u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3d8478: 0xc0f634e  jal         func_3D8D38
    ctx->pc = 0x3D8478u;
    SET_GPR_U32(ctx, 31, 0x3D8480u);
    ctx->pc = 0x3D847Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D8478u;
    // 0x3d847c: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D8D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D8D38u, 0x3D8478u, 0x3D8480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D8480u;
label_3d8480:
    // 0x3d8480: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3d8480u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d8484: 0x1220005f  beqz        $s1, . + 4 + (0x5F << 2)
    ctx->pc = 0x3D8484u;
    {
        const bool branch_taken_0x3d8484 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D8488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D8484u;
        // 0x3d8488: 0x240400d4  addiu       $a0, $zero, 0xD4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 212));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d8484) {
            ctx->pc = 0x3D8604u;
            goto label_3d8604;
        }
    }
    ctx->pc = 0x3D848Cu;
    // 0x3d848c: 0x8e860008  lw          $a2, 0x8($s4)
    ctx->pc = 0x3d848cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x3d8490: 0x3c056c61  lui         $a1, 0x6C61
    ctx->pc = 0x3d8490u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27745 << 16));
    // 0x3d8494: 0xc115b48  jal         func_456D20
    ctx->pc = 0x3D8494u;
    SET_GPR_U32(ctx, 31, 0x3D849Cu);
    ctx->pc = 0x3D8498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D8494u;
    // 0x3d8498: 0x34a57363  ori         $a1, $a1, 0x7363 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29539);
    ctx->in_delay_slot = false;
    ctx->pc = 0x456D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456D20u, 0x3D8494u, 0x3D849Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D849Cu;
label_3d849c:
    // 0x3d849c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3d849cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d84a0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3d84a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d84a4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3d84a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d84a8: 0xc0f67c6  jal         func_3D9F18
    ctx->pc = 0x3D84A8u;
    SET_GPR_U32(ctx, 31, 0x3D84B0u);
    ctx->pc = 0x3D84ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D84A8u;
    // 0x3d84ac: 0x26150028  addiu       $s5, $s0, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D9F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D9F18u, 0x3D84A8u, 0x3D84B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D84B0u;
label_3d84b0:
    // 0x3d84b0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3d84b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d84b4: 0xc0f6344  jal         func_3D8D10
    ctx->pc = 0x3D84B4u;
    SET_GPR_U32(ctx, 31, 0x3D84BCu);
    ctx->pc = 0x3D84B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D84B4u;
    // 0x3d84b8: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D8D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D8D10u, 0x3D84B4u, 0x3D84BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D84BCu;
label_3d84bc:
    // 0x3d84bc: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x3d84bcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d84c0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3d84c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d84c4: 0xc0f6c66  jal         func_3DB198
    ctx->pc = 0x3D84C4u;
    SET_GPR_U32(ctx, 31, 0x3D84CCu);
    ctx->pc = 0x3D84C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D84C4u;
    // 0x3d84c8: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DB198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DB198u, 0x3D84C4u, 0x3D84CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D84CCu;
label_3d84cc:
    // 0x3d84cc: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x3d84ccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d84d0: 0x16400009  bnez        $s2, . + 4 + (0x9 << 2)
    ctx->pc = 0x3D84D0u;
    {
        const bool branch_taken_0x3d84d0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x3D84D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D84D0u;
        // 0x3d84d4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d84d0) {
            ctx->pc = 0x3D84F8u;
            goto label_3d84f8;
        }
    }
    ctx->pc = 0x3D84D8u;
    // 0x3d84d8: 0xc0f6a44  jal         func_3DA910
    ctx->pc = 0x3D84D8u;
    SET_GPR_U32(ctx, 31, 0x3D84E0u);
    ctx->pc = 0x3D84DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D84D8u;
    // 0x3d84dc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DA910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DA910u, 0x3D84D8u, 0x3D84E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D84E0u;
label_3d84e0:
    // 0x3d84e0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3d84e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d84e4: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x3d84e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d84e8: 0xc0f6c34  jal         func_3DB0D0
    ctx->pc = 0x3D84E8u;
    SET_GPR_U32(ctx, 31, 0x3D84F0u);
    ctx->pc = 0x3D84ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D84E8u;
    // 0x3d84ec: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DB0D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DB0D0u, 0x3D84E8u, 0x3D84F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D84F0u;
label_3d84f0:
    // 0x3d84f0: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x3D84F0u;
    {
        const bool branch_taken_0x3d84f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D84F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D84F0u;
        // 0x3d84f4: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d84f0) {
            ctx->pc = 0x3D85F4u;
            goto label_3d85f4;
        }
    }
    ctx->pc = 0x3D84F8u;
label_3d84f8:
    // 0x3d84f8: 0xc0f6a98  jal         func_3DAA60
    ctx->pc = 0x3D84F8u;
    SET_GPR_U32(ctx, 31, 0x3D8500u);
    ctx->pc = 0x3D84FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D84F8u;
    // 0x3d84fc: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DAA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DAA60u, 0x3D84F8u, 0x3D8500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D8500u;
label_3d8500:
    // 0x3d8500: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3d8500u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d8504: 0x200182d  daddu       $v1, $s0, $zero
    ctx->pc = 0x3d8504u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d8508: 0x2111025  or          $v0, $s0, $s1
    ctx->pc = 0x3d8508u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) | GPR_U64(ctx, 17));
    // 0x3d850c: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x3d850cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x3d8510: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x3D8510u;
    {
        const bool branch_taken_0x3d8510 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D8514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D8510u;
        // 0x3d8514: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d8510) {
            ctx->pc = 0x3D8570u;
            goto label_3d8570;
        }
    }
    ctx->pc = 0x3D8518u;
    // 0x3d8518: 0x260200c0  addiu       $v0, $s0, 0xC0
    ctx->pc = 0x3d8518u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 192));
label_3d851c:
    // 0x3d851c: 0x68640007  ldl         $a0, 0x7($v1)
    ctx->pc = 0x3d851cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x3d8520: 0x6c640000  ldr         $a0, 0x0($v1)
    ctx->pc = 0x3d8520u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x3d8524: 0x6865000f  ldl         $a1, 0xF($v1)
    ctx->pc = 0x3d8524u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x3d8528: 0x6c650008  ldr         $a1, 0x8($v1)
    ctx->pc = 0x3d8528u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x3d852c: 0x68660017  ldl         $a2, 0x17($v1)
    ctx->pc = 0x3d852cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x3d8530: 0x6c660010  ldr         $a2, 0x10($v1)
    ctx->pc = 0x3d8530u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x3d8534: 0x6868001f  ldl         $t0, 0x1F($v1)
    ctx->pc = 0x3d8534u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x3d8538: 0x6c680018  ldr         $t0, 0x18($v1)
    ctx->pc = 0x3d8538u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x3d853c: 0xb0e40007  sdl         $a0, 0x7($a3)
    ctx->pc = 0x3d853cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d8540: 0xb4e40000  sdr         $a0, 0x0($a3)
    ctx->pc = 0x3d8540u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d8544: 0xb0e5000f  sdl         $a1, 0xF($a3)
    ctx->pc = 0x3d8544u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d8548: 0xb4e50008  sdr         $a1, 0x8($a3)
    ctx->pc = 0x3d8548u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d854c: 0xb0e60017  sdl         $a2, 0x17($a3)
    ctx->pc = 0x3d854cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d8550: 0xb4e60010  sdr         $a2, 0x10($a3)
    ctx->pc = 0x3d8550u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d8554: 0xb0e8001f  sdl         $t0, 0x1F($a3)
    ctx->pc = 0x3d8554u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d8558: 0xb4e80018  sdr         $t0, 0x18($a3)
    ctx->pc = 0x3d8558u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d855c: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x3d855cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x3d8560: 0x1462ffee  bne         $v1, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x3D8560u;
    {
        const bool branch_taken_0x3d8560 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3D8564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D8560u;
        // 0x3d8564: 0x24e70020  addiu       $a3, $a3, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d8560) {
            ctx->pc = 0x3D851Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3d851c;
        }
    }
    ctx->pc = 0x3D8568u;
    // 0x3d8568: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x3D8568u;
    {
        const bool branch_taken_0x3d8568 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3d8568) {
            ctx->pc = 0x3D85A0u;
            goto label_3d85a0;
        }
    }
    ctx->pc = 0x3D8570u;
label_3d8570:
    // 0x3d8570: 0x260200c0  addiu       $v0, $s0, 0xC0
    ctx->pc = 0x3d8570u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 192));
label_3d8574:
    // 0x3d8574: 0xdc690000  ld          $t1, 0x0($v1)
    ctx->pc = 0x3d8574u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x3d8578: 0xdc6a0008  ld          $t2, 0x8($v1)
    ctx->pc = 0x3d8578u;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x3d857c: 0xdc640010  ld          $a0, 0x10($v1)
    ctx->pc = 0x3d857cu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x3d8580: 0xdc650018  ld          $a1, 0x18($v1)
    ctx->pc = 0x3d8580u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x3d8584: 0xfce90000  sd          $t1, 0x0($a3)
    ctx->pc = 0x3d8584u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 9));
    // 0x3d8588: 0xfcea0008  sd          $t2, 0x8($a3)
    ctx->pc = 0x3d8588u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 8), GPR_U64(ctx, 10));
    // 0x3d858c: 0xfce40010  sd          $a0, 0x10($a3)
    ctx->pc = 0x3d858cu;
    WRITE64(ADD32(GPR_U32(ctx, 7), 16), GPR_U64(ctx, 4));
    // 0x3d8590: 0xfce50018  sd          $a1, 0x18($a3)
    ctx->pc = 0x3d8590u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 24), GPR_U64(ctx, 5));
    // 0x3d8594: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x3d8594u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x3d8598: 0x1462fff6  bne         $v1, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x3D8598u;
    {
        const bool branch_taken_0x3d8598 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3D859Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D8598u;
        // 0x3d859c: 0x24e70020  addiu       $a3, $a3, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d8598) {
            ctx->pc = 0x3D8574u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3d8574;
        }
    }
    ctx->pc = 0x3D85A0u;
label_3d85a0:
    // 0x3d85a0: 0x68680007  ldl         $t0, 0x7($v1)
    ctx->pc = 0x3d85a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x3d85a4: 0x6c680000  ldr         $t0, 0x0($v1)
    ctx->pc = 0x3d85a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x3d85a8: 0x6869000f  ldl         $t1, 0xF($v1)
    ctx->pc = 0x3d85a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x3d85ac: 0x6c690008  ldr         $t1, 0x8($v1)
    ctx->pc = 0x3d85acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x3d85b0: 0x8c6a0010  lw          $t2, 0x10($v1)
    ctx->pc = 0x3d85b0u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x3d85b4: 0xb0e80007  sdl         $t0, 0x7($a3)
    ctx->pc = 0x3d85b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d85b8: 0xb4e80000  sdr         $t0, 0x0($a3)
    ctx->pc = 0x3d85b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d85bc: 0xb0e9000f  sdl         $t1, 0xF($a3)
    ctx->pc = 0x3d85bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d85c0: 0xb4e90008  sdr         $t1, 0x8($a3)
    ctx->pc = 0x3d85c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d85c4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3d85c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d85c8: 0xacea0010  sw          $t2, 0x10($a3)
    ctx->pc = 0x3d85c8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 16), GPR_U32(ctx, 10));
    // 0x3d85cc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3d85ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d85d0: 0xc0f6a74  jal         func_3DA9D0
    ctx->pc = 0x3D85D0u;
    SET_GPR_U32(ctx, 31, 0x3D85D8u);
    ctx->pc = 0x3D85D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D85D0u;
    // 0x3d85d4: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DA9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DA9D0u, 0x3D85D0u, 0x3D85D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D85D8u;
label_3d85d8:
    // 0x3d85d8: 0x3c056c61  lui         $a1, 0x6C61
    ctx->pc = 0x3d85d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27745 << 16));
    // 0x3d85dc: 0x8e860008  lw          $a2, 0x8($s4)
    ctx->pc = 0x3d85dcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x3d85e0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3d85e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d85e4: 0xc115b8a  jal         func_456E28
    ctx->pc = 0x3D85E4u;
    SET_GPR_U32(ctx, 31, 0x3D85ECu);
    ctx->pc = 0x3D85E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D85E4u;
    // 0x3d85e8: 0x34a57363  ori         $a1, $a1, 0x7363 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29539);
    ctx->in_delay_slot = false;
    ctx->pc = 0x456E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456E28u, 0x3D85E4u, 0x3D85ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D85ECu;
label_3d85ec:
    // 0x3d85ec: 0x220802d  daddu       $s0, $s1, $zero
    ctx->pc = 0x3d85ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d85f0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3d85f0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3d85f4:
    // 0x3d85f4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3d85f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d85f8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3d85f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d85fc: 0xc0f6452  jal         func_3D9148
    ctx->pc = 0x3D85FCu;
    SET_GPR_U32(ctx, 31, 0x3D8604u);
    ctx->pc = 0x3D8600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D85FCu;
    // 0x3d8600: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D9148u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D9148u, 0x3D85FCu, 0x3D8604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D8604u;
label_3d8604:
    // 0x3d8604: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x3d8604u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x3d8608: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x3d8608u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3d860c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x3d860cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3d8610: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x3d8610u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3d8614: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x3d8614u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3d8618: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x3d8618u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3d861c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d861cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3d8620: 0x3e00008  jr          $ra
    ctx->pc = 0x3D8620u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D8624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D8620u;
        // 0x3d8624: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D8620u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D8628u;
}
