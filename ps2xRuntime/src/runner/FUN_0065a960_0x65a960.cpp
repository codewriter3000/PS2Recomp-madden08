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

// Function: FUN_0065a960
// Address: 0x65a960 - 0x65ab38
void FUN_0065a960_0x65a960(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0065a960_0x65a960");
#endif

    switch (ctx->pc) {
        case 0x65a9a0u: goto label_65a9a0;
        case 0x65a9d0u: goto label_65a9d0;
        case 0x65aa00u: goto label_65aa00;
        case 0x65aa40u: goto label_65aa40;
        case 0x65aa58u: goto label_65aa58;
        case 0x65aa64u: goto label_65aa64;
        case 0x65aac4u: goto label_65aac4;
        case 0x65aadcu: goto label_65aadc;
        case 0x65ab08u: goto label_65ab08;
        default: break;
    }

    ctx->pc = 0x65a960u;

    // 0x65a960: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x65a960u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x65a964: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x65a964u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65a968: 0x7fbe0070  sq          $fp, 0x70($sp)
    ctx->pc = 0x65a968u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 30));
    // 0x65a96c: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x65a96cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x65a970: 0x7fb400b0  sq          $s4, 0xB0($sp)
    ctx->pc = 0x65a970u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 20));
    // 0x65a974: 0xe0f02d  daddu       $fp, $a3, $zero
    ctx->pc = 0x65a974u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65a978: 0x7fb000f0  sq          $s0, 0xF0($sp)
    ctx->pc = 0x65a978u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 16));
    // 0x65a97c: 0x7fb100e0  sq          $s1, 0xE0($sp)
    ctx->pc = 0x65a97cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 17));
    // 0x65a980: 0x7fb200d0  sq          $s2, 0xD0($sp)
    ctx->pc = 0x65a980u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 18));
    // 0x65a984: 0x7fb300c0  sq          $s3, 0xC0($sp)
    ctx->pc = 0x65a984u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 19));
    // 0x65a988: 0x7fb500a0  sq          $s5, 0xA0($sp)
    ctx->pc = 0x65a988u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 21));
    // 0x65a98c: 0x7fb60090  sq          $s6, 0x90($sp)
    ctx->pc = 0x65a98cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 22));
    // 0x65a990: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x65a990u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x65a994: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x65a994u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x65a998: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x65A998u;
    SET_GPR_U32(ctx, 31, 0x65A9A0u);
    ctx->pc = 0x65A99Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65A998u;
    // 0x65a99c: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x65A998u, 0x65A9A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65A9A0u;
label_65a9a0:
    // 0x65a9a0: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x65a9a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x65a9a4: 0x8f82a0b0  lw          $v0, -0x5F50($gp)
    ctx->pc = 0x65a9a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942896)));
    // 0x65a9a8: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x65a9a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x65a9ac: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x65a9acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x65a9b0: 0x8c5400b4  lw          $s4, 0xB4($v0)
    ctx->pc = 0x65a9b0u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 180)));
    // 0x65a9b4: 0x1280004f  beqz        $s4, . + 4 + (0x4F << 2)
    ctx->pc = 0x65A9B4u;
    {
        const bool branch_taken_0x65a9b4 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x65A9B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65A9B4u;
        // 0x65a9b8: 0x2402002d  addiu       $v0, $zero, 0x2D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65a9b4) {
            ctx->pc = 0x65AAF4u;
            goto label_65aaf4;
        }
    }
    ctx->pc = 0x65A9BCu;
    // 0x65a9bc: 0x96830002  lhu         $v1, 0x2($s4)
    ctx->pc = 0x65a9bcu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 2)));
    // 0x65a9c0: 0x1462004d  bne         $v1, $v0, . + 4 + (0x4D << 2)
    ctx->pc = 0x65A9C0u;
    {
        const bool branch_taken_0x65a9c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x65A9C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65A9C0u;
        // 0x65a9c4: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65a9c0) {
            ctx->pc = 0x65AAF8u;
            goto label_65aaf8;
        }
    }
    ctx->pc = 0x65A9C8u;
    // 0x65a9c8: 0x27b60020  addiu       $s6, $sp, 0x20
    ctx->pc = 0x65a9c8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x65a9cc: 0x29e1821  addu        $v1, $s4, $fp
    ctx->pc = 0x65a9ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 30)));
label_65a9d0:
    // 0x65a9d0: 0x90620023  lbu         $v0, 0x23($v1)
    ctx->pc = 0x65a9d0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 35)));
    // 0x65a9d4: 0x10400041  beqz        $v0, . + 4 + (0x41 << 2)
    ctx->pc = 0x65A9D4u;
    {
        const bool branch_taken_0x65a9d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x65A9D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65A9D4u;
        // 0x65a9d8: 0x26950044  addiu       $s5, $s4, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 20), 68));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65a9d4) {
            ctx->pc = 0x65AADCu;
            goto label_65aadc;
        }
    }
    ctx->pc = 0x65A9DCu;
    // 0x65a9dc: 0x8692000c  lh          $s2, 0xC($s4)
    ctx->pc = 0x65a9dcu;
    SET_GPR_S32(ctx, 18, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 12)));
    // 0x65a9e0: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x65a9e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65a9e4: 0x86930014  lh          $s3, 0x14($s4)
    ctx->pc = 0x65a9e4u;
    SET_GPR_S32(ctx, 19, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 20)));
    // 0x65a9e8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x65a9e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65a9ec: 0x9291000e  lbu         $s1, 0xE($s4)
    ctx->pc = 0x65a9ecu;
    SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 14)));
    // 0x65a9f0: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x65a9f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x65a9f4: 0x86900010  lh          $s0, 0x10($s4)
    ctx->pc = 0x65a9f4u;
    SET_GPR_S32(ctx, 16, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 16)));
    // 0x65a9f8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x65A9F8u;
    SET_GPR_U32(ctx, 31, 0x65AA00u);
    ctx->pc = 0x65A9FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65A9F8u;
    // 0x65a9fc: 0x2c0b82d  daddu       $s7, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x65A9F8u, 0x65AA00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65AA00u;
label_65aa00:
    // 0x65aa00: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x65aa00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x65aa04: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x65aa04u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x65aa08: 0xafa20050  sw          $v0, 0x50($sp)
    ctx->pc = 0x65aa08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 2));
    // 0x65aa0c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x65aa0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x65aa10: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x65aa10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x65aa14: 0xafa30028  sw          $v1, 0x28($sp)
    ctx->pc = 0x65aa14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 3));
    // 0x65aa18: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x65aa18u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65aa1c: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x65aa1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
    // 0x65aa20: 0x260502d  daddu       $t2, $s3, $zero
    ctx->pc = 0x65aa20u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65aa24: 0x220582d  daddu       $t3, $s1, $zero
    ctx->pc = 0x65aa24u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65aa28: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65aa28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65aa2c: 0x2445b550  addiu       $a1, $v0, -0x4AB0
    ctx->pc = 0x65aa2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948176));
    // 0x65aa30: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x65aa30u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65aa34: 0x27a70050  addiu       $a3, $sp, 0x50
    ctx->pc = 0x65aa34u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x65aa38: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65AA38u;
    SET_GPR_U32(ctx, 31, 0x65AA40u);
    ctx->pc = 0x65AA3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65AA38u;
    // 0x65aa3c: 0x240803f1  addiu       $t0, $zero, 0x3F1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1009));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65AA38u, 0x65AA40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65AA40u;
label_65aa40:
    // 0x65aa40: 0x14400022  bnez        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x65AA40u;
    {
        const bool branch_taken_0x65aa40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x65AA44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65AA40u;
        // 0x65aa44: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65aa40) {
            ctx->pc = 0x65AACCu;
            goto label_65aacc;
        }
    }
    ctx->pc = 0x65AA48u;
    // 0x65aa48: 0x3c12008c  lui         $s2, 0x8C
    ctx->pc = 0x65aa48u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)140 << 16));
    // 0x65aa4c: 0x3c11008d  lui         $s1, 0x8D
    ctx->pc = 0x65aa4cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)141 << 16));
    // 0x65aa50: 0x241003ff  addiu       $s0, $zero, 0x3FF
    ctx->pc = 0x65aa50u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x65aa54: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65aa54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_65aa58:
    // 0x65aa58: 0x26454d78  addiu       $a1, $s2, 0x4D78
    ctx->pc = 0x65aa58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 19832));
    // 0x65aa5c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65AA5Cu;
    SET_GPR_U32(ctx, 31, 0x65AA64u);
    ctx->pc = 0x65AA60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65AA5Cu;
    // 0x65aa60: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65AA5Cu, 0x65AA64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65AA64u;
label_65aa64:
    // 0x65aa64: 0x14400019  bnez        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x65AA64u;
    {
        const bool branch_taken_0x65aa64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x65AA68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65AA64u;
        // 0x65aa68: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65aa64) {
            ctx->pc = 0x65AACCu;
            goto label_65aacc;
        }
    }
    ctx->pc = 0x65AA6Cu;
    // 0x65aa6c: 0x26229ed0  addiu       $v0, $s1, -0x6130
    ctx->pc = 0x65aa6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294942416));
    // 0x65aa70: 0x68430007  ldl         $v1, 0x7($v0)
    ctx->pc = 0x65aa70u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x65aa74: 0x6c430000  ldr         $v1, 0x0($v0)
    ctx->pc = 0x65aa74u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x65aa78: 0x6844000f  ldl         $a0, 0xF($v0)
    ctx->pc = 0x65aa78u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x65aa7c: 0x6c440008  ldr         $a0, 0x8($v0)
    ctx->pc = 0x65aa7cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x65aa80: 0x68450017  ldl         $a1, 0x17($v0)
    ctx->pc = 0x65aa80u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x65aa84: 0x6c450010  ldr         $a1, 0x10($v0)
    ctx->pc = 0x65aa84u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x65aa88: 0xb3a30037  sdl         $v1, 0x37($sp)
    ctx->pc = 0x65aa88u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65aa8c: 0xb7a30030  sdr         $v1, 0x30($sp)
    ctx->pc = 0x65aa8cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65aa90: 0xb3a4003f  sdl         $a0, 0x3F($sp)
    ctx->pc = 0x65aa90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 63); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65aa94: 0xb7a40038  sdr         $a0, 0x38($sp)
    ctx->pc = 0x65aa94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 56); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65aa98: 0xb3a50047  sdl         $a1, 0x47($sp)
    ctx->pc = 0x65aa98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 71); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65aa9c: 0xb7a50040  sdr         $a1, 0x40($sp)
    ctx->pc = 0x65aa9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 64); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65aaa0: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x65aaa0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x65aaa4: 0xafa30048  sw          $v1, 0x48($sp)
    ctx->pc = 0x65aaa4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 3));
    // 0x65aaa8: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x65aaa8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x65aaac: 0xafbe0030  sw          $fp, 0x30($sp)
    ctx->pc = 0x65aaacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 30));
    // 0x65aab0: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x65aab0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x65aab4: 0xafb00034  sw          $s0, 0x34($sp)
    ctx->pc = 0x65aab4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 16));
    // 0x65aab8: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x65aab8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x65aabc: 0xc194f30  jal         func_653CC0
    ctx->pc = 0x65AABCu;
    SET_GPR_U32(ctx, 31, 0x65AAC4u);
    ctx->pc = 0x65AAC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65AABCu;
    // 0x65aac0: 0xafb40048  sw          $s4, 0x48($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x653CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x653CC0u, 0x65AABCu, 0x65AAC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65AAC4u;
label_65aac4:
    // 0x65aac4: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
    ctx->pc = 0x65AAC4u;
    {
        const bool branch_taken_0x65aac4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65AAC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65AAC4u;
        // 0x65aac8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65aac4) {
            ctx->pc = 0x65AA58u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_65aa58;
        }
    }
    ctx->pc = 0x65AACCu;
label_65aacc:
    // 0x65aacc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x65AACCu;
    {
        const bool branch_taken_0x65aacc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x65aacc) {
            ctx->pc = 0x65AADCu;
            goto label_65aadc;
        }
    }
    ctx->pc = 0x65AAD4u;
    // 0x65aad4: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x65AAD4u;
    SET_GPR_U32(ctx, 31, 0x65AADCu);
    ctx->pc = 0x65AAD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65AAD4u;
    // 0x65aad8: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x65AAD4u, 0x65AADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65AADCu;
label_65aadc:
    // 0x65aadc: 0x12a00005  beqz        $s5, . + 4 + (0x5 << 2)
    ctx->pc = 0x65AADCu;
    {
        const bool branch_taken_0x65aadc = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x65AAE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65AADCu;
        // 0x65aae0: 0x2a0a02d  daddu       $s4, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65aadc) {
            ctx->pc = 0x65AAF4u;
            goto label_65aaf4;
        }
    }
    ctx->pc = 0x65AAE4u;
    // 0x65aae4: 0x96a30002  lhu         $v1, 0x2($s5)
    ctx->pc = 0x65aae4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 2)));
    // 0x65aae8: 0x2402002d  addiu       $v0, $zero, 0x2D
    ctx->pc = 0x65aae8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x65aaec: 0x1062ffb8  beq         $v1, $v0, . + 4 + (-0x48 << 2)
    ctx->pc = 0x65AAECu;
    {
        const bool branch_taken_0x65aaec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x65AAF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65AAECu;
        // 0x65aaf0: 0x29e1821  addu        $v1, $s4, $fp (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 30)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65aaec) {
            ctx->pc = 0x65A9D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_65a9d0;
        }
    }
    ctx->pc = 0x65AAF4u;
label_65aaf4:
    // 0x65aaf4: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x65aaf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_65aaf8:
    // 0x65aaf8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x65AAF8u;
    {
        const bool branch_taken_0x65aaf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x65AAFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65AAF8u;
        // 0x65aafc: 0x7bb000f0  lq          $s0, 0xF0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65aaf8) {
            ctx->pc = 0x65AB0Cu;
            goto label_65ab0c;
        }
    }
    ctx->pc = 0x65AB00u;
    // 0x65ab00: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x65AB00u;
    SET_GPR_U32(ctx, 31, 0x65AB08u);
    ctx->pc = 0x65AB04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65AB00u;
    // 0x65ab04: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x65AB00u, 0x65AB08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65AB08u;
label_65ab08:
    // 0x65ab08: 0x7bb000f0  lq          $s0, 0xF0($sp)
    ctx->pc = 0x65ab08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_65ab0c:
    // 0x65ab0c: 0x7bb100e0  lq          $s1, 0xE0($sp)
    ctx->pc = 0x65ab0cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x65ab10: 0x7bb200d0  lq          $s2, 0xD0($sp)
    ctx->pc = 0x65ab10u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x65ab14: 0x7bb300c0  lq          $s3, 0xC0($sp)
    ctx->pc = 0x65ab14u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x65ab18: 0x7bb400b0  lq          $s4, 0xB0($sp)
    ctx->pc = 0x65ab18u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x65ab1c: 0x7bb500a0  lq          $s5, 0xA0($sp)
    ctx->pc = 0x65ab1cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x65ab20: 0x7bb60090  lq          $s6, 0x90($sp)
    ctx->pc = 0x65ab20u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x65ab24: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x65ab24u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x65ab28: 0x7bbe0070  lq          $fp, 0x70($sp)
    ctx->pc = 0x65ab28u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x65ab2c: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x65ab2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x65ab30: 0x3e00008  jr          $ra
    ctx->pc = 0x65AB30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x65AB34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65AB30u;
        // 0x65ab34: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x65AB30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x65AB38u;
}
