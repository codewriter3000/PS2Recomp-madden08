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

// Function: FUN_0019c970
// Address: 0x19c970 - 0x19cba0
void FUN_0019c970_0x19c970(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0019c970_0x19c970");
#endif

    switch (ctx->pc) {
        case 0x19c9a8u: goto label_19c9a8;
        case 0x19c9c4u: goto label_19c9c4;
        case 0x19c9d8u: goto label_19c9d8;
        case 0x19c9e8u: goto label_19c9e8;
        case 0x19c9f0u: goto label_19c9f0;
        case 0x19ca00u: goto label_19ca00;
        case 0x19ca2cu: goto label_19ca2c;
        case 0x19ca58u: goto label_19ca58;
        case 0x19cab0u: goto label_19cab0;
        case 0x19cad0u: goto label_19cad0;
        case 0x19cad8u: goto label_19cad8;
        case 0x19cb00u: goto label_19cb00;
        case 0x19cb58u: goto label_19cb58;
        case 0x19cb64u: goto label_19cb64;
        case 0x19cb6cu: goto label_19cb6c;
        default: break;
    }

    ctx->pc = 0x19c970u;

    // 0x19c970: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x19c970u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x19c974: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x19c974u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x19c978: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x19c978u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x19c97c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x19c97cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x19c980: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x19c980u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c984: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x19c984u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x19c988: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x19c988u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x19c98c: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x19c98cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x19c990: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x19c990u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x19c994: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x19c994u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x19c998: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x19c998u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x19c99c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x19c99cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x19c9a0: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x19C9A0u;
    SET_GPR_U32(ctx, 31, 0x19C9A8u);
    ctx->pc = 0x19C9A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C9A0u;
    // 0x19c9a4: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x19C9A0u, 0x19C9A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C9A8u;
label_19c9a8:
    // 0x19c9a8: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x19c9a8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x19c9ac: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x19c9acu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c9b0: 0x2610ae90  addiu       $s0, $s0, -0x5170
    ctx->pc = 0x19c9b0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294946448));
    // 0x19c9b4: 0x162080  sll         $a0, $s6, 2
    ctx->pc = 0x19c9b4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 22), 2));
    // 0x19c9b8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x19c9b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c9bc: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x19C9BCu;
    SET_GPR_U32(ctx, 31, 0x19C9C4u);
    ctx->pc = 0x19C9C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C9BCu;
    // 0x19c9c0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x19C9BCu, 0x19C9C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C9C4u;
label_19c9c4:
    // 0x19c9c4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x19c9c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c9c8: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x19c9c8u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c9cc: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x19c9ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c9d0: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x19C9D0u;
    SET_GPR_U32(ctx, 31, 0x19C9D8u);
    ctx->pc = 0x19C9D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C9D0u;
    // 0x19c9d4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x19C9D0u, 0x19C9D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C9D8u;
label_19c9d8:
    // 0x19c9d8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x19c9d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c9dc: 0x12c0002d  beqz        $s6, . + 4 + (0x2D << 2)
    ctx->pc = 0x19C9DCu;
    {
        const bool branch_taken_0x19c9dc = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x19C9E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C9DCu;
        // 0x19c9e0: 0x40f02d  daddu       $fp, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19c9dc) {
            ctx->pc = 0x19CA94u;
            goto label_19ca94;
        }
    }
    ctx->pc = 0x19C9E4u;
    // 0x19c9e4: 0x0  nop
    ctx->pc = 0x19c9e4u;
    // NOP
label_19c9e8:
    // 0x19c9e8: 0xc194700  jal         func_651C00
    ctx->pc = 0x19C9E8u;
    SET_GPR_U32(ctx, 31, 0x19C9F0u);
    ctx->pc = 0x19C9ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C9E8u;
    // 0x19c9ec: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x19C9E8u, 0x19C9F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C9F0u;
label_19c9f0:
    // 0x19c9f0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x19c9f0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c9f4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x19c9f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c9f8: 0xc06a0d8  jal         func_1A8360
    ctx->pc = 0x19C9F8u;
    SET_GPR_U32(ctx, 31, 0x19CA00u);
    ctx->pc = 0x19C9FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C9F8u;
    // 0x19c9fc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A8360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A8360u, 0x19C9F8u, 0x19CA00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19CA00u;
label_19ca00:
    // 0x19ca00: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x19ca00u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ca04: 0x1600002b  bnez        $s0, . + 4 + (0x2B << 2)
    ctx->pc = 0x19CA04u;
    {
        const bool branch_taken_0x19ca04 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x19CA08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19CA04u;
        // 0x19ca08: 0x93b30000  lbu         $s3, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 19, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ca04) {
            ctx->pc = 0x19CAB4u;
            goto label_19cab4;
        }
    }
    ctx->pc = 0x19CA0Cu;
    // 0x19ca0c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x19ca0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19ca10: 0x1662001a  bne         $s3, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x19CA10u;
    {
        const bool branch_taken_0x19ca10 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x19CA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19CA10u;
        // 0x19ca14: 0x3d48821  addu        $s1, $fp, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ca10) {
            ctx->pc = 0x19CA7Cu;
            goto label_19ca7c;
        }
    }
    ctx->pc = 0x19CA18u;
    // 0x19ca18: 0x3c055246  lui         $a1, 0x5246
    ctx->pc = 0x19ca18u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21062 << 16));
    // 0x19ca1c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x19ca1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ca20: 0x34a54643  ori         $a1, $a1, 0x4643
    ctx->pc = 0x19ca20u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17987);
    // 0x19ca24: 0xc06a0f0  jal         func_1A83C0
    ctx->pc = 0x19CA24u;
    SET_GPR_U32(ctx, 31, 0x19CA2Cu);
    ctx->pc = 0x19CA28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19CA24u;
    // 0x19ca28: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A83C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A83C0u, 0x19CA24u, 0x19CA2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19CA2Cu;
label_19ca2c:
    // 0x19ca2c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x19ca2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ca30: 0x5600004a  bnel        $s0, $zero, . + 4 + (0x4A << 2)
    ctx->pc = 0x19CA30u;
    {
        const bool branch_taken_0x19ca30 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x19ca30) {
            ctx->pc = 0x19CA34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19CA30u;
            // 0x19ca34: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19CB5Cu;
            goto label_19cb5c;
        }
    }
    ctx->pc = 0x19CA38u;
    // 0x19ca38: 0x92310000  lbu         $s1, 0x0($s1)
    ctx->pc = 0x19ca38u;
    SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x19ca3c: 0x1633000f  bne         $s1, $s3, . + 4 + (0xF << 2)
    ctx->pc = 0x19CA3Cu;
    {
        const bool branch_taken_0x19ca3c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 19));
        ctx->pc = 0x19CA40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19CA3Cu;
        // 0x19ca40: 0x3c020012  lui         $v0, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ca3c) {
            ctx->pc = 0x19CA7Cu;
            goto label_19ca7c;
        }
    }
    ctx->pc = 0x19CA44u;
    // 0x19ca44: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19ca44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ca48: 0x24458398  addiu       $a1, $v0, -0x7C68
    ctx->pc = 0x19ca48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935448));
    // 0x19ca4c: 0x27a60001  addiu       $a2, $sp, 0x1
    ctx->pc = 0x19ca4cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 1));
    // 0x19ca50: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x19CA50u;
    SET_GPR_U32(ctx, 31, 0x19CA58u);
    ctx->pc = 0x19CA54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19CA50u;
    // 0x19ca54: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x19CA50u, 0x19CA58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19CA58u;
label_19ca58:
    // 0x19ca58: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x19ca58u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ca5c: 0x16000015  bnez        $s0, . + 4 + (0x15 << 2)
    ctx->pc = 0x19CA5Cu;
    {
        const bool branch_taken_0x19ca5c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x19CA60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19CA5Cu;
        // 0x19ca60: 0x93a20001  lbu         $v0, 0x1($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ca5c) {
            ctx->pc = 0x19CAB4u;
            goto label_19cab4;
        }
    }
    ctx->pc = 0x19CA64u;
    // 0x19ca64: 0x14510005  bne         $v0, $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x19CA64u;
    {
        const bool branch_taken_0x19ca64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x19CA68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19CA64u;
        // 0x19ca68: 0x151080  sll         $v0, $s5, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ca64) {
            ctx->pc = 0x19CA7Cu;
            goto label_19ca7c;
        }
    }
    ctx->pc = 0x19CA6Cu;
    // 0x19ca6c: 0x26a30001  addiu       $v1, $s5, 0x1
    ctx->pc = 0x19ca6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x19ca70: 0x571021  addu        $v0, $v0, $s7
    ctx->pc = 0x19ca70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 23)));
    // 0x19ca74: 0x3075ffff  andi        $s5, $v1, 0xFFFF
    ctx->pc = 0x19ca74u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x19ca78: 0xac520000  sw          $s2, 0x0($v0)
    ctx->pc = 0x19ca78u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 18));
label_19ca7c:
    // 0x19ca7c: 0x1600000d  bnez        $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x19CA7Cu;
    {
        const bool branch_taken_0x19ca7c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x19CA80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19CA7Cu;
        // 0x19ca80: 0x26820001  addiu       $v0, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ca7c) {
            ctx->pc = 0x19CAB4u;
            goto label_19cab4;
        }
    }
    ctx->pc = 0x19CA84u;
    // 0x19ca84: 0x3054ffff  andi        $s4, $v0, 0xFFFF
    ctx->pc = 0x19ca84u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x19ca88: 0x296182b  sltu        $v1, $s4, $s6
    ctx->pc = 0x19ca88u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
    // 0x19ca8c: 0x1460ffd6  bnez        $v1, . + 4 + (-0x2A << 2)
    ctx->pc = 0x19CA8Cu;
    {
        const bool branch_taken_0x19ca8c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x19ca8c) {
            ctx->pc = 0x19C9E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_19c9e8;
        }
    }
    ctx->pc = 0x19CA94u;
label_19ca94:
    // 0x19ca94: 0x56000031  bnel        $s0, $zero, . + 4 + (0x31 << 2)
    ctx->pc = 0x19CA94u;
    {
        const bool branch_taken_0x19ca94 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x19ca94) {
            ctx->pc = 0x19CA98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19CA94u;
            // 0x19ca98: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19CB5Cu;
            goto label_19cb5c;
        }
    }
    ctx->pc = 0x19CA9Cu;
    // 0x19ca9c: 0x12a00005  beqz        $s5, . + 4 + (0x5 << 2)
    ctx->pc = 0x19CA9Cu;
    {
        const bool branch_taken_0x19ca9c = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x19CAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19CA9Cu;
        // 0x19caa0: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ca9c) {
            ctx->pc = 0x19CAB4u;
            goto label_19cab4;
        }
    }
    ctx->pc = 0x19CAA4u;
    // 0x19caa4: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x19caa4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19caa8: 0xc191b00  jal         func_646C00
    ctx->pc = 0x19CAA8u;
    SET_GPR_U32(ctx, 31, 0x19CAB0u);
    ctx->pc = 0x19CAACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19CAA8u;
    // 0x19caac: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x646C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x646C00u, 0x19CAA8u, 0x19CAB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19CAB0u;
label_19cab0:
    // 0x19cab0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x19cab0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_19cab4:
    // 0x19cab4: 0x16000029  bnez        $s0, . + 4 + (0x29 << 2)
    ctx->pc = 0x19CAB4u;
    {
        const bool branch_taken_0x19cab4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x19CAB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19CAB4u;
        // 0x19cab8: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19cab4) {
            ctx->pc = 0x19CB5Cu;
            goto label_19cb5c;
        }
    }
    ctx->pc = 0x19CABCu;
    // 0x19cabc: 0x216102b  sltu        $v0, $s0, $s6
    ctx->pc = 0x19cabcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
    // 0x19cac0: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x19CAC0u;
    {
        const bool branch_taken_0x19cac0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19CAC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19CAC0u;
        // 0x19cac4: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19cac0) {
            ctx->pc = 0x19CB3Cu;
            goto label_19cb3c;
        }
    }
    ctx->pc = 0x19CAC8u;
    // 0x19cac8: 0x3c130012  lui         $s3, 0x12
    ctx->pc = 0x19cac8u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)18 << 16));
    // 0x19cacc: 0x0  nop
    ctx->pc = 0x19caccu;
    // NOP
label_19cad0:
    // 0x19cad0: 0xc194700  jal         func_651C00
    ctx->pc = 0x19CAD0u;
    SET_GPR_U32(ctx, 31, 0x19CAD8u);
    ctx->pc = 0x19CAD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19CAD0u;
    // 0x19cad4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x19CAD0u, 0x19CAD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19CAD8u;
label_19cad8:
    // 0x19cad8: 0x3d41821  addu        $v1, $fp, $s4
    ctx->pc = 0x19cad8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 20)));
    // 0x19cadc: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x19cadcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19cae0: 0x90710000  lbu         $s1, 0x0($v1)
    ctx->pc = 0x19cae0u;
    SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x19cae4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x19cae4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19cae8: 0x1622000e  bne         $s1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x19CAE8u;
    {
        const bool branch_taken_0x19cae8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x19CAECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19CAE8u;
        // 0x19caec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19cae8) {
            ctx->pc = 0x19CB24u;
            goto label_19cb24;
        }
    }
    ctx->pc = 0x19CAF0u;
    // 0x19caf0: 0x266583d0  addiu       $a1, $s3, -0x7C30
    ctx->pc = 0x19caf0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 4294935504));
    // 0x19caf4: 0x27a60002  addiu       $a2, $sp, 0x2
    ctx->pc = 0x19caf4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 2));
    // 0x19caf8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x19CAF8u;
    SET_GPR_U32(ctx, 31, 0x19CB00u);
    ctx->pc = 0x19CAFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19CAF8u;
    // 0x19cafc: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x19CAF8u, 0x19CB00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19CB00u;
label_19cb00:
    // 0x19cb00: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x19cb00u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19cb04: 0x16000015  bnez        $s0, . + 4 + (0x15 << 2)
    ctx->pc = 0x19CB04u;
    {
        const bool branch_taken_0x19cb04 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x19CB08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19CB04u;
        // 0x19cb08: 0x93a20002  lbu         $v0, 0x2($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19cb04) {
            ctx->pc = 0x19CB5Cu;
            goto label_19cb5c;
        }
    }
    ctx->pc = 0x19CB0Cu;
    // 0x19cb0c: 0x14510005  bne         $v0, $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x19CB0Cu;
    {
        const bool branch_taken_0x19cb0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x19CB10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19CB0Cu;
        // 0x19cb10: 0x151080  sll         $v0, $s5, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19cb0c) {
            ctx->pc = 0x19CB24u;
            goto label_19cb24;
        }
    }
    ctx->pc = 0x19CB14u;
    // 0x19cb14: 0x26a30001  addiu       $v1, $s5, 0x1
    ctx->pc = 0x19cb14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x19cb18: 0x571021  addu        $v0, $v0, $s7
    ctx->pc = 0x19cb18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 23)));
    // 0x19cb1c: 0x3075ffff  andi        $s5, $v1, 0xFFFF
    ctx->pc = 0x19cb1cu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x19cb20: 0xac520000  sw          $s2, 0x0($v0)
    ctx->pc = 0x19cb20u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 18));
label_19cb24:
    // 0x19cb24: 0x1600000d  bnez        $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x19CB24u;
    {
        const bool branch_taken_0x19cb24 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x19CB28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19CB24u;
        // 0x19cb28: 0x26820001  addiu       $v0, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19cb24) {
            ctx->pc = 0x19CB5Cu;
            goto label_19cb5c;
        }
    }
    ctx->pc = 0x19CB2Cu;
    // 0x19cb2c: 0x3054ffff  andi        $s4, $v0, 0xFFFF
    ctx->pc = 0x19cb2cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x19cb30: 0x296182b  sltu        $v1, $s4, $s6
    ctx->pc = 0x19cb30u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
    // 0x19cb34: 0x1460ffe6  bnez        $v1, . + 4 + (-0x1A << 2)
    ctx->pc = 0x19CB34u;
    {
        const bool branch_taken_0x19cb34 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x19cb34) {
            ctx->pc = 0x19CAD0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_19cad0;
        }
    }
    ctx->pc = 0x19CB3Cu;
label_19cb3c:
    // 0x19cb3c: 0x16000007  bnez        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x19CB3Cu;
    {
        const bool branch_taken_0x19cb3c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x19cb3c) {
            ctx->pc = 0x19CB5Cu;
            goto label_19cb5c;
        }
    }
    ctx->pc = 0x19CB44u;
    // 0x19cb44: 0x12a00005  beqz        $s5, . + 4 + (0x5 << 2)
    ctx->pc = 0x19CB44u;
    {
        const bool branch_taken_0x19cb44 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x19CB48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19CB44u;
        // 0x19cb48: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19cb44) {
            ctx->pc = 0x19CB5Cu;
            goto label_19cb5c;
        }
    }
    ctx->pc = 0x19CB4Cu;
    // 0x19cb4c: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x19cb4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19cb50: 0xc191b00  jal         func_646C00
    ctx->pc = 0x19CB50u;
    SET_GPR_U32(ctx, 31, 0x19CB58u);
    ctx->pc = 0x19CB54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19CB50u;
    // 0x19cb54: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x646C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x646C00u, 0x19CB50u, 0x19CB58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19CB58u;
label_19cb58:
    // 0x19cb58: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x19cb58u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_19cb5c:
    // 0x19cb5c: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x19CB5Cu;
    SET_GPR_U32(ctx, 31, 0x19CB64u);
    ctx->pc = 0x19CB60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19CB5Cu;
    // 0x19cb60: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x19CB5Cu, 0x19CB64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19CB64u;
label_19cb64:
    // 0x19cb64: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x19CB64u;
    SET_GPR_U32(ctx, 31, 0x19CB6Cu);
    ctx->pc = 0x19CB68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19CB64u;
    // 0x19cb68: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x19CB64u, 0x19CB6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19CB6Cu;
label_19cb6c:
    // 0x19cb6c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x19cb6cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19cb70: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x19cb70u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x19cb74: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x19cb74u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x19cb78: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x19cb78u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x19cb7c: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x19cb7cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x19cb80: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x19cb80u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x19cb84: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x19cb84u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x19cb88: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x19cb88u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x19cb8c: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x19cb8cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x19cb90: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x19cb90u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19cb94: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x19cb94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19cb98: 0x3e00008  jr          $ra
    ctx->pc = 0x19CB98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19CB9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19CB98u;
        // 0x19cb9c: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19CB98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19CBA0u;
}
