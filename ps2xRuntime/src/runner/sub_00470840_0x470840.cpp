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

// Function: sub_00470840
// Address: 0x470840 - 0x4708d8
void sub_00470840_0x470840(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00470840_0x470840");
#endif

    switch (ctx->pc) {
        case 0x470888u: goto label_470888;
        case 0x470890u: goto label_470890;
        case 0x4708a8u: goto label_4708a8;
        case 0x4708b0u: goto label_4708b0;
        default: break;
    }

    ctx->pc = 0x470840u;

    // 0x470840: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x470840u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x470844: 0x42900  sll         $a1, $a0, 4
    ctx->pc = 0x470844u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x470848: 0x240601ff  addiu       $a2, $zero, 0x1FF
    ctx->pc = 0x470848u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x47084c: 0x3c030085  lui         $v1, 0x85
    ctx->pc = 0x47084cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)133 << 16));
    // 0x470850: 0x3c020085  lui         $v0, 0x85
    ctx->pc = 0x470850u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)133 << 16));
    // 0x470854: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x470854u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x470858: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x470858u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x47085c: 0x24633698  addiu       $v1, $v1, 0x3698
    ctx->pc = 0x47085cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 13976));
    // 0x470860: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x470860u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x470864: 0x24423668  addiu       $v0, $v0, 0x3668
    ctx->pc = 0x470864u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 13928));
    // 0x470868: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x470868u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x47086c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x47086cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x470870: 0xafa60000  sw          $a2, 0x0($sp)
    ctx->pc = 0x470870u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 6));
    // 0x470874: 0xa28021  addu        $s0, $a1, $v0
    ctx->pc = 0x470874u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x470878: 0x838821  addu        $s1, $a0, $v1
    ctx->pc = 0x470878u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x47087c: 0x3c12008a  lui         $s2, 0x8A
    ctx->pc = 0x47087cu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)138 << 16));
    // 0x470880: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x470880u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x470884: 0x0  nop
    ctx->pc = 0x470884u;
    // NOP
label_470888:
    // 0x470888: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x470888u;
    SET_GPR_U32(ctx, 31, 0x470890u);
    ctx->pc = 0x47088Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x470888u;
    // 0x47088c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x470888u, 0x470890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x470890u;
label_470890:
    // 0x470890: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x470890u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x470894: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x470894u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x470898: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x470898u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47089c: 0xa6020004  sh          $v0, 0x4($s0)
    ctx->pc = 0x47089cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 2));
    // 0x4708a0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x4708A0u;
    SET_GPR_U32(ctx, 31, 0x4708A8u);
    ctx->pc = 0x4708A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4708A0u;
    // 0x4708a4: 0x264556b0  addiu       $a1, $s2, 0x56B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 22192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x4708A0u, 0x4708A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4708A8u;
label_4708a8:
    // 0x4708a8: 0xc11bfcc  jal         func_46FF30
    ctx->pc = 0x4708A8u;
    SET_GPR_U32(ctx, 31, 0x4708B0u);
    ctx->pc = 0x4708ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4708A8u;
    // 0x4708ac: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46FF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46FF30u, 0x4708A8u, 0x4708B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4708B0u;
label_4708b0:
    // 0x4708b0: 0x5440fff5  bnel        $v0, $zero, . + 4 + (-0xB << 2)
    ctx->pc = 0x4708B0u;
    {
        const bool branch_taken_0x4708b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4708b0) {
            ctx->pc = 0x4708B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4708B0u;
            // 0x4708b4: 0x8e250000  lw          $a1, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x470888u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_470888;
        }
    }
    ctx->pc = 0x4708B8u;
    // 0x4708b8: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x4708b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4708bc: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x4708bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4708c0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x4708c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4708c4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x4708c4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4708c8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4708c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4708cc: 0x3e00008  jr          $ra
    ctx->pc = 0x4708CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4708D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4708CCu;
        // 0x4708d0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4708CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4708D4u;
    // 0x4708d4: 0x0  nop
    ctx->pc = 0x4708d4u;
    // NOP
}
