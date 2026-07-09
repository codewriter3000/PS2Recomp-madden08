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

// Function: FUN_0072fd40
// Address: 0x72fd40 - 0x72fe40
void FUN_0072fd40_0x72fd40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0072fd40_0x72fd40");
#endif

    switch (ctx->pc) {
        case 0x72fd6cu: goto label_72fd6c;
        case 0x72fd74u: goto label_72fd74;
        case 0x72fe1cu: goto label_72fe1c;
        default: break;
    }

    ctx->pc = 0x72fd40u;

    // 0x72fd40: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x72fd40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x72fd44: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x72fd44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x72fd48: 0x309200ff  andi        $s2, $a0, 0xFF
    ctx->pc = 0x72fd48u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x72fd4c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x72fd4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x72fd50: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x72fd50u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x72fd54: 0x8c846f9c  lw          $a0, 0x6F9C($a0)
    ctx->pc = 0x72fd54u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x906F9Cu));
    // 0x72fd58: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x72fd58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72fd5c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x72fd5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x72fd60: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x72fd60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x72fd64: 0xc16c3ee  jal         func_5B0FB8
    ctx->pc = 0x72FD64u;
    SET_GPR_U32(ctx, 31, 0x72FD6Cu);
    ctx->pc = 0x72FD68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72FD64u;
    // 0x72fd68: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0FB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0FB8u, 0x72FD64u, 0x72FD6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72FD6Cu;
label_72fd6c:
    // 0x72fd6c: 0xc187750  jal         func_61DD40
    ctx->pc = 0x72FD6Cu;
    SET_GPR_U32(ctx, 31, 0x72FD74u);
    ctx->pc = 0x72FD70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72FD6Cu;
    // 0x72fd70: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x72FD6Cu, 0x72FD74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72FD74u;
label_72fd74:
    // 0x72fd74: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x72fd74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x72fd78: 0x5443000c  bnel        $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x72FD78u;
    {
        const bool branch_taken_0x72fd78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x72fd78) {
            ctx->pc = 0x72FD7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x72FD78u;
            // 0x72fd7c: 0x2603ffff  addiu       $v1, $s0, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x72FDACu;
            goto label_72fdac;
        }
    }
    ctx->pc = 0x72FD80u;
    // 0x72fd80: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x72fd80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x72fd84: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x72FD84u;
    {
        const bool branch_taken_0x72fd84 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x72FD88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72FD84u;
        // 0x72fd88: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72fd84) {
            ctx->pc = 0x72FD9Cu;
            goto label_72fd9c;
        }
    }
    ctx->pc = 0x72FD8Cu;
    // 0x72fd8c: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x72FD8Cu;
    {
        const bool branch_taken_0x72fd8c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x72FD90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72FD8Cu;
        // 0x72fd90: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72fd8c) {
            ctx->pc = 0x72FDA4u;
            goto label_72fda4;
        }
    }
    ctx->pc = 0x72FD94u;
    // 0x72fd94: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x72FD94u;
    {
        const bool branch_taken_0x72fd94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72FD98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72FD94u;
        // 0x72fd98: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72fd94) {
            ctx->pc = 0x72FE2Cu;
            goto label_72fe2c;
        }
    }
    ctx->pc = 0x72FD9Cu;
label_72fd9c:
    // 0x72fd9c: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x72FD9Cu;
    {
        const bool branch_taken_0x72fd9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72FDA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72FD9Cu;
        // 0x72fda0: 0x24110080  addiu       $s1, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72fd9c) {
            ctx->pc = 0x72FE24u;
            goto label_72fe24;
        }
    }
    ctx->pc = 0x72FDA4u;
label_72fda4:
    // 0x72fda4: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x72FDA4u;
    {
        const bool branch_taken_0x72fda4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72FDA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72FDA4u;
        // 0x72fda8: 0x24110100  addiu       $s1, $zero, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72fda4) {
            ctx->pc = 0x72FE24u;
            goto label_72fe24;
        }
    }
    ctx->pc = 0x72FDACu;
label_72fdac:
    // 0x72fdac: 0x2c62000b  sltiu       $v0, $v1, 0xB
    ctx->pc = 0x72fdacu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x72fdb0: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x72FDB0u;
    {
        const bool branch_taken_0x72fdb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72FDB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72FDB0u;
        // 0x72fdb4: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72fdb0) {
            ctx->pc = 0x72FE0Cu;
            goto label_72fe0c;
        }
    }
    ctx->pc = 0x72FDB8u;
    // 0x72fdb8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x72fdb8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x72fdbc: 0x244295d0  addiu       $v0, $v0, -0x6A30
    ctx->pc = 0x72fdbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940112));
    // 0x72fdc0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x72fdc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x72fdc4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x72fdc4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x72fdc8: 0x800008  jr          $a0
    ctx->pc = 0x72FDC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x72FDD0u: goto label_72fdd0;
            case 0x72FDD8u: goto label_72fdd8;
            case 0x72FDE0u: goto label_72fde0;
            case 0x72FDE8u: goto label_72fde8;
            case 0x72FDF0u: goto label_72fdf0;
            case 0x72FDF8u: goto label_72fdf8;
            case 0x72FE00u: goto label_72fe00;
            case 0x72FE08u: goto label_72fe08;
            case 0x72FE0Cu: goto label_72fe0c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x72FDC8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x72FDD0u;
label_72fdd0:
    // 0x72fdd0: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x72FDD0u;
    {
        const bool branch_taken_0x72fdd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72FDD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72FDD0u;
        // 0x72fdd4: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72fdd0) {
            ctx->pc = 0x72FE0Cu;
            goto label_72fe0c;
        }
    }
    ctx->pc = 0x72FDD8u;
label_72fdd8:
    // 0x72fdd8: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x72FDD8u;
    {
        const bool branch_taken_0x72fdd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72FDDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72FDD8u;
        // 0x72fddc: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72fdd8) {
            ctx->pc = 0x72FE0Cu;
            goto label_72fe0c;
        }
    }
    ctx->pc = 0x72FDE0u;
label_72fde0:
    // 0x72fde0: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x72FDE0u;
    {
        const bool branch_taken_0x72fde0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72FDE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72FDE0u;
        // 0x72fde4: 0x24110008  addiu       $s1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72fde0) {
            ctx->pc = 0x72FE0Cu;
            goto label_72fe0c;
        }
    }
    ctx->pc = 0x72FDE8u;
label_72fde8:
    // 0x72fde8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x72FDE8u;
    {
        const bool branch_taken_0x72fde8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72FDECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72FDE8u;
        // 0x72fdec: 0x24110010  addiu       $s1, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72fde8) {
            ctx->pc = 0x72FE0Cu;
            goto label_72fe0c;
        }
    }
    ctx->pc = 0x72FDF0u;
label_72fdf0:
    // 0x72fdf0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x72FDF0u;
    {
        const bool branch_taken_0x72fdf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72FDF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72FDF0u;
        // 0x72fdf4: 0x24110040  addiu       $s1, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72fdf0) {
            ctx->pc = 0x72FE0Cu;
            goto label_72fe0c;
        }
    }
    ctx->pc = 0x72FDF8u;
label_72fdf8:
    // 0x72fdf8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x72FDF8u;
    {
        const bool branch_taken_0x72fdf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72FDFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72FDF8u;
        // 0x72fdfc: 0x24110200  addiu       $s1, $zero, 0x200 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72fdf8) {
            ctx->pc = 0x72FE0Cu;
            goto label_72fe0c;
        }
    }
    ctx->pc = 0x72FE00u;
label_72fe00:
    // 0x72fe00: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x72FE00u;
    {
        const bool branch_taken_0x72fe00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72FE04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72FE00u;
        // 0x72fe04: 0x24110400  addiu       $s1, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72fe00) {
            ctx->pc = 0x72FE0Cu;
            goto label_72fe0c;
        }
    }
    ctx->pc = 0x72FE08u;
label_72fe08:
    // 0x72fe08: 0x24110004  addiu       $s1, $zero, 0x4
    ctx->pc = 0x72fe08u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_72fe0c:
    // 0x72fe0c: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x72fe0cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x72fe10: 0x8c846f9c  lw          $a0, 0x6F9C($a0)
    ctx->pc = 0x72fe10u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x906F9Cu));
    // 0x72fe14: 0xc16c28c  jal         func_5B0A30
    ctx->pc = 0x72FE14u;
    SET_GPR_U32(ctx, 31, 0x72FE1Cu);
    ctx->pc = 0x72FE18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72FE14u;
    // 0x72fe18: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0A30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0A30u, 0x72FE14u, 0x72FE1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72FE1Cu;
label_72fe1c:
    // 0x72fe1c: 0x36230020  ori         $v1, $s1, 0x20
    ctx->pc = 0x72fe1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)32);
    // 0x72fe20: 0x62880b  movn        $s1, $v1, $v0
    ctx->pc = 0x72fe20u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
label_72fe24:
    // 0x72fe24: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x72fe24u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72fe28: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x72fe28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_72fe2c:
    // 0x72fe2c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x72fe2cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x72fe30: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x72fe30u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x72fe34: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x72fe34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x72fe38: 0x3e00008  jr          $ra
    ctx->pc = 0x72FE38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x72FE3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72FE38u;
        // 0x72fe3c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x72FE38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x72FE40u;
}
