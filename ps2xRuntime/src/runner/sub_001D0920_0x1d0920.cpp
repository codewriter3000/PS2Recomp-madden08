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

// Function: sub_001D0920
// Address: 0x1d0920 - 0x1d0a18
void sub_001D0920_0x1d0920(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D0920_0x1d0920");
#endif

    switch (ctx->pc) {
        case 0x1d0964u: goto label_1d0964;
        case 0x1d098cu: goto label_1d098c;
        case 0x1d09d4u: goto label_1d09d4;
        case 0x1d09ecu: goto label_1d09ec;
        default: break;
    }

    ctx->pc = 0x1d0920u;

    // 0x1d0920: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1d0920u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1d0924: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1d0924u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1d0928: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x1d0928u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x1d092c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1d092cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1d0930: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1d0930u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0934: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1d0934u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1d0938: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x1d0938u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x1d093c: 0x24a55650  addiu       $a1, $a1, 0x5650
    ctx->pc = 0x1d093cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22096));
    // 0x1d0940: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1d0940u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1d0944: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d0944u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0948: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x1d0948u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x1d094c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1d094cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0950: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1d0950u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1d0954: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x1d0954u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d0958: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x1d0958u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x1d095c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1D095Cu;
    SET_GPR_U32(ctx, 31, 0x1D0964u);
    ctx->pc = 0x1D0960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D095Cu;
    // 0x1d0960: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D095Cu, 0x1D0964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0964u;
label_1d0964:
    // 0x1d0964: 0x2403001f  addiu       $v1, $zero, 0x1F
    ctx->pc = 0x1d0964u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x1d0968: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1d0968u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d096c: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1D096Cu;
    {
        const bool branch_taken_0x1d096c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D0970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D096Cu;
        // 0x1d0970: 0xafa30010  sw          $v1, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d096c) {
            ctx->pc = 0x1D0990u;
            goto label_1d0990;
        }
    }
    ctx->pc = 0x1D0974u;
    // 0x1d0974: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1d0974u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1d0978: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d0978u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d097c: 0x24a55690  addiu       $a1, $a1, 0x5690
    ctx->pc = 0x1d097cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22160));
    // 0x1d0980: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1d0980u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0984: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1D0984u;
    SET_GPR_U32(ctx, 31, 0x1D098Cu);
    ctx->pc = 0x1D0988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D0984u;
    // 0x1d0988: 0x27a70010  addiu       $a3, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D0984u, 0x1D098Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D098Cu;
label_1d098c:
    // 0x1d098c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1d098cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1d0990:
    // 0x1d0990: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1D0990u;
    {
        const bool branch_taken_0x1d0990 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D0994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0990u;
        // 0x1d0994: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0990) {
            ctx->pc = 0x1D09B4u;
            goto label_1d09b4;
        }
    }
    ctx->pc = 0x1D0998u;
    // 0x1d0998: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1d0998u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1d099c: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D099Cu;
    {
        const bool branch_taken_0x1d099c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1D09A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D099Cu;
        // 0x1d09a0: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d099c) {
            ctx->pc = 0x1D09B4u;
            goto label_1d09b4;
        }
    }
    ctx->pc = 0x1D09A4u;
    // 0x1d09a4: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D09A4u;
    {
        const bool branch_taken_0x1d09a4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1D09A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D09A4u;
        // 0x1d09a8: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d09a4) {
            ctx->pc = 0x1D09B4u;
            goto label_1d09b4;
        }
    }
    ctx->pc = 0x1D09ACu;
    // 0x1d09ac: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D09ACu;
    {
        const bool branch_taken_0x1d09ac = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1D09B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D09ACu;
        // 0x1d09b0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d09ac) {
            ctx->pc = 0x1D09BCu;
            goto label_1d09bc;
        }
    }
    ctx->pc = 0x1D09B4u;
label_1d09b4:
    // 0x1d09b4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1d09b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d09b8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d09b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1d09bc:
    // 0x1d09bc: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1D09BCu;
    {
        const bool branch_taken_0x1d09bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1D09C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D09BCu;
        // 0x1d09c0: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d09bc) {
            ctx->pc = 0x1D09DCu;
            goto label_1d09dc;
        }
    }
    ctx->pc = 0x1D09C4u;
    // 0x1d09c4: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1D09C4u;
    {
        const bool branch_taken_0x1d09c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D09C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D09C4u;
        // 0x1d09c8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d09c4) {
            ctx->pc = 0x1D09ECu;
            goto label_1d09ec;
        }
    }
    ctx->pc = 0x1D09CCu;
    // 0x1d09cc: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1D09CCu;
    SET_GPR_U32(ctx, 31, 0x1D09D4u);
    ctx->pc = 0x1D09D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D09CCu;
    // 0x1d09d0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1D09CCu, 0x1D09D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D09D4u;
label_1d09d4:
    // 0x1d09d4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1D09D4u;
    {
        const bool branch_taken_0x1d09d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D09D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D09D4u;
        // 0x1d09d8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d09d4) {
            ctx->pc = 0x1D09ECu;
            goto label_1d09ec;
        }
    }
    ctx->pc = 0x1D09DCu;
label_1d09dc:
    // 0x1d09dc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D09DCu;
    {
        const bool branch_taken_0x1d09dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d09dc) {
            ctx->pc = 0x1D09ECu;
            goto label_1d09ec;
        }
    }
    ctx->pc = 0x1D09E4u;
    // 0x1d09e4: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1D09E4u;
    SET_GPR_U32(ctx, 31, 0x1D09ECu);
    ctx->pc = 0x1D09E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D09E4u;
    // 0x1d09e8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1D09E4u, 0x1D09ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D09ECu;
label_1d09ec:
    // 0x1d09ec: 0x16000002  bnez        $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1D09ECu;
    {
        const bool branch_taken_0x1d09ec = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D09F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D09ECu;
        // 0x1d09f0: 0x2402001f  addiu       $v0, $zero, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d09ec) {
            ctx->pc = 0x1D09F8u;
            goto label_1d09f8;
        }
    }
    ctx->pc = 0x1D09F4u;
    // 0x1d09f4: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x1d09f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_1d09f8:
    // 0x1d09f8: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x1d09f8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x1d09fc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1d09fcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0a00: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x1d0a00u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1d0a04: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x1d0a04u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1d0a08: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1d0a08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d0a0c: 0x3e00008  jr          $ra
    ctx->pc = 0x1D0A0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D0A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0A0Cu;
        // 0x1d0a10: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D0A0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D0A14u;
    // 0x1d0a14: 0x0  nop
    ctx->pc = 0x1d0a14u;
    // NOP
}
