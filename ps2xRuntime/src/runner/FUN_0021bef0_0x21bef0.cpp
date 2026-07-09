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

// Function: FUN_0021bef0
// Address: 0x21bef0 - 0x21c150
void FUN_0021bef0_0x21bef0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0021bef0_0x21bef0");
#endif

    switch (ctx->pc) {
        case 0x21bf30u: goto label_21bf30;
        case 0x21bf38u: goto label_21bf38;
        case 0x21bf60u: goto label_21bf60;
        case 0x21bf88u: goto label_21bf88;
        case 0x21bf98u: goto label_21bf98;
        case 0x21bfacu: goto label_21bfac;
        case 0x21bfe4u: goto label_21bfe4;
        case 0x21c000u: goto label_21c000;
        case 0x21c018u: goto label_21c018;
        case 0x21c0a0u: goto label_21c0a0;
        case 0x21c0b8u: goto label_21c0b8;
        case 0x21c0d0u: goto label_21c0d0;
        case 0x21c0f0u: goto label_21c0f0;
        default: break;
    }

    ctx->pc = 0x21bef0u;

    // 0x21bef0: 0x27bdfee0  addiu       $sp, $sp, -0x120
    ctx->pc = 0x21bef0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967008));
    // 0x21bef4: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21bef4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x21bef8: 0x7fb00110  sq          $s0, 0x110($sp)
    ctx->pc = 0x21bef8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 16));
    // 0x21befc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21befcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21bf00: 0x7fb10100  sq          $s1, 0x100($sp)
    ctx->pc = 0x21bf00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 17));
    // 0x21bf04: 0x24a5faf0  addiu       $a1, $a1, -0x510
    ctx->pc = 0x21bf04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966000));
    // 0x21bf08: 0x7fb200f0  sq          $s2, 0xF0($sp)
    ctx->pc = 0x21bf08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 18));
    // 0x21bf0c: 0x7fb300e0  sq          $s3, 0xE0($sp)
    ctx->pc = 0x21bf0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 19));
    // 0x21bf10: 0x7fb400d0  sq          $s4, 0xD0($sp)
    ctx->pc = 0x21bf10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 20));
    // 0x21bf14: 0x7fb500c0  sq          $s5, 0xC0($sp)
    ctx->pc = 0x21bf14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 21));
    // 0x21bf18: 0x7fb600b0  sq          $s6, 0xB0($sp)
    ctx->pc = 0x21bf18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 22));
    // 0x21bf1c: 0x7fb700a0  sq          $s7, 0xA0($sp)
    ctx->pc = 0x21bf1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 23));
    // 0x21bf20: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x21bf20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
    // 0x21bf24: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x21bf24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x21bf28: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21BF28u;
    SET_GPR_U32(ctx, 31, 0x21BF30u);
    ctx->pc = 0x21BF2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BF28u;
    // 0x21bf2c: 0x27a60060  addiu       $a2, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21BF28u, 0x21BF30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BF30u;
label_21bf30:
    // 0x21bf30: 0xc069756  jal         func_1A5D58
    ctx->pc = 0x21BF30u;
    SET_GPR_U32(ctx, 31, 0x21BF38u);
    ctx->pc = 0x21BF34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BF30u;
    // 0x21bf34: 0x27a40064  addiu       $a0, $sp, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A5D58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A5D58u, 0x21BF30u, 0x21BF38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BF38u;
label_21bf38:
    // 0x21bf38: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21bf38u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21bf3c: 0x8fa70060  lw          $a3, 0x60($sp)
    ctx->pc = 0x21bf3cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x21bf40: 0x8fa20064  lw          $v0, 0x64($sp)
    ctx->pc = 0x21bf40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x21bf44: 0xe2102b  sltu        $v0, $a3, $v0
    ctx->pc = 0x21bf44u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x21bf48: 0x10400074  beqz        $v0, . + 4 + (0x74 << 2)
    ctx->pc = 0x21BF48u;
    {
        const bool branch_taken_0x21bf48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x21BF4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21BF48u;
        // 0x21bf4c: 0x3c050014  lui         $a1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21bf48) {
            ctx->pc = 0x21C11Cu;
            goto label_21c11c;
        }
    }
    ctx->pc = 0x21BF50u;
    // 0x21bf50: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21bf50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21bf54: 0x24a5fb18  addiu       $a1, $a1, -0x4E8
    ctx->pc = 0x21bf54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966040));
    // 0x21bf58: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21BF58u;
    SET_GPR_U32(ctx, 31, 0x21BF60u);
    ctx->pc = 0x21BF5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BF58u;
    // 0x21bf5c: 0x27a60068  addiu       $a2, $sp, 0x68 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21BF58u, 0x21BF60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BF60u;
label_21bf60:
    // 0x21bf60: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21bf60u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21bf64: 0x8fa30068  lw          $v1, 0x68($sp)
    ctx->pc = 0x21bf64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x21bf68: 0x24020019  addiu       $v0, $zero, 0x19
    ctx->pc = 0x21bf68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x21bf6c: 0x1462006c  bne         $v1, $v0, . + 4 + (0x6C << 2)
    ctx->pc = 0x21BF6Cu;
    {
        const bool branch_taken_0x21bf6c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x21BF70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21BF6Cu;
        // 0x21bf70: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21bf6c) {
            ctx->pc = 0x21C120u;
            goto label_21c120;
        }
    }
    ctx->pc = 0x21BF74u;
    // 0x21bf74: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x21bf74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x21bf78: 0x27a4006c  addiu       $a0, $sp, 0x6C
    ctx->pc = 0x21bf78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
    // 0x21bf7c: 0xafa2006c  sw          $v0, 0x6C($sp)
    ctx->pc = 0x21bf7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 2));
    // 0x21bf80: 0xc19df78  jal         func_677DE0
    ctx->pc = 0x21BF80u;
    SET_GPR_U32(ctx, 31, 0x21BF88u);
    ctx->pc = 0x21BF84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BF80u;
    // 0x21bf84: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x677DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x677DE0u, 0x21BF80u, 0x21BF88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BF88u;
label_21bf88:
    // 0x21bf88: 0x27a20010  addiu       $v0, $sp, 0x10
    ctx->pc = 0x21bf88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x21bf8c: 0xafa2007c  sw          $v0, 0x7C($sp)
    ctx->pc = 0x21bf8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 124), GPR_U32(ctx, 2));
    // 0x21bf90: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x21bf90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21bf94: 0x0  nop
    ctx->pc = 0x21bf94u;
    // NOP
label_21bf98:
    // 0x21bf98: 0x2416ffff  addiu       $s6, $zero, -0x1
    ctx->pc = 0x21bf98u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x21bf9c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x21bf9cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x21bfa0: 0x2413ffff  addiu       $s3, $zero, -0x1
    ctx->pc = 0x21bfa0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x21bfa4: 0xc1946c4  jal         func_651B10
    ctx->pc = 0x21BFA4u;
    SET_GPR_U32(ctx, 31, 0x21BFACu);
    ctx->pc = 0x21BFA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BFA4u;
    // 0x21bfa8: 0xafb10078  sw          $s1, 0x78($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651B10u, 0x21BFA4u, 0x21BFACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BFACu;
label_21bfac:
    // 0x21bfac: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x21bfacu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21bfb0: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x21bfb0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21bfb4: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x21bfb4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x21bfb8: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x21bfb8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x21bfbc: 0x3c020014  lui         $v0, 0x14
    ctx->pc = 0x21bfbcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
    // 0x21bfc0: 0x8fa7006c  lw          $a3, 0x6C($sp)
    ctx->pc = 0x21bfc0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x21bfc4: 0x2445fb50  addiu       $a1, $v0, -0x4B0
    ctx->pc = 0x21bfc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966096));
    // 0x21bfc8: 0x8fa4007c  lw          $a0, 0x7C($sp)
    ctx->pc = 0x21bfc8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
    // 0x21bfcc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x21bfccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21bfd0: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x21bfd0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x21bfd4: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x21bfd4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x21bfd8: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x21bfd8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x21bfdc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21BFDCu;
    SET_GPR_U32(ctx, 31, 0x21BFE4u);
    ctx->pc = 0x21BFE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BFDCu;
    // 0x21bfe0: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21BFDCu, 0x21BFE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BFE4u;
label_21bfe4:
    // 0x21bfe4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21bfe4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21bfe8: 0x1600001c  bnez        $s0, . + 4 + (0x1C << 2)
    ctx->pc = 0x21BFE8u;
    {
        const bool branch_taken_0x21bfe8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x21BFECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21BFE8u;
        // 0x21bfec: 0x3c1e0014  lui         $fp, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21bfe8) {
            ctx->pc = 0x21C05Cu;
            goto label_21c05c;
        }
    }
    ctx->pc = 0x21BFF0u;
    // 0x21bff0: 0x27b50020  addiu       $s5, $sp, 0x20
    ctx->pc = 0x21bff0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x21bff4: 0x27b40024  addiu       $s4, $sp, 0x24
    ctx->pc = 0x21bff4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x21bff8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x21bff8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21bffc: 0x3c170001  lui         $s7, 0x1
    ctx->pc = 0x21bffcu;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)1 << 16));
label_21c000:
    // 0x21c000: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21c000u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21c004: 0x27c5fc00  addiu       $a1, $fp, -0x400
    ctx->pc = 0x21c004u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 4294966272));
    // 0x21c008: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x21c008u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21c00c: 0x27a70070  addiu       $a3, $sp, 0x70
    ctx->pc = 0x21c00cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x21c010: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21C010u;
    SET_GPR_U32(ctx, 31, 0x21C018u);
    ctx->pc = 0x21C014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C010u;
    // 0x21c014: 0x27a80074  addiu       $t0, $sp, 0x74 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21C010u, 0x21C018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C018u;
label_21c018:
    // 0x21c018: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21c018u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21c01c: 0x1600000f  bnez        $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x21C01Cu;
    {
        const bool branch_taken_0x21c01c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x21C020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21C01Cu;
        // 0x21c020: 0x8fa30074  lw          $v1, 0x74($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21c01c) {
            ctx->pc = 0x21C05Cu;
            goto label_21c05c;
        }
    }
    ctx->pc = 0x21C024u;
    // 0x21c024: 0x10760004  beq         $v1, $s6, . + 4 + (0x4 << 2)
    ctx->pc = 0x21C024u;
    {
        const bool branch_taken_0x21c024 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 22));
        ctx->pc = 0x21C028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21C024u;
        // 0x21c028: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21c024) {
            ctx->pc = 0x21C038u;
            goto label_21c038;
        }
    }
    ctx->pc = 0x21C02Cu;
    // 0x21c02c: 0x60b02d  daddu       $s6, $v1, $zero
    ctx->pc = 0x21c02cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21c030: 0x29c03  sra         $s3, $v0, 16
    ctx->pc = 0x21c030u;
    SET_GPR_S32(ctx, 19, SRA32(GPR_S32(ctx, 2), 16));
    // 0x21c034: 0x2579021  addu        $s2, $s2, $s7
    ctx->pc = 0x21c034u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 23)));
label_21c038:
    // 0x21c038: 0x1110c0  sll         $v0, $s1, 3
    ctx->pc = 0x21c038u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
    // 0x21c03c: 0x8fa50070  lw          $a1, 0x70($sp)
    ctx->pc = 0x21c03cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x21c040: 0x2a21821  addu        $v1, $s5, $v0
    ctx->pc = 0x21c040u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x21c044: 0x26240001  addiu       $a0, $s1, 0x1
    ctx->pc = 0x21c044u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x21c048: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x21c048u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x21c04c: 0xac650000  sw          $a1, 0x0($v1)
    ctx->pc = 0x21c04cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
    // 0x21c050: 0xac530000  sw          $s3, 0x0($v0)
    ctx->pc = 0x21c050u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 19));
    // 0x21c054: 0x1000ffea  b           . + 4 + (-0x16 << 2)
    ctx->pc = 0x21C054u;
    {
        const bool branch_taken_0x21c054 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21C058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21C054u;
        // 0x21c058: 0x3091ffff  andi        $s1, $a0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x21c054) {
            ctx->pc = 0x21C000u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_21c000;
        }
    }
    ctx->pc = 0x21C05Cu;
label_21c05c:
    // 0x21c05c: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x21C05Cu;
    {
        const bool branch_taken_0x21c05c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x21C060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21C05Cu;
        // 0x21c060: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21c05c) {
            ctx->pc = 0x21C080u;
            goto label_21c080;
        }
    }
    ctx->pc = 0x21C064u;
    // 0x21c064: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x21c064u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x21c068: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x21C068u;
    {
        const bool branch_taken_0x21c068 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x21C06Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21C068u;
        // 0x21c06c: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21c068) {
            ctx->pc = 0x21C080u;
            goto label_21c080;
        }
    }
    ctx->pc = 0x21C070u;
    // 0x21c070: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x21C070u;
    {
        const bool branch_taken_0x21c070 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x21C074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21C070u;
        // 0x21c074: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21c070) {
            ctx->pc = 0x21C080u;
            goto label_21c080;
        }
    }
    ctx->pc = 0x21C078u;
    // 0x21c078: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x21C078u;
    {
        const bool branch_taken_0x21c078 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x21C07Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21C078u;
        // 0x21c07c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21c078) {
            ctx->pc = 0x21C088u;
            goto label_21c088;
        }
    }
    ctx->pc = 0x21C080u;
label_21c080:
    // 0x21c080: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21c080u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21c084: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21c084u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_21c088:
    // 0x21c088: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x21C088u;
    {
        const bool branch_taken_0x21c088 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x21C08Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21C088u;
        // 0x21c08c: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21c088) {
            ctx->pc = 0x21C0A8u;
            goto label_21c0a8;
        }
    }
    ctx->pc = 0x21C090u;
    // 0x21c090: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x21C090u;
    {
        const bool branch_taken_0x21c090 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x21C094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21C090u;
        // 0x21c094: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21c090) {
            ctx->pc = 0x21C0B8u;
            goto label_21c0b8;
        }
    }
    ctx->pc = 0x21C098u;
    // 0x21c098: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x21C098u;
    SET_GPR_U32(ctx, 31, 0x21C0A0u);
    ctx->pc = 0x21C09Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C098u;
    // 0x21c09c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x21C098u, 0x21C0A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C0A0u;
label_21c0a0:
    // 0x21c0a0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x21C0A0u;
    {
        const bool branch_taken_0x21c0a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21C0A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21C0A0u;
        // 0x21c0a4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21c0a0) {
            ctx->pc = 0x21C0B8u;
            goto label_21c0b8;
        }
    }
    ctx->pc = 0x21C0A8u;
label_21c0a8:
    // 0x21c0a8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x21C0A8u;
    {
        const bool branch_taken_0x21c0a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x21C0ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21C0A8u;
        // 0x21c0ac: 0x97a20010  lhu         $v0, 0x10($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21c0a8) {
            ctx->pc = 0x21C0BCu;
            goto label_21c0bc;
        }
    }
    ctx->pc = 0x21C0B0u;
    // 0x21c0b0: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x21C0B0u;
    SET_GPR_U32(ctx, 31, 0x21C0B8u);
    ctx->pc = 0x21C0B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C0B0u;
    // 0x21c0b4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x21C0B0u, 0x21C0B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C0B8u;
label_21c0b8:
    // 0x21c0b8: 0x97a20010  lhu         $v0, 0x10($sp)
    ctx->pc = 0x21c0b8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
label_21c0bc:
    // 0x21c0bc: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x21C0BCu;
    {
        const bool branch_taken_0x21c0bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x21C0C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21C0BCu;
        // 0x21c0c0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21c0bc) {
            ctx->pc = 0x21C108u;
            goto label_21c108;
        }
    }
    ctx->pc = 0x21C0C4u;
    // 0x21c0c4: 0x3c140014  lui         $s4, 0x14
    ctx->pc = 0x21c0c4u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)20 << 16));
    // 0x21c0c8: 0x27b30024  addiu       $s3, $sp, 0x24
    ctx->pc = 0x21c0c8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x21c0cc: 0x27b20020  addiu       $s2, $sp, 0x20
    ctx->pc = 0x21c0ccu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_21c0d0:
    // 0x21c0d0: 0x1110c0  sll         $v0, $s1, 3
    ctx->pc = 0x21c0d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
    // 0x21c0d4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21c0d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21c0d8: 0x2421821  addu        $v1, $s2, $v0
    ctx->pc = 0x21c0d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x21c0dc: 0x2685fc38  addiu       $a1, $s4, -0x3C8
    ctx->pc = 0x21c0dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 4294966328));
    // 0x21c0e0: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x21c0e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x21c0e4: 0x8c670000  lw          $a3, 0x0($v1)
    ctx->pc = 0x21c0e4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x21c0e8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21C0E8u;
    SET_GPR_U32(ctx, 31, 0x21C0F0u);
    ctx->pc = 0x21C0ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C0E8u;
    // 0x21c0ec: 0x8c460000  lw          $a2, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21C0E8u, 0x21C0F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C0F0u;
label_21c0f0:
    // 0x21c0f0: 0x26240001  addiu       $a0, $s1, 0x1
    ctx->pc = 0x21c0f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x21c0f4: 0x97a30010  lhu         $v1, 0x10($sp)
    ctx->pc = 0x21c0f4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21c0f8: 0x3091ffff  andi        $s1, $a0, 0xFFFF
    ctx->pc = 0x21c0f8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x21c0fc: 0x223182b  sltu        $v1, $s1, $v1
    ctx->pc = 0x21c0fcu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x21c100: 0x1460fff3  bnez        $v1, . + 4 + (-0xD << 2)
    ctx->pc = 0x21C100u;
    {
        const bool branch_taken_0x21c100 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x21C104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21C100u;
        // 0x21c104: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21c100) {
            ctx->pc = 0x21C0D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_21c0d0;
        }
    }
    ctx->pc = 0x21C108u;
label_21c108:
    // 0x21c108: 0x8fa20078  lw          $v0, 0x78($sp)
    ctx->pc = 0x21c108u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x21c10c: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x21c10cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x21c110: 0x2e220002  sltiu       $v0, $s1, 0x2
    ctx->pc = 0x21c110u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x21c114: 0x1440ffa0  bnez        $v0, . + 4 + (-0x60 << 2)
    ctx->pc = 0x21C114u;
    {
        const bool branch_taken_0x21c114 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x21C118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21C114u;
        // 0x21c118: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21c114) {
            ctx->pc = 0x21BF98u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_21bf98;
        }
    }
    ctx->pc = 0x21C11Cu;
label_21c11c:
    // 0x21c11c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x21c11cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_21c120:
    // 0x21c120: 0x7bb00110  lq          $s0, 0x110($sp)
    ctx->pc = 0x21c120u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x21c124: 0x7bb10100  lq          $s1, 0x100($sp)
    ctx->pc = 0x21c124u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x21c128: 0x7bb200f0  lq          $s2, 0xF0($sp)
    ctx->pc = 0x21c128u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21c12c: 0x7bb300e0  lq          $s3, 0xE0($sp)
    ctx->pc = 0x21c12cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x21c130: 0x7bb400d0  lq          $s4, 0xD0($sp)
    ctx->pc = 0x21c130u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x21c134: 0x7bb500c0  lq          $s5, 0xC0($sp)
    ctx->pc = 0x21c134u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x21c138: 0x7bb600b0  lq          $s6, 0xB0($sp)
    ctx->pc = 0x21c138u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x21c13c: 0x7bb700a0  lq          $s7, 0xA0($sp)
    ctx->pc = 0x21c13cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x21c140: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x21c140u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x21c144: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x21c144u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x21c148: 0x3e00008  jr          $ra
    ctx->pc = 0x21C148u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21C14Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21C148u;
        // 0x21c14c: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21C148u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21C150u;
}
