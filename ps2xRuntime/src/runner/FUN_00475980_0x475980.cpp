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

// Function: FUN_00475980
// Address: 0x475980 - 0x475a98
void FUN_00475980_0x475980(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00475980_0x475980");
#endif

    switch (ctx->pc) {
        case 0x4759b0u: goto label_4759b0;
        case 0x4759e8u: goto label_4759e8;
        case 0x475a28u: goto label_475a28;
        case 0x475a50u: goto label_475a50;
        case 0x475a68u: goto label_475a68;
        case 0x475a7cu: goto label_475a7c;
        default: break;
    }

    ctx->pc = 0x475980u;

    // 0x475980: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x475980u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x475984: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x475984u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x475988: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x475988u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x47598c: 0x309300ff  andi        $s3, $a0, 0xFF
    ctx->pc = 0x47598cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x475990: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x475990u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x475994: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x475994u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x475998: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x475998u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x47599c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x47599cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4759a0: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x4759a0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4759a4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x4759a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x4759a8: 0xc11cf70  jal         func_473DC0
    ctx->pc = 0x4759A8u;
    SET_GPR_U32(ctx, 31, 0x4759B0u);
    ctx->pc = 0x4759ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4759A8u;
    // 0x4759ac: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x473DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x473DC0u, 0x4759A8u, 0x4759B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4759B0u;
label_4759b0:
    // 0x4759b0: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x4759b0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4759b4: 0x3c05008a  lui         $a1, 0x8A
    ctx->pc = 0x4759b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
    // 0x4759b8: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x4759b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x4759bc: 0x24a57410  addiu       $a1, $a1, 0x7410
    ctx->pc = 0x4759bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29712));
    // 0x4759c0: 0xafb00008  sw          $s0, 0x8($sp)
    ctx->pc = 0x4759c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 16));
    // 0x4759c4: 0x240502d  daddu       $t2, $s2, $zero
    ctx->pc = 0x4759c4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4759c8: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x4759c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x4759cc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4759ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4759d0: 0xafb10010  sw          $s1, 0x10($sp)
    ctx->pc = 0x4759d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 17));
    // 0x4759d4: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x4759d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x4759d8: 0x27a70030  addiu       $a3, $sp, 0x30
    ctx->pc = 0x4759d8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x4759dc: 0x27a90034  addiu       $t1, $sp, 0x34
    ctx->pc = 0x4759dcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    // 0x4759e0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x4759E0u;
    SET_GPR_U32(ctx, 31, 0x4759E8u);
    ctx->pc = 0x4759E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4759E0u;
    // 0x4759e4: 0x100582d  daddu       $t3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x4759E0u, 0x4759E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4759E8u;
label_4759e8:
    // 0x4759e8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x4759e8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4759ec: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x4759ECu;
    {
        const bool branch_taken_0x4759ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4759F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4759ECu;
        // 0x4759f0: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4759ec) {
            ctx->pc = 0x475A0Cu;
            goto label_475a0c;
        }
    }
    ctx->pc = 0x4759F4u;
    // 0x4759f4: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4759F4u;
    {
        const bool branch_taken_0x4759f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4759F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4759F4u;
        // 0x4759f8: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4759f4) {
            ctx->pc = 0x475A0Cu;
            goto label_475a0c;
        }
    }
    ctx->pc = 0x4759FCu;
    // 0x4759fc: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4759FCu;
    {
        const bool branch_taken_0x4759fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x475A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4759FCu;
        // 0x475a00: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4759fc) {
            ctx->pc = 0x475A0Cu;
            goto label_475a0c;
        }
    }
    ctx->pc = 0x475A04u;
    // 0x475a04: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x475A04u;
    {
        const bool branch_taken_0x475a04 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x475A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x475A04u;
        // 0x475a08: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x475a04) {
            ctx->pc = 0x475A10u;
            goto label_475a10;
        }
    }
    ctx->pc = 0x475A0Cu;
label_475a0c:
    // 0x475a0c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x475a0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_475a10:
    // 0x475a10: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x475A10u;
    {
        const bool branch_taken_0x475a10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x475A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x475A10u;
        // 0x475a14: 0x3c05008a  lui         $a1, 0x8A (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x475a10) {
            ctx->pc = 0x475A7Cu;
            goto label_475a7c;
        }
    }
    ctx->pc = 0x475A18u;
    // 0x475a18: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x475a18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x475a1c: 0x24a56278  addiu       $a1, $a1, 0x6278
    ctx->pc = 0x475a1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25208));
    // 0x475a20: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x475A20u;
    SET_GPR_U32(ctx, 31, 0x475A28u);
    ctx->pc = 0x475A24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x475A20u;
    // 0x475a24: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x475A20u, 0x475A28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x475A28u;
label_475a28:
    // 0x475a28: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x475A28u;
    {
        const bool branch_taken_0x475a28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x475A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x475A28u;
        // 0x475a2c: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x475a28) {
            ctx->pc = 0x475A6Cu;
            goto label_475a6c;
        }
    }
    ctx->pc = 0x475A30u;
    // 0x475a30: 0x8fa70030  lw          $a3, 0x30($sp)
    ctx->pc = 0x475a30u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x475a34: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x475a34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x475a38: 0x3c05008a  lui         $a1, 0x8A
    ctx->pc = 0x475a38u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
    // 0x475a3c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x475a3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x475a40: 0x24a57480  addiu       $a1, $a1, 0x7480
    ctx->pc = 0x475a40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29824));
    // 0x475a44: 0x27a60038  addiu       $a2, $sp, 0x38
    ctx->pc = 0x475a44u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x475a48: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x475A48u;
    SET_GPR_U32(ctx, 31, 0x475A50u);
    ctx->pc = 0x475A4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x475A48u;
    // 0x475a4c: 0xafa20038  sw          $v0, 0x38($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x475A48u, 0x475A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x475A50u;
label_475a50:
    // 0x475a50: 0x8fa40038  lw          $a0, 0x38($sp)
    ctx->pc = 0x475a50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x475a54: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x475a54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x475a58: 0x8fa50030  lw          $a1, 0x30($sp)
    ctx->pc = 0x475a58u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x475a5c: 0x240803ff  addiu       $t0, $zero, 0x3FF
    ctx->pc = 0x475a5cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x475a60: 0xc11d158  jal         func_474560
    ctx->pc = 0x475A60u;
    SET_GPR_U32(ctx, 31, 0x475A68u);
    ctx->pc = 0x475A64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x475A60u;
    // 0x475a64: 0x8fa70034  lw          $a3, 0x34($sp) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x474560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x474560u, 0x475A60u, 0x475A68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x475A68u;
label_475a68:
    // 0x475a68: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x475a68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_475a6c:
    // 0x475a6c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x475A6Cu;
    {
        const bool branch_taken_0x475a6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x475A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x475A6Cu;
        // 0x475a70: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x475a6c) {
            ctx->pc = 0x475A80u;
            goto label_475a80;
        }
    }
    ctx->pc = 0x475A74u;
    // 0x475a74: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x475A74u;
    SET_GPR_U32(ctx, 31, 0x475A7Cu);
    ctx->pc = 0x475A78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x475A74u;
    // 0x475a78: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x475A74u, 0x475A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x475A7Cu;
label_475a7c:
    // 0x475a7c: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x475a7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_475a80:
    // 0x475a80: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x475a80u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x475a84: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x475a84u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x475a88: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x475a88u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x475a8c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x475a8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x475a90: 0x3e00008  jr          $ra
    ctx->pc = 0x475A90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x475A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x475A90u;
        // 0x475a94: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x475A90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x475A98u;
}
