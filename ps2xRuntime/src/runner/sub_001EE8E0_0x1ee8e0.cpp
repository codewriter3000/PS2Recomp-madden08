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

// Function: sub_001EE8E0
// Address: 0x1ee8e0 - 0x1eea70
void sub_001EE8E0_0x1ee8e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EE8E0_0x1ee8e0");
#endif

    switch (ctx->pc) {
        case 0x1ee980u: goto label_1ee980;
        case 0x1ee9a4u: goto label_1ee9a4;
        case 0x1ee9c4u: goto label_1ee9c4;
        default: break;
    }

    ctx->pc = 0x1ee8e0u;

    // 0x1ee8e0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1ee8e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1ee8e4: 0x3c06ffff  lui         $a2, 0xFFFF
    ctx->pc = 0x1ee8e4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)65535 << 16));
    // 0x1ee8e8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x1ee8e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x1ee8ec: 0x34c6ffff  ori         $a2, $a2, 0xFFFF
    ctx->pc = 0x1ee8ecu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
    // 0x1ee8f0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1ee8f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1ee8f4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1ee8f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee8f8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1ee8f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1ee8fc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1ee8fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee900: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1ee900u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1ee904: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1ee904u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ee908: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x1ee908u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x1ee90c: 0x12020010  beq         $s0, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1EE90Cu;
    {
        const bool branch_taken_0x1ee90c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1EE910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE90Cu;
        // 0x1ee910: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee90c) {
            ctx->pc = 0x1EE950u;
            goto label_1ee950;
        }
    }
    ctx->pc = 0x1EE914u;
    // 0x1ee914: 0x2a020002  slti        $v0, $s0, 0x2
    ctx->pc = 0x1ee914u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1ee918: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1EE918u;
    {
        const bool branch_taken_0x1ee918 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EE91Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE918u;
        // 0x1ee91c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee918) {
            ctx->pc = 0x1EE930u;
            goto label_1ee930;
        }
    }
    ctx->pc = 0x1EE920u;
    // 0x1ee920: 0x12000009  beqz        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1EE920u;
    {
        const bool branch_taken_0x1ee920 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EE924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE920u;
        // 0x1ee924: 0x3c050013  lui         $a1, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee920) {
            ctx->pc = 0x1EE948u;
            goto label_1ee948;
        }
    }
    ctx->pc = 0x1EE928u;
    // 0x1ee928: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x1EE928u;
    {
        const bool branch_taken_0x1ee928 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EE92Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE928u;
        // 0x1ee92c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee928) {
            ctx->pc = 0x1EE970u;
            goto label_1ee970;
        }
    }
    ctx->pc = 0x1EE930u;
label_1ee930:
    // 0x1ee930: 0x12020009  beq         $s0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1EE930u;
    {
        const bool branch_taken_0x1ee930 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1EE934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE930u;
        // 0x1ee934: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee930) {
            ctx->pc = 0x1EE958u;
            goto label_1ee958;
        }
    }
    ctx->pc = 0x1EE938u;
    // 0x1ee938: 0x12020009  beq         $s0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1EE938u;
    {
        const bool branch_taken_0x1ee938 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1EE93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE938u;
        // 0x1ee93c: 0x3c050013  lui         $a1, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee938) {
            ctx->pc = 0x1EE960u;
            goto label_1ee960;
        }
    }
    ctx->pc = 0x1EE940u;
    // 0x1ee940: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1EE940u;
    {
        const bool branch_taken_0x1ee940 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EE944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE940u;
        // 0x1ee944: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee940) {
            ctx->pc = 0x1EE970u;
            goto label_1ee970;
        }
    }
    ctx->pc = 0x1EE948u;
label_1ee948:
    // 0x1ee948: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1EE948u;
    {
        const bool branch_taken_0x1ee948 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EE94Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE948u;
        // 0x1ee94c: 0x3c065754  lui         $a2, 0x5754 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)22356 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee948) {
            ctx->pc = 0x1EE964u;
            goto label_1ee964;
        }
    }
    ctx->pc = 0x1EE950u;
label_1ee950:
    // 0x1ee950: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1EE950u;
    {
        const bool branch_taken_0x1ee950 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EE954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE950u;
        // 0x1ee954: 0x3c065752  lui         $a2, 0x5752 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)22354 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee950) {
            ctx->pc = 0x1EE964u;
            goto label_1ee964;
        }
    }
    ctx->pc = 0x1EE958u;
label_1ee958:
    // 0x1ee958: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1EE958u;
    {
        const bool branch_taken_0x1ee958 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EE95Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE958u;
        // 0x1ee95c: 0x3c065750  lui         $a2, 0x5750 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)22352 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee958) {
            ctx->pc = 0x1EE964u;
            goto label_1ee964;
        }
    }
    ctx->pc = 0x1EE960u;
label_1ee960:
    // 0x1ee960: 0x3c065742  lui         $a2, 0x5742
    ctx->pc = 0x1ee960u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)22338 << 16));
label_1ee964:
    // 0x1ee964: 0x34c6434f  ori         $a2, $a2, 0x434F
    ctx->pc = 0x1ee964u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)17231);
    // 0x1ee968: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1ee968u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1ee96c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ee96cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1ee970:
    // 0x1ee970: 0x24a5ea40  addiu       $a1, $a1, -0x15C0
    ctx->pc = 0x1ee970u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961728));
    // 0x1ee974: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x1ee974u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee978: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1EE978u;
    SET_GPR_U32(ctx, 31, 0x1EE980u);
    ctx->pc = 0x1EE97Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EE978u;
    // 0x1ee97c: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1EE978u, 0x1EE980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE980u;
label_1ee980:
    // 0x1ee980: 0x14400035  bnez        $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x1EE980u;
    {
        const bool branch_taken_0x1ee980 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EE984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE980u;
        // 0x1ee984: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee980) {
            ctx->pc = 0x1EEA58u;
            goto label_1eea58;
        }
    }
    ctx->pc = 0x1EE988u;
    // 0x1ee988: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1ee988u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1ee98c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1ee98cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee990: 0x24a5e450  addiu       $a1, $a1, -0x1BB0
    ctx->pc = 0x1ee990u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960208));
    // 0x1ee994: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ee994u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee998: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x1ee998u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x1ee99c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1EE99Cu;
    SET_GPR_U32(ctx, 31, 0x1EE9A4u);
    ctx->pc = 0x1EE9A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EE99Cu;
    // 0x1ee9a0: 0x200402d  daddu       $t0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1EE99Cu, 0x1EE9A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE9A4u;
label_1ee9a4:
    // 0x1ee9a4: 0x1440002c  bnez        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x1EE9A4u;
    {
        const bool branch_taken_0x1ee9a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EE9A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE9A4u;
        // 0x1ee9a8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee9a4) {
            ctx->pc = 0x1EEA58u;
            goto label_1eea58;
        }
    }
    ctx->pc = 0x1EE9ACu;
    // 0x1ee9ac: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1ee9acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1ee9b0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ee9b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee9b4: 0x24a5ecc8  addiu       $a1, $a1, -0x1338
    ctx->pc = 0x1ee9b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962376));
    // 0x1ee9b8: 0x37a60008  ori         $a2, $sp, 0x8
    ctx->pc = 0x1ee9b8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x1ee9bc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1EE9BCu;
    SET_GPR_U32(ctx, 31, 0x1EE9C4u);
    ctx->pc = 0x1EE9C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EE9BCu;
    // 0x1ee9c0: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1EE9BCu, 0x1EE9C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE9C4u;
label_1ee9c4:
    // 0x1ee9c4: 0x14400024  bnez        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x1EE9C4u;
    {
        const bool branch_taken_0x1ee9c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EE9C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE9C4u;
        // 0x1ee9c8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee9c4) {
            ctx->pc = 0x1EEA58u;
            goto label_1eea58;
        }
    }
    ctx->pc = 0x1EE9CCu;
    // 0x1ee9cc: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x1ee9ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1ee9d0: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x1EE9D0u;
    {
        const bool branch_taken_0x1ee9d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EE9D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE9D0u;
        // 0x1ee9d4: 0x8fa30008  lw          $v1, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee9d0) {
            ctx->pc = 0x1EEA54u;
            goto label_1eea54;
        }
    }
    ctx->pc = 0x1EE9D8u;
    // 0x1ee9d8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1ee9d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1ee9dc: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1ee9dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ee9e0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1ee9e0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee9e4: 0x4600006  bltz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1EE9E4u;
    {
        const bool branch_taken_0x1ee9e4 = (GPR_S32(ctx, 3) < 0);
        ctx->pc = 0x1EE9E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE9E4u;
        // 0x1ee9e8: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee9e4) {
            ctx->pc = 0x1EEA00u;
            goto label_1eea00;
        }
    }
    ctx->pc = 0x1EE9ECu;
    // 0x1ee9ec: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1ee9ecu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1ee9f0: 0x0  nop
    ctx->pc = 0x1ee9f0u;
    // NOP
    // 0x1ee9f4: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1ee9f4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1ee9f8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1EE9F8u;
    {
        const bool branch_taken_0x1ee9f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EE9FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE9F8u;
        // 0x1ee9fc: 0x24040050  addiu       $a0, $zero, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee9f8) {
            ctx->pc = 0x1EEA20u;
            goto label_1eea20;
        }
    }
    ctx->pc = 0x1EEA00u;
label_1eea00:
    // 0x1eea00: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x1eea00u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x1eea04: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1eea04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1eea08: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1eea08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1eea0c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1eea0cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1eea10: 0x0  nop
    ctx->pc = 0x1eea10u;
    // NOP
    // 0x1eea14: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1eea14u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1eea18: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x1eea18u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
    // 0x1eea1c: 0x24040050  addiu       $a0, $zero, 0x50
    ctx->pc = 0x1eea1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
label_1eea20:
    // 0x1eea20: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x1eea20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1eea24: 0x2042018  mult        $a0, $s0, $a0
    ctx->pc = 0x1eea24u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x1eea28: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x1eea28u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x1eea2c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1eea2cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1eea30: 0x24630138  addiu       $v1, $v1, 0x138
    ctx->pc = 0x1eea30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 312));
    // 0x1eea34: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1eea34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1eea38: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1eea38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1eea3c: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x1eea3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1eea40: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1eea40u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1eea44: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1eea44u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x1eea48: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x1eea48u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x1eea4c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1EEA4Cu;
    {
        const bool branch_taken_0x1eea4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EEA50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EEA4Cu;
        // 0x1eea50: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eea4c) {
            ctx->pc = 0x1EEA5Cu;
            goto label_1eea5c;
        }
    }
    ctx->pc = 0x1EEA54u;
label_1eea54:
    // 0x1eea54: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1eea54u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1eea58:
    // 0x1eea58: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x1eea58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1eea5c:
    // 0x1eea5c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1eea5cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1eea60: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1eea60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1eea64: 0x3e00008  jr          $ra
    ctx->pc = 0x1EEA64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EEA68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EEA64u;
        // 0x1eea68: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EEA64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EEA6Cu;
    // 0x1eea6c: 0x0  nop
    ctx->pc = 0x1eea6cu;
    // NOP
}
