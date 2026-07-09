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

// Function: sub_002BC958
// Address: 0x2bc958 - 0x2bcc60
void sub_002BC958_0x2bc958(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002BC958_0x2bc958");
#endif

    switch (ctx->pc) {
        case 0x2bc9dcu: goto label_2bc9dc;
        case 0x2bc9e4u: goto label_2bc9e4;
        case 0x2bc9fcu: goto label_2bc9fc;
        case 0x2bca10u: goto label_2bca10;
        case 0x2bca20u: goto label_2bca20;
        case 0x2bca44u: goto label_2bca44;
        case 0x2bca58u: goto label_2bca58;
        case 0x2bca70u: goto label_2bca70;
        case 0x2bca8cu: goto label_2bca8c;
        case 0x2bcac8u: goto label_2bcac8;
        case 0x2bcae8u: goto label_2bcae8;
        case 0x2bcaf8u: goto label_2bcaf8;
        case 0x2bcb28u: goto label_2bcb28;
        case 0x2bcb4cu: goto label_2bcb4c;
        case 0x2bcb74u: goto label_2bcb74;
        case 0x2bcb98u: goto label_2bcb98;
        case 0x2bcba0u: goto label_2bcba0;
        case 0x2bcbccu: goto label_2bcbcc;
        case 0x2bcbf0u: goto label_2bcbf0;
        case 0x2bcc18u: goto label_2bcc18;
        default: break;
    }

    ctx->pc = 0x2bc958u;

    // 0x2bc958: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2bc958u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x2bc95c: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x2bc95cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x2bc960: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x2bc960u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x2bc964: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2bc964u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2bc968: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x2bc968u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x2bc96c: 0x30b2ffff  andi        $s2, $a1, 0xFFFF
    ctx->pc = 0x2bc96cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x2bc970: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x2bc970u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x2bc974: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x2bc974u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bc978: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x2bc978u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x2bc97c: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x2bc97cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bc980: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x2bc980u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x2bc984: 0x10820024  beq         $a0, $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x2BC984u;
    {
        const bool branch_taken_0x2bc984 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x2BC988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BC984u;
        // 0x2bc988: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bc984) {
            ctx->pc = 0x2BCA18u;
            goto label_2bca18;
        }
    }
    ctx->pc = 0x2BC98Cu;
    // 0x2bc98c: 0x28820002  slti        $v0, $a0, 0x2
    ctx->pc = 0x2bc98cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2bc990: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x2BC990u;
    {
        const bool branch_taken_0x2bc990 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bc990) {
            ctx->pc = 0x2BC994u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BC990u;
            // 0x2bc994: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BC9A8u;
            goto label_2bc9a8;
        }
    }
    ctx->pc = 0x2BC998u;
    // 0x2bc998: 0x10800009  beqz        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2BC998u;
    {
        const bool branch_taken_0x2bc998 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BC99Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BC998u;
        // 0x2bc99c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bc998) {
            ctx->pc = 0x2BC9C0u;
            goto label_2bc9c0;
        }
    }
    ctx->pc = 0x2BC9A0u;
    // 0x2bc9a0: 0x100000a8  b           . + 4 + (0xA8 << 2)
    ctx->pc = 0x2BC9A0u;
    {
        const bool branch_taken_0x2bc9a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BC9A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BC9A0u;
        // 0x2bc9a4: 0x7bb10040  lq          $s1, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bc9a0) {
            ctx->pc = 0x2BCC44u;
            goto label_2bcc44;
        }
    }
    ctx->pc = 0x2BC9A8u;
label_2bc9a8:
    // 0x2bc9a8: 0x1082003a  beq         $a0, $v0, . + 4 + (0x3A << 2)
    ctx->pc = 0x2BC9A8u;
    {
        const bool branch_taken_0x2bc9a8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x2BC9ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BC9A8u;
        // 0x2bc9ac: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bc9a8) {
            ctx->pc = 0x2BCA94u;
            goto label_2bca94;
        }
    }
    ctx->pc = 0x2BC9B0u;
    // 0x2bc9b0: 0x10820091  beq         $a0, $v0, . + 4 + (0x91 << 2)
    ctx->pc = 0x2BC9B0u;
    {
        const bool branch_taken_0x2bc9b0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x2BC9B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BC9B0u;
        // 0x2bc9b4: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bc9b0) {
            ctx->pc = 0x2BCBF8u;
            goto label_2bcbf8;
        }
    }
    ctx->pc = 0x2BC9B8u;
    // 0x2bc9b8: 0x100000a2  b           . + 4 + (0xA2 << 2)
    ctx->pc = 0x2BC9B8u;
    {
        const bool branch_taken_0x2bc9b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BC9BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BC9B8u;
        // 0x2bc9bc: 0x7bb10040  lq          $s1, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bc9b8) {
            ctx->pc = 0x2BCC44u;
            goto label_2bcc44;
        }
    }
    ctx->pc = 0x2BC9C0u;
label_2bc9c0:
    // 0x2bc9c0: 0x16400004  bnez        $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x2BC9C0u;
    {
        const bool branch_taken_0x2bc9c0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x2BC9C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BC9C0u;
        // 0x2bc9c4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bc9c0) {
            ctx->pc = 0x2BC9D4u;
            goto label_2bc9d4;
        }
    }
    ctx->pc = 0x2BC9C8u;
    // 0x2bc9c8: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2bc9c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2bc9cc: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x2BC9CCu;
    {
        const bool branch_taken_0x2bc9cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BC9D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BC9CCu;
        // 0x2bc9d0: 0x24a54bb0  addiu       $a1, $a1, 0x4BB0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19376));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bc9cc) {
            ctx->pc = 0x2BCA84u;
            goto label_2bca84;
        }
    }
    ctx->pc = 0x2BC9D4u;
label_2bc9d4:
    // 0x2bc9d4: 0xc0aeeba  jal         func_2BBAE8
    ctx->pc = 0x2BC9D4u;
    SET_GPR_U32(ctx, 31, 0x2BC9DCu);
    ctx->pc = 0x2BBAE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BBAE8u, 0x2BC9D4u, 0x2BC9DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BC9DCu;
label_2bc9dc:
    // 0x2bc9dc: 0xc0aeec4  jal         func_2BBB10
    ctx->pc = 0x2BC9DCu;
    SET_GPR_U32(ctx, 31, 0x2BC9E4u);
    ctx->pc = 0x2BC9E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BC9DCu;
    // 0x2bc9e0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BBB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BBB10u, 0x2BC9DCu, 0x2BC9E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BC9E4u;
label_2bc9e4:
    // 0x2bc9e4: 0x8f8703e0  lw          $a3, 0x3E0($gp)
    ctx->pc = 0x2bc9e4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 992)));
    // 0x2bc9e8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2bc9e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bc9ec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2bc9ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bc9f0: 0x2646ffff  addiu       $a2, $s2, -0x1
    ctx->pc = 0x2bc9f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x2bc9f4: 0xc1bcba8  jal         func_6F2EA0
    ctx->pc = 0x2BC9F4u;
    SET_GPR_U32(ctx, 31, 0x2BC9FCu);
    ctx->pc = 0x2BC9F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BC9F4u;
    // 0x2bc9f8: 0x24e73040  addiu       $a3, $a3, 0x3040 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 12352));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F2EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F2EA0u, 0x2BC9F4u, 0x2BC9FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BC9FCu;
label_2bc9fc:
    // 0x2bc9fc: 0x8f8503e0  lw          $a1, 0x3E0($gp)
    ctx->pc = 0x2bc9fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 992)));
    // 0x2bca00: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2bca00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bca04: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x2bca04u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bca08: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2BCA08u;
    SET_GPR_U32(ctx, 31, 0x2BCA10u);
    ctx->pc = 0x2BCA0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BCA08u;
    // 0x2bca0c: 0x24a545d0  addiu       $a1, $a1, 0x45D0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17872));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2BCA08u, 0x2BCA10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BCA10u;
label_2bca10:
    // 0x2bca10: 0x1000008b  b           . + 4 + (0x8B << 2)
    ctx->pc = 0x2BCA10u;
    {
        const bool branch_taken_0x2bca10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BCA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BCA10u;
        // 0x2bca14: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bca10) {
            ctx->pc = 0x2BCC40u;
            goto label_2bcc40;
        }
    }
    ctx->pc = 0x2BCA18u;
label_2bca18:
    // 0x2bca18: 0xc0aeeba  jal         func_2BBAE8
    ctx->pc = 0x2BCA18u;
    SET_GPR_U32(ctx, 31, 0x2BCA20u);
    ctx->pc = 0x2BBAE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BBAE8u, 0x2BCA18u, 0x2BCA20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BCA20u;
label_2bca20:
    // 0x2bca20: 0x8f8803e0  lw          $t0, 0x3E0($gp)
    ctx->pc = 0x2bca20u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 992)));
    // 0x2bca24: 0x3c09ffff  lui         $t1, 0xFFFF
    ctx->pc = 0x2bca24u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
    // 0x2bca28: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2bca28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bca2c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2bca2cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bca30: 0x8d051588  lw          $a1, 0x1588($t0)
    ctx->pc = 0x2bca30u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 5512)));
    // 0x2bca34: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x2bca34u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bca38: 0x25084608  addiu       $t0, $t0, 0x4608
    ctx->pc = 0x2bca38u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 17928));
    // 0x2bca3c: 0xc1bcc20  jal         func_6F3080
    ctx->pc = 0x2BCA3Cu;
    SET_GPR_U32(ctx, 31, 0x2BCA44u);
    ctx->pc = 0x2BCA40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BCA3Cu;
    // 0x2bca40: 0x3529ffff  ori         $t1, $t1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F3080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F3080u, 0x2BCA3Cu, 0x2BCA44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BCA44u;
label_2bca44:
    // 0x2bca44: 0x8f8403e0  lw          $a0, 0x3E0($gp)
    ctx->pc = 0x2bca44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 992)));
    // 0x2bca48: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2bca48u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x2bca4c: 0x24a5db60  addiu       $a1, $a1, -0x24A0
    ctx->pc = 0x2bca4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957920));
    // 0x2bca50: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x2BCA50u;
    SET_GPR_U32(ctx, 31, 0x2BCA58u);
    ctx->pc = 0x2BCA54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BCA50u;
    // 0x2bca54: 0x24845b74  addiu       $a0, $a0, 0x5B74 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 23412));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x2BCA50u, 0x2BCA58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BCA58u;
label_2bca58:
    // 0x2bca58: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2BCA58u;
    {
        const bool branch_taken_0x2bca58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BCA5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BCA58u;
        // 0x2bca5c: 0x8f8503e0  lw          $a1, 0x3E0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 992)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bca58) {
            ctx->pc = 0x2BCA78u;
            goto label_2bca78;
        }
    }
    ctx->pc = 0x2BCA60u;
    // 0x2bca60: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2bca60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bca64: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x2bca64u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bca68: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2BCA68u;
    SET_GPR_U32(ctx, 31, 0x2BCA70u);
    ctx->pc = 0x2BCA6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BCA68u;
    // 0x2bca6c: 0x24a55b74  addiu       $a1, $a1, 0x5B74 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23412));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2BCA68u, 0x2BCA70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BCA70u;
label_2bca70:
    // 0x2bca70: 0x10000073  b           . + 4 + (0x73 << 2)
    ctx->pc = 0x2BCA70u;
    {
        const bool branch_taken_0x2bca70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BCA74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BCA70u;
        // 0x2bca74: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bca70) {
            ctx->pc = 0x2BCC40u;
            goto label_2bcc40;
        }
    }
    ctx->pc = 0x2BCA78u;
label_2bca78:
    // 0x2bca78: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2bca78u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x2bca7c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2bca7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bca80: 0x24a5db68  addiu       $a1, $a1, -0x2498
    ctx->pc = 0x2bca80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957928));
label_2bca84:
    // 0x2bca84: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2BCA84u;
    SET_GPR_U32(ctx, 31, 0x2BCA8Cu);
    ctx->pc = 0x2BCA88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BCA84u;
    // 0x2bca88: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2BCA84u, 0x2BCA8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BCA8Cu;
label_2bca8c:
    // 0x2bca8c: 0x1000006c  b           . + 4 + (0x6C << 2)
    ctx->pc = 0x2BCA8Cu;
    {
        const bool branch_taken_0x2bca8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BCA90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BCA8Cu;
        // 0x2bca90: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bca8c) {
            ctx->pc = 0x2BCC40u;
            goto label_2bcc40;
        }
    }
    ctx->pc = 0x2BCA94u;
label_2bca94:
    // 0x2bca94: 0x8f8503e0  lw          $a1, 0x3E0($gp)
    ctx->pc = 0x2bca94u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 992)));
    // 0x2bca98: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x2bca98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x2bca9c: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x2bca9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x2bcaa0: 0x90437d2c  lbu         $v1, 0x7D2C($v0)
    ctx->pc = 0x2bcaa0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 32044)));
    // 0x2bcaa4: 0x14600012  bnez        $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x2BCAA4u;
    {
        const bool branch_taken_0x2bcaa4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2BCAA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BCAA4u;
        // 0x2bcaa8: 0x2411002c  addiu       $s1, $zero, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bcaa4) {
            ctx->pc = 0x2BCAF0u;
            goto label_2bcaf0;
        }
    }
    ctx->pc = 0x2BCAACu;
    // 0x2bcaac: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x2bcaacu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x2bcab0: 0x2518818  mult        $s1, $s2, $s1
    ctx->pc = 0x2bcab0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
    // 0x2bcab4: 0x2610db70  addiu       $s0, $s0, -0x2490
    ctx->pc = 0x2bcab4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294957936));
    // 0x2bcab8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2bcab8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bcabc: 0xb11021  addu        $v0, $a1, $s1
    ctx->pc = 0x2bcabcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 17)));
    // 0x2bcac0: 0xc18e9e2  jal         func_63A788
    ctx->pc = 0x2BCAC0u;
    SET_GPR_U32(ctx, 31, 0x2BCAC8u);
    ctx->pc = 0x2BCAC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BCAC0u;
    // 0x2bcac4: 0x9045166c  lbu         $a1, 0x166C($v0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5740)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63A788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63A788u, 0x2BCAC0u, 0x2BCAC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BCAC8u;
label_2bcac8:
    // 0x2bcac8: 0x8f8303e0  lw          $v1, 0x3E0($gp)
    ctx->pc = 0x2bcac8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 992)));
    // 0x2bcacc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2bcaccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bcad0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x2bcad0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bcad4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2bcad4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bcad8: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x2bcad8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x2bcadc: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x2bcadcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bcae0: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x2BCAE0u;
    SET_GPR_U32(ctx, 31, 0x2BCAE8u);
    ctx->pc = 0x2BCAE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BCAE0u;
    // 0x2bcae4: 0x9068166d  lbu         $t0, 0x166D($v1) (Delay Slot)
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 5741)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x2BCAE0u, 0x2BCAE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BCAE8u;
label_2bcae8:
    // 0x2bcae8: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x2BCAE8u;
    {
        const bool branch_taken_0x2bcae8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BCAECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BCAE8u;
        // 0x2bcaec: 0x8f8203e0  lw          $v0, 0x3E0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 992)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bcae8) {
            ctx->pc = 0x2BCB50u;
            goto label_2bcb50;
        }
    }
    ctx->pc = 0x2BCAF0u;
label_2bcaf0:
    // 0x2bcaf0: 0xc0af10e  jal         func_2BC438
    ctx->pc = 0x2BCAF0u;
    SET_GPR_U32(ctx, 31, 0x2BCAF8u);
    ctx->pc = 0x2BCAF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BCAF0u;
    // 0x2bcaf4: 0x324400ff  andi        $a0, $s2, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BC438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BC438u, 0x2BCAF0u, 0x2BCAF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BCAF8u;
label_2bcaf8:
    // 0x2bcaf8: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x2bcaf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2bcafc: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x2bcafcu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x2bcb00: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x2bcb00u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x2bcb04: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2BCB04u;
    {
        const bool branch_taken_0x2bcb04 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bcb04) {
            ctx->pc = 0x2BCB08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BCB04u;
            // 0x2bcb08: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BCB0Cu;
            goto label_2bcb0c;
        }
    }
    ctx->pc = 0x2BCB0Cu;
label_2bcb0c:
    // 0x2bcb0c: 0x2610db70  addiu       $s0, $s0, -0x2490
    ctx->pc = 0x2bcb0cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294957936));
    // 0x2bcb10: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2bcb10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bcb14: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2bcb14u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bcb18: 0x2812  mflo        $a1
    ctx->pc = 0x2bcb18u;
    SET_GPR_U64(ctx, 5, ctx->lo);
    // 0x2bcb1c: 0x8810  mfhi        $s1
    ctx->pc = 0x2bcb1cu;
    SET_GPR_U64(ctx, 17, ctx->hi);
    // 0x2bcb20: 0xc18e9e2  jal         func_63A788
    ctx->pc = 0x2BCB20u;
    SET_GPR_U32(ctx, 31, 0x2BCB28u);
    ctx->pc = 0x2BCB24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BCB20u;
    // 0x2bcb24: 0x30a500ff  andi        $a1, $a1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x63A788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63A788u, 0x2BCB20u, 0x2BCB28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BCB28u;
label_2bcb28:
    // 0x2bcb28: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x2bcb28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2bcb2c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2bcb2cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bcb30: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2BCB30u;
    {
        const bool branch_taken_0x2bcb30 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bcb30) {
            ctx->pc = 0x2BCB34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BCB30u;
            // 0x2bcb34: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BCB38u;
            goto label_2bcb38;
        }
    }
    ctx->pc = 0x2BCB38u;
label_2bcb38:
    // 0x2bcb38: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x2bcb38u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bcb3c: 0x26280001  addiu       $t0, $s1, 0x1
    ctx->pc = 0x2bcb3cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x2bcb40: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2bcb40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bcb44: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x2BCB44u;
    SET_GPR_U32(ctx, 31, 0x2BCB4Cu);
    ctx->pc = 0x2BCB48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BCB44u;
    // 0x2bcb48: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x2BCB44u, 0x2BCB4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BCB4Cu;
label_2bcb4c:
    // 0x2bcb4c: 0x8f8203e0  lw          $v0, 0x3E0($gp)
    ctx->pc = 0x2bcb4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 992)));
label_2bcb50:
    // 0x2bcb50: 0x1288c0  sll         $s1, $s2, 3
    ctx->pc = 0x2bcb50u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 18), 3));
    // 0x2bcb54: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x2bcb54u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x2bcb58: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x2bcb58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x2bcb5c: 0x8c452b50  lw          $a1, 0x2B50($v0)
    ctx->pc = 0x2bcb5cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11088)));
    // 0x2bcb60: 0x10a30036  beq         $a1, $v1, . + 4 + (0x36 << 2)
    ctx->pc = 0x2BCB60u;
    {
        const bool branch_taken_0x2bcb60 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        ctx->pc = 0x2BCB64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BCB60u;
        // 0x2bcb64: 0x3c100091  lui         $s0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bcb60) {
            ctx->pc = 0x2BCC3Cu;
            goto label_2bcc3c;
        }
    }
    ctx->pc = 0x2BCB68u;
    // 0x2bcb68: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2bcb68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bcb6c: 0xc18e9e2  jal         func_63A788
    ctx->pc = 0x2BCB6Cu;
    SET_GPR_U32(ctx, 31, 0x2BCB74u);
    ctx->pc = 0x2BCB70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BCB6Cu;
    // 0x2bcb70: 0x2610db78  addiu       $s0, $s0, -0x2488 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294957944));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63A788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63A788u, 0x2BCB6Cu, 0x2BCB74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BCB74u;
label_2bcb74:
    // 0x2bcb74: 0x8f8303e0  lw          $v1, 0x3E0($gp)
    ctx->pc = 0x2bcb74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 992)));
    // 0x2bcb78: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2bcb78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bcb7c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x2bcb7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bcb80: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2bcb80u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bcb84: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x2bcb84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x2bcb88: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x2bcb88u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bcb8c: 0x8c692b54  lw          $t1, 0x2B54($v1)
    ctx->pc = 0x2bcb8cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 11092)));
    // 0x2bcb90: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x2BCB90u;
    SET_GPR_U32(ctx, 31, 0x2BCB98u);
    ctx->pc = 0x2BCB94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BCB90u;
    // 0x2bcb94: 0x80382d  daddu       $a3, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x2BCB90u, 0x2BCB98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BCB98u;
label_2bcb98:
    // 0x2bcb98: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x2BCB98u;
    {
        const bool branch_taken_0x2bcb98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BCB9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BCB98u;
        // 0x2bcb9c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bcb98) {
            ctx->pc = 0x2BCC40u;
            goto label_2bcc40;
        }
    }
    ctx->pc = 0x2BCBA0u;
label_2bcba0:
    // 0x2bcba0: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x2bcba0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2bcba4: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x2bcba4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x2bcba8: 0xa2001b  divu        $zero, $a1, $v0
    ctx->pc = 0x2bcba8u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 5) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 5) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,5); } }
    // 0x2bcbac: 0x2610db70  addiu       $s0, $s0, -0x2490
    ctx->pc = 0x2bcbacu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294957936));
    // 0x2bcbb0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2bcbb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bcbb4: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2BCBB4u;
    {
        const bool branch_taken_0x2bcbb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bcbb4) {
            ctx->pc = 0x2BCBB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BCBB4u;
            // 0x2bcbb8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BCBBCu;
            goto label_2bcbbc;
        }
    }
    ctx->pc = 0x2BCBBCu;
label_2bcbbc:
    // 0x2bcbbc: 0x2812  mflo        $a1
    ctx->pc = 0x2bcbbcu;
    SET_GPR_U64(ctx, 5, ctx->lo);
    // 0x2bcbc0: 0x8810  mfhi        $s1
    ctx->pc = 0x2bcbc0u;
    SET_GPR_U64(ctx, 17, ctx->hi);
    // 0x2bcbc4: 0xc18e9e2  jal         func_63A788
    ctx->pc = 0x2BCBC4u;
    SET_GPR_U32(ctx, 31, 0x2BCBCCu);
    ctx->pc = 0x63A788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63A788u, 0x2BCBC4u, 0x2BCBCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BCBCCu;
label_2bcbcc:
    // 0x2bcbcc: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x2bcbccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2bcbd0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2bcbd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bcbd4: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2BCBD4u;
    {
        const bool branch_taken_0x2bcbd4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bcbd4) {
            ctx->pc = 0x2BCBD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BCBD4u;
            // 0x2bcbd8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BCBDCu;
            goto label_2bcbdc;
        }
    }
    ctx->pc = 0x2BCBDCu;
label_2bcbdc:
    // 0x2bcbdc: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x2bcbdcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bcbe0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2bcbe0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bcbe4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x2bcbe4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bcbe8: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x2BCBE8u;
    SET_GPR_U32(ctx, 31, 0x2BCBF0u);
    ctx->pc = 0x2BCBECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BCBE8u;
    // 0x2bcbec: 0x26280001  addiu       $t0, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x2BCBE8u, 0x2BCBF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BCBF0u;
label_2bcbf0:
    // 0x2bcbf0: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x2BCBF0u;
    {
        const bool branch_taken_0x2bcbf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BCBF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BCBF0u;
        // 0x2bcbf4: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bcbf0) {
            ctx->pc = 0x2BCC40u;
            goto label_2bcc40;
        }
    }
    ctx->pc = 0x2BCBF8u;
label_2bcbf8:
    // 0x2bcbf8: 0x8f8303e0  lw          $v1, 0x3E0($gp)
    ctx->pc = 0x2bcbf8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 992)));
    // 0x2bcbfc: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x2bcbfcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x2bcc00: 0x34427bf3  ori         $v0, $v0, 0x7BF3
    ctx->pc = 0x2bcc00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)31731);
    // 0x2bcc04: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2bcc04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bcc08: 0x623021  addu        $a2, $v1, $v0
    ctx->pc = 0x2bcc08u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2bcc0c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2bcc0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bcc10: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x2bcc10u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2bcc14: 0xc51021  addu        $v0, $a2, $a1
    ctx->pc = 0x2bcc14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
label_2bcc18:
    // 0x2bcc18: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x2bcc18u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2bcc1c: 0x54670004  bnel        $v1, $a3, . + 4 + (0x4 << 2)
    ctx->pc = 0x2BCC1Cu;
    {
        const bool branch_taken_0x2bcc1c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 7));
        if (branch_taken_0x2bcc1c) {
            ctx->pc = 0x2BCC20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BCC1Cu;
            // 0x2bcc20: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BCC30u;
            goto label_2bcc30;
        }
    }
    ctx->pc = 0x2BCC24u;
    // 0x2bcc24: 0x1092ffde  beq         $a0, $s2, . + 4 + (-0x22 << 2)
    ctx->pc = 0x2BCC24u;
    {
        const bool branch_taken_0x2bcc24 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 18));
        ctx->pc = 0x2BCC28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BCC24u;
        // 0x2bcc28: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bcc24) {
            ctx->pc = 0x2BCBA0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2bcba0;
        }
    }
    ctx->pc = 0x2BCC2Cu;
    // 0x2bcc2c: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x2bcc2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_2bcc30:
    // 0x2bcc30: 0x2ca2009c  sltiu       $v0, $a1, 0x9C
    ctx->pc = 0x2bcc30u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)156) ? 1 : 0);
    // 0x2bcc34: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x2BCC34u;
    {
        const bool branch_taken_0x2bcc34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2BCC38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BCC34u;
        // 0x2bcc38: 0xc51021  addu        $v0, $a2, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bcc34) {
            ctx->pc = 0x2BCC18u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2bcc18;
        }
    }
    ctx->pc = 0x2BCC3Cu;
label_2bcc3c:
    // 0x2bcc3c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x2bcc3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2bcc40:
    // 0x2bcc40: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x2bcc40u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2bcc44:
    // 0x2bcc44: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x2bcc44u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2bcc48: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x2bcc48u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2bcc4c: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x2bcc4cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2bcc50: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2bcc50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2bcc54: 0x3e00008  jr          $ra
    ctx->pc = 0x2BCC54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2BCC58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BCC54u;
        // 0x2bcc58: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BCC54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BCC5Cu;
    // 0x2bcc5c: 0x0  nop
    ctx->pc = 0x2bcc5cu;
    // NOP
}
