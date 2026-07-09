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

// Function: FUN_0020e8f0
// Address: 0x20e8f0 - 0x20ece8
void FUN_0020e8f0_0x20e8f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0020e8f0_0x20e8f0");
#endif

    switch (ctx->pc) {
        case 0x20e958u: goto label_20e958;
        case 0x20e970u: goto label_20e970;
        case 0x20e998u: goto label_20e998;
        case 0x20e9acu: goto label_20e9ac;
        case 0x20e9f8u: goto label_20e9f8;
        case 0x20ea00u: goto label_20ea00;
        case 0x20ea10u: goto label_20ea10;
        case 0x20ea38u: goto label_20ea38;
        case 0x20ea68u: goto label_20ea68;
        case 0x20eaa8u: goto label_20eaa8;
        case 0x20ead0u: goto label_20ead0;
        case 0x20eb18u: goto label_20eb18;
        case 0x20eb20u: goto label_20eb20;
        case 0x20eb30u: goto label_20eb30;
        case 0x20eb84u: goto label_20eb84;
        case 0x20eba4u: goto label_20eba4;
        case 0x20ebe0u: goto label_20ebe0;
        case 0x20ec08u: goto label_20ec08;
        case 0x20ec48u: goto label_20ec48;
        case 0x20ec50u: goto label_20ec50;
        case 0x20ec60u: goto label_20ec60;
        case 0x20ec94u: goto label_20ec94;
        case 0x20eca8u: goto label_20eca8;
        case 0x20ecb4u: goto label_20ecb4;
        default: break;
    }

    ctx->pc = 0x20e8f0u;

    // 0x20e8f0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x20e8f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x20e8f4: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x20e8f4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x20e8f8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x20e8f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x20e8fc: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x20e8fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x20e900: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x20e900u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x20e904: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x20e904u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x20e908: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x20e908u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x20e90c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x20e90cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20e910: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x20e910u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x20e914: 0x24a58de0  addiu       $a1, $a1, -0x7220
    ctx->pc = 0x20e914u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938080));
    // 0x20e918: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x20e918u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x20e91c: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x20e91cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x20e920: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x20e920u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x20e924: 0x3c150014  lui         $s5, 0x14
    ctx->pc = 0x20e924u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)20 << 16));
    // 0x20e928: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x20e928u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x20e92c: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x20e92cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x20e930: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x20e930u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
    // 0x20e934: 0x7fbe0040  sq          $fp, 0x40($sp)
    ctx->pc = 0x20e934u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 30));
    // 0x20e938: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x20e938u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x20e93c: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x20e93cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x20e940: 0xa7a00022  sh          $zero, 0x22($sp)
    ctx->pc = 0x20e940u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 34), (uint16_t)GPR_U32(ctx, 0));
    // 0x20e944: 0xa7a00020  sh          $zero, 0x20($sp)
    ctx->pc = 0x20e944u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 32), (uint16_t)GPR_U32(ctx, 0));
    // 0x20e948: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x20e948u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x20e94c: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x20e94cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x20e950: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x20E950u;
    SET_GPR_U32(ctx, 31, 0x20E958u);
    ctx->pc = 0x20E954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20E950u;
    // 0x20e954: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x20E950u, 0x20E958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20E958u;
label_20e958:
    // 0x20e958: 0x87b20010  lh          $s2, 0x10($sp)
    ctx->pc = 0x20e958u;
    SET_GPR_S32(ctx, 18, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20e95c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x20e95cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20e960: 0x2605ae90  addiu       $a1, $s0, -0x5170
    ctx->pc = 0x20e960u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4294946448));
    // 0x20e964: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x20e964u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20e968: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x20E968u;
    SET_GPR_U32(ctx, 31, 0x20E970u);
    ctx->pc = 0x20E96Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20E968u;
    // 0x20e96c: 0x122080  sll         $a0, $s2, 2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x20E968u, 0x20E970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20E970u;
label_20e970:
    // 0x20e970: 0xaf82d904  sw          $v0, -0x26FC($gp)
    ctx->pc = 0x20e970u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294957316), GPR_U32(ctx, 2));
    // 0x20e974: 0x1a40001b  blez        $s2, . + 4 + (0x1B << 2)
    ctx->pc = 0x20E974u;
    {
        const bool branch_taken_0x20e974 = (GPR_S32(ctx, 18) <= 0);
        ctx->pc = 0x20E978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E974u;
        // 0x20e978: 0xa7a00004  sh          $zero, 0x4($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20e974) {
            ctx->pc = 0x20E9E4u;
            goto label_20e9e4;
        }
    }
    ctx->pc = 0x20E97Cu;
    // 0x20e97c: 0x1620001a  bnez        $s1, . + 4 + (0x1A << 2)
    ctx->pc = 0x20E97Cu;
    {
        const bool branch_taken_0x20e97c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x20E980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E97Cu;
        // 0x20e980: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20e97c) {
            ctx->pc = 0x20E9E8u;
            goto label_20e9e8;
        }
    }
    ctx->pc = 0x20E984u;
    // 0x20e984: 0x3c140014  lui         $s4, 0x14
    ctx->pc = 0x20e984u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)20 << 16));
    // 0x20e988: 0x3c100001  lui         $s0, 0x1
    ctx->pc = 0x20e988u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)1 << 16));
    // 0x20e98c: 0x3c130001  lui         $s3, 0x1
    ctx->pc = 0x20e98cu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)1 << 16));
    // 0x20e990: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x20e990u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20e994: 0x0  nop
    ctx->pc = 0x20e994u;
    // NOP
label_20e998:
    // 0x20e998: 0x26858e20  addiu       $a1, $s4, -0x71E0
    ctx->pc = 0x20e998u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 4294938144));
    // 0x20e99c: 0x27a70020  addiu       $a3, $sp, 0x20
    ctx->pc = 0x20e99cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x20e9a0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x20e9a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20e9a4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x20E9A4u;
    SET_GPR_U32(ctx, 31, 0x20E9ACu);
    ctx->pc = 0x20E9A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20E9A4u;
    // 0x20e9a8: 0x27a80022  addiu       $t0, $sp, 0x22 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 34));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x20E9A4u, 0x20E9ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20E9ACu;
label_20e9ac:
    // 0x20e9ac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x20e9acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20e9b0: 0x87a30020  lh          $v1, 0x20($sp)
    ctx->pc = 0x20e9b0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20e9b4: 0x8f85d904  lw          $a1, -0x26FC($gp)
    ctx->pc = 0x20e9b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957316)));
    // 0x20e9b8: 0x43c03  sra         $a3, $a0, 16
    ctx->pc = 0x20e9b8u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 4), 16));
    // 0x20e9bc: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x20e9bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x20e9c0: 0x97a40022  lhu         $a0, 0x22($sp)
    ctx->pc = 0x20e9c0u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 34)));
    // 0x20e9c4: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x20e9c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x20e9c8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x20e9c8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20e9cc: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x20e9ccu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x20e9d0: 0xf2102a  slt         $v0, $a3, $s2
    ctx->pc = 0x20e9d0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x20e9d4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x20E9D4u;
    {
        const bool branch_taken_0x20e9d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20E9D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E9D4u;
        // 0x20e9d8: 0x2138021  addu        $s0, $s0, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20e9d4) {
            ctx->pc = 0x20E9E4u;
            goto label_20e9e4;
        }
    }
    ctx->pc = 0x20E9DCu;
    // 0x20e9dc: 0x1220ffee  beqz        $s1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x20E9DCu;
    {
        const bool branch_taken_0x20e9dc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x20E9E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E9DCu;
        // 0x20e9e0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20e9dc) {
            ctx->pc = 0x20E998u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_20e998;
        }
    }
    ctx->pc = 0x20E9E4u;
label_20e9e4:
    // 0x20e9e4: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x20e9e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_20e9e8:
    // 0x20e9e8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x20E9E8u;
    {
        const bool branch_taken_0x20e9e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x20e9e8) {
            ctx->pc = 0x20E9F8u;
            goto label_20e9f8;
        }
    }
    ctx->pc = 0x20E9F0u;
    // 0x20e9f0: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x20E9F0u;
    SET_GPR_U32(ctx, 31, 0x20E9F8u);
    ctx->pc = 0x20E9F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20E9F0u;
    // 0x20e9f4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x20E9F0u, 0x20E9F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20E9F8u;
label_20e9f8:
    // 0x20e9f8: 0xc1fe512  jal         func_7F9448
    ctx->pc = 0x20E9F8u;
    SET_GPR_U32(ctx, 31, 0x20EA00u);
    ctx->pc = 0x7F9448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9448u, 0x20E9F8u, 0x20EA00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20EA00u;
label_20ea00:
    // 0x20ea00: 0x3c055045  lui         $a1, 0x5045
    ctx->pc = 0x20ea00u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20549 << 16));
    // 0x20ea04: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x20ea04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20ea08: 0xc19ba7c  jal         func_66E9F0
    ctx->pc = 0x20EA08u;
    SET_GPR_U32(ctx, 31, 0x20EA10u);
    ctx->pc = 0x20EA0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20EA08u;
    // 0x20ea0c: 0x34a55254  ori         $a1, $a1, 0x5254 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21076);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66E9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66E9F0u, 0x20EA08u, 0x20EA10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20EA10u;
label_20ea10:
    // 0x20ea10: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x20ea10u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x20ea14: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x20ea14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x20ea18: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x20ea18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x20ea1c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x20ea1cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20ea20: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x20ea20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x20ea24: 0x26a58e50  addiu       $a1, $s5, -0x71B0
    ctx->pc = 0x20ea24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 4294938192));
    // 0x20ea28: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x20ea28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x20ea2c: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x20ea2cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x20ea30: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x20EA30u;
    SET_GPR_U32(ctx, 31, 0x20EA38u);
    ctx->pc = 0x20EA34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20EA30u;
    // 0x20ea34: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x20EA30u, 0x20EA38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20EA38u;
label_20ea38:
    // 0x20ea38: 0x97a30010  lhu         $v1, 0x10($sp)
    ctx->pc = 0x20ea38u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20ea3c: 0x24070014  addiu       $a3, $zero, 0x14
    ctx->pc = 0x20ea3cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x20ea40: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x20ea40u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20ea44: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x20ea44u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20ea48: 0x32400  sll         $a0, $v1, 16
    ctx->pc = 0x20ea48u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x20ea4c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x20ea4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x20ea50: 0x42403  sra         $a0, $a0, 16
    ctx->pc = 0x20ea50u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 16));
    // 0x20ea54: 0xa783d90c  sh          $v1, -0x26F4($gp)
    ctx->pc = 0x20ea54u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294957324), (uint16_t)GPR_U32(ctx, 3));
    // 0x20ea58: 0x870018  mult        $zero, $a0, $a3
    ctx->pc = 0x20ea58u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x20ea5c: 0x2012  mflo        $a0
    ctx->pc = 0x20ea5cu;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x20ea60: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x20EA60u;
    SET_GPR_U32(ctx, 31, 0x20EA68u);
    ctx->pc = 0x20EA64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20EA60u;
    // 0x20ea64: 0x2445ae90  addiu       $a1, $v0, -0x5170 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946448));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x20EA60u, 0x20EA68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20EA68u;
label_20ea68:
    // 0x20ea68: 0x8783d90c  lh          $v1, -0x26F4($gp)
    ctx->pc = 0x20ea68u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294957324)));
    // 0x20ea6c: 0xaf82d908  sw          $v0, -0x26F8($gp)
    ctx->pc = 0x20ea6cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294957320), GPR_U32(ctx, 2));
    // 0x20ea70: 0x18600024  blez        $v1, . + 4 + (0x24 << 2)
    ctx->pc = 0x20EA70u;
    {
        const bool branch_taken_0x20ea70 = (GPR_S32(ctx, 3) <= 0);
        ctx->pc = 0x20EA74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20EA70u;
        // 0x20ea74: 0xa7a00004  sh          $zero, 0x4($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20ea70) {
            ctx->pc = 0x20EB04u;
            goto label_20eb04;
        }
    }
    ctx->pc = 0x20EA78u;
    // 0x20ea78: 0x16200023  bnez        $s1, . + 4 + (0x23 << 2)
    ctx->pc = 0x20EA78u;
    {
        const bool branch_taken_0x20ea78 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x20EA7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20EA78u;
        // 0x20ea7c: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20ea78) {
            ctx->pc = 0x20EB08u;
            goto label_20eb08;
        }
    }
    ctx->pc = 0x20EA80u;
    // 0x20ea80: 0x3c1e0014  lui         $fp, 0x14
    ctx->pc = 0x20ea80u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)20 << 16));
    // 0x20ea84: 0x3c160001  lui         $s6, 0x1
    ctx->pc = 0x20ea84u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)1 << 16));
    // 0x20ea88: 0x24150008  addiu       $s5, $zero, 0x8
    ctx->pc = 0x20ea88u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x20ea8c: 0x24140006  addiu       $s4, $zero, 0x6
    ctx->pc = 0x20ea8cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x20ea90: 0x24130004  addiu       $s3, $zero, 0x4
    ctx->pc = 0x20ea90u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x20ea94: 0x24120002  addiu       $s2, $zero, 0x2
    ctx->pc = 0x20ea94u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x20ea98: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x20ea98u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20ea9c: 0x3c170001  lui         $s7, 0x1
    ctx->pc = 0x20ea9cu;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)1 << 16));
    // 0x20eaa0: 0x8f8ad908  lw          $t2, -0x26F8($gp)
    ctx->pc = 0x20eaa0u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957320)));
    // 0x20eaa4: 0x0  nop
    ctx->pc = 0x20eaa4u;
    // NOP
label_20eaa8:
    // 0x20eaa8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x20eaa8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20eaac: 0x27c58e90  addiu       $a1, $fp, -0x7170
    ctx->pc = 0x20eaacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 4294938256));
    // 0x20eab0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x20eab0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20eab4: 0x1503821  addu        $a3, $t2, $s0
    ctx->pc = 0x20eab4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 16)));
    // 0x20eab8: 0x1555821  addu        $t3, $t2, $s5
    ctx->pc = 0x20eab8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 21)));
    // 0x20eabc: 0x1524021  addu        $t0, $t2, $s2
    ctx->pc = 0x20eabcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 18)));
    // 0x20eac0: 0x1534821  addu        $t1, $t2, $s3
    ctx->pc = 0x20eac0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 19)));
    // 0x20eac4: 0x1545021  addu        $t2, $t2, $s4
    ctx->pc = 0x20eac4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 20)));
    // 0x20eac8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x20EAC8u;
    SET_GPR_U32(ctx, 31, 0x20EAD0u);
    ctx->pc = 0x20EACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20EAC8u;
    // 0x20eacc: 0x26b5000a  addiu       $s5, $s5, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x20EAC8u, 0x20EAD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20EAD0u;
label_20ead0:
    // 0x20ead0: 0x2694000a  addiu       $s4, $s4, 0xA
    ctx->pc = 0x20ead0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 10));
    // 0x20ead4: 0x2c0182d  daddu       $v1, $s6, $zero
    ctx->pc = 0x20ead4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20ead8: 0x8784d90c  lh          $a0, -0x26F4($gp)
    ctx->pc = 0x20ead8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294957324)));
    // 0x20eadc: 0x33c03  sra         $a3, $v1, 16
    ctx->pc = 0x20eadcu;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 3), 16));
    // 0x20eae0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x20eae0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20eae4: 0xe4202a  slt         $a0, $a3, $a0
    ctx->pc = 0x20eae4u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x20eae8: 0x2d7b021  addu        $s6, $s6, $s7
    ctx->pc = 0x20eae8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 23)));
    // 0x20eaec: 0x2673000a  addiu       $s3, $s3, 0xA
    ctx->pc = 0x20eaecu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 10));
    // 0x20eaf0: 0x2652000a  addiu       $s2, $s2, 0xA
    ctx->pc = 0x20eaf0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 10));
    // 0x20eaf4: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x20EAF4u;
    {
        const bool branch_taken_0x20eaf4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x20EAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20EAF4u;
        // 0x20eaf8: 0x2610000a  addiu       $s0, $s0, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20eaf4) {
            ctx->pc = 0x20EB04u;
            goto label_20eb04;
        }
    }
    ctx->pc = 0x20EAFCu;
    // 0x20eafc: 0x1220ffea  beqz        $s1, . + 4 + (-0x16 << 2)
    ctx->pc = 0x20EAFCu;
    {
        const bool branch_taken_0x20eafc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x20EB00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20EAFCu;
        // 0x20eb00: 0x8f8ad908  lw          $t2, -0x26F8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957320)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20eafc) {
            ctx->pc = 0x20EAA8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_20eaa8;
        }
    }
    ctx->pc = 0x20EB04u;
label_20eb04:
    // 0x20eb04: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x20eb04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_20eb08:
    // 0x20eb08: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x20EB08u;
    {
        const bool branch_taken_0x20eb08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x20eb08) {
            ctx->pc = 0x20EB18u;
            goto label_20eb18;
        }
    }
    ctx->pc = 0x20EB10u;
    // 0x20eb10: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x20EB10u;
    SET_GPR_U32(ctx, 31, 0x20EB18u);
    ctx->pc = 0x20EB14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20EB10u;
    // 0x20eb14: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x20EB10u, 0x20EB18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20EB18u;
label_20eb18:
    // 0x20eb18: 0xc1fe512  jal         func_7F9448
    ctx->pc = 0x20EB18u;
    SET_GPR_U32(ctx, 31, 0x20EB20u);
    ctx->pc = 0x7F9448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9448u, 0x20EB18u, 0x20EB20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20EB20u;
label_20eb20:
    // 0x20eb20: 0x3c054d50  lui         $a1, 0x4D50
    ctx->pc = 0x20eb20u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19792 << 16));
    // 0x20eb24: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x20eb24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20eb28: 0xc19ba7c  jal         func_66E9F0
    ctx->pc = 0x20EB28u;
    SET_GPR_U32(ctx, 31, 0x20EB30u);
    ctx->pc = 0x20EB2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20EB28u;
    // 0x20eb2c: 0x34a54554  ori         $a1, $a1, 0x4554 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17748);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66E9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66E9F0u, 0x20EB28u, 0x20EB30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20EB30u;
label_20eb30:
    // 0x20eb30: 0x12200007  beqz        $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x20EB30u;
    {
        const bool branch_taken_0x20eb30 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x20EB34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20EB30u;
        // 0x20eb34: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20eb30) {
            ctx->pc = 0x20EB50u;
            goto label_20eb50;
        }
    }
    ctx->pc = 0x20EB38u;
    // 0x20eb38: 0x12220005  beq         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x20EB38u;
    {
        const bool branch_taken_0x20eb38 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x20EB3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20EB38u;
        // 0x20eb3c: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20eb38) {
            ctx->pc = 0x20EB50u;
            goto label_20eb50;
        }
    }
    ctx->pc = 0x20EB40u;
    // 0x20eb40: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x20EB40u;
    {
        const bool branch_taken_0x20eb40 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x20EB44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20EB40u;
        // 0x20eb44: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20eb40) {
            ctx->pc = 0x20EB50u;
            goto label_20eb50;
        }
    }
    ctx->pc = 0x20EB48u;
    // 0x20eb48: 0x16220002  bne         $s1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x20EB48u;
    {
        const bool branch_taken_0x20eb48 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x20eb48) {
            ctx->pc = 0x20EB54u;
            goto label_20eb54;
        }
    }
    ctx->pc = 0x20EB50u;
label_20eb50:
    // 0x20eb50: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x20eb50u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_20eb54:
    // 0x20eb54: 0x16200055  bnez        $s1, . + 4 + (0x55 << 2)
    ctx->pc = 0x20EB54u;
    {
        const bool branch_taken_0x20eb54 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x20EB58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20EB54u;
        // 0x20eb58: 0x3c050014  lui         $a1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20eb54) {
            ctx->pc = 0x20ECACu;
            goto label_20ecac;
        }
    }
    ctx->pc = 0x20EB5Cu;
    // 0x20eb5c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x20eb5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x20eb60: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x20eb60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x20eb64: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x20eb64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x20eb68: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x20eb68u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20eb6c: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x20eb6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x20eb70: 0x24a58ef8  addiu       $a1, $a1, -0x7108
    ctx->pc = 0x20eb70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938360));
    // 0x20eb74: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x20eb74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x20eb78: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x20eb78u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x20eb7c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x20EB7Cu;
    SET_GPR_U32(ctx, 31, 0x20EB84u);
    ctx->pc = 0x20EB80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20EB7Cu;
    // 0x20eb80: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x20EB7Cu, 0x20EB84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20EB84u;
label_20eb84:
    // 0x20eb84: 0x97a30010  lhu         $v1, 0x10($sp)
    ctx->pc = 0x20eb84u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20eb88: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x20eb88u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20eb8c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x20eb8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x20eb90: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x20eb90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20eb94: 0x32100  sll         $a0, $v1, 4
    ctx->pc = 0x20eb94u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x20eb98: 0xaf83d910  sw          $v1, -0x26F0($gp)
    ctx->pc = 0x20eb98u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294957328), GPR_U32(ctx, 3));
    // 0x20eb9c: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x20EB9Cu;
    SET_GPR_U32(ctx, 31, 0x20EBA4u);
    ctx->pc = 0x20EBA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20EB9Cu;
    // 0x20eba0: 0x2445ae90  addiu       $a1, $v0, -0x5170 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946448));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x20EB9Cu, 0x20EBA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20EBA4u;
label_20eba4:
    // 0x20eba4: 0x8f83d910  lw          $v1, -0x26F0($gp)
    ctx->pc = 0x20eba4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957328)));
    // 0x20eba8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x20eba8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20ebac: 0xaf82d900  sw          $v0, -0x2700($gp)
    ctx->pc = 0x20ebacu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294957312), GPR_U32(ctx, 2));
    // 0x20ebb0: 0x18600020  blez        $v1, . + 4 + (0x20 << 2)
    ctx->pc = 0x20EBB0u;
    {
        const bool branch_taken_0x20ebb0 = (GPR_S32(ctx, 3) <= 0);
        ctx->pc = 0x20EBB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20EBB0u;
        // 0x20ebb4: 0xa7a00004  sh          $zero, 0x4($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20ebb0) {
            ctx->pc = 0x20EC34u;
            goto label_20ec34;
        }
    }
    ctx->pc = 0x20EBB8u;
    // 0x20ebb8: 0x1620001f  bnez        $s1, . + 4 + (0x1F << 2)
    ctx->pc = 0x20EBB8u;
    {
        const bool branch_taken_0x20ebb8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x20EBBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20EBB8u;
        // 0x20ebbc: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20ebb8) {
            ctx->pc = 0x20EC38u;
            goto label_20ec38;
        }
    }
    ctx->pc = 0x20EBC0u;
    // 0x20ebc0: 0x3c160014  lui         $s6, 0x14
    ctx->pc = 0x20ebc0u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)20 << 16));
    // 0x20ebc4: 0x3c140001  lui         $s4, 0x1
    ctx->pc = 0x20ebc4u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)1 << 16));
    // 0x20ebc8: 0x2413000c  addiu       $s3, $zero, 0xC
    ctx->pc = 0x20ebc8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x20ebcc: 0x24120008  addiu       $s2, $zero, 0x8
    ctx->pc = 0x20ebccu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x20ebd0: 0x24100004  addiu       $s0, $zero, 0x4
    ctx->pc = 0x20ebd0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x20ebd4: 0x3c150001  lui         $s5, 0x1
    ctx->pc = 0x20ebd4u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)1 << 16));
    // 0x20ebd8: 0x8f89d900  lw          $t1, -0x2700($gp)
    ctx->pc = 0x20ebd8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957312)));
    // 0x20ebdc: 0x0  nop
    ctx->pc = 0x20ebdcu;
    // NOP
label_20ebe0:
    // 0x20ebe0: 0x73900  sll         $a3, $a3, 4
    ctx->pc = 0x20ebe0u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
    // 0x20ebe4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x20ebe4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20ebe8: 0x26c58f38  addiu       $a1, $s6, -0x70C8
    ctx->pc = 0x20ebe8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 4294938424));
    // 0x20ebec: 0x1335021  addu        $t2, $t1, $s3
    ctx->pc = 0x20ebecu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 19)));
    // 0x20ebf0: 0x1273821  addu        $a3, $t1, $a3
    ctx->pc = 0x20ebf0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 7)));
    // 0x20ebf4: 0x1304021  addu        $t0, $t1, $s0
    ctx->pc = 0x20ebf4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 16)));
    // 0x20ebf8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x20ebf8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20ebfc: 0x1324821  addu        $t1, $t1, $s2
    ctx->pc = 0x20ebfcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 18)));
    // 0x20ec00: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x20EC00u;
    SET_GPR_U32(ctx, 31, 0x20EC08u);
    ctx->pc = 0x20EC04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20EC00u;
    // 0x20ec04: 0x26730010  addiu       $s3, $s3, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x20EC00u, 0x20EC08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20EC08u;
label_20ec08:
    // 0x20ec08: 0x26520010  addiu       $s2, $s2, 0x10
    ctx->pc = 0x20ec08u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    // 0x20ec0c: 0x280182d  daddu       $v1, $s4, $zero
    ctx->pc = 0x20ec0cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20ec10: 0x8f84d910  lw          $a0, -0x26F0($gp)
    ctx->pc = 0x20ec10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957328)));
    // 0x20ec14: 0x33c03  sra         $a3, $v1, 16
    ctx->pc = 0x20ec14u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 3), 16));
    // 0x20ec18: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x20ec18u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20ec1c: 0xe4202a  slt         $a0, $a3, $a0
    ctx->pc = 0x20ec1cu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x20ec20: 0x295a021  addu        $s4, $s4, $s5
    ctx->pc = 0x20ec20u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 21)));
    // 0x20ec24: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x20EC24u;
    {
        const bool branch_taken_0x20ec24 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x20EC28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20EC24u;
        // 0x20ec28: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20ec24) {
            ctx->pc = 0x20EC34u;
            goto label_20ec34;
        }
    }
    ctx->pc = 0x20EC2Cu;
    // 0x20ec2c: 0x1220ffec  beqz        $s1, . + 4 + (-0x14 << 2)
    ctx->pc = 0x20EC2Cu;
    {
        const bool branch_taken_0x20ec2c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x20EC30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20EC2Cu;
        // 0x20ec30: 0x8f89d900  lw          $t1, -0x2700($gp) (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957312)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20ec2c) {
            ctx->pc = 0x20EBE0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_20ebe0;
        }
    }
    ctx->pc = 0x20EC34u;
label_20ec34:
    // 0x20ec34: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x20ec34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_20ec38:
    // 0x20ec38: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x20EC38u;
    {
        const bool branch_taken_0x20ec38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x20ec38) {
            ctx->pc = 0x20EC48u;
            goto label_20ec48;
        }
    }
    ctx->pc = 0x20EC40u;
    // 0x20ec40: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x20EC40u;
    SET_GPR_U32(ctx, 31, 0x20EC48u);
    ctx->pc = 0x20EC44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20EC40u;
    // 0x20ec44: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x20EC40u, 0x20EC48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20EC48u;
label_20ec48:
    // 0x20ec48: 0xc1fe512  jal         func_7F9448
    ctx->pc = 0x20EC48u;
    SET_GPR_U32(ctx, 31, 0x20EC50u);
    ctx->pc = 0x7F9448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9448u, 0x20EC48u, 0x20EC50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20EC50u;
label_20ec50:
    // 0x20ec50: 0x3c055254  lui         $a1, 0x5254
    ctx->pc = 0x20ec50u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21076 << 16));
    // 0x20ec54: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x20ec54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20ec58: 0xc19ba7c  jal         func_66E9F0
    ctx->pc = 0x20EC58u;
    SET_GPR_U32(ctx, 31, 0x20EC60u);
    ctx->pc = 0x20EC5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20EC58u;
    // 0x20ec5c: 0x34a54154  ori         $a1, $a1, 0x4154 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16724);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66E9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66E9F0u, 0x20EC58u, 0x20EC60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20EC60u;
label_20ec60:
    // 0x20ec60: 0x12200007  beqz        $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x20EC60u;
    {
        const bool branch_taken_0x20ec60 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x20EC64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20EC60u;
        // 0x20ec64: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20ec60) {
            ctx->pc = 0x20EC80u;
            goto label_20ec80;
        }
    }
    ctx->pc = 0x20EC68u;
    // 0x20ec68: 0x12220005  beq         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x20EC68u;
    {
        const bool branch_taken_0x20ec68 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x20EC6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20EC68u;
        // 0x20ec6c: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20ec68) {
            ctx->pc = 0x20EC80u;
            goto label_20ec80;
        }
    }
    ctx->pc = 0x20EC70u;
    // 0x20ec70: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x20EC70u;
    {
        const bool branch_taken_0x20ec70 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x20EC74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20EC70u;
        // 0x20ec74: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20ec70) {
            ctx->pc = 0x20EC80u;
            goto label_20ec80;
        }
    }
    ctx->pc = 0x20EC78u;
    // 0x20ec78: 0x16220002  bne         $s1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x20EC78u;
    {
        const bool branch_taken_0x20ec78 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x20ec78) {
            ctx->pc = 0x20EC84u;
            goto label_20ec84;
        }
    }
    ctx->pc = 0x20EC80u;
label_20ec80:
    // 0x20ec80: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x20ec80u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_20ec84:
    // 0x20ec84: 0x16200009  bnez        $s1, . + 4 + (0x9 << 2)
    ctx->pc = 0x20EC84u;
    {
        const bool branch_taken_0x20ec84 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x20ec84) {
            ctx->pc = 0x20ECACu;
            goto label_20ecac;
        }
    }
    ctx->pc = 0x20EC8Cu;
    // 0x20ec8c: 0xc0834c0  jal         func_20D300
    ctx->pc = 0x20EC8Cu;
    SET_GPR_U32(ctx, 31, 0x20EC94u);
    ctx->pc = 0x20D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20D300u, 0x20EC8Cu, 0x20EC94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20EC94u;
label_20ec94:
    // 0x20ec94: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x20ec94u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20ec98: 0x16200004  bnez        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x20EC98u;
    {
        const bool branch_taken_0x20ec98 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x20ec98) {
            ctx->pc = 0x20ECACu;
            goto label_20ecac;
        }
    }
    ctx->pc = 0x20ECA0u;
    // 0x20eca0: 0xc08356e  jal         func_20D5B8
    ctx->pc = 0x20ECA0u;
    SET_GPR_U32(ctx, 31, 0x20ECA8u);
    ctx->pc = 0x20D5B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20D5B8u, 0x20ECA0u, 0x20ECA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20ECA8u;
label_20eca8:
    // 0x20eca8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x20eca8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_20ecac:
    // 0x20ecac: 0xc08413a  jal         func_2104E8
    ctx->pc = 0x20ECACu;
    SET_GPR_U32(ctx, 31, 0x20ECB4u);
    ctx->pc = 0x2104E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2104E8u, 0x20ECACu, 0x20ECB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20ECB4u;
label_20ecb4:
    // 0x20ecb4: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x20ecb4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20ecb8: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x20ecb8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x20ecbc: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x20ecbcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x20ecc0: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x20ecc0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x20ecc4: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x20ecc4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x20ecc8: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x20ecc8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x20eccc: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x20ecccu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x20ecd0: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x20ecd0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x20ecd4: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x20ecd4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x20ecd8: 0x7bbe0040  lq          $fp, 0x40($sp)
    ctx->pc = 0x20ecd8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x20ecdc: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x20ecdcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20ece0: 0x3e00008  jr          $ra
    ctx->pc = 0x20ECE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20ECE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20ECE0u;
        // 0x20ece4: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20ECE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20ECE8u;
}
