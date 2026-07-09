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

// Function: FUN_00713988
// Address: 0x713988 - 0x713d1c
void FUN_00713988_0x713988(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00713988_0x713988");
#endif

    switch (ctx->pc) {
        case 0x7139bcu: goto label_7139bc;
        case 0x713a50u: goto label_713a50;
        case 0x713a60u: goto label_713a60;
        case 0x713a68u: goto label_713a68;
        case 0x713ac0u: goto label_713ac0;
        case 0x713ad0u: goto label_713ad0;
        case 0x713ae4u: goto label_713ae4;
        case 0x713af4u: goto label_713af4;
        case 0x713b04u: goto label_713b04;
        case 0x713b1cu: goto label_713b1c;
        case 0x713b38u: goto label_713b38;
        case 0x713b48u: goto label_713b48;
        case 0x713b58u: goto label_713b58;
        case 0x713b90u: goto label_713b90;
        case 0x713b9cu: goto label_713b9c;
        case 0x713c28u: goto label_713c28;
        case 0x713c9cu: goto label_713c9c;
        case 0x713cc8u: goto label_713cc8;
        case 0x713cd8u: goto label_713cd8;
        case 0x713cf0u: goto label_713cf0;
        case 0x713d00u: goto label_713d00;
        default: break;
    }

    ctx->pc = 0x713988u;

    // 0x713988: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x713988u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x71398c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x71398cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x713990: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x713990u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x713994: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x713994u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x713998: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x713998u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x71399c: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x71399cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x7139a0: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x7139a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x7139a4: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x7139a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x7139a8: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x7139a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x7139ac: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x7139acu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7139b0: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x7139b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x7139b4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x7139B4u;
    SET_GPR_U32(ctx, 31, 0x7139BCu);
    ctx->pc = 0x7139B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7139B4u;
    // 0x7139b8: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x7139B4u, 0x7139BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7139BCu;
label_7139bc:
    // 0x7139bc: 0x96230020  lhu         $v1, 0x20($s1)
    ctx->pc = 0x7139bcu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x7139c0: 0x24020063  addiu       $v0, $zero, 0x63
    ctx->pc = 0x7139c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x7139c4: 0x10620062  beq         $v1, $v0, . + 4 + (0x62 << 2)
    ctx->pc = 0x7139C4u;
    {
        const bool branch_taken_0x7139c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x7139C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7139C4u;
        // 0x7139c8: 0x28620064  slti        $v0, $v1, 0x64 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)100) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7139c4) {
            ctx->pc = 0x713B50u;
            goto label_713b50;
        }
    }
    ctx->pc = 0x7139CCu;
    // 0x7139cc: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x7139CCu;
    {
        const bool branch_taken_0x7139cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7139D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7139CCu;
        // 0x7139d0: 0x24020016  addiu       $v0, $zero, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7139cc) {
            ctx->pc = 0x713A08u;
            goto label_713a08;
        }
    }
    ctx->pc = 0x7139D4u;
    // 0x7139d4: 0x1062001c  beq         $v1, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x7139D4u;
    {
        const bool branch_taken_0x7139d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x7139D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7139D4u;
        // 0x7139d8: 0x28620017  slti        $v0, $v1, 0x17 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)23) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7139d4) {
            ctx->pc = 0x713A48u;
            goto label_713a48;
        }
    }
    ctx->pc = 0x7139DCu;
    // 0x7139dc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7139DCu;
    {
        const bool branch_taken_0x7139dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7139E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7139DCu;
        // 0x7139e0: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7139dc) {
            ctx->pc = 0x7139F4u;
            goto label_7139f4;
        }
    }
    ctx->pc = 0x7139E4u;
    // 0x7139e4: 0x10620056  beq         $v1, $v0, . + 4 + (0x56 << 2)
    ctx->pc = 0x7139E4u;
    {
        const bool branch_taken_0x7139e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x7139e4) {
            ctx->pc = 0x713B40u;
            goto label_713b40;
        }
    }
    ctx->pc = 0x7139ECu;
    // 0x7139ec: 0x1000007e  b           . + 4 + (0x7E << 2)
    ctx->pc = 0x7139ECu;
    {
        const bool branch_taken_0x7139ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7139ec) {
            ctx->pc = 0x713BE8u;
            goto label_713be8;
        }
    }
    ctx->pc = 0x7139F4u;
label_7139f4:
    // 0x7139f4: 0x24020019  addiu       $v0, $zero, 0x19
    ctx->pc = 0x7139f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x7139f8: 0x1062002f  beq         $v1, $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x7139F8u;
    {
        const bool branch_taken_0x7139f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x7139f8) {
            ctx->pc = 0x713AB8u;
            goto label_713ab8;
        }
    }
    ctx->pc = 0x713A00u;
    // 0x713a00: 0x10000079  b           . + 4 + (0x79 << 2)
    ctx->pc = 0x713A00u;
    {
        const bool branch_taken_0x713a00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x713a00) {
            ctx->pc = 0x713BE8u;
            goto label_713be8;
        }
    }
    ctx->pc = 0x713A08u;
label_713a08:
    // 0x713a08: 0x24020082  addiu       $v0, $zero, 0x82
    ctx->pc = 0x713a08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 130));
    // 0x713a0c: 0x10620071  beq         $v1, $v0, . + 4 + (0x71 << 2)
    ctx->pc = 0x713A0Cu;
    {
        const bool branch_taken_0x713a0c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x713A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x713A0Cu;
        // 0x713a10: 0x28620083  slti        $v0, $v1, 0x83 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)131) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x713a0c) {
            ctx->pc = 0x713BD4u;
            goto label_713bd4;
        }
    }
    ctx->pc = 0x713A14u;
    // 0x713a14: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x713A14u;
    {
        const bool branch_taken_0x713a14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x713A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x713A14u;
        // 0x713a18: 0x2402007f  addiu       $v0, $zero, 0x7F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
        ctx->in_delay_slot = false;
        if (branch_taken_0x713a14) {
            ctx->pc = 0x713A2Cu;
            goto label_713a2c;
        }
    }
    ctx->pc = 0x713A1Cu;
    // 0x713a1c: 0x5062006e  beql        $v1, $v0, . + 4 + (0x6E << 2)
    ctx->pc = 0x713A1Cu;
    {
        const bool branch_taken_0x713a1c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x713a1c) {
            ctx->pc = 0x713A20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x713A1Cu;
            // 0x713a20: 0xc6210004  lwc1        $f1, 0x4($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x713BD8u;
            goto label_713bd8;
        }
    }
    ctx->pc = 0x713A24u;
    // 0x713a24: 0x10000070  b           . + 4 + (0x70 << 2)
    ctx->pc = 0x713A24u;
    {
        const bool branch_taken_0x713a24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x713a24) {
            ctx->pc = 0x713BE8u;
            goto label_713be8;
        }
    }
    ctx->pc = 0x713A2Cu;
label_713a2c:
    // 0x713a2c: 0x24020088  addiu       $v0, $zero, 0x88
    ctx->pc = 0x713a2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 136));
    // 0x713a30: 0x10620055  beq         $v1, $v0, . + 4 + (0x55 << 2)
    ctx->pc = 0x713A30u;
    {
        const bool branch_taken_0x713a30 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x713A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x713A30u;
        // 0x713a34: 0x24020089  addiu       $v0, $zero, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 137));
        ctx->in_delay_slot = false;
        if (branch_taken_0x713a30) {
            ctx->pc = 0x713B88u;
            goto label_713b88;
        }
    }
    ctx->pc = 0x713A38u;
    // 0x713a38: 0x50620061  beql        $v1, $v0, . + 4 + (0x61 << 2)
    ctx->pc = 0x713A38u;
    {
        const bool branch_taken_0x713a38 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x713a38) {
            ctx->pc = 0x713A3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x713A38u;
            // 0x713a3c: 0xc6210004  lwc1        $f1, 0x4($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x713BC0u;
            goto label_713bc0;
        }
    }
    ctx->pc = 0x713A40u;
    // 0x713a40: 0x10000069  b           . + 4 + (0x69 << 2)
    ctx->pc = 0x713A40u;
    {
        const bool branch_taken_0x713a40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x713a40) {
            ctx->pc = 0x713BE8u;
            goto label_713be8;
        }
    }
    ctx->pc = 0x713A48u;
label_713a48:
    // 0x713a48: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x713A48u;
    SET_GPR_U32(ctx, 31, 0x713A50u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x713A48u, 0x713A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x713A50u;
label_713a50:
    // 0x713a50: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x713A50u;
    {
        const bool branch_taken_0x713a50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x713A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x713A50u;
        // 0x713a54: 0x24042710  addiu       $a0, $zero, 0x2710 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10000));
        ctx->in_delay_slot = false;
        if (branch_taken_0x713a50) {
            ctx->pc = 0x713A60u;
            goto label_713a60;
        }
    }
    ctx->pc = 0x713A58u;
    // 0x713a58: 0xc1c613e  jal         func_7184F8
    ctx->pc = 0x713A58u;
    SET_GPR_U32(ctx, 31, 0x713A60u);
    ctx->pc = 0x713A5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x713A58u;
    // 0x713a5c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7184F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7184F8u, 0x713A58u, 0x713A60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x713A60u;
label_713a60:
    // 0x713a60: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x713A60u;
    SET_GPR_U32(ctx, 31, 0x713A68u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x713A60u, 0x713A68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x713A68u;
label_713a68:
    // 0x713a68: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x713a68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x713a6c: 0x3c050094  lui         $a1, 0x94
    ctx->pc = 0x713a6cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)148 << 16));
    // 0x713a70: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x713a70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x713a74: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x713a74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x713a78: 0xafa30050  sw          $v1, 0x50($sp)
    ctx->pc = 0x713a78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 3));
    // 0x713a7c: 0x24a4878c  addiu       $a0, $a1, -0x7874
    ctx->pc = 0x713a7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936460));
    // 0x713a80: 0xafa20054  sw          $v0, 0x54($sp)
    ctx->pc = 0x713a80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 2));
    // 0x713a84: 0x6ba30057  ldl         $v1, 0x57($sp)
    ctx->pc = 0x713a84u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 87); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x713a88: 0x6fa30050  ldr         $v1, 0x50($sp)
    ctx->pc = 0x713a88u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 80); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x713a8c: 0xb3a30037  sdl         $v1, 0x37($sp)
    ctx->pc = 0x713a8cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x713a90: 0xb7a30030  sdr         $v1, 0x30($sp)
    ctx->pc = 0x713a90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x713a94: 0x2482ffec  addiu       $v0, $a0, -0x14
    ctx->pc = 0x713a94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967276));
    // 0x713a98: 0xa440001c  sh          $zero, 0x1C($v0)
    ctx->pc = 0x713a98u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 28), (uint16_t)GPR_U32(ctx, 0));
    // 0x713a9c: 0xc7a00030  lwc1        $f0, 0x30($sp)
    ctx->pc = 0x713a9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x713aa0: 0xc7a10034  lwc1        $f1, 0x34($sp)
    ctx->pc = 0x713aa0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x713aa4: 0xe4400038  swc1        $f0, 0x38($v0)
    ctx->pc = 0x713aa4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 56), bits); }
    // 0x713aa8: 0xe4810028  swc1        $f1, 0x28($a0)
    ctx->pc = 0x713aa8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 40), bits); }
    // 0x713aac: 0xe4a0878c  swc1        $f0, -0x7874($a1)
    ctx->pc = 0x713aacu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 4294936460), bits); }
    // 0x713ab0: 0x1000004d  b           . + 4 + (0x4D << 2)
    ctx->pc = 0x713AB0u;
    {
        const bool branch_taken_0x713ab0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x713AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x713AB0u;
        // 0x713ab4: 0xe4810004  swc1        $f1, 0x4($a0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x713ab0) {
            ctx->pc = 0x713BE8u;
            goto label_713be8;
        }
    }
    ctx->pc = 0x713AB8u;
label_713ab8:
    // 0x713ab8: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x713AB8u;
    SET_GPR_U32(ctx, 31, 0x713AC0u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x713AB8u, 0x713AC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x713AC0u;
label_713ac0:
    // 0x713ac0: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x713AC0u;
    {
        const bool branch_taken_0x713ac0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x713ac0) {
            ctx->pc = 0x713AFCu;
            goto label_713afc;
        }
    }
    ctx->pc = 0x713AC8u;
    // 0x713ac8: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x713AC8u;
    SET_GPR_U32(ctx, 31, 0x713AD0u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x713AC8u, 0x713AD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x713AD0u;
label_713ad0:
    // 0x713ad0: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x713ad0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x713ad4: 0x10430009  beq         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x713AD4u;
    {
        const bool branch_taken_0x713ad4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x713ad4) {
            ctx->pc = 0x713AFCu;
            goto label_713afc;
        }
    }
    ctx->pc = 0x713ADCu;
    // 0x713adc: 0xc1d05b8  jal         func_7416E0
    ctx->pc = 0x713ADCu;
    SET_GPR_U32(ctx, 31, 0x713AE4u);
    ctx->pc = 0x7416E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7416E0u, 0x713ADCu, 0x713AE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x713AE4u;
label_713ae4:
    // 0x713ae4: 0x14400040  bnez        $v0, . + 4 + (0x40 << 2)
    ctx->pc = 0x713AE4u;
    {
        const bool branch_taken_0x713ae4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x713AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x713AE4u;
        // 0x713ae8: 0x24042710  addiu       $a0, $zero, 0x2710 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10000));
        ctx->in_delay_slot = false;
        if (branch_taken_0x713ae4) {
            ctx->pc = 0x713BE8u;
            goto label_713be8;
        }
    }
    ctx->pc = 0x713AECu;
    // 0x713aec: 0xc1c613e  jal         func_7184F8
    ctx->pc = 0x713AECu;
    SET_GPR_U32(ctx, 31, 0x713AF4u);
    ctx->pc = 0x713AF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x713AECu;
    // 0x713af0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7184F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7184F8u, 0x713AECu, 0x713AF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x713AF4u;
label_713af4:
    // 0x713af4: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x713AF4u;
    {
        const bool branch_taken_0x713af4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x713af4) {
            ctx->pc = 0x713BE8u;
            goto label_713be8;
        }
    }
    ctx->pc = 0x713AFCu;
label_713afc:
    // 0x713afc: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x713AFCu;
    SET_GPR_U32(ctx, 31, 0x713B04u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x713AFCu, 0x713B04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x713B04u;
label_713b04:
    // 0x713b04: 0x14400038  bnez        $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x713B04u;
    {
        const bool branch_taken_0x713b04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x713B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x713B04u;
        // 0x713b08: 0x8f8208f0  lw          $v0, 0x8F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x713b04) {
            ctx->pc = 0x713BE8u;
            goto label_713be8;
        }
    }
    ctx->pc = 0x713B0Cu;
    // 0x713b0c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x713B0Cu;
    {
        const bool branch_taken_0x713b0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x713B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x713B0Cu;
        // 0x713b10: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x713b0c) {
            ctx->pc = 0x713B24u;
            goto label_713b24;
        }
    }
    ctx->pc = 0x713B14u;
    // 0x713b14: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x713B14u;
    SET_GPR_U32(ctx, 31, 0x713B1Cu);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x713B14u, 0x713B1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x713B1Cu;
label_713b1c:
    // 0x713b1c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x713B1Cu;
    {
        const bool branch_taken_0x713b1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x713B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x713B1Cu;
        // 0x713b20: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x713b1c) {
            ctx->pc = 0x713B28u;
            goto label_713b28;
        }
    }
    ctx->pc = 0x713B24u;
label_713b24:
    // 0x713b24: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x713b24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_713b28:
    // 0x713b28: 0x1440002f  bnez        $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x713B28u;
    {
        const bool branch_taken_0x713b28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x713b28) {
            ctx->pc = 0x713BE8u;
            goto label_713be8;
        }
    }
    ctx->pc = 0x713B30u;
    // 0x713b30: 0xc1c6196  jal         func_718658
    ctx->pc = 0x713B30u;
    SET_GPR_U32(ctx, 31, 0x713B38u);
    ctx->pc = 0x713B34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x713B30u;
    // 0x713b34: 0x2404007f  addiu       $a0, $zero, 0x7F (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    ctx->in_delay_slot = false;
    ctx->pc = 0x718658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x718658u, 0x713B30u, 0x713B38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x713B38u;
label_713b38:
    // 0x713b38: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x713B38u;
    {
        const bool branch_taken_0x713b38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x713b38) {
            ctx->pc = 0x713BE8u;
            goto label_713be8;
        }
    }
    ctx->pc = 0x713B40u;
label_713b40:
    // 0x713b40: 0xc1c58b6  jal         func_7162D8
    ctx->pc = 0x713B40u;
    SET_GPR_U32(ctx, 31, 0x713B48u);
    ctx->pc = 0x7162D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7162D8u, 0x713B40u, 0x713B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x713B48u;
label_713b48:
    // 0x713b48: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x713B48u;
    {
        const bool branch_taken_0x713b48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x713b48) {
            ctx->pc = 0x713BE8u;
            goto label_713be8;
        }
    }
    ctx->pc = 0x713B50u;
label_713b50:
    // 0x713b50: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x713B50u;
    SET_GPR_U32(ctx, 31, 0x713B58u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x713B50u, 0x713B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x713B58u;
label_713b58:
    // 0x713b58: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x713B58u;
    {
        const bool branch_taken_0x713b58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x713B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x713B58u;
        // 0x713b5c: 0x3c030094  lui         $v1, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x713b58) {
            ctx->pc = 0x713B74u;
            goto label_713b74;
        }
    }
    ctx->pc = 0x713B60u;
    // 0x713b60: 0x24638778  addiu       $v1, $v1, -0x7888
    ctx->pc = 0x713b60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936440));
    // 0x713b64: 0x9462000e  lhu         $v0, 0xE($v1)
    ctx->pc = 0x713b64u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 14)));
    // 0x713b68: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x713b68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x713b6c: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x713B6Cu;
    {
        const bool branch_taken_0x713b6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x713B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x713B6Cu;
        // 0x713b70: 0xa462000e  sh          $v0, 0xE($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 14), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x713b6c) {
            ctx->pc = 0x713BE8u;
            goto label_713be8;
        }
    }
    ctx->pc = 0x713B74u;
label_713b74:
    // 0x713b74: 0x24638778  addiu       $v1, $v1, -0x7888
    ctx->pc = 0x713b74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936440));
    // 0x713b78: 0x94620010  lhu         $v0, 0x10($v1)
    ctx->pc = 0x713b78u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x713b7c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x713b7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x713b80: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x713B80u;
    {
        const bool branch_taken_0x713b80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x713B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x713B80u;
        // 0x713b84: 0xa4620010  sh          $v0, 0x10($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 16), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x713b80) {
            ctx->pc = 0x713BE8u;
            goto label_713be8;
        }
    }
    ctx->pc = 0x713B88u;
label_713b88:
    // 0x713b88: 0xc1c597c  jal         func_7165F0
    ctx->pc = 0x713B88u;
    SET_GPR_U32(ctx, 31, 0x713B90u);
    ctx->pc = 0x7165F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F0u, 0x713B88u, 0x713B90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x713B90u;
label_713b90:
    // 0x713b90: 0x90500059  lbu         $s0, 0x59($v0)
    ctx->pc = 0x713b90u;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 89)));
    // 0x713b94: 0xc14df20  jal         func_537C80
    ctx->pc = 0x713B94u;
    SET_GPR_U32(ctx, 31, 0x713B9Cu);
    ctx->pc = 0x713B98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x713B94u;
    // 0x713b98: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x713B94u, 0x713B9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x713B9Cu;
label_713b9c:
    // 0x713b9c: 0x90430001  lbu         $v1, 0x1($v0)
    ctx->pc = 0x713b9cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x713ba0: 0x52030011  beql        $s0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x713BA0u;
    {
        const bool branch_taken_0x713ba0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        if (branch_taken_0x713ba0) {
            ctx->pc = 0x713BA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x713BA0u;
            // 0x713ba4: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x713BE8u;
            goto label_713be8;
        }
    }
    ctx->pc = 0x713BA8u;
    // 0x713ba8: 0xc6210004  lwc1        $f1, 0x4($s1)
    ctx->pc = 0x713ba8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x713bac: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x713bacu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x713bb0: 0xc6200008  lwc1        $f0, 0x8($s1)
    ctx->pc = 0x713bb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x713bb4: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x713bb4u;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x713bb8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x713BB8u;
    {
        const bool branch_taken_0x713bb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x713BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x713BB8u;
        // 0x713bbc: 0x46000007  neg.s       $f0, $f0 (Delay Slot)
        ctx->f[0] = FPU_NEG_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x713bb8) {
            ctx->pc = 0x713BE0u;
            goto label_713be0;
        }
    }
    ctx->pc = 0x713BC0u;
label_713bc0:
    // 0x713bc0: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x713bc0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x713bc4: 0xc6200008  lwc1        $f0, 0x8($s1)
    ctx->pc = 0x713bc4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x713bc8: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x713bc8u;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x713bcc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x713BCCu;
    {
        const bool branch_taken_0x713bcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x713BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x713BCCu;
        // 0x713bd0: 0x46000007  neg.s       $f0, $f0 (Delay Slot)
        ctx->f[0] = FPU_NEG_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x713bcc) {
            ctx->pc = 0x713BE0u;
            goto label_713be0;
        }
    }
    ctx->pc = 0x713BD4u;
label_713bd4:
    // 0x713bd4: 0xc6210004  lwc1        $f1, 0x4($s1)
    ctx->pc = 0x713bd4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_713bd8:
    // 0x713bd8: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x713bd8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x713bdc: 0xc6200008  lwc1        $f0, 0x8($s1)
    ctx->pc = 0x713bdcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_713be0:
    // 0x713be0: 0xe7a10040  swc1        $f1, 0x40($sp)
    ctx->pc = 0x713be0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x713be4: 0xe7a00044  swc1        $f0, 0x44($sp)
    ctx->pc = 0x713be4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 68), bits); }
label_713be8:
    // 0x713be8: 0x1240000b  beqz        $s2, . + 4 + (0xB << 2)
    ctx->pc = 0x713BE8u;
    {
        const bool branch_taken_0x713be8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x713BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x713BE8u;
        // 0x713bec: 0xc7a00040  lwc1        $f0, 0x40($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x713be8) {
            ctx->pc = 0x713C18u;
            goto label_713c18;
        }
    }
    ctx->pc = 0x713BF0u;
    // 0x713bf0: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x713bf0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x713bf4: 0x2462878c  addiu       $v0, $v1, -0x7874
    ctx->pc = 0x713bf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936460));
    // 0x713bf8: 0xc7a10044  lwc1        $f1, 0x44($sp)
    ctx->pc = 0x713bf8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x713bfc: 0xe460878c  swc1        $f0, -0x7874($v1)
    ctx->pc = 0x713bfcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x93878Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x93878Cu, _value); } while (0); }
    // 0x713c00: 0x2444ffec  addiu       $a0, $v0, -0x14
    ctx->pc = 0x713c00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967276));
    // 0x713c04: 0xe4800038  swc1        $f0, 0x38($a0)
    ctx->pc = 0x713c04u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x9387B0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9387B0u, _value); } while (0); }
    // 0x713c08: 0xe4410028  swc1        $f1, 0x28($v0)
    ctx->pc = 0x713c08u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x9387B4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9387B4u, _value); } while (0); }
    // 0x713c0c: 0xe4410004  swc1        $f1, 0x4($v0)
    ctx->pc = 0x713c0cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x938790u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x938790u, _value); } while (0); }
    // 0x713c10: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x713C10u;
    {
        const bool branch_taken_0x713c10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x713C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x713C10u;
        // 0x713c14: 0xa480001c  sh          $zero, 0x1C($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 28), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x713c10) {
            ctx->pc = 0x713C84u;
            goto label_713c84;
        }
    }
    ctx->pc = 0x713C18u;
label_713c18:
    // 0x713c18: 0x1260001c  beqz        $s3, . + 4 + (0x1C << 2)
    ctx->pc = 0x713C18u;
    {
        const bool branch_taken_0x713c18 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x713C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x713C18u;
        // 0x713c1c: 0x8f8208f0  lw          $v0, 0x8F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x713c18) {
            ctx->pc = 0x713C8Cu;
            goto label_713c8c;
        }
    }
    ctx->pc = 0x713C20u;
    // 0x713c20: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x713C20u;
    SET_GPR_U32(ctx, 31, 0x713C28u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x713C20u, 0x713C28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x713C28u;
label_713c28:
    // 0x713c28: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x713c28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x713c2c: 0x3c050094  lui         $a1, 0x94
    ctx->pc = 0x713c2cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)148 << 16));
    // 0x713c30: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x713c30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x713c34: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x713c34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x713c38: 0xafa30050  sw          $v1, 0x50($sp)
    ctx->pc = 0x713c38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 3));
    // 0x713c3c: 0x24a4878c  addiu       $a0, $a1, -0x7874
    ctx->pc = 0x713c3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936460));
    // 0x713c40: 0xafa20054  sw          $v0, 0x54($sp)
    ctx->pc = 0x713c40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 2));
    // 0x713c44: 0x6ba30057  ldl         $v1, 0x57($sp)
    ctx->pc = 0x713c44u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 87); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x713c48: 0x6fa30050  ldr         $v1, 0x50($sp)
    ctx->pc = 0x713c48u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 80); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x713c4c: 0xb3a30037  sdl         $v1, 0x37($sp)
    ctx->pc = 0x713c4cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x713c50: 0xb7a30030  sdr         $v1, 0x30($sp)
    ctx->pc = 0x713c50u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x713c54: 0x2482ffec  addiu       $v0, $a0, -0x14
    ctx->pc = 0x713c54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967276));
    // 0x713c58: 0xa440001c  sh          $zero, 0x1C($v0)
    ctx->pc = 0x713c58u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 28), (uint16_t)GPR_U32(ctx, 0));
    // 0x713c5c: 0xc7a00030  lwc1        $f0, 0x30($sp)
    ctx->pc = 0x713c5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x713c60: 0xc7a10034  lwc1        $f1, 0x34($sp)
    ctx->pc = 0x713c60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x713c64: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x713c64u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x713c68: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x713c68u;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x713c6c: 0xe4400038  swc1        $f0, 0x38($v0)
    ctx->pc = 0x713c6cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 56), bits); }
    // 0x713c70: 0xe4810028  swc1        $f1, 0x28($a0)
    ctx->pc = 0x713c70u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 40), bits); }
    // 0x713c74: 0xe4a0878c  swc1        $f0, -0x7874($a1)
    ctx->pc = 0x713c74u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 4294936460), bits); }
    // 0x713c78: 0xe7a00030  swc1        $f0, 0x30($sp)
    ctx->pc = 0x713c78u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x713c7c: 0xe7a10034  swc1        $f1, 0x34($sp)
    ctx->pc = 0x713c7cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x713c80: 0xe4810004  swc1        $f1, 0x4($a0)
    ctx->pc = 0x713c80u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
label_713c84:
    // 0x713c84: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x713c84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x713c88: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x713c88u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E060u));
label_713c8c:
    // 0x713c8c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x713C8Cu;
    {
        const bool branch_taken_0x713c8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x713C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x713C8Cu;
        // 0x713c90: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x713c8c) {
            ctx->pc = 0x713CA4u;
            goto label_713ca4;
        }
    }
    ctx->pc = 0x713C94u;
    // 0x713c94: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x713C94u;
    SET_GPR_U32(ctx, 31, 0x713C9Cu);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x713C94u, 0x713C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x713C9Cu;
label_713c9c:
    // 0x713c9c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x713C9Cu;
    {
        const bool branch_taken_0x713c9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x713CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x713C9Cu;
        // 0x713ca0: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x713c9c) {
            ctx->pc = 0x713CA8u;
            goto label_713ca8;
        }
    }
    ctx->pc = 0x713CA4u;
label_713ca4:
    // 0x713ca4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x713ca4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_713ca8:
    // 0x713ca8: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x713CA8u;
    {
        const bool branch_taken_0x713ca8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x713CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x713CA8u;
        // 0x713cac: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x713ca8) {
            ctx->pc = 0x713D04u;
            goto label_713d04;
        }
    }
    ctx->pc = 0x713CB0u;
    // 0x713cb0: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x713cb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x713cb4: 0x90437d2d  lbu         $v1, 0x7D2D($v0)
    ctx->pc = 0x713cb4u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x887D2Du));
    // 0x713cb8: 0x54600013  bnel        $v1, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x713CB8u;
    {
        const bool branch_taken_0x713cb8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x713cb8) {
            ctx->pc = 0x713CBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x713CB8u;
            // 0x713cbc: 0x7bb10090  lq          $s1, 0x90($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x713D08u;
            goto label_713d08;
        }
    }
    ctx->pc = 0x713CC0u;
    // 0x713cc0: 0xc1c4ada  jal         func_712B68
    ctx->pc = 0x713CC0u;
    SET_GPR_U32(ctx, 31, 0x713CC8u);
    ctx->pc = 0x713CC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x713CC0u;
    // 0x713cc4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712B68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712B68u, 0x713CC0u, 0x713CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x713CC8u;
label_713cc8:
    // 0x713cc8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x713cc8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x713ccc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x713cccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x713cd0: 0xc1c4b56  jal         func_712D58
    ctx->pc = 0x713CD0u;
    SET_GPR_U32(ctx, 31, 0x713CD8u);
    ctx->pc = 0x713CD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x713CD0u;
    // 0x713cd4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712D58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712D58u, 0x713CD0u, 0x713CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x713CD8u;
label_713cd8:
    // 0x713cd8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x713CD8u;
    {
        const bool branch_taken_0x713cd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x713CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x713CD8u;
        // 0x713cdc: 0x8f845474  lw          $a0, 0x5474($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 21620)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x713cd8) {
            ctx->pc = 0x713D00u;
            goto label_713d00;
        }
    }
    ctx->pc = 0x713CE0u;
    // 0x713ce0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x713ce0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x713ce4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x713ce4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x713ce8: 0xc1c3f18  jal         func_70FC60
    ctx->pc = 0x713CE8u;
    SET_GPR_U32(ctx, 31, 0x713CF0u);
    ctx->pc = 0x713CECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x713CE8u;
    // 0x713cec: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70FC60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70FC60u, 0x713CE8u, 0x713CF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x713CF0u;
label_713cf0:
    // 0x713cf0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x713cf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x713cf4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x713cf4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x713cf8: 0xc1c4dec  jal         func_7137B0
    ctx->pc = 0x713CF8u;
    SET_GPR_U32(ctx, 31, 0x713D00u);
    ctx->pc = 0x713CFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x713CF8u;
    // 0x713cfc: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7137B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7137B0u, 0x713CF8u, 0x713D00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x713D00u;
label_713d00:
    // 0x713d00: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x713d00u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_713d04:
    // 0x713d04: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x713d04u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_713d08:
    // 0x713d08: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x713d08u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x713d0c: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x713d0cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x713d10: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x713d10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x713d14: 0x3e00008  jr          $ra
    ctx->pc = 0x713D14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x713D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x713D14u;
        // 0x713d18: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x713D14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x713D1Cu;
}
